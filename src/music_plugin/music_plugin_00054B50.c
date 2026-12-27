/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
/* lang: c++ */
/* linkonce: after music_plugin_00054E44 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_00054B50(s32 arg0, s32 arg1) {
    func_00053C04(arg0 - 4, arg1);
}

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
#endif

#if FW_VERSION < 201
extern "C" void func_00057D84(char *);
extern "C" char D_00060EF0[];
extern "C" void func_00054BFC(char *arg0);
#endif

#if FW_VERSION == 100
void func_00054BFC(char *arg0) {
    func_00057D84(arg0);
    *(char **)arg0 = D_00060EF0;
    *(char **)(arg0 + 4) = D_00060EF0 + 0x34;
    *(char **)(arg0 + 8) = D_00060EF0 + 0x4C;
    *(s8 *)(arg0 + 0x4132) = 0;
    *(s32 *)(arg0 + 0x44) = ((s32)arg0 + 0x87) & -0x40;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00054C50(char *arg0);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION == 100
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
