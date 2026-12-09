/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern s32 D_000617D0;
extern s32 D_000617D4;
extern s32 D_000617D8;
extern s32 D_000617E0;
extern s32 D_000617E4;
extern s32 D_000617E8;
extern char D_0005D81C[];
extern "C" void func_00024D58(char *, s32, const char *, const char *);
extern "C" s32 func_00026F98(s32 arg0, s32 *arg1) {
    s32 r;
    if (arg0 == D_000617D0) {
        r = 2;
        *arg1 = D_000617E0;
    } else if (arg0 == D_000617D4) {
        r = 4;
        *arg1 = D_000617E4;
    } else if (arg0 == D_000617D8) {
        r = 8;
        *arg1 = D_000617E8;
    } else {
        r = 0;
        func_00024D58(D_0005D81C, 0x1F4, "ms_au_get_task_info", "A_MSG15");
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00026F98", func_00026F98);
#endif

#if FW_VERSION == 100
struct Msg2703C {
    u8 pad00[0xC];
    u16 f0C;
    u8 pad0E[0xA];
    u8 f18;
};

extern "C" s32 func_0002A5E4(Msg2703C **, s32, char *, s32);

extern "C" Msg2703C *func_0002703C(u32 flags) {
    Msg2703C *msg;
    if (func_0002A5E4(&msg, 0x44, D_0005D81C, 0x207) != 0) {
        func_00024D58(D_0005D81C, 0x20C, "ms_au_evt_msg_chk", "A_MSG16");
    }
    if (flags & 0x100) {
        msg->f0C = 0xC005;
        msg->f18 = 2;
    } else if (flags & 0x200) {
        msg->f0C = 0xC002;
        msg->f18 = 2;
    } else if (flags & 0x400) {
        msg->f0C = 0xC003;
        msg->f18 = 2;
    } else if (flags & 0x1800) {
        msg->f0C = 0xC004;
        msg->f18 = 2;
    } else {
        msg->f0C = 0xC001;
        msg->f18 = 2;
    }
    return msg;
}
#endif
