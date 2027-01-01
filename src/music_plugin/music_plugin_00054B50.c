/* cflags[150]: -O2 */
/* cflags[152]: -O2 */
/* cflags[103]: -O2 */
/* cflags: -O2 */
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

#if FW_VERSION < 201
struct Obj2D9D0 {
    s32 w0;
    s32 evf;
    s32 Method_2D9D0(void *mtx, u32 bits, u32 *timeout);
};
extern "C" s32 sceKernelCreateThread(const char *, void *, s32, s32, u32, void *);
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

s32 Obj2D9D0::Method_2D9D0(void *mtx, u32 bits, u32 *timeout) {
    if (this->evf <= 0) return -1;
    u32 outBits = 0;
    s32 ret = sceKernelClearEventFlag(this->evf, 0);
    if (ret != 0) return ret;
    func_0002DC98(mtx);
    ret = sceKernelWaitEventFlag(this->evf, bits, 0x11, &outBits, timeout);
    func_0002DC5C(mtx);
    return ret;
}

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

Class_0005E098::Class_0005E098(const char *name) {
    id = sceKernelCreateSema(name, 0x100, 1, 1, 0);
    (void) id;
}

Class_0005E098::Class_0005E098(const Class_0005E098 &o) {
    id = o.id;
    (void) id;
}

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

extern "C" s32 func_0002DCD4(const char *name, s32 *tidOut, void *entry, s32 argSize, void *argp, s32 prio, s32 stackSize) {
    if (tidOut == 0 || argp == 0) {
        return -1;
    }
    s32 tid = sceKernelCreateThread(name, entry, prio, stackSize, 0, 0);
    *tidOut = tid;
    if (tid <= 0) {
        return -1;
    }
    s32 r = sceKernelStartThread(tid, argSize, argp);
    if (r != 0) {
        return r;
    }
    return 0;
}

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
Class_0005E088::Class_0005E088(void *arg1) {
    id = sceKernelCreateEventFlag(arg1, 0x200U, 0U, NULL);
}

Class_0005E088::~Class_0005E088() {
    sceKernelDeleteEventFlag(this->id);
}

Class_0005E088::Class_0005E088(const Class_0005E088 &o) {
    id = o.id;
}

s32 func_0002D9BC(s32 arg0) {
    return arg0;
}

s32 func_0002D9C4(MusicMainObj *arg0) {
    return arg0->unk04 > 0;
}

s32 Obj2D9D0::Method_2D9D0(void *mtx, u32 bits, u32 *timeout) {
    if (this->evf <= 0) return -1;
    u32 outBits = 0;
    s32 ret = sceKernelClearEventFlag(this->evf, 0);
    if (ret != 0) return ret;
    func_0002DC98(mtx);
    ret = sceKernelWaitEventFlag(this->evf, bits, 0x11, &outBits, timeout);
    func_0002DC5C(mtx);
    return ret;
}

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

Class_0005E098::Class_0005E098(const char *name) {
    id = sceKernelCreateSema(name, 0x100, 1, 1, 0);
    (void) id;
}

Class_0005E098::Class_0005E098(const Class_0005E098 &o) {
    id = o.id;
    (void) id;
}

Class_0005E098::~Class_0005E098() {
    sceKernelDeleteSema(this->id);
}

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

extern "C" s32 func_0002DCD4(const char *name, s32 *tidOut, void *entry, s32 argSize, void *argp, s32 prio, s32 stackSize) {
    if (tidOut == 0 || argp == 0) {
        return -1;
    }
    s32 tid = sceKernelCreateThread(name, entry, prio, stackSize, 0, 0);
    *tidOut = tid;
    if (tid <= 0) {
        return -1;
    }
    s32 r = sceKernelStartThread(tid, argSize, argp);
    if (r != 0) {
        return r;
    }
    return 0;
}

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
Class_0005E088::Class_0005E088(void *arg1) {
    id = sceKernelCreateEventFlag(arg1, 0x200U, 0U, NULL);
}

Class_0005E088::~Class_0005E088() {
    sceKernelDeleteEventFlag(this->id);
}

Class_0005E088::Class_0005E088(const Class_0005E088 &o) {
    id = o.id;
}

s32 func_0002D9BC(s32 arg0) {
    return arg0;
}

s32 func_0002D9C4(MusicMainObj *arg0) {
    return arg0->unk04 > 0;
}

s32 Obj2D9D0::Method_2D9D0(void *mtx, u32 bits, u32 *timeout) {
    if (this->evf <= 0) return -1;
    u32 outBits = 0;
    s32 ret = sceKernelClearEventFlag(this->evf, 0);
    if (ret != 0) return ret;
    func_0002DC98(mtx);
    ret = sceKernelWaitEventFlag(this->evf, bits, 0x11, &outBits, timeout);
    func_0002DC5C(mtx);
    return ret;
}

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

Class_0005E098::Class_0005E098(const char *name) {
    id = sceKernelCreateSema(name, 0x100, 1, 1, 0);
    (void) id;
}

Class_0005E098::Class_0005E098(const Class_0005E098 &o) {
    id = o.id;
    (void) id;
}

Class_0005E098::~Class_0005E098() {
    sceKernelDeleteSema(this->id);
}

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

extern "C" s32 func_0002DCD4(const char *name, s32 *tidOut, void *entry, s32 argSize, void *argp, s32 prio, s32 stackSize) {
    if (tidOut == 0 || argp == 0) {
        return -1;
    }
    s32 tid = sceKernelCreateThread(name, entry, prio, stackSize, 0, 0);
    *tidOut = tid;
    if (tid <= 0) {
        return -1;
    }
    s32 r = sceKernelStartThread(tid, argSize, argp);
    if (r != 0) {
        return r;
    }
    return 0;
}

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
