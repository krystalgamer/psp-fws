/* cflags[150]: -O2 */
/* cflags[152]: -O2 */
/* cflags[103]: -O2 */
/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
/* lang: c++ */
/* linkonce: after music_plugin_00054E44 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
void func_00054B50(s32 arg0, s32 arg1) {
    func_00053C04(arg0 - 4, arg1);
}
#endif

#if FW_VERSION == 152
Class_0005E088::Class_0005E088(void *arg1) {
    id = sceKernelCreateEventFlag(arg1, 0x200U, 0U, NULL);
}

Class_0005E088::~Class_0005E088() {
    sceKernelDeleteEventFlag(id);
}

Class_0005E088::Class_0005E088(const Class_0005E088 &o) {
    id = o.id;
}

s32 func_00058888(s32 arg0) {
    return arg0;
}

s32 func_00058890(MusicMainObj *arg0) {
    return arg0->unk04 > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_0002D9D0);

s32 func_0002DA7C(MusicMainObj *arg0, u32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk04;
    if (temp_v0 > 0) {
        var_v1 = sceKernelSetEventFlag(temp_v0, arg1);
    }
    return var_v1;
}

s32 func_0002DAB0(s32 *arg0) {
    s32 r = -1;
    u32 sp;
    if (arg0[1] > 0) {
        sp = 0;
        r = sceKernelCancelEventFlag(arg0[1], -1, &sp);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_000589B8);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_0002DB38);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_00058A50);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_00058A6C);

Class_0005E098::~Class_0005E098() {
    sceKernelDeleteSema(this->id);
}

s32 func_00058B14(s32 arg0) {
    return arg0;
}

s32 func_00058B1C(MusicMainObj *arg0) {
    return arg0->unk04 > 0;
}

s32 func_0002DC5C(volatile s32 *arg0) {
    s32 r = -1;
    if (arg0[1] > 0) {
        r = sceKernelWaitSema(arg0[1], 1, 0);
    }
    return r;
}

s32 func_0002DC98(s32 arg0) {
    volatile s32 *p = (volatile s32 *)arg0;
    s32 r = -1;
    if (p[1] > 0) {
        r = sceKernelSignalSema(p[1], 1);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_0002DCD4);

extern "C" void func_0002DD6C(s32 arg0, s32 arg1, s32 arg2) {
    if (sceKernelSetEventFlag(((MusicMainObj *)arg0)->unk04, D_00061B1C) == 0) {
        sceKernelExitDeleteThread(1);
    }
}

extern "C" M2C_UNK func_0002DDA8(s32 arg0, void *arg1, void *arg2, void *arg3) {
    u32 sp0 = 0;
    sceKernelWaitEventFlag(((MusicMainObj *)arg1)->unk04, D_00061B1C, 0x11, &sp0, 0);
    return 0;
}

void func_00058CA4(u32 arg0) {
    sceKernelDelayThread(arg0);
}

s32 func_00058CC0(void) {
    return -1;
}

void func_00058CC8(void) {
    sceKernelGetThreadId();
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_00058DB8);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_0002D8BC);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", _ZN14Class_0005E088D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", _ZN14Class_0005E088D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", _ZN14Class_0005E088D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_00058ECC);

void func_00058EE4(MusicMainObj *arg0, MusicMainObj *arg1) {
    arg0->unk00 = (s32)(&D_000658C8);
    arg0->unk04 = (s32) arg1->unk04;
}

s32 func_0002D9BC(s32 arg0) {
    return arg0;
}

s32 func_0002D9C4(MusicMainObj *arg0) {
    return arg0->unk04 > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_0002D9D0);

s32 func_0002DA7C(MusicMainObj *arg0, u32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk04;
    if (temp_v0 > 0) {
        var_v1 = sceKernelSetEventFlag(temp_v0, arg1);
    }
    return var_v1;
}

s32 func_0002DAB0(s32 *arg0) {
    s32 r = -1;
    u32 sp;
    if (arg0[1] > 0) {
        sp = 0;
        r = sceKernelCancelEventFlag(arg0[1], -1, &sp);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_0005902C);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_0002DB38);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_000590C4);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_000590E0);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", _ZN14Class_0005E098D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", _ZN14Class_0005E098D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", _ZN14Class_0005E098D0Ev);

s32 func_00059188(s32 arg0) {
    return arg0;
}

s32 func_0002DC50(MusicMainObj *arg0) {
    return arg0->unk04 > 0;
}

s32 func_0002DC5C(volatile s32 *arg0) {
    s32 r = -1;
    if (arg0[1] > 0) {
        r = sceKernelWaitSema(arg0[1], 1, 0);
    }
    return r;
}

s32 func_0002DC98(s32 arg0) {
    volatile s32 *p = (volatile s32 *)arg0;
    s32 r = -1;
    if (p[1] > 0) {
        r = sceKernelSignalSema(p[1], 1);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_0002DCD4);

extern "C" void func_0002DD6C(s32 arg0, s32 arg1, s32 arg2) {
    if (sceKernelSetEventFlag(((MusicMainObj *)arg0)->unk04, D_00061B1C) == 0) {
        sceKernelExitDeleteThread(1);
    }
}

extern "C" M2C_UNK func_0002DDA8(s32 arg0, void *arg1, void *arg2, void *arg3) {
    u32 sp0 = 0;
    sceKernelWaitEventFlag(((MusicMainObj *)arg1)->unk04, D_00061B1C, 0x11, &sp0, 0);
    return 0;
}

void func_00059320(u32 arg0) {
    sceKernelDelayThread(arg0);
}

s32 func_0005933C(void) {
    return -1;
}

s32 func_00059344(void) {
    return sceKernelGetThreadId();
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_000572BC);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_0002D8BC);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", _ZN14Class_0005E088D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", _ZN14Class_0005E088D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", _ZN14Class_0005E088D0Ev);

Class_0005E088::Class_0005E088(const Class_0005E088 &o) {
    id = o.id;
}

s32 func_0002D9BC(s32 arg0) {
    return arg0;
}

s32 func_0002D9C4(MusicMainObj *arg0) {
    return arg0->unk04 > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_0002D9D0);

s32 func_0002DA7C(MusicMainObj *arg0, u32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk04;
    if (temp_v0 > 0) {
        var_v1 = sceKernelSetEventFlag(temp_v0, arg1);
    }
    return var_v1;
}

s32 func_0002DAB0(s32 *arg0) {
    s32 r = -1;
    u32 sp;
    if (arg0[1] > 0) {
        sp = 0;
        r = sceKernelCancelEventFlag(arg0[1], -1, &sp);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_00057530);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_0002DB38);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_000575C8);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_000575E4);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", _ZN14Class_0005E098D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", _ZN14Class_0005E098D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", _ZN14Class_0005E098D0Ev);

s32 func_0005768C(s32 arg0) {
    return arg0;
}

s32 func_0002DC50(MusicMainObj *arg0) {
    return arg0->unk04 > 0;
}

s32 func_0002DC5C(volatile s32 *arg0) {
    s32 r = -1;
    if (arg0[1] > 0) {
        r = sceKernelWaitSema(arg0[1], 1, 0);
    }
    return r;
}

s32 func_0002DC98(s32 arg0) {
    volatile s32 *p = (volatile s32 *)arg0;
    s32 r = -1;
    if (p[1] > 0) {
        r = sceKernelSignalSema(p[1], 1);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_0002DCD4);

extern "C" void func_0002DD6C(s32 arg0, s32 arg1, s32 arg2) {
    if (sceKernelSetEventFlag(((MusicMainObj *)arg0)->unk04, D_00061B1C) == 0) {
        sceKernelExitDeleteThread(1);
    }
}

extern "C" M2C_UNK func_0002DDA8(s32 arg0, void *arg1, void *arg2, void *arg3) {
    u32 sp0 = 0;
    sceKernelWaitEventFlag(((MusicMainObj *)arg1)->unk04, D_00061B1C, 0x11, &sp0, 0);
    return 0;
}

s32 func_00057824(void) {
    return -1;
}

s32 func_0005782C(void) {
    return sceKernelGetThreadId();
}
#endif

#if FW_VERSION < 201
void func_00054B6C(s32 *arg0) {
    func_00057D04(arg0);
    arg0[0] = (s32) &D_00060EF0;
    arg0[1] = (s32) &D_00060EF0 + 0x34;
    arg0[2] = (s32) &D_00060EF0 + 0x4C;
    arg0[0x11] = 0;
    *(u8 *) ((u8 *) arg0 + 0x4132) = 0;
}

void func_00054BB4(s32 *arg0) {
    func_00057D04(arg0);
    arg0[0] = (s32) &D_00060EF0;
    arg0[1] = (s32) &D_00060EF0 + 0x34;
    arg0[2] = (s32) &D_00060EF0 + 0x4C;
    arg0[0x11] = 0;
    *(u8 *) ((u8 *) arg0 + 0x4132) = 0;
}

extern "C" void func_00057D84(char *);
extern "C" char D_00060EF0[];
extern "C" void func_00054BFC(char *arg0);

void func_00054BFC(char *arg0) {
    func_00057D84(arg0);
    *(char **)arg0 = D_00060EF0;
    *(char **)(arg0 + 4) = D_00060EF0 + 0x34;
    *(char **)(arg0 + 8) = D_00060EF0 + 0x4C;
    *(s8 *)(arg0 + 0x4132) = 0;
    *(s32 *)(arg0 + 0x44) = ((s32)arg0 + 0x87) & -0x40;
}

extern "C" void func_00054C50(char *arg0);

void func_00054C50(char *arg0) {
    func_00057D84(arg0);
    *(char **)arg0 = D_00060EF0;
    *(char **)(arg0 + 4) = D_00060EF0 + 0x34;
    *(char **)(arg0 + 8) = D_00060EF0 + 0x4C;
    *(s8 *)(arg0 + 0x4132) = 0;
    *(s32 *)(arg0 + 0x44) = ((s32)arg0 + 0x87) & -0x40;
}

Class_00060EF0::~Class_00060EF0() {
    if (unk44 != 0) {
        unk44 = 0;
    }
}

void func_00054D84(void) {

}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_00054D8C);
#endif

#if FW_VERSION < 201
extern "C" s32 sceAudiocodecCheckNeedMem(u32 *, s32);
extern "C" s32 sceAudiocodecGetEDRAM(u32 *, s32);
extern "C" s32 sceAudiocodecInit(u32 *, s32);

struct Obj_54D8C {
    u8 pad0[0x44];
    u32 *buf;
    u8 pad1[0x4132 - 0x48];
    u8 used_edram;
    s32 Method_54D8C();
};
#endif

#if FW_VERSION < 152
s32 Obj_54D8C::Method_54D8C() {
    s32 r;
    if (this->buf == 0) return 4;
    r = sceAudiocodecCheckNeedMem(this->buf, 0x1002);
    if (r < 0) return 0x61;
    if (this->buf[4] >= 0x4040) return 4;
    r = sceAudiocodecGetEDRAM(this->buf, 0x1002);
    if (r == 0) {
        this->used_edram = 1;
    } else if (r == (s32)0x807F0003) {
        this->used_edram = 0;
        this->buf[3] = ((u32)this + 0x132) & ~0x3F;
    } else {
        return -1;
    }
    r = sceAudiocodecInit(this->buf, 0x1002);
    if (r < 0) return -1;
    return 0;
}
#endif
