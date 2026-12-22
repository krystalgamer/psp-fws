/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
s32 func_0001D6A8(void *arg0, s32 arg1) {
    if (((M2C_FIELD(arg0, s32 *, (0x41C + LAYOUT_103_M764)) == arg1) | (arg1 == 0)) != 0) {
        M2C_FIELD(arg0, s8 *, 0x15) = 0;
        M2C_FIELD(arg0, s32 *, (0x418 + LAYOUT_103_M764)) = 0;
        M2C_FIELD(arg0, s32 *, (0x41C + LAYOUT_103_M764)) = 0;
    }
    return 0;
}

#if FW_VERSION == 100
struct Global61FF8 {
    u8 pad0[0x28];
    s32 unk28;
};
extern "C" {
extern u8 D_00061FDD;
extern s32 D_00061FE4;
extern s32 D_00062034;
extern Global61FF8 D_00061FF8;
void func_00017B44(s32, s32, s32);
void func_0001D378(void *);
void sce_paf_private_printf(const char *, ...);
}

struct Obj1D6D8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

extern "C" s32 func_0001D6D8(Obj1D6D8 *arg0, s32 *arg1) {
    s32 ret = 1;
    s32 sp[3];
    switch (*arg1) {
        case 0x5001:
        case 0x5002:
        case 0x5003:
        case 0x5004:
        case 0x5005:
        case 0x5006:
        case 0x5007:
        case 0x5008:
        case 0x500C:
        case 0x500F:
        case 0x5010:
        case 0x8300:
        case 0x960A:
        case 0x9619:
        case 0x961D:
        case 0x9624:
            ret = 0;
            break;
        case 0:
        case 0x500D:
        case 0x960E:
        case 0x9614:
            *arg1 = 0;
            break;
        case (s32) 0x800496C4:
        case 0x9609:
        case 0x9617:
        case 0x9620:
        case 0x9621:
        case 0x9625:
        case 0x96A7:
        case 0x96B1:
        case 0x96B2:
        case 0x96B3:
        case 0x96B4:
        case 0x96B7:
        case 0x96C0:
        case 0x96C1:
        case 0x96C2:
        case 0x96C3:
            func_00017B44(arg0->unk4, func_00016774(arg0->unk4, arg0->unk8, (&D_00061FF8)->unk28), *arg1);
            sp[0] = (&D_00061FF8)->unk28;
            sp[1] = D_00062034;
            sp[2] = D_00061FE4;
            if (D_00061FC4 != 0) {
                ((void (*)(void *)) D_00061FC4)(sp);
            }
            func_0001D378(arg0);
            D_00061FDD = 1;
            ret = 0;
            break;
        case 0x5009:
        case 0x500A:
            break;
        case 0x500B:
        case 0x96B8:
        case 0x96B9:
        default:
            sce_paf_private_printf("Error Code %x \n", *arg1);
            ret = 0;
            break;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0001D6A8", func_0001D6D8);
#endif

#if FW_VERSION == 100
struct Global62028 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x14];
    s32 unk24;
    s32 unk28;
};
struct Global61FF8_B {
    u8 pad0[0x24];
    s32 unk24;
    s32 unk28;
};
extern "C" {
extern u8 D_00061FD8, D_00061FD9, D_00061FDB, D_00061FDC, D_00061FDE;
extern s32 D_00061FCC, D_00061FD0, D_00061FD4, D_00061FC8;
extern s32 D_00061FE0, D_00061FEC, D_00061FF0, D_00061FF4, D_00062050;
extern Global62028 D_00062028;
void func_0001BFE4(void *, s32);
s32 func_0001C9EC(void *, s32);
void func_0001D31C(void *);
s32 func_00014020(void *);
void func_00017D0C(s32, s32);
void *sce_paf_private_memcpy(void *, const void *, u32);
}

struct Item1D94C {
    u8 pad0[0x10];
    void *unk10;
    u8 unk14[1];
};

struct Obj1D94C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[9];
    u8 unk15[0x403];
    s32 unk418;
    s32 unk41C;
};

