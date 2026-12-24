/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0002948C(MusicMainObj *arg0) {
    s32 ret = 0;
    if (arg0->unk15C & 8) {
        ret = func_0002F530();
        arg0->unk15C &= ~8;
    }
    return ret;
}
#endif

#if FW_VERSION == 100
struct TaskArg294DC {
    s32 dir;
    u8 pad04[0xC];
    u8 data[0x12C];
    s32 f13C;
    s32 f140;
    s32 f144;
};

struct Msg294DC {
    u8 pad00[0x24];
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
};

struct G62BF4_294DC {
    u8 pad[0x15C];
    u16 flags;
};

extern char D_0005D9C8[];
extern char D_0005DA20[];
extern s32 D_000617D4;
extern "C" s32 func_0002A5E4(s32 *, s32, char *, s32);
extern "C" void func_00024D58(char *, s32, const char *, char *);
extern "C" s32 func_000266EC(s32, s32, s32, s32, s32);

extern "C" s32 func_000294DC(TaskArg294DC *arg0, u8 arg1) {
    s32 r;
    s32 cnt = arg0->f140;
    s32 idx = arg0->f144;
    if (arg1 == 0) {
        cnt--;
        if (arg0->dir == 0) {
            idx++;
        } else {
            idx--;
        }
    }
    if (cnt <= 0) {
        r = 0;
    } else {
        s32 msg;
        if (func_0002A5E4(&msg, 0x44, D_0005D9C8, 0x827) != 0) {
            func_00024D58(D_0005D9C8, 0x828, "ms_au_start_ms_read_task", D_0005DA20);
        }
        ((Msg294DC *)msg)->f24 = (s32)arg0->data;
        ((Msg294DC *)msg)->f28 = arg0->dir;
        ((Msg294DC *)msg)->f2C = cnt;
        ((Msg294DC *)msg)->f30 = idx;
        ((Msg294DC *)msg)->f34 = arg0->f13C;
        if (arg1 == 0) {
            ((Msg294DC *)msg)->f2C = arg0->f140 - 1;
            s32 v = arg0->f144;
            ((Msg294DC *)msg)->f30 = (arg0->dir == 0) ? (v + 1) : (v - 1);
        } else {
            ((Msg294DC *)msg)->f2C = arg0->f140;
            ((Msg294DC *)msg)->f30 = arg0->f144;
        }
        r = func_000266EC(0xC025, D_000617D4, 1, 0, msg);
        if (r == 0) {
            (*(G62BF4_294DC *)&D_00062BF4).flags |= 0x10;
        }
    }
    return r;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_000268E4(s32, s32, s32, s32);
extern s32 D_000617D4;
extern "C" s32 func_00029630(MusicMainObj *arg0) {
    s32 var_v1 = 0;
    if (arg0->unk15C & 0x10) {
        var_v1 = func_000268E4(0xC022, D_000617D4, 1, 0);
        arg0->unk15C = (u16) (arg0->unk15C & 0xFFEF);
    }
    return var_v1;
}
#endif
