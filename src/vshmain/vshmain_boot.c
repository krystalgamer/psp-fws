/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* cst: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

/* Boot: the registry check, the disc regions, the start of paf and of the first session. Its own object: strings and
   tables it shares with vshmain_0049D8 (flash1:/registry, flashfat1:, the region list) are in the module twice. */

#if FW_VERSION < 201
extern "C" {
s32 vshChkregCheckRegion(s32 umdRegion, s32 psp);
s32 sceVshCommonUtil_63FFE887(void *, const char *, s32 *);
void sceVshCommonUtil_2ACAD845(void *, const char *);
void sceVshCommonUtil_98E57F6D(void *);
}
extern "C++" {
namespace vsh {
int RemoveConfig(int);
}
}
#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00003AC8(s32 idx, void *dst, u32 len);
extern "C" void func_00003AA0(s32 idx, const void *src, s32 len);
#endif

struct RegEF3D {
#if FW_VERSION >= 150
    u8 data[0x20];
#else
    u8 data[0x10];
#endif
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C++" {
namespace paf {
class PhFont {
public:
    static int GetNumFontList();
};
}
}
extern "C" s32 InputDevice_PspPad_SetKeyAssign(s32 swap);
extern "C" s32 D_00020E68;
extern "C" void vsh_741C9BE1(s32 idx, void *dst, u32 len);
extern "C" void vsh_2B8B7775(s32 idx, const void *src, s32 len);
extern "C" s32 vshPowerSetWakeupCondition(s32);
extern "C" s32 func_000061BC(void);
extern "C" s32 func_00005FAC(s32 language);
extern "C" s32 func_00006728(s32 *x, s32 *y);
extern "C" void func_00009D74(void);
/* start: reset the settings when asked for, check the registry, start paf and the pad, load the code tables */
extern "C" void func_00005CC4(void) {
    s32 resume[3];
    vsh_741C9BE1(10, resume, sizeof(resume));
    VmCtrlData pad;
    sceCtrlPeekBufferPositive(&pad, 1);
    if (resume[2] == 0 && (resume[1] == 1 || pad.buttons == 0x9009)) {
        vsh::RemoveConfig(7);
        resume[2] = 1;
        resume[1] = 0;
        vsh_2B8B7775(10, resume, sizeof(resume));
        vsh_595F8E64();
        func_00009D74();
    }
    func_0000B844();
    vshPowerSetWakeupCondition(0x20);
    D_00020E68 = func_000061BC();
    if (D_00020E68 == -1) {
        sce_paf_private_printf("check_registry() error\n");
        func_00002B18(1);
    }
    s32 r = func_00005FAC(vsh_7B9AA4D4());
    if (r != 0) {
        sce_paf_private_printf("init_registry() = %x\n", r);
        func_00002B18(1);
    }
    paf::Framework::InitParam param;
    param.unk0 = 2;
    param.unk8 = 0x100000;
    D_0001A98C = (s32) (new paf::Framework(param));
    if (paf::PhFont::GetNumFontList() == 0) {
        func_00002B18(1);
    }
    scePaf_78219D10((SceUID (*)(const char *, s32, SceKernelLMOption *)) vshKernelLoadModuleVSH);
    InputDevice_PspPad_SetDigitalHandler((void *) func_0000EB4C);
    InputDevice_PspPad_SetAnalogHandler((void *) func_00006728);
    {
        RegEF3D reg;
        sceVshCommonUtil_2ACAD845(&reg, "/CONFIG/SYSTEM/XMB");
        s32 assign;
        r = sceVshCommonUtil_63FFE887(&reg, "button_assign", &assign);
        s32 value = assign;
        if (r != 0) {
            sce_paf_private_printf("registry_access returned %d\n", r);
            InputDevice_PspPad_SetKeyAssign(1);
        } else if (value != 0) {
            InputDevice_PspPad_SetKeyAssign(1);
        } else {
            InputDevice_PspPad_SetKeyAssign(0);
        }
        sceVshCommonUtil_98E57F6D(&reg);
    }
    s32 sz1, sz2;
    D_0001A9A0 = File_AllocLoad("flash0:/vsh/etc/jis2ucs.bin", 0, 0, &sz1, 0);
    D_0001A9A4 = File_AllocLoad("flash0:/vsh/etc/ucs2jis.bin", 0, 0, &sz2, 0);
    sceCccSetTable(D_0001A9A0, D_0001A9A4);
    paf::DateTime now = paf::DateTime::Now();
    sce_paf_private_srand((now.hour << 16) | (now.minute << 8) | now.second);
}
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
#if FW_VERSION == 103
extern "C" {
void func_00003AC8(s32 idx, void *dst, u32 len);
void func_00003AA0(s32 idx, const void *src, s32 len);
s32 func_00003BBC(s32 flags);
void func_000032AC(void);
void func_00009D74(void);
s32 vshPowerSetWakeupCondition(s32);
u32 func_0000605C(void);
s32 func_000060EC(void);
s32 func_00005A04(s32 *x, s32 *y);
s32 func_000056B4(void);
extern s32 D_0001DED0;
extern void *D_0001DEC8;
extern void *D_0001DECC;
}
extern "C++" {
namespace paf {
class PhFont {
public:
    static int GetNumFontList();
};
}
}
/* start: reset the settings when asked for, set up the registry, start paf and the pad, load the code tables */
extern "C" void func_000053F0(void) {
    s32 resume[3];
    func_00003AC8(10, resume, sizeof(resume));
    VmCtrlData pad;
    sceCtrlPeekBufferPositive(&pad, 1);
    if (resume[2] == 0 && (resume[1] == 1 || pad.buttons == 0x9009)) {
        func_00003BBC(7);
        resume[1] = 0;
        resume[2] = 1;
        func_00003AA0(10, resume, sizeof(resume));
        func_000032AC();
        func_00009D74();
    }
    func_0000B844();
    vshPowerSetWakeupCondition(0x20);
    D_0001DED0 = func_000056B4();
    func_0000557C();
    paf::Framework::InitParam param;
    param.unk0 = 2;
    param.unk8 = 0x100000;
    D_0001A98C = (s32) (new paf::Framework(param));
    if (paf::PhFont::GetNumFontList() == 0) {
        func_00002AC8(1);
    }
    scePaf_78219D10((SceUID (*)(const char *, s32, SceKernelLMOption *)) vshKernelLoadModuleVSH);
    InputDevice_PspPad_SetDigitalHandler((void *) func_000060EC);
    InputDevice_PspPad_SetAnalogHandler((void *) func_00005A04);
    s32 sz1, sz2;
    D_0001DEC8 = File_AllocLoad("flash0:/vsh/etc/jis2ucs.bin", 0, 0, &sz1, 0);
    D_0001DECC = File_AllocLoad("flash0:/vsh/etc/ucs2jis.bin", 0, 0, &sz2, 0);
    sceCccSetTable(D_0001DEC8, D_0001DECC);
    paf::DateTime now = paf::DateTime::Now();
    sce_paf_private_srand((now.hour << 16) | (now.minute << 8) | now.second);
}
#else
extern "C" {
void func_00003AC8(s32 idx, void *dst, u32 len);
void func_00003AA0(s32 idx, const void *src, s32 len);
s32 func_00003BBC(s32 flags);
void func_000032AC(void);
void func_00009D74(void);
s32 vshPowerSetWakeupCondition(s32);
u32 func_0000605C(void);
s32 func_000060EC(void);
s32 func_00005A04(s32 *x, s32 *y);
s32 func_000056B4(void);
extern s32 D_0001DED0;
extern void *D_0001DEC8;
extern void *D_0001DECC;
}
extern "C++" {
namespace paf {
class PhFont {
public:
    static int GetNumFontList();
};
}
}
/* start: reset the settings when asked for, set up the registry, start paf and the pad, load the code tables */
extern "C" void func_000053F0(void) {
    s32 resume[3];
    func_00003AC8(10, resume, sizeof(resume));
    VmCtrlData pad;
    sceCtrlPeekBufferPositive(&pad, 1);
    if (resume[2] == 0 && (resume[1] == 1 || pad.buttons == 0x9009)) {
        func_00003BBC(7);
        resume[1] = 0;
        resume[2] = 1;
        func_00003AA0(10, resume, sizeof(resume));
        func_000032AC();
        func_00009D74();
    }
    func_0000B844();
    D_0001DED0 = func_000056B4();
    func_0000557C();
    paf::Framework::InitParam param;
    param.unk0 = 2;
    param.unk8 = 0x100000;
    D_0001A98C = (s32) (new paf::Framework(param));
    if (paf::PhFont::GetNumFontList() == 0) {
        func_00002AC8(1);
    }
    scePaf_78219D10((SceUID (*)(const char *, s32, SceKernelLMOption *)) vshKernelLoadModuleVSH);
    InputDevice_PspPad_SetDigitalHandler((void *) func_0000605C);
    InputDevice_PspPad_SetAnalogHandler((void *) func_00005A04);
    s32 sz1, sz2;
    D_0001DEC8 = File_AllocLoad("flash0:/vsh/etc/jis2ucs.bin", 0, 0, &sz1, 0);
    D_0001DECC = File_AllocLoad("flash0:/vsh/etc/ucs2jis.bin", 0, 0, &sz2, 0);
    sceCccSetTable(D_0001DEC8, D_0001DECC);
    paf::DateTime now = paf::DateTime::Now();
    sce_paf_private_srand((now.hour << 16) | (now.minute << 8) | now.second);
}
#endif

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
extern "C" s32 D_00020E68;
extern "C" s32 vshIdStorageLookup(s32 key, s32 offset, void *buf, s32 len);
extern "C" s32 vshImposeSetParam(s32 param, s32 value);
/* create the registry when it is missing or was not finished */
extern "C" s32 func_00005FAC(s32 language) {
    SceIoStat stat;
    vsh::PowerLock lock(1);
    sceIoMkdir("flash1:/registry", 0xFFF);
    if (sceIoGetstat("flash1:/registry/init.dat", &stat) == 0) {
        s32 r = vsh::RemoveConfig(1);
        if (r != 0) {
            sce_paf_private_printf("RemoveConfig() = %x\n", r);
            return r;
        }
        D_00020E68 = 1;
    }
    if (D_00020E68 == 1) {
        struct {
            u8 value;
        } data;
        s32 value;
        s32 r = vshIdStorageLookup(0x46, 0, &data.value, 1);
        if (r != 0) {
            sce_paf_private_printf("vshIdStorageLookup() = %x\n", r);
            value = 0;
        } else {
            value = data.value;
        }
        vshImposeSetParam(0x400, value);
        s32 fd = sceIoOpen("flash1:/registry/init.dat", 0x203, 0xFFF);
        if (fd < 0) {
            sce_paf_private_printf("sceIoOpen() = %x\n", fd);
            return fd;
        }
        r = sceIoWrite(fd, 0, 0);
        if (r != 0) {
            sce_paf_private_printf("sceIoWrite() = %x\n", r);
            sceIoClose(fd);
            return r;
        }
        sceIoClose(fd);
        r = sceVshCommonUtil_C403411C(language, value);
        if (r != 0) {
            sce_paf_private_printf("vshRegSysconfInitRegistry( %d, %d ) = %x\n", language, value, r);
            return r;
        }
        r = sceIoRemove((void *) "flash1:/registry/init.dat");
        if (r != 0) {
            sce_paf_private_printf("sceIoRemove() = %x\n", r);
            return r;
        }
        r = vshIoDevctl("flashfat1:", 0x5802, 0, 0, 0, 0);
        if (r < 0) {
            sce_paf_private_printf("vshIoDevctl(SCE_LFATFS_DEVCTL_SYNC) failed 0x%x\n", r);
            return r;
        }
    }
    return 0;
}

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
#endif

