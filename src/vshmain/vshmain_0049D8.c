/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* cst: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p);

/* the module's instance of the paf smart pointer for Mp_00009514 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00009514>::AddRef();
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p);

/* a word shared with other threads, accessed with dispatching off */
static inline s32 LockedGet(s32 *p) {
    s32 st = sceKernelSuspendDispatchThread();
    s32 v = *p;
    sceKernelResumeDispatchThread(st);
    return v;
}
static inline void LockedSet(s32 *p, s32 v) {
    s32 st = sceKernelSuspendDispatchThread();
    *p = v;
    sceKernelResumeDispatchThread(st);
}
struct VmImposeIface {
    void (*close)(s32 result, void (*done)(void));
};

#if FW_VERSION < 201
void func_000049D8(struct Unk_func_000049D8_0 *arg0) {
    arg0->unk8 = arg0->unk4 = arg0->unk0 = 0;
}

void func_000049E8(struct Unk_func_000049E8_0 *arg0) {
    arg0->unk8 = arg0->unk4 = arg0->unk0 = 0;
}

Arr_000049F8::~Arr_000049F8() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

Arr_00004A38::~Arr_00004A38() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

s32 func_00002750(const char *path, SceUID mpId) {
    SceKernelLMOption lmOpt;
    SceKernelSMOption smOpt;
    s32 status;
    SceUID modId;
    s32 ret;

    lmOpt.size = sizeof(SceKernelLMOption);
    lmOpt.mpIdText = mpId;
    lmOpt.mpIdData = mpId;
    lmOpt.position = 0;
    lmOpt.access = 1;
    modId = vshKernelLoadModuleVSH(path, 0, &lmOpt);
    if (modId < 0) {
        return modId;
    }
    smOpt.size = sizeof(SceKernelSMOption);
    smOpt.mpIdStack = 0;
    smOpt.stackSize = 0x800;
    smOpt.priority = 0x42;
    smOpt.attribute = 0;
    ret = sceKernelStartModule(modId, 0, 0, &status, &smOpt);
    if (ret < 0) {
        return ret;
    }
    return modId;
}

s32 func_000095F0(s32 mod) {
    VmStopOpt opt;
    s32 status;
    s32 ret;

    if (mod == 0) {
        return 0;
    }
    opt.size = sizeof(opt);
    opt.mpidstack = 0;
    opt.stacksize = 0x800;
    opt.priority = 0x42;
    opt.attribute = 0;
    ret = sceKernelStopModule(mod, 0, 0, &status, &opt);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelUnloadModule(mod);
    return ret < 0 ? ret : 0;
}
#endif