extern "C" s32 func_0001D94C(s32 a0) {
    Obj1D94C *arg0 = (Obj1D94C *) a0;
    s32 sp[4];
    s32 msg[4];
    s32 err = 0;

    sp[0] = sceKernelSuspendDispatchThread();
    err = ((Global61FF8_B *) &D_00061FF8)->unk24;
    ((Global61FF8_B *) &D_00061FF8)->unk24 = 0;
    sceKernelResumeDispatchThread(sp[0]);

    if (!func_0001D6D8((Obj1D6D8 *) arg0, &err)) {
        return err;
    }

    if (D_00061FF4 != 2) {
        if (D_00061FD0 != 0) {
            ((void (*)(s32)) D_00061FD0)(D_00061FF4);
        }
        D_00061FF4 = 2;
    }

    if (D_00061FDC == 1) {
        func_0001BFE4(arg0, D_00062050);
        D_00061FDC = 0;
    }

    if (D_00061FD8 == 1) {
        D_00061FD8 = 0;
        if (D_00061FCC != 0) {
            ((void (*)(s32)) D_00061FCC)(D_00061FE0);
        }
    }

    if (D_00061FDD == 1) {
        if (D_00062028.unk24 != 0x5012) {
            msg[0] = D_00062028.unk28;
            msg[1] = D_00062028.unkC;
            msg[2] = D_00061FE4;
            if (D_00061FC4 != 0) {
                ((void (*)(void *)) D_00061FC4)(msg);
            }
            D_00061FDD = 0;
        }
    }

    if (D_00061FE4 != 5) {
        if (D_00061FC8 != 0) {
            ((void (*)(s32)) D_00061FC8)(D_00061FE4);
        }
        if (D_00061FE4 == 4 && D_00061FEC == 4) {
            Item1D94C *item = (Item1D94C *) func_00016774(arg0->unk4, arg0->unk8, D_00062028.unk28);
            if (item != 0) {
                void *src = item->unk10 ? item->unk10 : item->unk14;
                sce_paf_private_memcpy(arg0->unk15, src, 0x401);
                arg0->unk418 = D_00062028.unkC;
                arg0->unk41C = func_00014020(item);
            }
            func_00017D0C(arg0->unk4, arg0->unk8);
        }
        D_00061FE4 = 5;
    }

    if (D_00061FEC != 4) {
        err = func_0001C9EC(arg0, D_00061FEC);
    }

    if (D_00061FDB == 1) {
        D_00061FDB = 0;
        func_0001D31C(arg0);
    }

    if (D_00061FD9 == 1) {
        if (D_00061FDE == 0 && D_00061FD4 != 0) {
            ((void (*)(s32)) D_00061FD4)(D_00061FF0);
        }
        D_00061FD9 = 0;
    }

    return err;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0001D6A8", func_0001D94C);
#endif

INCLUDE_ASM("nonmatchings/music_plugin_0001D6A8", func_0001DBF0);

s32 func_0001DF68(s32 arg0) {
    s32 sp[4];
    sp[0] = sceKernelSuspendDispatchThread();
    D_00061FEC = arg0;
    sceKernelResumeDispatchThread(sp[0]);
    return 0;
}

s32 func_0001DFA4(s32 arg0) {
    s32 sp[4];
    sp[0] = sceKernelSuspendDispatchThread();
    D_00061FF0 = arg0;
    D_00061FD9 = 1;
    sceKernelResumeDispatchThread(sp[0]);
    return 0;
}

s32 func_0001DFEC(s32 arg0) {
    return ((1 << arg0) - 1) & 0xFF;
}

#if FW_VERSION == 100
extern "C" s32 func_0001E000(s32 arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    s32 res = 0;
    u8 i = 0;
    for (i = 0; i < 4; i++) {
        res = (res << 8) | (arg0[i] & func_0001DFEC(8));
    }
    return res;
}

extern "C" s32 func_0001E064(s32 arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    s32 res = 0;
    u8 i = 0;
    for (i = 0; i < 3; i++) {
        res = (res << 8) | (arg0[i] & func_0001DFEC(8));
    }
    return res;
}

extern "C" s32 func_0001E0C8(s32 arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    s32 res = 0;
    u8 i = 0;
    for (i = 0; i < 2; i++) {
        res = (res << 8) | (arg0[i] & func_0001DFEC(8));
    }
    return (u16)res;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0001D6A8", func_0001E000);

INCLUDE_ASM("nonmatchings/music_plugin_0001D6A8", func_0001E064);

INCLUDE_ASM("nonmatchings/music_plugin_0001D6A8", func_0001E0C8);
#endif

extern char D_0005D084[];
extern char D_0005D0A4[];
extern char D_0005D0C0[];
extern char D_0005D0E8[];

Class_0005D138_2::Class_0005D138_2()
    : unk4(0), unk5(0), evfA(D_0005D084), semaA(D_0005D0A4), evfB(D_0005D0C0), semaB(D_0005D0E8), unk2C(0) {
}

Class_0005D138_2::~Class_0005D138_2() {
}

s32 *func_0001E318(void) {
    return &D_00062058;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0001D6A8", D_0005D078);

INCLUDE_RODATA("nonmatchings/music_plugin_0001D6A8", D_0005D084);

INCLUDE_RODATA("nonmatchings/music_plugin_0001D6A8", D_0005D0A4);

INCLUDE_RODATA("nonmatchings/music_plugin_0001D6A8", D_0005D0C0);

INCLUDE_RODATA("nonmatchings/music_plugin_0001D6A8", D_0005D0E8);

extern "C" const char D_0005D10C[0x2C] = "UMDAudioPowerSaverTimerThread";
extern "C" s32 func_0002DCD4(const char *, void *, void *, s32, void *, s32, s32);
extern "C" s32 func_0001E3D0(void *);

extern "C" s32 func_0001E324(s32 *arg0) {
    s32 *self = arg0;
    return func_0002DCD4(D_0005D10C, arg0 + 2, (void *) func_0001E3D0, 4, &self, 0x64, 0x1000);
}

void func_0001E368(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x14;
    func_0002DC5C(temp_s1);
    M2C_FIELD(arg0, s8 *, 5) = 1;
    func_0002DA7C(arg0 + 0xC, -1U);
    func_0002DC98(temp_s1);
    func_0002DDA8(((MusicMainObj *)arg0)->unk08.s, arg0 + 0x1C, arg0 + 0x24, arg0 + 0x2C);
}
#endif
