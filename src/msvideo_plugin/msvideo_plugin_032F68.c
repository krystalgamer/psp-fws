/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -Os */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 201
s32 func_00032F68(struct Unk_func_00032F68_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 2;
    if (arg0->unk548 != 0) {
        var_v1 = (func_00035A24(arg0->unkAC, arg1) == 0) ? 0 : 5;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 150 || FW_VERSION == 152
// symbol: func_00032F9C

s32 MsvQueOwner_32F68::Post_00032F9C(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    if (enabled == 0) {
        return -1;
    }
    msg.type = 2;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 250)
INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_00032F9C);
#endif

#if FW_VERSION < 152
extern "C" s32 func_000285A0(s32 arg0) {
    s32 r = -1;
#if FW_VERSION == 100
    if (*(s32 *)(arg0 + 0x36C) != 0) {
        s32 v = ((s32 (*)(s32))func_00035A24)(*(s32 *)(arg0 + 0x94));
#else
    if (*(s32 *)(arg0 + 0x2A4) != 0) {
        s32 v = ((s32 (*)(s32))func_00035A24)(*(s32 *)(arg0 + 0x98));
#endif
        r = v == 0;
        r--;
    }
    return r;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_000285A0);
#endif

#if FW_VERSION == 100 || FW_VERSION == 150 || FW_VERSION == 152
s32 MsvQueOwner_32F68::Post_000285D4(s32 a1) {
    CMsg msg;
    register s32 r __asm__("$6") = -1; /* stand-in */

    if (enabled != 0) {
        msg.type = 5;
        msg.arg0 = a1;
        que.Push(&msg);
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_000285D4);
#endif

#if FW_VERSION == 100 || FW_VERSION == 150 || FW_VERSION == 152
s32 MsvQueOwner_32F68::Post_00032FEC(s32 a1) {
    CMsg msg;
    register s32 r __asm__("$6") = -1; /* stand-in */

    if (enabled != 0) {
        msg.type = 6;
        msg.arg0 = a1;
        que.Push(&msg);
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 250)
INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_00032FEC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_00033030);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_00033090);

INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_000330CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_00033114);

s32 func_00033158(struct Unk_func_00033158_0 *arg0) {
    func_00034C48(arg0->unkAC);
    return 0;
}

s32 func_00033178(struct Unk_func_00033178_0 *arg0) {
    func_000354AC(arg0->unkAC);
    return 0;
}

void func_00033198(struct Unk_func_00033178_0 *arg0) {
    func_00033178(arg0);
}
#endif