#if FW_VERSION < 150
s32 func_0000286C(void) {
    if (D_0001A878 != 0) {
        sceMpegFinish();
    }
    sce_paf_private_printf("unload libatrac3plus\n");
    func_000095F0(D_0001A87C);
    D_0001A87C = 0;
    sce_paf_private_printf("unload mpeg_vsh\n");
    func_000095F0(D_0001A878);
    D_0001A878 = 0;
    sce_paf_private_printf("unload mpegbase\n");
    func_000095F0(D_0001A874);
    D_0001A874 = 0;
    sce_paf_private_printf("unload audiocodec\n");
    func_000095F0(D_0001A870);
    D_0001A870 = 0;
    sce_paf_private_printf("unload videocodec\n");
    func_000095F0(D_0001A86C);
    D_0001A86C = 0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000286C(void) {
    if (D_0002092C != 0) {
        sceMpegFinish();
    }
    func_000095F0(D_00020930);
    D_00020930 = 0;
    func_000095F0(D_0002092C);
    D_0002092C = 0;
    func_000095F0(D_00020928);
    D_00020928 = 0;
    func_000095F0(D_00020924);
    D_00020924 = 0;
    func_000095F0(D_00020920);
    D_00020920 = 0;
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00002950(void) {
    s32 temp_v0;

    func_00002750("flash0:/kd/me_for_vsh.prx", 0);
    D_0001A86C = func_00002750("flash0:/kd/videocodec.prx", 0);
    D_0001A870 = func_00002750("flash0:/kd/audiocodec.prx", 0);
    D_0001A874 = func_00002750("flash0:/kd/mpegbase.prx", 0);
    temp_v0 = func_00002750("flash0:/kd/mpeg_vsh.prx", 0);
    D_0001A878 = temp_v0;
    if (temp_v0 == 0) {

    } else {
        sceMpegInit();
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002950(void) {
    s32 temp_v0;

    func_00002750("flash0:/kd/me_for_vsh.prx", 0);
    D_00020920 = func_00002750("flash0:/kd/videocodec.prx", 0);
    D_00020924 = func_00002750("flash0:/kd/audiocodec.prx", 0);
    D_00020928 = func_00002750("flash0:/kd/mpegbase.prx", 0);
    temp_v0 = func_00002750("flash0:/kd/mpeg_vsh.prx", 0);
    D_0002092C = temp_v0;
    if (temp_v0 == 0) {

    } else {
        sceMpegInit();
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#if FW_VERSION == 102
/* exit the running game: reload the flash and the media engine's firmware */
extern "C" void func_000027F0(void) {
    vsh::PowerLock lock;
    func_0000286C();
    vshMeRpcLock();
    func_00002750("flash0:/kd/mebooter.prx", 0);
    vshMeRpcUnlock();
    func_00002950();
    D_0001A87C = func_00002750("flash0:/kd/libatrac3plus.prx", 0);
}
#else
/* exit the running game: reload the flash and the media engine's firmware */
extern "C" void func_000027F0(void) {
    vsh::PowerLock lock(0);
    func_0000286C();
    vshMeRpcLock();
    func_00002750("flash0:/kd/mebooter.prx", 0);
    vshMeRpcUnlock();
    func_00002950();
    D_0001A87C = func_00002750("flash0:/kd/libatrac3plus.prx", 0);
}
#endif

void func_0000285C(void) {
#if FW_VERSION == 102
    vsh::PowerLock sp0;
#else
    vsh::PowerLock sp0(0);
#endif
    func_0000286C();
    vshMeRpcLock();
    func_00002750("flash0:/kd/mebooter_umdvideo.prx", 0);
    vshMeRpcUnlock();
    func_00002950();
}

void func_000028B0(void) {
#if FW_VERSION == 102
    vsh::PowerLock sp0;
#else
    vsh::PowerLock sp0(0);
#endif
    func_000095F0(D_0001A87C);
    D_0001A87C = 0;
    func_0000286C();
}
#endif

#if FW_VERSION == 100
void vsh_58925420(void) {
    func_0000286C();
    func_00002750("flash0:/kd/mebooter.prx", 0);
    func_00002950();
    D_0001A87C = func_00002750("flash0:/kd/libatrac3plus.prx", 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* exit the running game: reload the flash and the media engine's firmware */
extern "C" void vsh_58925420(void) {
    vsh::PowerLock lock(0);
    func_0000286C();
    vshMeRpcLock();
    func_00002750("flash0:/kd/mebooter.prx", 0);
    vshMeRpcUnlock();
    func_00002950();
    D_00020930 = func_00002750("flash0:/kd/libatrac3plus.prx", 0);
}
#endif

#if FW_VERSION == 100
void vsh_78A67F41(void) {
    func_0000286C();
    func_00002750("flash0:/kd/mebooter_umdvideo.prx", 0);
    func_00002950();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void vsh_78A67F41(void) {
    vsh::PowerLock sp0(0);
    func_0000286C();
    vshMeRpcLock();
    func_00002750("flash0:/kd/mebooter_umdvideo.prx", 0);
    vshMeRpcUnlock();
    func_00002950();
}

void func_000028EC(void) {
    vsh::PowerLock sp0(0);
    func_000095F0(D_00020930);
    D_00020930 = 0;
    func_0000286C();
}
#endif

#if FW_VERSION == 100
void func_00002A6C(void) {
    func_000095F0(D_0001A87C);
    D_0001A87C = 0;
    func_0000286C();
}

s32 func_00002AA0(void) {
    s32 temp_v0;

    D_0001A880 = func_00002750("flash0:/kd/usbstor.prx", 0);
    D_0001A884 = func_00002750("flash0:/kd/usbstormgr.prx", 0);
    D_0001A888 = func_00002750("flash0:/kd/usbstorms.prx", 0);
    temp_v0 = func_00002750("flash0:/kd/usbstorboot.prx", 0);
    D_0001A88C = temp_v0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002AA0(void) {
    vsh::PowerLock sp0(0);
    D_00020934 = func_00002750("flash0:/kd/usbstor.prx", 0);
    D_00020938 = func_00002750("flash0:/kd/usbstormgr.prx", 0);
    D_0002093C = func_00002750("flash0:/kd/usbstorms.prx", 0);
    D_00020940 = func_00002750("flash0:/kd/usbstorboot.prx", 0);
}

void func_000029B8(void) {
    vsh::PowerLock sp0(0);
    func_000095F0(D_00020940);
    D_00020940 = 0;
    func_000095F0(D_0002093C);
    D_0002093C = 0;
    func_000095F0(D_00020938);
    D_00020938 = 0;
    func_000095F0(D_00020934);
    D_00020934 = 0;
}

void func_00002A40(void) {
    vsh::PowerLock sp0(0);
    D_00020944 = func_00002750("flash0:/kd/lflash_fatfmt.prx", 0);
}

void func_00002A80(void) {
    vsh::PowerLock sp0(0);
    func_000095F0(D_00020944);
    D_00020944 = 0;
}
#endif

#if FW_VERSION == 103
void func_00002AA0(void) {
    vsh::PowerLock sp0(0);
    D_0001DC54 = func_00002750("flash0:/kd/usbstor.prx", 0);
    D_0001DC58 = func_00002750("flash0:/kd/usbstormgr.prx", 0);
    D_0001DC5C = func_00002750("flash0:/kd/usbstorms.prx", 0);
    D_0001DC60 = func_00002750("flash0:/kd/usbstorboot.prx", 0);
}

void func_00002974(void) {
    vsh::PowerLock sp0(0);
    func_000095F0(D_0001DC60);
    D_0001DC60 = 0;
    func_000095F0(D_0001DC5C);
    D_0001DC5C = 0;
    func_000095F0(D_0001DC58);
    D_0001DC58 = 0;
    func_000095F0(D_0001DC54);
    D_0001DC54 = 0;
}

void func_000029F8(void) {
    vsh::PowerLock sp0(0);
    D_0001DC64 = func_00002750("flash0:/kd/lflash_fatfmt.prx", 0);
}

void func_00002A34(void) {
    vsh::PowerLock sp0(0);
    func_000095F0(D_0001DC64);
    D_0001DC64 = 0;
}
#endif

#if FW_VERSION == 102
extern "C" s32 D_0001D9A4, D_0001D9A8, D_0001D9AC, D_0001D9B0;
void func_00002AA0(void) {
    vsh::PowerLock lock;
    D_0001D9A4 = func_00002750("flash0:/kd/usbstor.prx", 0);
    D_0001D9A8 = func_00002750("flash0:/kd/usbstormgr.prx", 0);
    D_0001D9AC = func_00002750("flash0:/kd/usbstorms.prx", 0);
    D_0001D9B0 = func_00002750("flash0:/kd/usbstorboot.prx", 0);
}

extern "C" s32 D_0001D9A4;
extern "C" s32 D_0001D9A8;
extern "C" s32 D_0001D9AC;
extern "C" s32 D_0001D9B0;
extern "C" s32 D_0001D9B4;

void func_00002974(void) {
    vsh::PowerLock sp0;
    func_000095F0(D_0001D9B0);
    D_0001D9B0 = 0;
    func_000095F0(D_0001D9AC);
    D_0001D9AC = 0;
    func_000095F0(D_0001D9A8);
    D_0001D9A8 = 0;
    func_000095F0(D_0001D9A4);
    D_0001D9A4 = 0;
}

void func_000029F8(void) {
    vsh::PowerLock sp0;
    D_0001D9B4 = func_00002750("flash0:/kd/lflash_fatfmt.prx", 0);
}

void func_00002A34(void) {
    vsh::PowerLock sp0;
    func_000095F0(D_0001D9B4);
    D_0001D9B4 = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* (names inferred) a fatal error: 1 if `code` is one of the 0x8008xxxx errors, else 2 */
extern "C" void func_00002A70(u32 code) {
    s32 state;
    if (code - 0x80080000 <= 0xFFFF) {
        state = sceKernelSuspendDispatchThread();
        D_0001D9B8 = 1;
        sceKernelResumeDispatchThread(state);
    } else {
        state = sceKernelSuspendDispatchThread();
        D_0001D9B8 = 2;
        sceKernelResumeDispatchThread(state);
    }
}

void func_00002AC8(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_0001D9B8 = arg0;
    sceKernelResumeDispatchThread(temp_a0);
}

extern "C" void func_00003AC8(s32 idx, void *dst, u32 len);
extern "C" void func_00003AA0(s32 idx, const void *src, s32 len);
extern "C" void func_000032AC(void);
extern "C" void func_00002AFC(void) {
    s32 resume[3];
    func_00003AC8(10, resume, sizeof(resume));
    resume[1] = 1;
    func_00003AA0(10, resume, sizeof(resume));
    func_000032AC();
}
#endif

#if FW_VERSION == 100
void func_00002B14(void) {
    func_000095F0(D_0001A88C);
    D_0001A88C = 0;
    func_000095F0(D_0001A888);
    D_0001A888 = 0;
    func_000095F0(D_0001A884);
    D_0001A884 = 0;
    func_000095F0(D_0001A880);
    D_0001A880 = 0;
}

void vsh::RaiseFatalError(unsigned int cxxp1) {
    s32 arg0 = (s32) cxxp1;
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = sceKernelSuspendDispatchThread();
    temp_a0 = temp_v0;
    D_0001A890 = arg0;
    D_0001A894 = temp_v0;
    sceKernelResumeDispatchThread(temp_a0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
namespace vsh {

void RaiseFatalError(u32 code) {
    if (code - 0x80080000U <= 0xFFFFU) {
        s32 state = sceKernelSuspendDispatchThread();
        D_00020948 = 1;
        sceKernelResumeDispatchThread(state);
    } else {
        s32 state = sceKernelSuspendDispatchThread();
        D_00020948 = 2;
        sceKernelResumeDispatchThread(state);
    }
}

}

void func_00002B18(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_00020948 = arg0;
    sceKernelResumeDispatchThread(temp_a0);
}

extern "C" void vsh_741C9BE1(s32 idx, void *dst, u32 len);
extern "C" void vsh_2B8B7775(s32 idx, const void *src, s32 len);
extern "C" void func_00002B4C(void) {
    s32 resume[3];
    vsh_741C9BE1(10, resume, sizeof(resume));
    resume[1] = 1;
    vsh_2B8B7775(10, resume, sizeof(resume));
    vsh_595F8E64();
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00002B4C(void);
extern "C" s32 D_00020948;
/* close the impose plugin with the pending result */
extern "C" void func_00002B90(void) {
    s32 v = LockedGet(&D_00020948);
    if (v != 0) {
        paf::View *view = paf::View::Find("impose_plugin");
        if (view != 0) {
            VmImposeIface *iface = (VmImposeIface *) view->GetInterface(1);
            if (iface != 0) {
                iface->close(v, func_00002B4C);
                LockedSet(&D_00020948, 0);
            }
        }
    }
}
#endif

#if FW_VERSION == 100
void func_00002BC4(paf::View *view) {
    if (func_00003B58(3) != 0) {
        VmIface2BC4 *iface = (VmIface2BC4 *) view->GetInterface(1);
        if (iface != 0) {
            iface->unk0(1, 0);
        }
    } else {
        vsh_7485813E(8);
    }
}

void func_00002C28(void) {
    s32 intr;
    s32 req;
    paf::View *impose;
    VmIface2BC4 *iface;

    intr = sceKernelSuspendDispatchThread();
    req = D_0001A890;
    D_0001A894 = intr;
    D_0001A890 = 0;
    sceKernelResumeDispatchThread(intr);
    if (req != 0) {
        InputDevice_PspPad_Lock();
        InputDevice_PspHprm_Lock();
        impose = paf::View::Find("impose_plugin");
        if ((u32) (req - 0x80080000) < 0x10000) {
            if (impose != 0) {
                iface = (VmIface2BC4 *) impose->GetInterface(1);
                if (iface != 0) {
                    iface->unk0(0, func_00002BC4);
                }
            }
        } else {
            if (impose != 0) {
                iface = (VmIface2BC4 *) impose->GetInterface(1);
                if (iface != 0) {
                    iface->unk0(1, 0);
                }
            }
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002C28(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = sce_paf_private_strlen(D_00020974) + 1;
    D_000209FC = temp_v0;
    temp_v0_2 = sce_paf_private_malloc(temp_v0);
    D_00020A00 = temp_v0_2;
    sce_paf_private_memset(temp_v0_2, 0, D_000209FC);
    sce_paf_private_snprintf(D_00020A00, D_000209FC, D_00020974);
    return 0;
}

void func_00002CA4(s32 arg0) {
    D_0002094C = arg0;
    func_0000EBD8();
}

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001C944);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00002AFC(void);
extern "C" s32 D_0001D9B8;
/* close the impose plugin with the pending result */
extern "C" void func_00002C28(void) {
    s32 v = LockedGet(&D_0001D9B8);
    if (v != 0) {
        paf::View *view = paf::View::Find("impose_plugin");
        if (view != 0) {
            VmImposeIface *iface = (VmImposeIface *) view->GetInterface(1);
            if (iface != 0) {
                iface->close(v, func_00002AFC);
                LockedSet(&D_0001D9B8, 0);
            }
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00019C5C);
#endif

#if FW_VERSION == 100
s32 func_00002CFC(void) {
    void *sf;
    s32 ret = sceSystemFileInitFormatW(&sf);
    if (ret < 0) {
        return ret;
    }
    s32 len = sce_paf_private_strlen(D_0001A8C0) + 1;
    sceSystemFileAddIndexW(sf, "path", D_0001A8C0, 0x204, len, len);
    sceSystemFileCalcSizeW(sf, &D_0001A948);
    void *buf = (void *) sce_paf_private_malloc(D_0001A948);
    D_0001A94C = buf;
    sceSystemFileSaveToMemW(buf, D_0001A948, sf);
    sceSystemFileFree((s32) sf);
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00002CFC(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = sce_paf_private_strlen(&D_0001A8C0) + 1;
    D_0001A948 = temp_v0;
    temp_v0_2 = sce_paf_private_malloc(temp_v0);
    D_0001A94C = temp_v0_2;
    sce_paf_private_memset(temp_v0_2, 0, D_0001A948);
    sce_paf_private_snprintf(D_0001A94C, D_0001A948, &D_0001A8C0);
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_00002CFC(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = sce_paf_private_strlen(&D_0001A8C0) + 1;
    D_0001A948 = temp_v0;
    temp_v0_2 = sce_paf_private_malloc(temp_v0);
    D_0001A94C = (void *) temp_v0_2;
    sce_paf_private_memset(temp_v0_2, 0, D_0001A948);
    sce_paf_private_snprintf((s32) D_0001A94C, D_0001A948, &D_0001A8C0);
    return 0;
}
#endif

#if FW_VERSION < 150
void vsh_7485813E(s32 arg0) {
    D_0001A898 = arg0;
    func_0000EBD8();
}
#endif

#if FW_VERSION < 150
/* leave the vsh: start the program chosen with vsh_7485813E; back to the vsh if that fails */
void func_00009D74(void) {
#if FW_VERSION >= 102
    scePowerCancelRequest();
    sceKernelPowerUnlock(0);
#endif
#if FW_VERSION >= 103
    vshDisplaySetHoldMode(1);
#endif
    switch (D_0001A898) {
    case 0:
        return;
    case 1:
#if FW_VERSION == 103
        vshKernelLoadExecVSHDiscDebug(D_0001A8C0, &D_0001A89C);
#elif FW_VERSION == 102
        sceKernelLoadExec(D_0001A8C0, &D_0001A89C);
#else
        vshKernelLoadExecVSHDisk(D_0001A8C0, &D_0001A89C);
#endif
        break;
    case 2:
        vshKernelLoadExecVSHDiscUpdater(D_0001A8C0, &D_0001A89C);
        break;
    case 3:
        vshKernelLoadExecVSHMs1(D_0001A8C0, &D_0001A89C);
        break;
    case 4:
        vshKernelLoadExecVSHMs2(D_0001A8C0, &D_0001A89C);
        break;
    case 5:
        vshKernelLoadExecVSHMs3(D_0001A8C0, &D_0001A89C);
        break;
    case 6:
    case 7:
#if FW_VERSION == 103
        vshKernelLoadExecBufferVSHUsbWlanDebug(D_0001A944, (void *)D_0001A940, &D_0001A89C);
#else
        vshKernelLoadExecBufferVSHUsbWlan(D_0001A944, (void *)D_0001A940, &D_0001A89C);
#endif
        break;
    case 8:
        vshKernelExitVSHVSH(&D_0001A89C);
        break;
    case 9:
        vshKernelLoadExecBufferVSHPlain(D_0001A944, (void *)D_0001A940, &D_0001A89C);
        break;
    case 10:
        vshKernelLoadExec(D_0001A8C0, &D_0001A89C);
        break;
    default:
        return;
    }
    sce_paf_private_memset(&D_0001A89C, 0, 0x24);
    D_0001A89C.size = 0x24;
    D_0001A89C.unk4 = 0;
    D_0001A89C.unk8 = 0;
#if FW_VERSION >= 102
    D_0001A89C.unkC = D_00019C5C;
#else
    D_0001A89C.unkC = 0;
#endif
    D_0001A89C.unk10 = 0x400;
    D_0001A89C.unk14 = sceVshCommonUtil_B55DCA45();
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    vshKernelExitVSHVSH(&D_0001A89C);
    if (D_0001A94C != 0) {
        sce_paf_private_free((void *)D_0001A94C);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* leave the vsh: start the program chosen with func_00002CA4; back to the vsh if that fails */
void func_00009D74(void) {
    scePowerCancelRequest();
    sceKernelPowerUnlock(0);
    vshDisplaySetHoldMode(1);
    switch (D_0002094C) {
    case 0:
        return;
    case 1:
        vshKernelLoadExecVSHDisk(D_00020974, &D_00020950);
        break;
    case 2:
        vshKernelLoadExecVSHDiscUpdater(D_00020974, &D_00020950);
        break;
    case 3:
        vshKernelLoadExecVSHMs1(D_00020974, &D_00020950);
        break;
    case 4:
        vshKernelLoadExecVSHMs2(D_00020974, &D_00020950);
        break;
    case 5:
        vshKernelLoadExecVSHMs3(D_00020974, &D_00020950);
        break;
    case 6:
    case 7:
        vshKernelLoadExecBufferVSHUsbWlan((s32) VM_LAUNCH_SIZE, VM_LAUNCH_BUF, &D_00020950);
        break;
    case 8:
        vshKernelExitVSHVSH(&D_00020950);
        break;
    default:
        return;
    }
    sce_paf_private_memset(&D_00020950, 0, sizeof(D_00020950));
    D_00020950.size = sizeof(D_00020950);
    D_00020950.unkC = D_0001C944;
    D_00020950.unk4 = 0;
    D_00020950.unk8 = 0;
    D_00020950.unk10 = 0x400;
    D_00020950.unk14 = vsh_B55DCA45();
    D_00020950.unk18 = 0;
    D_00020950.unk1C = 0;
    D_00020950.unk20 = 0;
    vshKernelExitVSHVSH(&D_00020950);
    if (D_00020A00 != 0) {
        sce_paf_private_free((void *) D_00020A00);
    }
}
#endif

#if FW_VERSION < 201
void vsh_FDEE4109(void) {
#if FW_VERSION == 102 || FW_VERSION == 103
    sce_paf_private_strncpy(D_0001A8C0, "disc0:/PSP_GAME/SYSDIR/BOOT.BIN", sizeof(D_0001A8C0));
#else
    sce_paf_private_strncpy(D_0001A8C0, "disc0:/PSP_GAME/SYSDIR/EBOOT.BIN", sizeof(D_0001A8C0));
#endif
    func_00002CFC();
    sce_paf_private_memset(&D_0001A89C, 0, sizeof(D_0001A89C));
    D_0001A89C.size = sizeof(D_0001A89C);
    D_0001A89C.unk4 = D_0001A948;
    D_0001A89C.unk8 = (s32) D_0001A94C;
    D_0001A89C.unk10 = 0x400;
    D_0001A89C.unkC = D_00028DA8;
    D_0001A89C.unk14 = sceVshCommonUtil_B55DCA45();
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    vsh_7485813E(1);
}

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00028DA8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00002EF0(void) {
    sce_paf_private_strncpy(D_0001A8C0, "disc0:/PSP_GAME/SYSDIR/UPDATE/EBOOT.BIN", sizeof(D_0001A8C0));
    func_00002CFC();
    sce_paf_private_memset(&D_0001A89C, 0, sizeof(D_0001A89C));
    D_0001A89C.size = sizeof(D_0001A89C);
    D_0001A89C.unk4 = D_0001A948;
    D_0001A89C.unk8 = (s32) D_0001A94C;
    D_0001A89C.unkC = D_00028DD8;
    D_0001A89C.unk10 = 0;
    D_0001A89C.unk14 = 0;
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    vsh_7485813E(2);
}
#endif

#if FW_VERSION == 100
void vsh_80FB409B(void) {
    sce_paf_private_strncpy(D_0001A8C0, "disc0:/PSP_GAME/SYSDIR/UPDATE/EBOOT.BIN", sizeof(D_0001A8C0));
    func_00002CFC();
    sce_paf_private_memset(&D_0001A89C, 0, sizeof(D_0001A89C));
    D_0001A89C.size = sizeof(D_0001A89C);
    D_0001A89C.unk4 = D_0001A948;
    D_0001A89C.unk8 = (s32) D_0001A94C;
    D_0001A89C.unk10 = 0x400;
    D_0001A89C.unkC = D_00028DD8;
    D_0001A89C.unk14 = sceVshCommonUtil_B55DCA45();
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    vsh_7485813E(2);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void vsh_80FB409B(void) {
    sce_paf_private_strncpy(D_0001A8C0, "disc0:/PSP_GAME/SYSDIR/UPDATE/EBOOT.BIN", sizeof(D_0001A8C0));
    func_00002CFC();
    sce_paf_private_memset(&D_0001A89C, 0, sizeof(D_0001A89C));
    D_0001A89C.size = sizeof(D_0001A89C);
    D_0001A89C.unk4 = D_0001A948;
    D_0001A89C.unk8 = (s32) D_0001A94C;
    D_0001A89C.unkC = D_00028DD8;
    D_0001A89C.unk10 = 0;
    D_0001A89C.unk14 = 0;
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    vsh_7485813E(2);
}
#endif

#if FW_VERSION < 201
void vsh_F1A72B42(const char *path) {
    sce_paf_private_strncpy(D_0001A8C0, path, sizeof(D_0001A8C0));
    func_00002CFC();
    sce_paf_private_memset(&D_0001A89C, 0, sizeof(D_0001A89C));
    D_0001A89C.size = sizeof(D_0001A89C);
    D_0001A89C.unk4 = D_0001A948;
    D_0001A89C.unk8 = (s32) D_0001A94C;
    D_0001A89C.unk10 = 0x400;
    D_0001A89C.unkC = D_00028DA8;
    D_0001A89C.unk14 = sceVshCommonUtil_B55DCA45();
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    vsh_7485813E(4);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0000303C(const char *path) {
    sce_paf_private_strncpy(D_0001A8C0, path, sizeof(D_0001A8C0));
    func_00002CFC();
    sce_paf_private_memset(&D_0001A89C, 0, sizeof(D_0001A89C));
    D_0001A89C.size = sizeof(D_0001A89C);
    D_0001A89C.unk4 = D_0001A948;
    D_0001A89C.unk8 = (s32) D_0001A94C;
    D_0001A89C.unkC = D_00028DD8;
    D_0001A89C.unk10 = 0;
    D_0001A89C.unk14 = 0;
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    vsh_7485813E(3);
}

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00028DD8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_000032AC(void);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_000030DC(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        func_000032AC();
    }
    sce_paf_private_strncpy(D_0001A8C0, "usb0", sizeof(D_0001A8C0));
    func_00002CFC();
    sce_paf_private_memset(&D_0001A89C, 0, sizeof(D_0001A89C));
    D_0001A89C.size = sizeof(D_0001A89C);
    D_0001A89C.unk4 = D_0001A948;
    D_0001A89C.unk8 = (s32) D_0001A94C;
    D_0001A89C.unk10 = 0x400;
    D_0001A89C.unkC = D_00028DA8;
    D_0001A89C.unk14 = sceVshCommonUtil_B55DCA45();
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    *(void **) &D_0001A944 = (void *) arg0;
    *(void **) &D_0001A940 = (void *) arg1;
    vsh_7485813E(6);
}

extern "C" void func_000031C4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 == 0) {
        func_000032AC();
    }
    sce_paf_private_strncpy(D_0001A8C0, "wlan0", sizeof(D_0001A8C0));
    sce_paf_private_memset(&D_0001A89C, 0, sizeof(D_0001A89C));
    D_0001A89C.size = sizeof(D_0001A89C);
    D_0001A89C.unk4 = arg2;
    D_0001A89C.unk8 = arg3;
    D_0001A89C.unk10 = 0x400;
    D_0001A89C.unkC = D_00028DA8;
    D_0001A89C.unk14 = sceVshCommonUtil_B55DCA45();
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    *(void **) &D_0001A944 = (void *) arg0;
    *(void **) &D_0001A940 = (void *) arg1;
    vsh_7485813E(7);
}

void func_000032AC(void) {
    sce_paf_private_memset(&D_0001A89C, 0, sizeof(D_0001A89C));
    D_0001A89C.size = sizeof(D_0001A89C);
    D_0001A89C.unkC = D_00019C5C;
    D_0001A89C.unk4 = 0;
    D_0001A89C.unk8 = 0;
    D_0001A89C.unk10 = 0x400;
    D_0001A89C.unk14 = sceVshCommonUtil_B55DCA45();
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    vsh_7485813E(8);
}

extern "C" s32 func_0000EAB4(s32, s32);
extern "C" s32 func_00003328(s32 ev, const void *src) {
    func_00000000();
    if (ev == 0x400) {
        sce_paf_private_memcpy((void *) sceVshCommonUtil_B55DCA45(), src, 0x400);
    }
    func_0000EAB4(0, 0);
    return 0;
}
#endif

#if FW_VERSION == 100
void vsh_B55C095C(const char *path) {
    sce_paf_private_strncpy(D_0001A8C0, path, sizeof(D_0001A8C0));
    func_00002CFC();
    sce_paf_private_memset(&D_0001A89C, 0, sizeof(D_0001A89C));
    D_0001A89C.size = sizeof(D_0001A89C);
    D_0001A89C.unk4 = D_0001A948;
    D_0001A89C.unk8 = (s32) D_0001A94C;
    D_0001A89C.unk10 = 0x400;
    D_0001A89C.unkC = D_00028DD8;
    D_0001A89C.unk14 = sceVshCommonUtil_B55DCA45();
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    vsh_7485813E(3);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void vsh_B55C095C(const char *path) {
    sce_paf_private_strncpy(D_0001A8C0, path, sizeof(D_0001A8C0));
    func_00002CFC();
    sce_paf_private_memset(&D_0001A89C, 0, sizeof(D_0001A89C));
    D_0001A89C.size = sizeof(D_0001A89C);
    D_0001A89C.unk4 = D_0001A948;
    D_0001A89C.unk8 = (s32) D_0001A94C;
    D_0001A89C.unkC = D_00028DD8;
    D_0001A89C.unk10 = 0;
    D_0001A89C.unk14 = 0;
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    vsh_7485813E(3);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00028DD8);

extern "C" void func_000032AC(void);
#endif

#if FW_VERSION == 100
extern "C" void vsh_7DA81064(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        vsh_7485813E(8);
    }
    sce_paf_private_strncpy(D_0001A8C0, "usb0", sizeof(D_0001A8C0));
    func_00002CFC();
    sce_paf_private_memset(&D_0001A89C, 0, sizeof(D_0001A89C));
    D_0001A89C.size = sizeof(D_0001A89C);
    D_0001A89C.unk4 = D_0001A948;
    D_0001A89C.unk8 = (s32) D_0001A94C;
    D_0001A89C.unk10 = 0x400;
    D_0001A89C.unkC = D_00028DA8;
    D_0001A89C.unk14 = sceVshCommonUtil_B55DCA45();
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    *(void **) &D_0001A944 = (void *) arg0;
    *(void **) &D_0001A940 = (void *) arg1;
    vsh_7485813E(6);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" {
void *vsh_B55DCA45(void);
void func_00002CA4(s32);
}

extern "C" void vsh_7DA81064(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        vsh_595F8E64();
    }
    sce_paf_private_strncpy(D_00020974, "usb0", 0x80);
    func_00002C28();
    VmLaunchParam *param = &D_00020950;
    sce_paf_private_memset(param, 0, sizeof(*param));
    param->size = sizeof(VmLaunchParam);
    param->unk4 = D_000209FC;
    param->unk8 = D_00020A00;
    param->unk10 = 0x400;
    param->unkC = D_00028DA8;
    param->unk14 = vsh_B55DCA45();
    param->unk18 = 0;
    param->unk1C = 0;
    param->unk20 = 0;
    VM_LAUNCH_SIZE = (void *) arg0;
    VM_LAUNCH_BUF = (void *) arg1;
    func_00002CA4(6);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" void vsh_A3C7DF11(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 == 0) {
#if FW_VERSION >= 102
        func_000032AC();
#else
        vsh_7485813E(8);
#endif
    }
#if FW_VERSION >= 102
    sce_paf_private_strncpy(D_0001A8C0, "wlan0", sizeof(D_0001A8C0));
#else
    sce_paf_private_strncpy(D_0001A8C0, "wlan0:", sizeof(D_0001A8C0));
#endif
    sce_paf_private_memset(&D_0001A89C, 0, sizeof(D_0001A89C));
    D_0001A89C.size = sizeof(D_0001A89C);
    D_0001A89C.unk4 = arg2;
    D_0001A89C.unk8 = arg3;
    D_0001A89C.unk10 = 0x400;
    D_0001A89C.unkC = D_00028DA8;
    D_0001A89C.unk14 = sceVshCommonUtil_B55DCA45();
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    *(void **) &D_0001A944 = (void *) arg0;
    *(void **) &D_0001A940 = (void *) arg1;
    vsh_7485813E(7);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* prepare to return to the vsh, with its parameters */
void vsh_595F8E64(void) {
    sce_paf_private_memset(&D_00020950, 0, sizeof(D_00020950));
    D_00020950.size = sizeof(D_00020950);
    D_00020950.unkC = D_0001C944;
    D_00020950.unk4 = 0;
    D_00020950.unk8 = 0;
    D_00020950.unk10 = 0x400;
    D_00020950.unk14 = vsh_B55DCA45();
    D_00020950.unk18 = 0;
    D_00020950.unk1C = 0;
    D_00020950.unk20 = 0;
    func_00002CA4(8);
}

void vsh_8F76CA2A(void) {
    sce_paf_private_memset(&D_00020950, 0, sizeof(D_00020950));
    D_00020950.size = sizeof(D_00020950);
    D_00020950.unkC = D_0001C944;
    D_00020950.unk4 = 0;
    D_00020950.unk8 = 0;
    D_00020950.unk10 = 0;
    D_00020950.unk14 = 0;
    D_00020950.unk18 = 0;
    D_00020950.unk1C = 0;
    D_00020950.unk20 = 0;
    func_00002CA4(8);
}
#endif

#if FW_VERSION == 100
s32 module_start(s32 arg0, struct Unk_module_start_1 *arg1) {
    s32 var_s1;
    void *temp_a0;

    var_s1 = arg0;
    func_00000000();
    temp_a0 = sceVshCommonUtil_B55DCA45();
    if (var_s1 >= 0x401) {
        var_s1 = 0x400;
    }
    sce_paf_private_memcpy(temp_a0, arg1, var_s1);
    func_0000EAB4(0, 0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 module_start(s32 arg0, struct Unk_module_start_1 *arg1) {
    s32 temp_s2;

    func_00000000();
    if (((arg0 == 0x400) | (arg0 == 0x20)) != 0) {
        temp_s2 = arg1->unk0;
        if (temp_s2 == arg0) {
            if (arg1->unk4 == 0x20) {
                sce_paf_private_memcpy(vsh_B55DCA45(), arg1, temp_s2);
            }
        }
    }
    func_0000EAB4(0, 0);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 module_stop(void) {
    func_00015838();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* set the code page of the memory stick's file names for the system language */
extern "C" s32 vsh_A0CBE1FE(s32 language) {
    s32 param;
    sce_paf_private_memset(&param, 0, sizeof(param));
    switch (language) {
    case 0:
        param = 1;
        break;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
        param = 4;
        break;
    case 9: case 10: case 11:
        break;
    }
    s32 r = vshIoDevctl("fatmsOem0:", 0x02405852, &param, sizeof(param), 0, 0);
    if (r != 0) {
        sce_paf_private_printf("vshIoDevctl(SCE_PR_SET_CODEPAGE) failed - 0x%x\n", r);
    }
    return r;
}
#endif

#if FW_VERSION < 201
void func_00003488(void) {
    D_0001A950 = new paf::Module("flash0:/vsh/module/opening_plugin.prx", "opening_plugin_main", 1);
}

// symbol: func_000034D4
void func_000034D4(void) {
    D_0001A954 = (s32) new paf::Module("flash0:/vsh/module/impose_plugin.prx", "impose_plugin_main", 1);
    D_0001A958 = (s32) new paf::Module("flash0:/vsh/module/auth_plugin.prx", "auth_plugin_main", 1);
    D_0001A980 = (s32) new paf::Module("flash0:/vsh/module/osk_plugin.prx", "osk_plugin_main", 1);
    D_0001A978 = (s32) new paf::Module("flash0:/vsh/module/sysconf_plugin.prx", "sysconf_plugin_main", 1);
}

void func_000035B0(void) {
    D_0001A95C = (s32) new paf::Module("flash0:/vsh/module/music_plugin.prx", "music_plugin_main", 1);
    D_0001A960 = (s32) new paf::Module("flash0:/vsh/module/video_plugin.prx", "video_plugin_main", 1);
    D_0001A964 = (s32) new paf::Module("flash0:/vsh/module/msvideo_plugin.prx", "msvideo_plugin_main", 1);
    D_0001A96C = (s32) new paf::Module("flash0:/vsh/module/photo_plugin.prx", "photo_plugin_main", 1);
    D_0001A970 = (s32) new paf::Module("flash0:/vsh/module/netconf_plugin.prx", "netconf_plugin_main", 1);
    D_0001A974 = (s32) new paf::Module("flash0:/vsh/module/game_plugin.prx", "game_plugin_main", 1);
    D_0001A968 = (s32) new paf::Module("flash0:/vsh/module/savedata_plugin.prx", "savedata_plugin_main", 1);
    D_0001A97C = (s32) new paf::Module("flash0:/vsh/module/update_plugin.prx", "update_plugin_main", 1);
    D_0001A984 = (s32) new paf::Module("flash0:/vsh/module/netplay_client_plugin.prx", "netplay_plugin_main", 1);
}

void func_0000377C(void) {
    s32 temp_s0;
    s32 temp_s0_10;
    s32 temp_s0_11;
    s32 temp_s0_12;
    s32 temp_s0_13;
    s32 temp_s0_14;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s0_8;
    s32 temp_s0_9;

    temp_s0 = D_0001A958;
    if (temp_s0 == 0) {

    } else {
        delete (paf::Module *) temp_s0;
    }
    temp_s0_2 = D_0001A954;
    D_0001A958 = 0;
    if (temp_s0_2 == 0) {

    } else {
        delete (paf::Module *) temp_s0_2;
    }
    temp_s0_3 = D_0001A950;
    D_0001A954 = 0;
    if (temp_s0_3 == 0) {

    } else {
        delete (paf::Module *) temp_s0_3;
    }
    temp_s0_4 = D_0001A95C;
    D_0001A950 = 0;
    if (temp_s0_4 == 0) {

    } else {
        delete (paf::Module *) temp_s0_4;
    }
    temp_s0_5 = D_0001A960;
    D_0001A95C = 0;
    if (temp_s0_5 == 0) {

    } else {
        delete (paf::Module *) temp_s0_5;
    }
    temp_s0_6 = D_0001A964;
    D_0001A960 = 0;
    if (temp_s0_6 == 0) {

    } else {
        delete (paf::Module *) temp_s0_6;
    }
    temp_s0_7 = D_0001A96C;
    D_0001A964 = 0;
    if (temp_s0_7 == 0) {

    } else {
        delete (paf::Module *) temp_s0_7;
    }
    temp_s0_8 = D_0001A970;
    D_0001A96C = 0;
    if (temp_s0_8 == 0) {

    } else {
        delete (paf::Module *) temp_s0_8;
    }
    temp_s0_9 = D_0001A974;
    D_0001A970 = 0;
    if (temp_s0_9 == 0) {

    } else {
        delete (paf::Module *) temp_s0_9;
    }
    temp_s0_10 = D_0001A978;
    D_0001A974 = 0;
    if (temp_s0_10 == 0) {

    } else {
        delete (paf::Module *) temp_s0_10;
    }
    temp_s0_11 = D_0001A968;
    D_0001A978 = 0;
    if (temp_s0_11 == 0) {

    } else {
        delete (paf::Module *) temp_s0_11;
    }
    temp_s0_12 = D_0001A97C;
    D_0001A968 = 0;
    if (temp_s0_12 == 0) {

    } else {
        delete (paf::Module *) temp_s0_12;
    }
    temp_s0_13 = D_0001A980;
    D_0001A97C = 0;
    if (temp_s0_13 == 0) {

    } else {
        delete (paf::Module *) temp_s0_13;
    }
    temp_s0_14 = D_0001A984;
    D_0001A980 = 0;
    if (temp_s0_14 == 0) {
        D_0001A984 = 0;
    } else {
        delete (paf::Module *) temp_s0_14;
        D_0001A984 = 0;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_000039D4(s32, s32, void *);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00003B40(s32, s32, void *);
#endif

#if FW_VERSION < 201
#define VM_PWR_CB D_0001A988
#endif

#if FW_VERSION == 102
extern "C" s32 D_0001DAAC;
#define VM_PWR_CB D_0001DAAC
#endif

#if FW_VERSION == 103
extern "C" s32 D_0001DD5C;
#define VM_PWR_CB D_0001DD5C
#endif

#if FW_VERSION == 150
extern "C" s32 D_00020A3C;
#define VM_PWR_CB D_00020A3C
#endif

#if FW_VERSION == 151
extern "C" s32 D_0002094C_v151;
#define VM_PWR_CB D_0002094C_v151
#endif

#if FW_VERSION == 152
extern "C" s32 D_00020CFC;
#define VM_PWR_CB D_00020CFC
#endif

#if FW_VERSION < 201
s32 func_0000B844(void) {
    s32 cb;
    s32 ret;

#if FW_VERSION == 100
    cb = sceKernelCreateCallback("SCE_VSH_POWERCALLBACK", func_00003AA8, 0);
#elif FW_VERSION < 150
    cb = sceKernelCreateCallback("SCE_VSH_POWERCALLBACK", func_000039D4, 0);
#else
    cb = sceKernelCreateCallback("SCE_VSH_POWERCALLBACK", func_00003B40, 0);
#endif
    VM_PWR_CB = cb;
    if (cb < 0) {
        return cb;
    }
    ret = scePowerRegisterCallback(0, cb);
    return ret < 0 ? ret : 0;
}
#endif

#if FW_VERSION == 100
s32 func_00003A3C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregitserCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_0001A988);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00003A3C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_00020CFC);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION == 151
s32 func_00003A3C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_0002094C_v151);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_00003A3C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_00020A3C);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" u8 D_00020A40;

extern "C" s32 func_00003B40(s32 a0, s32 flags, void *arg) {
    if (flags & 0x40000) {
        D_00020A40 = 0;
        PhiPostSystemEvent(0x403, 0, 0);
    } else if (flags & 0x20000) {
        if (D_00020A40 == 0) {
            D_00020A40 = 1;
            PhiPostSystemEvent(0x402, 0, 0);
        }
    }
    return 0;
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 D_00020A48;
extern "C" u8 D_00020A44;
/* PspPsCode of the SDK */
struct VmPsCode {
    u16 companyCode;
    u16 productCode;
    u16 productSubCode;
    u16 factoryCode;
};
extern "C" s32 vshChkregGetPsCode(VmPsCode *code);
/* read the product code once; 4 (Europe) if the ID storage has none */
extern "C" void func_00003BB4(void) {
    VmPsCode code;
    s32 r = vshChkregGetPsCode(&code);
    if (r != 0) {
        sce_paf_private_printf("vshChkregGetPsCode Error ret = 0x%x\n", r);
        D_00020A48 = 4;
    } else {
        D_00020A48 = code.productCode;
    }
    D_00020A44 = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

s32 vsh_7B9AA4D4(void) {
    if (D_00020A44 != 0) {

    } else {
        func_00003BB4();
    }
    return D_00020A48;
}

void *vsh_B55DCA45(void) {
    return &D_00020A4C;
}

extern "C" void vsh_2B8B7775(s32 idx, const void *src, s32 len) {
    sce_paf_private_memcpy((u8 *)&D_00020A4C + (idx << 6), src, len);
}

extern "C" void vsh_741C9BE1(s32 idx, void *dst, u32 len) {
    if (len < 0x40) {
        sce_paf_private_memcpy(dst, (u8 *)&D_00020A4C + (idx << 6), len);
    } else {
        sce_paf_private_memcpy(dst, (u8 *)&D_00020A4C + (idx << 6), 0x40);
    }
}

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001CDFC);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001CE08);
#endif

#if FW_VERSION == 103
s32 func_00003A3C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_0001DD5C);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}

extern "C" bool D_0001DD60;
/* power callback: tell the vsh about suspend and resume */
extern "C" s32 func_000039D4(s32 count, s32 status, void *arg) {
    sce_paf_private_printf("power callback : 0x%x\n", status);
    if (status & 0x40000) {
        sce_paf_private_printf("send resume completed event\n", status);
        D_0001DD60 = false;
        PhiPostSystemEvent(0x403, 0, 0);
    } else if (status & 0x20000) {
        if (!D_0001DD60) {
            sce_paf_private_printf("send resume start event\n", status);
            D_0001DD60 = true;
            PhiPostSystemEvent(0x402, 0, 0);
        }
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001A440);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001A44C);
#endif

#if FW_VERSION == 102
s32 func_00003A3C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregitserCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_0001DAAC);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}

extern "C" bool D_0001DD60;
/* power callback: tell the vsh about suspend and resume */
extern "C" s32 func_000039D4(s32 count, s32 status, void *arg) {
    sce_paf_private_printf("power callback : 0x%x\n", status);
    if (status & 0x40000) {
        sce_paf_private_printf("send resume completed event\n", status);
        D_0001DD60 = false;
        PhiPostSystemEvent(0x403, 0, 0);
    } else if (status & 0x20000) {
        if (!D_0001DD60) {
            sce_paf_private_printf("send resume start event\n", status);
            D_0001DD60 = true;
            PhiPostSystemEvent(0x402, 0, 0);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void *sceVshCommonUtil_B55DCA45(void) {
    return &D_0001DAB4;
}

extern "C" void func_00003AA0(s32 idx, const void *src, s32 len) {
    sce_paf_private_memcpy((u8 *)&D_0001DAB4 + (idx << 6), src, len);
}

extern "C" void func_00003AC8(s32 idx, void *dst, u32 len) {
    if (len < 0x40) {
        sce_paf_private_memcpy(dst, (u8 *)&D_0001DAB4 + (idx << 6), len);
    } else {
        sce_paf_private_memcpy(dst, (u8 *)&D_0001DAB4 + (idx << 6), 0x40);
    }
}
#endif

#if FW_VERSION == 100
s32 func_00003AA8(s32 arg0, s32 arg1, void *arg2) {
    sce_paf_private_printf("power callback : 0x%x\n", arg1);
    if (!(arg1 & 0x40000)) {

    } else {
        PhiPostSystemEvent(0x402, 0, 0);
    }
    return 0;
}
#endif

#if FW_VERSION < 103
s32 func_0000BB08(const char *arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = sceIoRemove(arg0);
    var_v0 = 0;
    if (temp_v0 < 0) {
        if (temp_v0 != 0x80010002) {
            sce_paf_private_printf("Error: sceIoRemove failed 0x%x\n", temp_v0);
            var_v0 = temp_v0;
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION == 103
extern "C" const char D_0001A440[], D_0001A44C[];
/* remove a file of the flash and flush the drive's cache */
extern "C" s32 func_0000BB08(const char *path) {
    s32 r = sceIoRemove(path);
    if (r < 0) {
        if (r == (s32) 0x80010002) {
            return 0;
        }
        sce_paf_private_printf("Error: sceIoRemove failed 0x%x\n", r);
        return r;
    }
    r = vshIoDevctl(D_0001A440, 0x5802, 0, 0, 0, 0);
    if (r < 0) {
        sce_paf_private_printf(D_0001A44C, r);
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" const char D_0001CDFC[], D_0001CE08[];
/* remove a file of the flash and flush the drive's cache */
extern "C" s32 func_0000BB08(const char *path) {
    s32 r = sceIoRemove(path);
    if (r < 0) {
        if (r == (s32) 0x80010002) {
            return 0;
        }
        sce_paf_private_printf("Error: sceIoRemove failed 0x%x\n", r);
        return r;
    }
    r = vshIoDevctl(D_0001CDFC, 0x5802, 0, 0, 0, 0);
    if (r < 0) {
        sce_paf_private_printf(D_0001CE08, r);
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
/* create a directory; one that exists already is no error */
extern "C" s32 func_00003D54(const char *path) {
    s32 r = sceIoMkdir(path, 0777);
    if (r == (s32) 0x80280011) {
        return 0;
    }
    if (r == (s32) 0x80010011) {
        return 0;
    }
    if (r != 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION == 150
/* create a directory; one that exists already is no error */
extern "C" s32 func_00003D60(const char *path) {
    s32 r = sceIoMkdir(path, 0777);
    if (r == (s32) 0x80280011) {
        return 0;
    }
    if (r == (s32) 0x80010011) {
        return 0;
    }
    if (r != 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
/* create a directory; one that exists already is no error */
extern "C" s32 func_00003B88(const char *path) {
    s32 r = sceIoMkdir(path, 0777);
    if (r == (s32) 0x80280011) {
        return 0;
    }
    if (r == (s32) 0x80010011) {
        return 0;
    }
    if (r != 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION == 102
/* create a directory; one that exists already is no error */
extern "C" s32 func_00003B6C(const char *path) {
    s32 r = sceIoMkdir(path, 0777);
    if (r == (s32) 0x80280011) {
        return 0;
    }
    if (r == (s32) 0x80010011) {
        return 0;
    }
    if (r != 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C++" {
namespace vsh {
int RemoveConfig(int);
}
}
/* file system of flash1, and the message of a failed sync: used by the functions above already */
#if FW_VERSION >= 150
#define FLASH1_FS D_0001CDFC
#define SYNC_FAILED D_0001CE08
#elif FW_VERSION >= 103
#define FLASH1_FS D_0001A440
#define SYNC_FAILED D_0001A44C
#else
#define FLASH1_FS "flashfat1:"
#endif
#if FW_VERSION >= 151
#define MAKE_DIR func_00003D54
#elif FW_VERSION >= 150
#define MAKE_DIR func_00003D60
#elif FW_VERSION >= 103
#define MAKE_DIR func_00003B88
#else
#define MAKE_DIR func_00003B6C
#endif
#if FW_VERSION >= 150
#define LOAD_FATFMT func_00002A40
#define UNLOAD_FATFMT func_00002A80
#else
#define LOAD_FATFMT func_000029F8
#define UNLOAD_FATFMT func_00002A34
#endif
extern "C" s32 vshLflashFatfmtStartFatfmt(s32 argc, char **argv);
extern "C" s32 sceIoUnassign(const char *dev);
extern "C" s32 sceIoAssign(const char *dev, const char *block, const char *fs, s32 mode, void *arg, s32 argSize);
/* reset the settings. 1: the registry, 2: the dictionary of the kana input, 4: format flash1 */
#if FW_VERSION >= 150
int vsh::RemoveConfig(int flags) {
    PowerLock lock(1);
#else
extern "C" s32 func_00003BBC(s32 flags) {
#endif
    s32 ret;
    if (flags & 1) {
        VmRegParam param;
        sce_paf_private_memset(&param, 0, sizeof(param));
        param.regtype = 1;
        sce_paf_private_strcpy(param.name, "flash1:/registry/system");
        param.namelen = sce_paf_private_strlen("flash1:/registry/system");
        param.unk108 = 1;
        param.unk10C = 1;
        ret = sceRegRemoveRegistry(&param);
        if (ret != 0) {
            sce_paf_private_printf("Error: sceRegRemoveRegistry failed 0x%x\n", ret);
            return ret;
        }
#if FW_VERSION >= 103
        ret = vshIoDevctl(FLASH1_FS, 0x5802, 0, 0, 0, 0);
        if (ret < 0) {
            sce_paf_private_printf(SYNC_FAILED, ret);
            return ret;
        }
#endif
    }
    if (flags & 2) {
        ret = func_0000BB08("flash1:/dic/atokl0.dat");
        if (ret != 0) {
            return ret;
        }
    }
    if (flags & 4) {
        ret = sceIoUnassign("flash0:");
        if (ret != 0) {
            sce_paf_private_printf("sceIoUnassign failed - 0x%x\n", ret);
        }
        ret = sceIoUnassign("flash1:");
        if (ret != 0) {
            sce_paf_private_printf("sceIoUnassign failed - 0x%x\n", ret);
        }
        LOAD_FATFMT();
        char *argv[2] = { "fatfmt", "lflash0:0,1" };
        ret = vshLflashFatfmtStartFatfmt(2, argv);
        if (ret != 0) {
            sce_paf_private_printf("vshLflashFatfmtStartFatfmt returned - 0x%x\n", ret);
        }
        ret = sceIoAssign("flash0:", "lflash0:0,0", "flashfat0:", 0, 0, 0);
        if (ret != 0) {
            sce_paf_private_printf("sceIoAssign failed - 0x%x\n", ret);
        }
        ret = sceIoAssign("flash1:", "lflash0:0,1", FLASH1_FS, 0, 0, 0);
        if (ret != 0) {
            sce_paf_private_printf("sceIoAssign failed - 0x%x\n", ret);
        }
        ret = MAKE_DIR("flash1:/dic");
        if (ret != 0) {
            sce_paf_private_printf("sceIoMkdir failed - 0x%x\n", ret);
        }
        ret = MAKE_DIR("flash1:/registry");
        if (ret != 0) {
            sce_paf_private_printf("sceIoMkdir failed - 0x%x\n", ret);
        }
        ret = MAKE_DIR("flash1:/vsh");
        if (ret != 0) {
            sce_paf_private_printf("sceIoMkdir failed - 0x%x\n", ret);
        }
        ret = MAKE_DIR("flash1:/vsh/theme");
        if (ret != 0) {
            sce_paf_private_printf("sceIoMkdir failed - 0x%x\n", ret);
        }
        UNLOAD_FATFMT();
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000040A8(s32 arg0) {
    sceIoClose(arg0);
}
#endif

#if FW_VERSION == 100
s32 func_00003B58(s32 flags) {
    sce_paf_private_printf("TRACE : %s - %d\n", "removeconfig.cpp", 0x38);
    s32 ret;
    if (flags & 1) {
        VmRegParam param;
        sce_paf_private_printf("TRACE : %s - %d\n", "removeconfig.cpp", 0x3C);
        sce_paf_private_memset(&param, 0, sizeof(param));
        param.regtype = 1;
        sce_paf_private_strcpy(param.name, "/system");
        param.namelen = sce_paf_private_strlen("/system");
        param.unk108 = 1;
        param.unk10C = 1;
        ret = sceRegRemoveRegistry(&param);
        if (ret != 0) {
            sce_paf_private_printf("Error: sceRegRemoveRegistry failed 0x%x\n", ret);
            return ret;
        }
    }
    if (flags & 2) {
        ret = func_0000BB08("flash1:/dic/atokl0.dat");
        if (ret != 0) {
            return ret;
        }
    }
    sce_paf_private_printf("TRACE : %s - %d\n", "removeconfig.cpp", 0x63);
    return 0;
}

void func_00003C78(s32 arg0) {
    sceIoClose(arg0);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00003C94(s32 arg0) {
    sceSystemFileFree(arg0);
}

void func_00003CB0(void) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00003C94(s32 arg0) {
    sceIoClose(arg0);
}

void func_00003CB0(s32 arg0) {
    sceSystemFileFree(arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 vshChkregCheckRegion(u32 umdRegion, u32 psp);
/* the first product region of the table whose check succeeds: 1 if it is one of `mask` */
extern "C" s32 func_000040FC(u32 mask) {
    s32 regions[12] = { 15, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    for (s32 i = 0; i < 12; i++) {
        s32 r = vshChkregCheckRegion(0, regions[i]);
        if (r == 1) {
            r = mask & (r << regions[i]); if (r) {
                return 1;
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00029580);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_000295C4);

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* read the integer value `key` of a system file */
extern "C" s32 func_000041C4(void *sf, const char *key, s32 *value) {
    s32 index;
    s32 a;
    u32 type;
    s32 size;
    s32 r = sceSystemFileGetIndex(sf, key, &index);
    if (r != 0) {
        sce_paf_private_printf(D_00029580, r);
        return r;
    }
    r = sceSystemFileGetIndexInfo(sf, index, &a, &type, &size);
    if (r != 0) {
        sce_paf_private_printf(D_000295C4, r);
        return r;
    }
    if (type != 4 || size != 4) {
        sce_paf_private_printf("value size check failed (value_size = %d, value_area_size=%d)\n", type, size);
        return -1;
    }
    r = sceSystemFileGetValue(sf, index, value);
    if (r != 0) {
        sce_paf_private_printf(D_0002967C, r);
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00003E94(void) {
    sce_paf_private_free();
}

extern "C" s32 vshChkregCheckRegion(s32, s32);
extern "C" s32 func_00003EB0(u32 mask) {
    s32 regions[4] = { 0, 1, 2, 15 };
    for (s32 i = 0; i < 4; i++) {
        s32 r = vshChkregCheckRegion(0, regions[i]);
        if (r == 1) {
            r = mask & (r << regions[i]);
            if (r) {
                return 1;
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00029580);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_000295C4);

#endif

#if FW_VERSION == 103
/* read the integer value `key` of a system file */
extern "C" s32 func_00003FB0(void *sf, const char *key, s32 *value) {
    s32 index;
    s32 a;
    u32 type;
    s32 size;
    s32 r = sceSystemFileGetIndex(sf, key, &index);
    if (r != 0) {
        sce_paf_private_printf(D_00029580, r);
        return r;
    }
    r = sceSystemFileGetIndexInfo(sf, index, &a, &type, &size);
    if (r != 0) {
        sce_paf_private_printf(D_000295C4, r);
        return r;
    }
    if (type != 4 || size != 4) {
        sce_paf_private_printf("value size check failed (value_size = %d, value_area_size=%d)\n", type, size);
        return -1;
    }
    r = sceSystemFileGetValue(sf, index, value);
    if (r != 0) {
        sce_paf_private_printf(D_0002967C, r);
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION < 103
s32 func_00003CCC(void *sf, const char *key, void *value) {
    s32 index;
    s32 a;
    u32 type;
    s32 b;
    s32 ret;

    ret = sceSystemFileGetIndex(sf, key, &index);
    if (ret != 0) {
        sce_paf_private_printf(D_00029580, ret);
        return ret;
    }
    ret = sceSystemFileGetIndexInfo(sf, index, &a, &type, &b);
    if (ret != 0) {
        sce_paf_private_printf(D_000295C4, ret);
        return ret;
    }
    if (type >= 5) {
        return -1;
    }
    ret = sceSystemFileGetValue(sf, index, value);
    if (ret != 0) {
        sce_paf_private_printf(D_0002967C, ret);
        return ret;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00029580);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_000295C4);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0002967C);

s32 func_0000CBFC(void *sf, const char *key, void *value, u32 bufsize) {
    s32 index;
    s32 a;
    u32 size;
    s32 b;
    s32 ret;

    ret = sceSystemFileGetIndex(sf, key, &index);
    if (ret != 0) {
        sce_paf_private_printf(D_00029580, ret);
        return ret;
    }
    ret = sceSystemFileGetIndexInfo(sf, index, &a, &size, &b);
    if (ret != 0) {
        sce_paf_private_printf(D_000295C4, ret);
        return ret;
    }
    if (size > bufsize) {
        sce_paf_private_printf("value_size (%d) > bufsize (%d) \n", size, bufsize);
        return -1;
    }
    ret = sceSystemFileGetValue(sf, index, value);
    if (ret != 0) {
        sce_paf_private_printf(D_0002967C, ret);
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct VerLine5094;
extern "C" {
extern const char D_0002973C[];
extern const char D_00029744[];
extern const char D_00029750[];
extern const char D_0002975C[];
extern const char D_00029774[];
extern const char D_00029784[];
extern const char D_00017708[];
extern const char D_0002978C[];
extern const char D_0002979C[];
extern const char D_000297AC[];
extern const char D_000297C0[];
extern const char D_000297D8[];
s32 sceIoLseek(s32 fd, s64 offset, s32 whence);
s32 sceSystemFileLoadAll(const char *, void **);
s32 func_00005094(VerLine5094 *);
void sceVshCommonUtil_2ACAD845(void *, const char *);
s32 sceVshCommonUtil_63FFE887(void *, const char *, s32 *);
void sceVshCommonUtil_98E57F6D(void *);
}

struct PbpHdr {
    char magic[4];
    u32 version;
    u32 sfoOff;
    u32 icon0Off;
    u32 unk10[6];
};

struct GuardEF3D {
    void (*fn)(void *);
    void *arg;
    inline GuardEF3D() : fn(0), arg(0) {}
    inline GuardEF3D(void (*f)(void *), void *a) : fn(f), arg(a) {}
    inline ~GuardEF3D() {
        if (fn != 0) {
            fn(arg);
        }
    }
};

struct VAllocEF3D {
    inline ~VAllocEF3D() {}
};

struct VerStrEF3D {
    Str_00003E3C s;
    inline VerStrEF3D(const VAllocEF3D &a = VAllocEF3D()) : s(Str_00003E3C::kNoAlloc) {}
    inline VerStrEF3D &operator=(const VerStrEF3D &o) {
        *(VStr *)&s = *(const VStr *)&o.s;
        return *this;
    }
    inline bool Eq(const char *t) const {
        return s.buf[0] == t[0] && sce_paf_private_strcmp(s.buf, t) == 0;
    }
};

struct VerEntryEF3D {
    VerStrEF3D a;
    VerStrEF3D b;
    VerStrEF3D c;
};

struct RegEF3D {
#if FW_VERSION >= 150
    u8 data[0x20];
#else
    u8 data[0x10];
#endif
};

/* result of checking a PARAM.SFO */
enum {
    SFO_CHECK_OK,
#if FW_VERSION >= 150
    SFO_CHECK_NO_DISC,
#endif
    SFO_CHECK_ERROR,
    SFO_CHECK_OLD_SYSTEM,
    SFO_CHECK_NOT_BOOTABLE,
    SFO_CHECK_PARENTAL,
    SFO_CHECK_REGION,
    SFO_CHECK_UPDATER_EQUAL,
    SFO_CHECK_UPDATER_OLDER
};
#if FW_VERSION >= 150
#define SFO_GET_INT func_000041C4
#define SFO_FREE func_00003C94
#define CHECK_REGION func_000040FC
#else
#if FW_VERSION >= 103
#define SFO_GET_INT func_00003FB0
#else
#define SFO_GET_INT func_00003CCC
#endif
#define SFO_FREE func_00003CB0
#define CHECK_REGION func_00003EB0
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00004378(void) {
    s32 var_s0;

    var_s0 = func_000043B0();
    if (sceUmdCheckMedium() == 0) {
        var_s0 = 1;
    }
    return var_s0;
}

extern const char D_0001D15C[];
extern const char D_0001D1C8[];
extern const char D_0001D1A0[];
extern "C" s32 func_000043B0(void) {
    if (func_00014D54() == 4) {
        return SFO_CHECK_ERROR;
    }
    s32 fd = sceIoOpen("disc0:/PSP_GAME/PARAM.SFO", 1, 0);
    if (fd < 0) {
        return SFO_CHECK_ERROR;
    }
    GuardEF3D guardFd((void (*)(void *)) func_000040A8, (void *) fd);
    void *sfo;
    s32 err = sceSystemFileLoadIndex(fd, &sfo);
    if (err != 0) {
        sce_paf_private_printf(D_0001D1C8, err);
        return SFO_CHECK_ERROR;
    }
    GuardEF3D guard((void (*)(void *)) SFO_FREE, sfo);
    s32 region;
    if (SFO_GET_INT(sfo, D_0002973C, &region) != 0) {
        return SFO_CHECK_ERROR;
    }
    s32 bootable;
    if (SFO_GET_INT(sfo, D_00029744, &bootable) != 0) {
        return SFO_CHECK_ERROR;
    }
    char cat[4];
    if (func_0000CBFC(sfo, D_00029750, cat, 4) != 0) {
        return SFO_CHECK_ERROR;
    }
    if (cat[0] != 'U' || cat[1] != 'G' || cat[2] != '\0') {
        sce_paf_private_printf(D_0002975C, cat);
        return SFO_CHECK_ERROR;
    }
    char ver[8];
    err = func_0000CBFC(sfo, D_00029774, ver, 8);
    if (err != 0) {
        if (err != (s32)0x80120005) {
            return SFO_CHECK_ERROR;
        }
        sce_paf_private_strcpy(ver, D_00029784);
    }
    {
        VerEntryEF3D entries[4];
        func_00005094((VerLine5094 *)entries);
        s32 i;
        for (i = 0; i < 4; i++) {
            if ((entries[i].a.s.buf[0] == D_00017708[0] && sce_paf_private_strcmp(entries[i].a.s.buf, D_00017708) == 0) & 1) {
                break;
            }
        }
        if (i >= 4) {
            return SFO_CHECK_ERROR;
        }
        VerStrEF3D sysVer;
        sysVer = entries[i].b;
        if (sce_paf_private_strlen(ver) < 4u) {
            return SFO_CHECK_ERROR;
        }
        if (ver[0] < '0' || ver[0] > '9' || ver[1] != '.' || ver[2] < '0' || ver[2] > '9' || ver[3] < '0' || ver[3] > '9') {
            return SFO_CHECK_ERROR;
        }
        const char *s = sysVer.s.buf;
        s32 cur = (s[0] - '0') * 100 + (s[2] - '0') * 10 + (s[3] - '0');
        s32 req = (ver[0] - '0') * 100 + (ver[2] - '0') * 10 + (ver[3] - '0');
        if (cur < req) {
            sce_paf_private_printf(D_0002978C);
            return SFO_CHECK_OLD_SYSTEM;
        }
    }
    if (bootable != 1) {
        sce_paf_private_printf(D_0001D15C, bootable);
        return SFO_CHECK_NOT_BOOTABLE;
    }
    s32 level;
    err = SFO_GET_INT(sfo, D_0002979C, &level);
    if (err != 0) {
        if (err != (s32)0x80120005) {
            return SFO_CHECK_ERROR;
        }
        level = 0;
    }
    RegEF3D reg;
    sceVshCommonUtil_2ACAD845(&reg, D_000297AC);
    s32 sysLevel;
    err = sceVshCommonUtil_63FFE887(&reg, D_000297C0, &sysLevel);
    if (err != 0) {
        sce_paf_private_printf(D_000297D8, err);
        sysLevel = 0;
    }
    if (level < 0 || level > 11) {
        level = 11;
    }
    if (sysLevel < 0) {
        sysLevel = 0;
    }
    if (level != 0 && sysLevel != 0 && sysLevel < level) {
        sceVshCommonUtil_98E57F6D(&reg);
        return SFO_CHECK_PARENTAL;
    }
    s32 abFlag;
    if (SFO_GET_INT(sfo, D_0001D1A0, &abFlag) == 0 && abFlag == 2) {
        vsh::RemoveConfig(3);
    }
    sceVshCommonUtil_98E57F6D(&reg);
    return SFO_CHECK_OK;
}

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0002973C);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00029744);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00029750);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0002975C);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00029774);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00029784);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00017708);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0002978C);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001D15C);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0002979C);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_000297AC);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_000297C0);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001D1A0);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_000297D8);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001D1C8);


#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 vsh_71C15234(const char *path, bool updater) {
    PbpHdr hdr;
    s32 fd = sceIoOpen(path, 1, 0);
    if (fd < 0) {
        return SFO_CHECK_ERROR;
    }
    GuardEF3D guardFd((void (*)(void *)) func_000040A8, (void *) fd);
    s32 err = sceIoRead(fd, &hdr, sizeof(hdr));
    if (err != (s32) sizeof(hdr)) {
        return SFO_CHECK_ERROR;
    }
    const char *magic = hdr.magic;
    if (magic[0] != '\0' || magic[1] != 'P' || magic[2] != 'B' || magic[3] != 'P') {
        return SFO_CHECK_ERROR;
    }
    s32 sfoSize = hdr.icon0Off - hdr.sfoOff;
    if (sfoSize <= 0) {
        return SFO_CHECK_ERROR;
    }
    void *buf = sce_paf_private_malloc(sfoSize);
    if (buf == 0) {
        return SFO_CHECK_ERROR;
    }
    GuardEF3D guardBuf((void (*)(void *)) func_00003CB0, buf);
    if (sceIoLseek(fd, (s64) hdr.sfoOff, 0) < 0) {
        return SFO_CHECK_ERROR;
    }
    if (sceIoRead(fd, buf, sfoSize) != sfoSize) {
        return SFO_CHECK_ERROR;
    }
    void *sfo;
    err = sceSystemFileLoadAll((const char *) buf, &sfo);
    if (err != 0) {
        sce_paf_private_printf("sceSystemFileLoadAll failed : 0x%x\n", err);
        return SFO_CHECK_ERROR;
    }
    GuardEF3D guard((void (*)(void *)) SFO_FREE, sfo);
    s32 region;
    if (SFO_GET_INT(sfo, D_0002973C, &region) != 0) {
        return SFO_CHECK_ERROR;
    }
    if (CHECK_REGION(region) <= 0) {
        return SFO_CHECK_REGION;
    }
    s32 bootable;
    if (SFO_GET_INT(sfo, D_00029744, &bootable) != 0) {
        return SFO_CHECK_ERROR;
    }
    char cat[4];
    if (func_0000CBFC(sfo, D_00029750, cat, 4) != 0) {
        return SFO_CHECK_ERROR;
    }
    if (cat[0] != 'M' || cat[1] != 'G' || cat[2] != '\0') {
        sce_paf_private_printf("CATEGORY(%s) != 'MG'\n", cat);
        return SFO_CHECK_ERROR;
    }
    char ver[8];
    err = func_0000CBFC(sfo, D_00029774, ver, 8);
    if (err != 0) {
        if (err != (s32)0x80120005) {
            return SFO_CHECK_ERROR;
        }
        sce_paf_private_strcpy(ver, D_00029784);
    }
    {
        VerEntryEF3D entries[4];
        func_00005094((VerLine5094 *)entries);
        s32 i;
        for (i = 0; i < 4; i++) {
            if ((entries[i].a.s.buf[0] == D_00017708[0] && sce_paf_private_strcmp(entries[i].a.s.buf, D_00017708) == 0) & 1) {
                break;
            }
        }
        if (i >= 4) {
            return SFO_CHECK_ERROR;
        }
        VerStrEF3D sysVer;
        sysVer = entries[i].b;
        if ((u32)sysVer.s.len < 4) {
            return SFO_CHECK_ERROR;
        }
        const char *s = sysVer.s.buf;
        if (s[0] < '0') goto L_badver;
        if (s[0] > '9') goto L_badver;
        if (s[1] != '.') goto L_badver;
        if (s[2] < '0') goto L_badver;
        if (s[2] > '9') goto L_badver;
        if (s[3] < '0') goto L_badver;
        if (s[3] > '9') goto L_badver;
        s32 cur;
        cur = (s[0] - '0') * 100 + (s[2] - '0') * 10 + (s[3] - '0');
        {
            s32 req = (ver[0] - '0') * 100 + (ver[2] - '0') * 10 + (ver[3] - '0');
            if (cur < req) {
                sce_paf_private_printf(D_0002978C);
                return SFO_CHECK_OLD_SYSTEM;
            }
        }
        if (updater) {
            sce_paf_private_printf("Updater.\n");
            char updaterVer[8];
            if (func_0000CBFC(sfo, "UPDATER_VER", updaterVer, 8) != 0) {
                return SFO_CHECK_ERROR;
            }
            s32 upd = (updaterVer[0] - '0') * 100 + (updaterVer[2] - '0') * 10 + (updaterVer[3] - '0');
            if (cur == upd) {
                sce_paf_private_printf("updater version is equal.\n");
                return SFO_CHECK_UPDATER_EQUAL;
            }
            if (upd < cur) {
                sce_paf_private_printf("updater version is older.\n");
                return SFO_CHECK_UPDATER_OLDER;
            }
        }
        goto L_verok;
    L_badver:
        return SFO_CHECK_ERROR;
    L_verok:;
    }
    if (bootable != 1) {
        return SFO_CHECK_NOT_BOOTABLE;
    }
    s32 level;
    err = SFO_GET_INT(sfo, D_0002979C, &level);
    if (err != 0) {
        if (err != (s32)0x80120005) {
            return SFO_CHECK_ERROR;
        }
        level = 0;
    }
    RegEF3D reg;
    sceVshCommonUtil_2ACAD845(&reg, D_000297AC);
    s32 sysLevel;
    err = sceVshCommonUtil_63FFE887(&reg, D_000297C0, &sysLevel);
    if (err != 0) {
        sce_paf_private_printf(D_000297D8, err);
        sysLevel = 0;
    }
    if (level < 0 || level > 11) {
        level = 11;
    }
    if (sysLevel < 0) {
        sysLevel = 0;
    }
    if (level != 0 && sysLevel != 0 && sysLevel < level) {
        sceVshCommonUtil_98E57F6D(&reg);
        return SFO_CHECK_PARENTAL;
    }
    sceVshCommonUtil_98E57F6D(&reg);
    return SFO_CHECK_OK;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00003E7C(void) {
    if (func_00014D54() == 4) {
        return 1;
    }
    s32 fd = sceIoOpen("disc0:/PSP_GAME/PARAM.SFO", 1, 0);
    if (fd < 0) {
        return 1;
    }
    GuardEF3D guardFd;
    void *sfo;
    s32 err = sceSystemFileLoadIndex(fd, &sfo);
    if (err != 0) {
        sce_paf_private_printf(D_00029580, err);
        return 1;
    }
    GuardEF3D guardSfo;
    s32 bootable;
    if (func_00003CCC(sfo, D_0002973C, &bootable) != 0) {
        return 1;
    }
    s32 parental;
    if (func_00003CCC(sfo, D_00029744, &parental) != 0) {
        return 1;
    }
    char cat[4];
    if (func_0000CBFC(sfo, D_00029750, cat, 4) != 0) {
        return 1;
    }
    if (cat[0] != 'U' || cat[1] != 'G' || cat[2] != '\0') {
        sce_paf_private_printf(D_0002975C, cat);
        return 1;
    }
    char ver[8];
    err = func_0000CBFC(sfo, D_00029774, ver, 8);
    if (err != 0) {
        if (err != (s32)0x80120005) {
            return 1;
        }
        sce_paf_private_strcpy(ver, D_00029784);
    }
    {
        VerEntryEF3D entries[4];
        func_00005094((VerLine5094 *)entries);
        s32 i;
        for (i = 0; i < 4; i++) {
            if ((entries[i].a.s.buf[0] == D_00017708[0] && sce_paf_private_strcmp(entries[i].a.s.buf, D_00017708) == 0) & 1) {
                break;
            }
        }
        if (i >= 4) {
            return 1;
        }
        VerStrEF3D sysVer;
        sysVer = entries[i].b;
        if ((u32)sysVer.s.len < 4) {
            return 1;
        }
        const char *s = sysVer.s.buf;
        if (s[0] < '0') goto L_badver;
        if (s[0] > '9') goto L_badver;
        if (s[1] != '.') goto L_badver;
        if (s[2] < '0') goto L_badver;
        if (s[2] > '9') goto L_badver;
        if (s[3] < '0') goto L_badver;
        if (s[3] > '9') goto L_badver;
        {
            s32 cur = (s[0] - '0') * 100 + (s[2] - '0') * 10 + (s[3] - '0');
            s32 req = (ver[0] - '0') * 100 + (ver[2] - '0') * 10 + (ver[3] - '0');
            if (cur < req) {
                sce_paf_private_printf(D_0002978C);
                return 2;
            }
        }
        goto L_verok;
    L_badver:
        return 1;
    L_verok:;
    }
    if (parental == 0) {
        return 3;
    }
    s32 level;
    err = func_00003CCC(sfo, D_0002979C, &level);
    if (err != 0) {
        if (err != (s32)0x80120005) {
            return 1;
        }
        level = 0;
    }
    RegEF3D reg;
    sceVshCommonUtil_2ACAD845(&reg, D_000297AC);
    s32 sysLevel;
    err = sceVshCommonUtil_63FFE887(&reg, D_000297C0, &sysLevel);
    if (err != 0) {
        sce_paf_private_printf(D_000297D8, err);
        sysLevel = 0;
    }
    if (level > 0 && sysLevel > 0 && sysLevel < level) {
        sceVshCommonUtil_98E57F6D(&reg);
        return 4;
    }
    sceVshCommonUtil_98E57F6D(&reg);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern const char D_0001A3A4[];
extern const char D_0001A3E8[];
extern "C" s32 func_00003E7C(void) {
    if (func_00014D54() == 4) {
        return SFO_CHECK_ERROR;
    }
    s32 fd = sceIoOpen("disc0:/PSP_GAME/PARAM.SFO", 1, 0);
    if (fd < 0) {
        return SFO_CHECK_ERROR;
    }
    GuardEF3D guardFd((void (*)(void *)) func_00003C94, (void *) fd);
    void *sfo;
    s32 err = sceSystemFileLoadIndex(fd, &sfo);
    if (err != 0) {
#if FW_VERSION >= 103
        sce_paf_private_printf("sceSystemFileLoadIndex failed : 0x%x\n", err);
#else
        sce_paf_private_printf(D_00029580, err);
#endif
        return SFO_CHECK_ERROR;
    }
    GuardEF3D guard((void (*)(void *)) SFO_FREE, sfo);
    s32 region;
    if (SFO_GET_INT(sfo, D_0002973C, &region) != 0) {
        return SFO_CHECK_ERROR;
    }
    s32 bootable;
    if (SFO_GET_INT(sfo, D_00029744, &bootable) != 0) {
        return SFO_CHECK_ERROR;
    }
    char cat[4];
    if (func_0000CBFC(sfo, D_00029750, cat, 4) != 0) {
        return SFO_CHECK_ERROR;
    }
    if (cat[0] != 'U' || cat[1] != 'G' || cat[2] != '\0') {
        sce_paf_private_printf(D_0002975C, cat);
        return SFO_CHECK_ERROR;
    }
    char ver[8];
    err = func_0000CBFC(sfo, D_00029774, ver, 8);
    if (err != 0) {
        if (err != (s32)0x80120005) {
            return SFO_CHECK_ERROR;
        }
        sce_paf_private_strcpy(ver, D_00029784);
    }
    {
        VerEntryEF3D entries[4];
        func_00005094((VerLine5094 *)entries);
        s32 i;
        for (i = 0; i < 4; i++) {
            if ((entries[i].a.s.buf[0] == D_00017708[0] && sce_paf_private_strcmp(entries[i].a.s.buf, D_00017708) == 0) & 1) {
                break;
            }
        }
        if (i >= 4) {
            return SFO_CHECK_ERROR;
        }
        VerStrEF3D sysVer;
        sysVer = entries[i].b;
        if ((u32)sysVer.s.len < 4) {
            return SFO_CHECK_ERROR;
        }
        const char *s = sysVer.s.buf;
        if (s[0] < '0') goto L_badver;
        if (s[0] > '9') goto L_badver;
        if (s[1] != '.') goto L_badver;
        if (s[2] < '0') goto L_badver;
        if (s[2] > '9') goto L_badver;
        if (s[3] < '0') goto L_badver;
        if (s[3] > '9') goto L_badver;
        {
            s32 cur = (s[0] - '0') * 100 + (s[2] - '0') * 10 + (s[3] - '0');
            s32 req = (ver[0] - '0') * 100 + (ver[2] - '0') * 10 + (ver[3] - '0');
            if (cur < req) {
                sce_paf_private_printf(D_0002978C);
                return SFO_CHECK_OLD_SYSTEM;
            }
        }
        goto L_verok;
    L_badver:
        return SFO_CHECK_ERROR;
    L_verok:;
    }
    if (bootable != 1) {
        sce_paf_private_printf(D_0001A3A4, bootable);
        return SFO_CHECK_NOT_BOOTABLE;
    }
    s32 level;
    err = SFO_GET_INT(sfo, D_0002979C, &level);
    if (err != 0) {
        if (err != (s32)0x80120005) {
            return SFO_CHECK_ERROR;
        }
        level = 0;
    }
    RegEF3D reg;
    sceVshCommonUtil_2ACAD845(&reg, D_000297AC);
    s32 sysLevel;
    err = sceVshCommonUtil_63FFE887(&reg, D_000297C0, &sysLevel);
    if (err != 0) {
        sce_paf_private_printf(D_000297D8, err);
        sysLevel = 0;
    }
    if (level < 0 || level > 11) {
        level = 11;
    }
    if (sysLevel < 0) {
        sysLevel = 0;
    }
    if (level != 0 && sysLevel != 0 && sysLevel < level) {
        sceVshCommonUtil_98E57F6D(&reg);
        return SFO_CHECK_PARENTAL;
    }
    s32 abFlag;
    if (SFO_GET_INT(sfo, D_0001A3E8, &abFlag) == 0 && abFlag == 2) {
        func_00003BBC(3);
    }
    sceVshCommonUtil_98E57F6D(&reg);
    return SFO_CHECK_OK;
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0002973C);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00029744);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00029750);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0002975C);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00029774);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00029784);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00017708);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0002978C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001A3A4);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0002979C);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_000297AC);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_000297C0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001A3E8);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_000297D8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#if FW_VERSION == 103
extern const char D_0001D258[];
INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001D258);
#endif

extern "C" s32 func_00004788(const char *path) {
    PbpHdr hdr;
    s32 fd = sceIoOpen(path, 1, 0);
    if (fd < 0) {
        return SFO_CHECK_ERROR;
    }
    GuardEF3D guardFd((void (*)(void *)) func_00003C94, (void *) fd);
    s32 err = sceIoRead(fd, &hdr, sizeof(hdr));
    if (err != (s32) sizeof(hdr)) {
        return SFO_CHECK_ERROR;
    }
    if (hdr.magic[0] != '\0') {
        return SFO_CHECK_ERROR;
    }
    if (hdr.magic[1] != 'P') {
        return SFO_CHECK_ERROR;
    }
    if (hdr.magic[2] != 'B') {
        return SFO_CHECK_ERROR;
    }
    if (hdr.magic[3] != 'P') {
        return SFO_CHECK_ERROR;
    }
    s32 sfoSize = hdr.icon0Off - hdr.sfoOff;
    if (sfoSize <= 0) {
        return SFO_CHECK_ERROR;
    }
    void *buf = sce_paf_private_malloc(sfoSize);
    if (buf == 0) {
        return SFO_CHECK_ERROR;
    }
    GuardEF3D guardBuf((void (*)(void *)) func_00003E94, buf);
    if (sceIoLseek(fd, (s64) hdr.sfoOff, 0) < 0) {
        return SFO_CHECK_ERROR;
    }
    if (sceIoRead(fd, buf, sfoSize) != sfoSize) {
        return SFO_CHECK_ERROR;
    }
    void *sfo;
    err = sceSystemFileLoadAll((const char *) buf, &sfo);
    if (err != 0) {
        #if FW_VERSION >= 103
        sce_paf_private_printf(D_0001D258, err);
#else
        sce_paf_private_printf(D_00029580, err);
#endif
        return SFO_CHECK_ERROR;
    }
    GuardEF3D guard((void (*)(void *)) SFO_FREE, sfo);
    s32 region;
    if (SFO_GET_INT(sfo, D_0002973C, &region) != 0) {
        return SFO_CHECK_ERROR;
    }
    if (CHECK_REGION(region) <= 0) {
        return SFO_CHECK_REGION;
    }
    s32 bootable;
    if (SFO_GET_INT(sfo, D_00029744, &bootable) != 0) {
        return SFO_CHECK_ERROR;
    }
    char cat[4];
    if (func_0000CBFC(sfo, D_00029750, cat, 4) != 0) {
        return SFO_CHECK_ERROR;
    }
    if (cat[0] != 'M' || cat[1] != 'G' || cat[2] != '\0') {
        sce_paf_private_printf("CATEGORY(%s) != 'MG'\n", cat);
        return SFO_CHECK_ERROR;
    }
    char ver[8];
    err = func_0000CBFC(sfo, D_00029774, ver, 8);
    if (err != 0) {
        if (err != (s32)0x80120005) {
            return SFO_CHECK_ERROR;
        }
        sce_paf_private_strcpy(ver, D_00029784);
    }
    {
        VerEntryEF3D entries[4];
        func_00005094((VerLine5094 *)entries);
        s32 i;
        for (i = 0; i < 4; i++) {
            if ((entries[i].a.s.buf[0] == D_00017708[0] && sce_paf_private_strcmp(entries[i].a.s.buf, D_00017708) == 0) & 1) {
                break;
            }
        }
        if (i >= 4) {
            return SFO_CHECK_ERROR;
        }
        VerStrEF3D sysVer;
        sysVer = entries[i].b;
        if ((u32)sysVer.s.len < 4) {
            return SFO_CHECK_ERROR;
        }
        const char *s = sysVer.s.buf;
        if (s[0] < '0') goto L_badver;
        if (s[0] > '9') goto L_badver;
        if (s[1] != '.') goto L_badver;
        if (s[2] < '0') goto L_badver;
        if (s[2] > '9') goto L_badver;
        if (s[3] < '0') goto L_badver;
        if (s[3] > '9') goto L_badver;
        {
            s32 cur = (s[0] - '0') * 100 + (s[2] - '0') * 10 + (s[3] - '0');
            s32 req = (ver[0] - '0') * 100 + (ver[2] - '0') * 10 + (ver[3] - '0');
            if (cur < req) {
                sce_paf_private_printf(D_0002978C);
                return SFO_CHECK_OLD_SYSTEM;
            }
        }
        goto L_verok;
    L_badver:
        return SFO_CHECK_ERROR;
    L_verok:;
    }
    if (bootable != 1) {
        return SFO_CHECK_NOT_BOOTABLE;
    }
    s32 level;
    err = SFO_GET_INT(sfo, D_0002979C, &level);
    if (err != 0) {
        if (err != (s32)0x80120005) {
            return SFO_CHECK_ERROR;
        }
        level = 0;
    }
    RegEF3D reg;
    sceVshCommonUtil_2ACAD845(&reg, D_000297AC);
    s32 sysLevel;
    err = sceVshCommonUtil_63FFE887(&reg, D_000297C0, &sysLevel);
    if (err != 0) {
        sce_paf_private_printf(D_000297D8, err);
        sysLevel = 0;
    }
    if (level < 0 || level > 11) {
        level = 11;
    }
    if (sysLevel < 0) {
        sysLevel = 0;
    }
    if (level != 0 && sysLevel != 0 && sysLevel < level) {
        sceVshCommonUtil_98E57F6D(&reg);
        return SFO_CHECK_PARENTAL;
    }
    sceVshCommonUtil_98E57F6D(&reg);
    return SFO_CHECK_OK;
}

INCLUDE_ASM("nonmatchings/vshmain_0049D8", func_00004F4C);

extern "C" void func_000054E4(void *m) {
    sce_paf_private_free(m);
}
#endif

#if FW_VERSION == 100
extern "C" s32 vsh_C0CCA5B1(const char *path) {
    PbpHdr pbpHdr;
    s32 fd = sceIoOpen(path, 1, 0);
    if (fd < 0) {
        return 1;
    }
    GuardEF3D guardFd;
    s32 err = sceIoRead(fd, &pbpHdr, sizeof(pbpHdr));
    if (err != (s32)sizeof(pbpHdr)) {
        return 1;
    }
    u32 sfoSize = pbpHdr.icon0Off - pbpHdr.sfoOff;
    void *buf = sce_paf_private_malloc(sfoSize);
    if (buf == 0) {
        return 1;
    }
    GuardEF3D guardBuf;
    if (sceIoLseek(fd, (s64)pbpHdr.sfoOff, 0) < 0) {
        return 1;
    }
    if (sceIoRead(fd, buf, sfoSize) != (s32)sfoSize) {
        return 1;
    }
    void *sfo;
    err = sceSystemFileLoadAll((const char *)buf, &sfo);
    if (err != 0) {
        sce_paf_private_printf(D_00029580, err);
        return 1;
    }
    GuardEF3D guardSfo;
    s32 bootable;
    if (func_00003CCC(sfo, D_0002973C, &bootable) != 0) {
        return 1;
    }
    s32 parental;
    if (func_00003CCC(sfo, D_00029744, &parental) != 0) {
        return 1;
    }
    char cat[4];
    if (func_0000CBFC(sfo, D_00029750, cat, 4) != 0) {
        return 1;
    }
    if (cat[0] != 'M' || cat[1] != 'G' || cat[2] != '\0') {
        sce_paf_private_printf("CATEGORY(%s) != 'MG'\n", cat);
        return 1;
    }
    char ver[8];
    err = func_0000CBFC(sfo, D_00029774, ver, 8);
    if (err != 0) {
        if (err != (s32)0x80120005) {
            return 1;
        }
        sce_paf_private_strcpy(ver, D_00029784);
    }
    {
        VerEntryEF3D entries[4];
        func_00005094((VerLine5094 *)entries);
        s32 i;
        for (i = 0; i < 4; i++) {
            if ((entries[i].a.s.buf[0] == D_00017708[0] && sce_paf_private_strcmp(entries[i].a.s.buf, D_00017708) == 0) & 1) {
                break;
            }
        }
        if (i >= 4) {
            return 1;
        }
        VerStrEF3D sysVer;
        sysVer = entries[i].b;
        if ((u32)sysVer.s.len < 4) {
            return 1;
        }
        const char *s = sysVer.s.buf;
        if (s[0] < '0') goto L_badver;
        if (s[0] > '9') goto L_badver;
        if (s[1] != '.') goto L_badver;
        if (s[2] < '0') goto L_badver;
        if (s[2] > '9') goto L_badver;
        if (s[3] < '0') goto L_badver;
        if (s[3] > '9') goto L_badver;
        {
            s32 cur = (s[0] - '0') * 100 + (s[2] - '0') * 10 + (s[3] - '0');
            s32 req = (ver[0] - '0') * 100 + (ver[2] - '0') * 10 + (ver[3] - '0');
            if (cur < req) {
                sce_paf_private_printf(D_0002978C);
                return 2;
            }
        }
        goto L_verok;
    L_badver:
        return 1;
    L_verok:;
    }
    if (parental == 0) {
        return 3;
    }
    s32 level;
    err = func_00003CCC(sfo, D_0002979C, &level);
    if (err != 0) {
        if (err != (s32)0x80120005) {
            return 1;
        }
        level = 0;
    }
    RegEF3D reg;
    sceVshCommonUtil_2ACAD845(&reg, D_000297AC);
    s32 sysLevel;
    err = sceVshCommonUtil_63FFE887(&reg, D_000297C0, &sysLevel);
    if (err != 0) {
        sce_paf_private_printf(D_000297D8, err);
        sysLevel = 0;
    }
    if (level > 0 && sysLevel > 0 && sysLevel < level) {
        sceVshCommonUtil_98E57F6D(&reg);
        return 4;
    }
    sceVshCommonUtil_98E57F6D(&reg);
    return 0;
}

extern "C" s32 vsh_EF3DAF7D(const char *path, const char *expectedCat) {
    void *sfo;
    s32 err = sceSystemFileLoadAll(path, &sfo);
    if (err != 0) {
        sce_paf_private_printf("sceSystemFileLoadAll failed : 0x%x\n", err);
        return 1;
    }
    GuardEF3D guard;
    s32 bootable;
    if (func_00003CCC(sfo, D_0002973C, &bootable) != 0) {
        return 1;
    }
    s32 parental;
    if (func_00003CCC(sfo, D_00029744, &parental) != 0) {
        return 1;
    }
    char cat[4];
    if (func_0000CBFC(sfo, D_00029750, cat, 4) != 0) {
        return 1;
    }
    if (cat[0] != expectedCat[0] || cat[1] != expectedCat[1] || cat[2] != expectedCat[2]) {
        sce_paf_private_printf("CATEGORY(%s) != '%s'\n", cat, expectedCat);
    }
    char ver[8];
    err = func_0000CBFC(sfo, D_00029774, ver, 8);
    if (err != 0) {
        if (err != (s32)0x80120005) {
            return 1;
        }
        sce_paf_private_strcpy(ver, D_00029784);
    }
    {
        VerEntryEF3D entries[4];
        func_00005094((VerLine5094 *)entries);
        s32 i;
        for (i = 0; i < 4; i++) {
            if ((entries[i].a.s.buf[0] == D_00017708[0] && sce_paf_private_strcmp(entries[i].a.s.buf, D_00017708) == 0) & 1) {
                break;
            }
        }
        if (i >= 4) {
            return 1;
        }
        VerStrEF3D sysVer;
        sysVer = entries[i].b;
        if ((u32)sysVer.s.len < 4) {
            return 1;
        }
        const char *s = sysVer.s.buf;
        if (s[0] < '0') goto L_badver;
        if (s[0] > '9') goto L_badver;
        if (s[1] != '.') goto L_badver;
        if (s[2] < '0') goto L_badver;
        if (s[2] > '9') goto L_badver;
        if (s[3] < '0') goto L_badver;
        if (s[3] > '9') goto L_badver;
        {
            s32 cur = (s[0] - '0') * 100 + (s[2] - '0') * 10 + (s[3] - '0');
            s32 req = (ver[0] - '0') * 100 + (ver[2] - '0') * 10 + (ver[3] - '0');
            if (cur < req) {
                sce_paf_private_printf(D_0002978C);
                return 2;
            }
        }
        goto L_verok;
    L_badver:
        return 1;
    L_verok:;
    }
    if (parental == 0) {
        return 3;
    }
    s32 level;
    err = func_00003CCC(sfo, D_0002979C, &level);
    if (err != 0) {
        if (err != (s32)0x80120005) {
            return 1;
        }
        level = 0;
    }
    RegEF3D reg;
    sceVshCommonUtil_2ACAD845(&reg, D_000297AC);
    s32 sysLevel;
    err = sceVshCommonUtil_63FFE887(&reg, D_000297C0, &sysLevel);
    if (err != 0) {
        sce_paf_private_printf(D_000297D8, err);
        sysLevel = 0;
    }
    if (level > 0 && sysLevel > 0 && sysLevel < level) {
        sceVshCommonUtil_98E57F6D(&reg);
        return 4;
    }
    sceVshCommonUtil_98E57F6D(&reg);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 vsh_EF3DAF7D(const char *path, const char *expectedCat) {
    void *sfo;
    s32 err = sceSystemFileLoadAll(path, &sfo);
    if (err != 0) {
        sce_paf_private_printf("sceSystemFileLoadAll failed : 0x%x\n", err);
        return SFO_CHECK_ERROR;
    }
    GuardEF3D guard((void (*)(void *)) SFO_FREE, sfo);
    s32 region;
    if (SFO_GET_INT(sfo, D_0002973C, &region) != 0) {
        return SFO_CHECK_ERROR;
    }
    if (CHECK_REGION(region) <= 0) {
        return SFO_CHECK_REGION;
    }
    s32 bootable;
    if (SFO_GET_INT(sfo, D_00029744, &bootable) != 0) {
        return SFO_CHECK_ERROR;
    }
    char cat[4];
    if (func_0000CBFC(sfo, D_00029750, cat, 4) != 0) {
        return SFO_CHECK_ERROR;
    }
    if (cat[0] != expectedCat[0] || cat[1] != expectedCat[1] || cat[2] != expectedCat[2]) {
        sce_paf_private_printf("CATEGORY(%s) != '%s'\n", cat, expectedCat);
        return SFO_CHECK_ERROR;
    }
    char ver[8];
    err = func_0000CBFC(sfo, D_00029774, ver, 8);
    if (err != 0) {
        if (err != (s32)0x80120005) {
            return SFO_CHECK_ERROR;
        }
        sce_paf_private_strcpy(ver, D_00029784);
    }
    {
        VerEntryEF3D entries[4];
        func_00005094((VerLine5094 *)entries);
        s32 i;
        for (i = 0; i < 4; i++) {
            if ((entries[i].a.s.buf[0] == D_00017708[0] && sce_paf_private_strcmp(entries[i].a.s.buf, D_00017708) == 0) & 1) {
                break;
            }
        }
        if (i >= 4) {
            return SFO_CHECK_ERROR;
        }
        VerStrEF3D sysVer;
        sysVer = entries[i].b;
        if ((u32)sysVer.s.len < 4) {
            return SFO_CHECK_ERROR;
        }
        const char *s = sysVer.s.buf;
        if (s[0] < '0') goto L_badver;
        if (s[0] > '9') goto L_badver;
        if (s[1] != '.') goto L_badver;
        if (s[2] < '0') goto L_badver;
        if (s[2] > '9') goto L_badver;
        if (s[3] < '0') goto L_badver;
        if (s[3] > '9') goto L_badver;
        {
            s32 cur = (s[0] - '0') * 100 + (s[2] - '0') * 10 + (s[3] - '0');
            s32 req = (ver[0] - '0') * 100 + (ver[2] - '0') * 10 + (ver[3] - '0');
            if (cur < req) {
                sce_paf_private_printf(D_0002978C);
                return SFO_CHECK_OLD_SYSTEM;
            }
        }
        goto L_verok;
    L_badver:
        return SFO_CHECK_ERROR;
    L_verok:;
    }
    if (bootable != 1) {
        return SFO_CHECK_NOT_BOOTABLE;
    }
    s32 level;
    err = SFO_GET_INT(sfo, D_0002979C, &level);
    if (err != 0) {
        if (err != (s32)0x80120005) {
            return SFO_CHECK_ERROR;
        }
        level = 0;
    }
    RegEF3D reg;
    sceVshCommonUtil_2ACAD845(&reg, D_000297AC);
    s32 sysLevel;
    err = sceVshCommonUtil_63FFE887(&reg, D_000297C0, &sysLevel);
    if (err != 0) {
        sce_paf_private_printf(D_000297D8, err);
        sysLevel = 0;
    }
    if (level < 0 || level > 11) {
        level = 11;
    }
    if (sysLevel < 0) {
        sysLevel = 0;
    }
    if (level != 0 && sysLevel != 0 && sysLevel < level) {
        sceVshCommonUtil_98E57F6D(&reg);
        return SFO_CHECK_PARENTAL;
    }
    sceVshCommonUtil_98E57F6D(&reg);
    return SFO_CHECK_OK;
}

void func_00005944(void) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION == 100
void func_00005078(void) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION < 201
extern "C" {
s32 vvvGetVersion(const char *path, void *buf, u32 size, s32 *outSize);
void scePaf_8D3B3587(void *outArr, const Str_00003E3C *text, const Str_00003E3C *delim, s32 maxParts);
}
extern "C" void func_000054E4(void *p);
struct AutoFree5094 {
    void (*fn)(void *);
    void *ptr;
    AutoFree5094() : fn(0), ptr(0) {}
    AutoFree5094(void (*f)(void *), void *p) : fn(f), ptr(p) {}
    ~AutoFree5094() {
        if (fn != 0) {
            fn(ptr);
        }
    }
};
struct VerLine5094 {
    Str_00003E3C f0;
    Str_00003E3C fC;
    Str_00003E3C f18;
};
struct StrArr5094 {
    PmPageArray a;
    StrArr5094() { func_0000E06C(&a, VAlloc()); }
    inline u32 count() const { return a.count; }
    inline Str_00003E3C &operator[](u32 i) { return ((Str_00003E3C *) a.items)[i]; }
};

extern "C" s32 func_00005094(VerLine5094 *out) {
    SceIoStat st;
    s32 outSize = 0;
    const char *path = "flash0:/vsh/etc/index.dat";
    s32 r = sceIoGetstat(path, &st);
    if (r < 0) {
        sce_paf_private_printf("cannot open [%s] (ret=%x)\n", path, r);
        return r;
    }
    if (st.st_size == 0) {
        sce_paf_private_printf("[%s] file size zero\n", path);
        return -1;
    }
    void *buf = (void *)sce_paf_private_memalign(0x40, (u32)st.st_size);
    if (buf == 0) {
        sce_paf_private_printf("cannot alloc memory\n");
        return -1;
    }
#if FW_VERSION >= 102
    AutoFree5094 af(func_000054E4, buf);
#else
    AutoFree5094 af;
#endif
    r = vvvGetVersion(path, buf, (u32)st.st_size, &outSize);
    if (r < 0) {
        sce_paf_private_printf("error : vvvGetVersion : %x\n", r);
        return r;
    }
    StrArr5094 lines;
    {
        Str_00003E3CLocal text((const char *)buf);
        Str_00003E3CLocal nl("\n");
        scePaf_8D3B3587(&lines, &text.str, &nl.str, 4);
    }
    for (u32 i = 0; i < lines.count(); i++) {
        StrArr5094 fields;
        const Str_00003E3C *line = &lines[i];
        {
            Str_00003E3CLocal colon(":");
            scePaf_8D3B3587(&fields, line, &colon.str, 3);
        }
        if (fields.count() >= 1) {
            out[i].f0 = fields[0];
        }
        if (fields.count() >= 2) {
            out[i].fC = fields[1];
        }
        if (fields.count() >= 3) {
            out[i].f18 = fields[2];
        }
    }
    return 0;
}

void func_0000E06C(PmPageArray *pages, const VAlloc &a) {
    pages->items = 0;
    pages->count = 0;
    pages->capacity = 0;
}

PmPageArray::~PmPageArray() {
    if (items != NULL) {
        s32 i = count - 1;
        if (i < 0) {
            sce_paf_private_free2(items);
        } else {
            for (i = count - 1; i >= 0; i--) {
                ((Str_00003E3C *) items)[i].~Str_00003E3C();
            }
            sce_paf_private_free2(items);
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain_0049D8", func_00005CC4);
#endif

#if FW_VERSION == 100
void func_000053F0(void) {
    func_0000B844();
    D_0001A9A8 = func_000056B4();
    func_0000557C();
    paf::Framework::InitParam param;
    param.unk0 = 1;
    param.unk8 = 0x100000;
    D_0001A98C = (s32)(new paf::Framework(param));
    scePaf_78219D10((SceUID (*)(const char *, s32, SceKernelLMOption *))vshKernelLoadModuleVSH);
    InputDevice_PspPad_SetDigitalHandler((void *)func_0000EB4C);
    InputDevice_PspPad_SetAnalogHandler((void *)func_00005A04);
    s32 sz1, sz2;
    D_0001A9A0 = File_AllocLoad("flash0:/vsh/etc/jis2ucs.bin", 0, 0, &sz1, 0);
    D_0001A9A4 = File_AllocLoad("flash0:/vsh/etc/ucs2jis.bin", 0, 0, &sz2, 0);
    sceCccSetTable(D_0001A9A0, D_0001A9A4);
    paf::DateTime dt = paf::DateTime::Now();
    sce_paf_private_srand((dt.hour << 16) | (dt.minute << 8) | dt.second);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain_0049D8", func_000053F0);

extern void *D_0001DEC8;
extern void *D_0001DECC;
#endif

#if FW_VERSION < 201
void func_00005504(void) {
    s32 temp_s0;

    temp_s0 = D_0001A98C;
    if (temp_s0 != 0) {
        delete (paf::Framework *) temp_s0;
    }
#if FW_VERSION >= 102 && FW_VERSION < 150
    sce_paf_private_free(D_0001DEC8);
    D_0001DEC8 = 0;
    sce_paf_private_free(D_0001DECC);
    D_0001DECC = 0;
#else
    sce_paf_private_free(D_0001A9A0);
    D_0001A9A0 = 0;
    sce_paf_private_free(D_0001A9A4);
    D_0001A9A4 = 0;
#endif
    func_00003A3C();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain_0049D8", func_00005FAC);

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 sceVshCommonUtil_58234CB0(s32 mode);
/* restore the default settings; 1 if nothing had to be done */
extern "C" s32 func_000061BC(void) {
    vsh::PowerLock lock(1);
    s32 a[3];
    s32 b[8];
    vsh_741C9BE1(10, a, sizeof(a));
    vsh_741C9BE1(0, b, sizeof(b));
    s32 mode = 0;
    if (a[0] != 0 || b[3] != 0) {
        mode = 1;
    }
    s32 r = sceVshCommonUtil_58234CB0(mode);
    if (r == (s32) 0x80082714) {
        return 1;
    }
    if (r != 0) {
        sce_paf_private_printf("vshRegSysconfUpdateRegistry() = %x\n", r);
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION < 150
#if FW_VERSION >= 102
/* not the literal: the target has a second copy of the string, func_00003BBC was compiled separately (removeconfig.cpp) */
INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001A92C);
extern const char D_0001A92C[];
#endif

void func_0000557C(void) {
    SceIoStat stat;
    s32 fd;

#if FW_VERSION >= 102
    sceIoMkdir(D_0001A92C, 0xFFF);
#else
    sceIoMkdir("flash1:/registry", 0xFFF);
#endif
    if (sceIoGetstat("flash1:/registry/init.dat", &stat) == 0) {
        func_00005640();
        D_0001A9A8 = 1;
    }
    if (D_0001A9A8 == 1) {
        fd = sceIoOpen("flash1:/registry/init.dat", 0x203, 0xFFF);
        if (fd > 0) {
            sceIoWrite(fd, 0, 0);
            sceIoClose(fd);
        }
        sceVshCommonUtil_C403411C();
        sceIoRemove((void *) "flash1:/registry/init.dat");
    }
}

s32 func_00005640(void) {
    VmRegParam param;

    sce_paf_private_memset(&param, 0, sizeof(param));
    param.regtype = 1;
    sce_paf_private_strcpy(param.name, D_000178C4);
    param.namelen = sce_paf_private_strlen(D_000178C4);
    param.unk108 = 1;
    param.unk10C = 1;
    return sceRegRemoveRegistry(&param) == 0 ? 0 : -1;
}

s32 func_000056B4(void) {
    VmRegParam param;
    s32 h;

    sce_paf_private_memset(&param, 0, sizeof(param));
    param.regtype = 1;
    sce_paf_private_strcpy(param.name, D_000178C4);
    param.namelen = sce_paf_private_strlen(D_000178C4);
    param.unk108 = 1;
    param.unk10C = 1;
    return sceRegOpenRegistry(&param, 2, &h) == (s32) 0x80082714;
}
#endif

#if FW_VERSION < 201
s32 func_00005738(void) {
    void *sp0;
    return sceRtcGetCurrentTick(&sp0) != 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001D4FC);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001D518);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001D534);

INCLUDE_ASM("nonmatchings/vshmain_0049D8", func_00006294);

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 D_00020E68;
extern "C" void func_00001748(u32 status);
extern "C" void func_00006294(void);
/* boot sequence: register the exit callbacks, then start the disc of the last session or the menu */
extern "C" void func_00006470(void) {
    s32 resume[3];
    s32 config[8];
    s32 mode;
    bool update = 0;
    func_00023EF0(3, func_00001748, vsh_3E00F3B4, vsh_4A619A1D);
    func_00015254(func_00006294);
    vsh_2695A5B8(1);
    vsh_741C9BE1(10, resume, sizeof(resume));
    vsh_741C9BE1(0, config, sizeof(config));
    if (resume[0] != 0 || config[3] != 0) {
        update = 1;
    }
    resume[0] = 1;
    vsh_2B8B7775(10, resume, sizeof(resume));
    if (D_00020E68 == 1) {
        mode = 2;
    } else if (func_00005738() == 1) {
        mode = 3;
    } else {
        mode = update ? 1 : 0;
    }
    func_000017C4(mode);
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_000178C4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001A570);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001A58C);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0001A5A8);

INCLUDE_ASM("nonmatchings/vshmain_0049D8", func_00005C74);
#endif

#if FW_VERSION == 100
s32 func_00005758(s32 *a, s32 *b) {
    s32 info[4];
    s32 ret;

    ret = vshIoDevctl("umd0:", 0x1E280DA, 0, 0, info, sizeof(info));
    if (ret < 0) {
        sce_paf_private_printf("vshIoDevctl failed : 0x%x\n", ret);
        return ret;
    }
    *a = info[1];
    *b = info[2];
    return 0;
}

void func_0000E884(void) {
    ((void (*)(s32, void (*)(void), s32 (*)(void), s32 (*)(void)))func_00023EF0)(3, func_00001870, vsh_3E00F3B4, vsh_4A619A1D);
    func_00015254(func_00005758);
    vsh_2695A5B8(1);
    func_000017C4(D_0001A9A8 == 1 ? 1 : (func_00005738() == 1) * 2);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 D_0001DED0;
extern "C" void func_000016C8(u32 status);
extern "C" void func_00005C74(void);
/* boot sequence: register the exit callbacks, then start the disc of the last session or the menu */
extern "C" void func_0000E884(void) {
    s32 resume[3];
    s32 mode;
    func_00023EF0(3, func_000016C8, vsh_3E00F3B4, vsh_4A619A1D);
    func_00015254(func_00005C74);
    vsh_2695A5B8(1);
    func_00003AC8(10, resume, sizeof(resume));
    bool update = resume[0] != 0;
    resume[0] = 1;
    func_00003AA0(10, resume, sizeof(resume));
    if (D_0001DED0 == 1) {
        mode = 2;
    } else if (func_00005738() == 1) {
        mode = 3;
    } else {
        mode = update ? 1 : 0;
    }
    func_000017C4(mode);
}
#endif

#if FW_VERSION < 201
void func_00005864(void) {
    func_00024048();
}
#endif

#if FW_VERSION < 103
s32 func_0000E934(u32 argsize, void *argp) {
    func_000053F0();
    func_0000E884();
    D_0003087C = 1;
    do {
        D_0001A98C->Begin(1);
        sce_paf_private_mtrim();
        sce_paf_private_mtrim2();
        D_0001A98C->Run(1);
        func_00002C28();
        sceKernelCheckCallback();
        D_0001A98C->End(1);
    } while (D_0003087C != 0);
    func_00005864();
    func_00005504();
    func_00009D74();
    func_0000377C();
    func_00015838();
    sceVshCommonUtil_107EDCD9();
    sceVshCommonGui_68778E5A();
    paf_fini();
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 scePaf_A6F1DBDD;
s32 func_0000E934(u32 argsize, void *argp) {
    s32 last = 0;
    s32 cur;

    func_000053F0();
    func_0000E884();
    D_0003087C = 1;
    do {
        D_0001A98C->Begin(1);
        sce_paf_private_mtrim();
        sce_paf_private_mtrim2();
        D_0001A98C->Run(1);
        cur = scePaf_A6F1DBDD;
        if (cur != last) {
            last = cur;
            func_00002AC8(1);
        }
        func_00002C28();
        sceKernelCheckCallback();
        D_0001A98C->End(1);
    } while (D_0003087C != 0);
    func_00005864();
    func_00005504();
    func_00009D74();
    func_0000377C();
    func_00015838();
    sceVshCommonUtil_107EDCD9();
    sceVshCommonGui_68778E5A();
    paf_fini();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00005CC4(void);
extern "C" void func_00006470(void);
extern "C" void func_00002B90(void);
/* a variable imported from scePaf */
extern s32 scePaf_A6F1DBDD;
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000E934(u32 argsize, void *argp) {
    s32 last = 0;
    s32 cur;

    func_00005CC4();
    func_00006470();
    D_0003087C = 1;
    do {
        D_0001A98C->Begin(1);
        sce_paf_private_mtrim();
        sce_paf_private_mtrim2();
        D_0001A98C->Run(1);
        cur = scePaf_A6F1DBDD;
        if (cur != last) {
            last = cur;
            func_00002B18(1);
        }
        func_00002B90();
        sceKernelCheckCallback();
        D_0001A98C->End(1);
    } while (D_0003087C != 0);
    func_00005864();
    func_00005504();
    func_00009D74();
    func_0000377C();
    func_00015838();
    sceVshCommonUtil_107EDCD9();
    sceVshCommonGui_68778E5A();
    paf_fini();
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_0000EAB4(s32 a, s32 b) {
    s32 tid = sceKernelCreateThread("SCE_VSH_GRAPHICS", func_0000E934, 0x20, 0x10000, 0, 0);

    if (tid <= 0) {
        return 1;
    }
    if (sceKernelStartThread(tid, 0, 0) != 0) {
        sceKernelDeleteThread(tid);
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_000060EC(void) {
    vshCtrlReadBufferPositive(&D_0001A9B0, 1);
    return D_0001A9B0.buttons;
}
#endif

#if FW_VERSION == 102
/* interface 1 of the system plugin: told when the hold switch moves */
struct VmHoldIface {
    void *unk0[41];
    void (*hold)(s32 on);
};
extern "C" u32 D_0001DEE4;
/* read the pad; report a change of the hold switch */
extern "C" u32 func_0000605C(void) {
    vshCtrlReadBufferPositive(&D_0001A9B0, 1);
    u32 buttons = D_0001A9B0.buttons;
    if ((buttons & 0x20000) != (D_0001DEE4 & 0x20000)) {
        paf::View *view = (paf::View *) paf::View::Find("system_plugin");
        if (view != 0) {
            VmHoldIface *iface = (VmHoldIface *) view->GetInterface(1);
            if (iface != 0) {
                iface->hold((buttons >> 17) & 1);
            }
        }
    }
    D_0001DEE4 = buttons;
    return buttons;
}
#endif

#if FW_VERSION == 100
s32 func_0000EB4C(void) {
    vshCtrlReadBufferPositive(&D_0001A9B0, 1);
    return D_0001A9B0.buttons;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000EB4C(void) {
    vshCtrlReadBufferPositive(&D_00020E6C, 1);
    D_00020E7C = D_00020E6C.buttons;
    return D_00020E6C.buttons;
}

extern "C" s32 func_00006728(s32 *x, s32 *y) {
    if ((D_00020E7C & 0x20000) != 0) {
        *x = 0;
        *y = 0;
        return 0;
    }
    *x = D_00020E6C.lx - 0x80;
    *y = D_00020E6C.ly - 0x80;
    return 1;
}
#endif

#if FW_VERSION < 150
s32 func_00005A04(s32 *x, s32 *y) {
    *x = D_0001A9B0.lx - 0x80;
    *y = D_0001A9B0.ly - 0x80;
    return 1;
}
#endif

#if FW_VERSION < 201
void func_0000EBD8(void) {
    D_0003087C = 0;
}

void func_00005A38(void) {
    sce_paf_private_sinf();
}

void func_00005A54(void) {
    sce_paf_private_cosf();
}

void func_00005A70(void) {
    sce_paf_private_sqrtf();
}

void func_00005A8C(s32 arg0) {
    sce_paf_private_malloc(arg0);
}

void func_00005AA8(void) {
    sce_paf_private_memalign();
}

void func_00005AC4(void) {
#if FW_VERSION >= 102 && FW_VERSION < 150
    ((void (*)(void))sce_paf_private_free)();
#else
    sce_paf_private_free();
#endif
}

void func_00005AE0(void *arg0, void *arg1, s32 arg2) {
    sce_paf_private_memcpy(arg0, arg1, arg2);
}

void func_00005AFC(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_memset(arg0, arg1, arg2);
}

void func_00005B18(void) {
    sce_paf_private_floorf();
}

void func_00005B34(void) {
    sce_paf_private_acosf();
}

s32 func_00005B50(s32 a, ...) {
    return 0;
}

void func_00005B7C(s32 arg0, s32 *arg1) {
    sce_paf_private_strcpy(arg0, arg1);
}

void func_00005B98(void) {
    sce_paf_private_memcmp();
}

void func_00005BB4(s32 *arg0) {
    sce_paf_private_strlen(arg0);
}

s32 func_00005BD0(const char *a, const char *b) {
    return sce_paf_private_strcmp(a, b);
}

void func_00005BEC(void) {
    sce_paf_private_qsort();
}

void func_00005C08(void) {
    sce_paf_private_bsearch();
}

s32 func_00005C24(char *buf, const char *fmt, ...) {
    s32 ret;
    __builtin_va_list ap;

    __builtin_va_start(ap, fmt);
    ret = sce_paf_private_vsprintf(buf, fmt, ap);
    __builtin_va_end(ap);
    return ret;
}

/* vsh::FixedAlloc, constructed and destroyed by this TU's static initialization (its ctor/dtor are defined elsewhere) */
class VmFixedAllocG {
public:
    VmFixedAllocG(s32 n) {
        func_000251F4((struct Unk_func_000251F4_0 *) this, n);
    }
    ~VmFixedAllocG() {
        func_00025264((void **) this);
    }
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
VmFixedAllocG D_00030870(0x800000);
#endif
