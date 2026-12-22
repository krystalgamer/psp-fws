/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p);

/* the module's instance of the paf smart pointer for Mp_00009514 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00009514>::AddRef();
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p);

#if FW_VERSION == 100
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

void vsh_58925420(void) {
    func_0000286C();
    func_00002750("flash0:/kd/mebooter.prx", 0);
    func_00002950();
    D_0001A87C = func_00002750("flash0:/kd/libatrac3plus.prx", 0);
}

void vsh_78A67F41(void) {
    func_0000286C();
    func_00002750("flash0:/kd/mebooter_umdvideo.prx", 0);
    func_00002950();
}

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
    s32 impose;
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
                iface = (VmIface2BC4 *) ((paf::View *) impose)->GetInterface(1);
                if (iface != 0) {
                    iface->unk0(0, func_00002BC4);
                }
            }
        } else {
            if (impose != 0) {
                iface = (VmIface2BC4 *) ((paf::View *) impose)->GetInterface(1);
                if (iface != 0) {
                    iface->unk0(1, 0);
                }
            }
        }
    }
}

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

void vsh_7485813E(s32 arg0) {
    D_0001A898 = arg0;
    func_0000EBD8();
}

#if FW_VERSION == 100
void func_00009D74(void) {
    switch (D_0001A898) {
    case 0:
        return;
    case 1:
        vshKernelLoadExecVSHDisk(D_0001A8C0, &D_0001A89C);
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
        vshKernelLoadExecBufferVSHUsbWlan(D_0001A944, (void *)D_0001A940, &D_0001A89C);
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
    D_0001A89C.unkC = 0;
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
#else
INCLUDE_ASM("nonmatchings/vshmain_0049D8", func_00009D74);
#endif

void vsh_FDEE4109(void) {
    sce_paf_private_strncpy(D_0001A8C0, "disc0:/PSP_GAME/SYSDIR/EBOOT.BIN", sizeof(D_0001A8C0));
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

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00028DD8);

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

extern "C" void vsh_A3C7DF11(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 == 0) {
        vsh_7485813E(8);
    }
    sce_paf_private_strncpy(D_0001A8C0, "wlan0:", sizeof(D_0001A8C0));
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

s32 module_stop(void) {
    func_00015838();
    return 0;
}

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
        ((paf::Module *) (temp_s0))->paf::Module::~Module();
        operator delete((void *) (temp_s0));
    }
    temp_s0_2 = D_0001A954;
    D_0001A958 = 0;
    if (temp_s0_2 == 0) {

    } else {
        ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
        operator delete((void *) (temp_s0_2));
    }
    temp_s0_3 = D_0001A950;
    D_0001A954 = 0;
    if (temp_s0_3 == 0) {

    } else {
        ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
        operator delete((void *) (temp_s0_3));
    }
    temp_s0_4 = D_0001A95C;
    D_0001A950 = 0;
    if (temp_s0_4 == 0) {

    } else {
        ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
        operator delete((void *) (temp_s0_4));
    }
    temp_s0_5 = D_0001A960;
    D_0001A95C = 0;
    if (temp_s0_5 == 0) {

    } else {
        ((paf::Module *) (temp_s0_5))->paf::Module::~Module();
        operator delete((void *) (temp_s0_5));
    }
    temp_s0_6 = D_0001A964;
    D_0001A960 = 0;
    if (temp_s0_6 == 0) {

    } else {
        ((paf::Module *) (temp_s0_6))->paf::Module::~Module();
        operator delete((void *) (temp_s0_6));
    }
    temp_s0_7 = D_0001A96C;
    D_0001A964 = 0;
    if (temp_s0_7 == 0) {

    } else {
        ((paf::Module *) (temp_s0_7))->paf::Module::~Module();
        operator delete((void *) (temp_s0_7));
    }
    temp_s0_8 = D_0001A970;
    D_0001A96C = 0;
    if (temp_s0_8 == 0) {

    } else {
        ((paf::Module *) (temp_s0_8))->paf::Module::~Module();
        operator delete((void *) (temp_s0_8));
    }
    temp_s0_9 = D_0001A974;
    D_0001A970 = 0;
    if (temp_s0_9 == 0) {

    } else {
        ((paf::Module *) (temp_s0_9))->paf::Module::~Module();
        operator delete((void *) (temp_s0_9));
    }
    temp_s0_10 = D_0001A978;
    D_0001A974 = 0;
    if (temp_s0_10 == 0) {

    } else {
        ((paf::Module *) (temp_s0_10))->paf::Module::~Module();
        operator delete((void *) (temp_s0_10));
    }
    temp_s0_11 = D_0001A968;
    D_0001A978 = 0;
    if (temp_s0_11 == 0) {

    } else {
        ((paf::Module *) (temp_s0_11))->paf::Module::~Module();
        operator delete((void *) (temp_s0_11));
    }
    temp_s0_12 = D_0001A97C;
    D_0001A968 = 0;
    if (temp_s0_12 == 0) {

    } else {
        ((paf::Module *) (temp_s0_12))->paf::Module::~Module();
        operator delete((void *) (temp_s0_12));
    }
    temp_s0_13 = D_0001A980;
    D_0001A97C = 0;
    if (temp_s0_13 == 0) {

    } else {
        ((paf::Module *) (temp_s0_13))->paf::Module::~Module();
        operator delete((void *) (temp_s0_13));
    }
    temp_s0_14 = D_0001A984;
    D_0001A980 = 0;
    if (temp_s0_14 == 0) {
        D_0001A984 = 0;
    } else {
        ((paf::Module *) (temp_s0_14))->paf::Module::~Module();
        operator delete((void *) (temp_s0_14));
        D_0001A984 = 0;
    }
}

s32 func_0000B844(void) {
    s32 cb;
    s32 ret;

    cb = sceKernelCreateCallback("SCE_VSH_POWERCALLBACK", func_00003AA8, 0);
    D_0001A988 = cb;
    if (cb < 0) {
        return cb;
    }
    ret = scePowerRegisterCallback(0, cb);
    return ret < 0 ? ret : 0;
}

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

s32 func_00003AA8(s32 arg0, s32 arg1, void *arg2) {
    sce_paf_private_printf("power callback : 0x%x\n", arg1);
    if (!(arg1 & 0x40000)) {

    } else {
        PhiPostSystemEvent(0x402, 0, 0);
    }
    return 0;
}

s32 func_0000BB08(void *arg0) {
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
        ret = func_0000BB08((void *) "flash1:/dic/atokl0.dat");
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

void func_00003C94(s32 arg0) {
    sceSystemFileFree(arg0);
}

void func_00003CB0(void) {
    sce_paf_private_free();
}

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

struct GuardEF3D {
    void (*fn)(void *);
    void *arg;
    inline GuardEF3D() : fn(0), arg(0) {}
    inline ~GuardEF3D() {
        if (fn != 0) {
            fn(arg);
        }
    }
};

class VStr {
public:
    VStr &operator=(const VStr &);
};

struct VAllocEF3D {
    inline ~VAllocEF3D() {}
};

struct VerStrEF3D {
    char *buf;
    s32 len;
    s32 unk8;
    inline VerStrEF3D(const VAllocEF3D &a = VAllocEF3D()) : buf(&PRX_ZERO), len(0) {}
    inline ~VerStrEF3D() { ((Str_00003E3C *)this)->~Str_00003E3C(); }
    inline VerStrEF3D &operator=(const VerStrEF3D &o) {
        *(VStr *)this = *(const VStr *)&o;
        return *this;
    }
    inline bool Eq(const char *s) const {
        return buf[0] == s[0] && sce_paf_private_strcmp(buf, s) == 0;
    }
};

struct VerEntryEF3D {
    VerStrEF3D a;
    VerStrEF3D b;
    VerStrEF3D c;
};

struct RegEF3D {
    u8 data[0x10];
};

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
            if ((entries[i].a.buf[0] == D_00017708[0] && sce_paf_private_strcmp(entries[i].a.buf, D_00017708) == 0) & 1) {
                break;
            }
        }
        if (i >= 4) {
            return 1;
        }
        VerStrEF3D sysVer;
        sysVer = entries[i].b;
        if ((u32)sysVer.len < 4) {
            return 1;
        }
        const char *s = sysVer.buf;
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

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0002973C);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00029744);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00029750);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0002975C);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00029774);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00029784);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_00017708);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0002978C);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_0002979C);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_000297AC);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_000297C0);

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_000297D8);

struct PbpHdr {
    u32 unk0;
    u32 unk4;
    u32 sfoOff;
    u32 icon0Off;
    u32 unk10[6];
};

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
            if ((entries[i].a.buf[0] == D_00017708[0] && sce_paf_private_strcmp(entries[i].a.buf, D_00017708) == 0) & 1) {
                break;
            }
        }
        if (i >= 4) {
            return 1;
        }
        VerStrEF3D sysVer;
        sysVer = entries[i].b;
        if ((u32)sysVer.len < 4) {
            return 1;
        }
        const char *s = sysVer.buf;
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
            if ((entries[i].a.buf[0] == D_00017708[0] && sce_paf_private_strcmp(entries[i].a.buf, D_00017708) == 0) & 1) {
                break;
            }
        }
        if (i >= 4) {
            return 1;
        }
        VerStrEF3D sysVer;
        sysVer = entries[i].b;
        if ((u32)sysVer.len < 4) {
            return 1;
        }
        const char *s = sysVer.buf;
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

void func_00005078(void) {
    sce_paf_private_free();
}

#if FW_VERSION == 100
extern "C" {
s32 vvvGetVersion(const char *path, void *buf, u32 size, s32 *outSize);
void scePaf_8D3B3587(void *outArr, const Str_00003E3C *text, const Str_00003E3C *delim, s32 maxParts);
}
struct AutoFree5094 {
    void (*fn)(void *);
    void *ptr;
    AutoFree5094() : fn(0), ptr(0) {}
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
    Str_00003E3C *items;
    u32 count;
    u32 capacity;
    StrArr5094() { func_0000E06C((PmPageArray *)this, VAlloc()); }
    ~StrArr5094() { ((PmPageArray *)this)->~PmPageArray(); }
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
    AutoFree5094 af;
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
    for (u32 i = 0; i < lines.count; i++) {
        StrArr5094 fields;
        const Str_00003E3C *line = &lines.items[i];
        {
            Str_00003E3CLocal colon(":");
            scePaf_8D3B3587(&fields, line, &colon.str, 3);
        }
        if (fields.count >= 1) {
            out[i].f0 = fields.items[0];
        }
        if (fields.count >= 2) {
            out[i].fC = fields.items[1];
        }
        if (fields.count >= 3) {
            out[i].f18 = fields.items[2];
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/vshmain_0049D8", func_00005094);
#endif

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
#else
INCLUDE_ASM("nonmatchings/vshmain_0049D8", func_000053F0);
#endif

void func_00005504(void) {
    s32 temp_s0;

    temp_s0 = D_0001A98C;
    if (temp_s0 != 0) {
        ((paf::Framework *) (temp_s0))->paf::Framework::~Framework();
        operator delete((void *) (temp_s0));
    }
    sce_paf_private_free(D_0001A9A0);
    D_0001A9A0 = 0;
    sce_paf_private_free(D_0001A9A4);
    D_0001A9A4 = 0;
    func_00003A3C();
}

void func_0000557C(void) {
    SceIoStat stat;
    s32 fd;

    sceIoMkdir("flash1:/registry", 0xFFF);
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

s32 func_00005738(void) {
    void *sp0;
    return sceRtcGetCurrentTick(&sp0) != 0;
}

INCLUDE_RODATA("nonmatchings/vshmain_0049D8", D_000178C4);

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

void func_00005864(void) {
    func_00024048();
}

s32 func_0000E934(u32 argsize, void *argp) {
    func_000053F0();
    func_0000E884();
    D_0003087C = 1;
    do {
        ((paf::Framework *) D_0001A98C)->Begin(1);
        sce_paf_private_mtrim();
        sce_paf_private_mtrim2();
        ((paf::Framework *) D_0001A98C)->Run(1);
        func_00002C28();
        sceKernelCheckCallback();
        ((paf::Framework *) D_0001A98C)->End(1);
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

s32 func_0000EB4C(void) {
    vshCtrlReadBufferPositive(&D_0001A9B0, 1);
    return D_0001A9B0.buttons;
}

s32 func_00005A04(s32 *x, s32 *y) {
    *x = D_0001A9B0.lx - 0x80;
    *y = D_0001A9B0.ly - 0x80;
    return 1;
}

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
    sce_paf_private_free();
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
