/* cflags: -O2 -fno-gcse -ffunction-sections */
/* lang: c++ */
/* -fno-gcse: only func_00029690 shows it (it keeps a second copy of the message pointer); the other functions compile the same with and without. */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
/* message 0xC024 */
struct ReadBlockMsg {
    u8 head[0x24];
    s32 dir;
    s32 cur;
    s32 next;
    s32 last;
    u8 unk34[0x10];
};
extern "C" {
extern char D_0005D9C8[];
s32 func_0002A5E4(void **out, s32 size, const char *file, s32 line);
void func_00024D58(const char *file, s32 line, const char *func, const char *label);
s32 func_000266EC(u16 code, s32 task, u8 mode, s32 arg3, struct Msg266EC *msg);
}

/* tell the read task which file block is played now and which one it has to read next */
extern "C" void func_00029690(MusicStreamState *st) {
    ReadBlockMsg *msg;
    if (func_0002A5E4((void **) &msg, sizeof(*msg), D_0005D9C8, 0x86D) != 0) {
        func_00024D58(D_0005D9C8, 0x86F, "ms_au_change_ms_read_task", "A_PLAY07");
    }
    msg->dir = st->dir;
    msg->last = st->unk13C;
    if ((st->unk15E & 8) == 0 || st->unk124 == st->unk120) {
        msg->cur = st->unk140;
        msg->next = st->unk144;
    } else {
        msg->cur = st->unk140 - 1;
        msg->next = (st->dir == 0 ? 1 : -1) + st->unk144;
    }
    msg->next = msg->next < 1 ? 1 : msg->next;
    msg->next = msg->next > st->unk13C ? st->unk13C : msg->next;
    msg->cur = msg->cur < 1 ? 1 : msg->cur;
    msg->cur = msg->cur > st->unk13C ? st->unk13C : msg->cur;
    func_000266EC(0xC024, D_000617D4, 1, 0, (struct Msg266EC *) msg);
}

INCLUDE_ASM("nonmatchings/music_plugin_00029690", func_000297C0);

s32 func_00029C38(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_a4;

    var_a4 = 0x960E;
    if (D_00062D54.state == 0) {
        D_00062D54.state = 1;
        var_a4 = 0;
        D_00062D54.cb18 = (void (*)(void))arg2;
        D_00062D54.code = 0x961C;
        D_00062D54.cb10 = (s32 (*)(s32, s32))arg0;
        D_00062D54.cb14 = (s32 (*)(s32, s32))arg1;
        D_00062D54.cur = 0;
    }
    return var_a4;
}

void func_00029C78(void) {
    volatile MusicPendingMsg *p = &D_00062D54;
    p->state = 0;
    p->cb18 = 0;
    p->code = 0;
    p->cur = 0;
    p->cb10 = 0;
    p->cb14 = 0;
}

s32 func_00029C9C(u8 arg0) {
    s32 u = ((arg0 ^ 1) != 0);
    s32 t = ((D_00062D54.state ^ u) != 0);
    return -t & 0x960E;
}

s32 func_00029CC4(void) {
    return D_00062D10;
}

u8 func_00029CD0(void) {
    return D_00062D20;
}

u8 func_00029CDC(void) {
    return D_00062BF8;
}
#endif
