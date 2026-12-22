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

#if FW_VERSION == 100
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

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_00032F9C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000285A0(s32 arg0) {
    s32 r = -1;
    if (*(s32 *)(arg0 + 0x36C) != 0) {
        s32 v = ((s32 (*)(s32))func_00035A24)(*(s32 *)(arg0 + 0x94));
        r = v == 0;
        r--;
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_000285A0);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_000285D4);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_00032FEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_00033030);

INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_00033090);

INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_000330CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_00033114);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_0002AC6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_0002AC8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_0002ACAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_0002ACC8);

s32 func_0002B054(MsvPoolPair *arg0) {
    MsvPoolQueue *temp_s0;
    MsvPoolQueue *temp_s0_2;
    MsvPoolNode *temp_v1;
    MsvPoolNode *temp_v1_2;
    MsvPoolNode *var_a0;
    MsvPoolNode *var_a0_2;

    temp_s0 = &arg0->q0;
    func_000250D4((VideoStateObj *) temp_s0->mtx);
    var_a0 = temp_s0->used;
    if (var_a0 != NULL) {
        do {
            temp_v1 = var_a0->next;
            var_a0->unk08 = 0;
            var_a0->next = temp_s0->free;
            temp_s0->free = var_a0;
            var_a0 = temp_v1;
        } while (temp_v1 != NULL);
    }
    temp_s0->used = NULL;
    temp_s0_2 = &arg0->q1;
    func_000250F0((VideoStateObj *) temp_s0->mtx);
    func_000250D4((VideoStateObj *) temp_s0_2->mtx);
    var_a0_2 = temp_s0_2->used;
    if (var_a0_2 != NULL) {
        do {
            temp_v1_2 = var_a0_2->next;
            var_a0_2->unk08 = 0;
            var_a0_2->next = temp_s0_2->free;
            temp_s0_2->free = var_a0_2;
            var_a0_2 = temp_v1_2;
        } while (temp_v1_2 != NULL);
    }
    temp_s0_2->used = NULL;
    func_000250F0((VideoStateObj *) temp_s0_2->mtx);
    return 0;
}

s32 func_0002B100(VideoStateObj *arg0) {
    func_00030974(arg0->unk94, arg0->unk98);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0002B7E4(VideoStateObj *arg0) {
    func_000296D0(arg0->unk98);
    return 0;
}

s32 func_0002B804(VideoStateObj *arg0, s32 arg1, s32 arg2) {
    func_0002CFE4(arg0->unk98, arg1, arg2);
    return 0;
}

void func_0002B824(void *arg0, s32 arg1, s32 arg2) {
    func_0002B804(arg0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_0002B840);

s32 func_0002BBCC(MsvPoolPair *arg0) {
    MsvPoolQueue *temp_s0;
    MsvPoolQueue *temp_s0_2;
    MsvPoolNode *temp_v1;
    MsvPoolNode *temp_v1_2;
    MsvPoolNode *var_a0;
    MsvPoolNode *var_a0_2;

    temp_s0 = &arg0->q0;
    func_000250D4((VideoStateObj *) temp_s0->mtx);
    var_a0 = temp_s0->used;
    if (var_a0 != NULL) {
        do {
            temp_v1 = var_a0->next;
            var_a0->unk08 = 0;
            var_a0->next = temp_s0->free;
            temp_s0->free = var_a0;
            var_a0 = temp_v1;
        } while (temp_v1 != NULL);
    }
    temp_s0->used = NULL;
    temp_s0_2 = &arg0->q1;
    func_000250F0((VideoStateObj *) temp_s0->mtx);
    func_000250D4((VideoStateObj *) temp_s0_2->mtx);
    var_a0_2 = temp_s0_2->used;
    if (var_a0_2 != NULL) {
        do {
            temp_v1_2 = var_a0_2->next;
            var_a0_2->unk08 = 0;
            var_a0_2->next = temp_s0_2->free;
            temp_s0_2->free = var_a0_2;
            var_a0_2 = temp_v1_2;
        } while (temp_v1_2 != NULL);
    }
    temp_s0_2->used = NULL;
    func_000250F0((VideoStateObj *) temp_s0_2->mtx);
    return 0;
}

s32 func_0002BC78(VideoStateObj *arg0) {
    func_00030974(arg0->unk94, arg0->unk98);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00028784(VideoStateObj *arg0) {
    func_000309A8(arg0->unk94);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_00028C5C);
#endif

#if FW_VERSION == 201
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