#if FW_VERSION < 201
s32 func_00005738(void) {
    void *sp0;
    return sceRtcGetCurrentTick(&sp0) != 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* enable the kinds of use of a disc that the regions of this console allow */
extern "C" s32 func_00006294(s32 media, s32 *usable) {
    s32 drives[7] = { 0, 0x20, 0x10, 0x2000000F, 0x10000000, 0x10000020, 0x10000010 };
    s32 kinds[7] = { 0x10, 0x20, 0x40, 0x80, 0x1000, 0x4000, 0x2000 };
    s32 regions[12] = { 15, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    for (s32 i = 0; i < 7; i++) {
        if (!(media & kinds[i])) {
            continue;
        }
        for (s32 j = 0; j < 12; j++) {
            s32 r = vshChkregCheckRegion(drives[i], regions[j]);
            if (r == 1) {
                s32 param[4];
                param[0] = sizeof(param);
                param[1] = drives[i];
                param[2] = regions[j];
                r = vshIoDevctl("umd0:", 0x1E18030, param, sizeof(param), 0, 0);
                if (r == 1) {
                    *usable |= kinds[i];
                    break;
                }
            }
        }
    }
    return 0;
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 D_00020E68;
extern "C" void func_00001748(u32 status);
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
INCLUDE_RODATA("nonmatchings/vshmain_boot", D_000178C4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* enable the kinds of use of a disc that the regions of this console allow */
extern "C" s32 func_00005C74(s32 media, s32 *usable) {
    s32 drives[7] = { 0, 0x20, 0x10, 0x2000000F, 0x10000000, 0x10000020, 0x10000010 };
    s32 kinds[7] = { 0x10, 0x20, 0x40, 0x80, 0x1000, 0x4000, 0x2000 };
    s32 regions[4] = { 0, 1, 2, 15 };
    for (s32 i = 0; i < 7; i++) {
        if (!(media & kinds[i])) {
            continue;
        }
        for (s32 j = 0; j < 4; j++) {
            s32 r = vshChkregCheckRegion(drives[i], regions[j]);
            if (r == 1) {
                s32 param[4];
                param[0] = sizeof(param);
                param[1] = drives[i];
                param[2] = regions[j];
                r = vshIoDevctl("umd0:", 0x1E18030, param, sizeof(param), 0, 0);
                if (r == 1) {
                    *usable |= kinds[i];
                    break;
                }
            }
        }
    }
    return 0;
}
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
