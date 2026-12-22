/* cflags: -Os */
/* cflags[100]: -Os -freorder-blocks */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00033090(s32 self_raw) {
    MsvQueOwner_32F68 *self = (MsvQueOwner_32F68 *)self_raw;
    CMsg msg;

    if (self->enabled == 0) {
        return -1;
    }
    msg.type = 4;
    self->que.Push(&msg);
    return 0;
}

// symbol: func_000330CC

extern "C" s32 func_000330CC(s32 self_raw, s32 a1, s32 a2) {
    MsvQueOwner_32F68 *self = (MsvQueOwner_32F68 *)self_raw;
    CMsg msg;

    if (self->enabled == 0) {
        return -1;
    }
    msg.type = 8;
    msg.arg0 = a1;
    msg.arg1 = a2;
    self->que.Push(&msg);
    return 0;
}

extern "C" s32 func_00033114(s32 self_raw, s32 a1) {
    MsvQueOwner_32F68 *self = (MsvQueOwner_32F68 *)self_raw;
    CMsg msg;
    register s32 r __asm__("$6") = -1; /* stand-in */

    if (__builtin_expect(self->enabled != 0, 1)) {
        msg.type = 7;
        msg.arg0 = a1;
        self->que.Push(&msg);
        r = 0;
    }
    return r;
}

s32 func_00028784(void *arg0) {
    func_000296D0(M2C_FIELD(arg0, s32 *, 0x94));
    return 0;
}

s32 func_000287A4(void *arg0, s32 arg1, s32 arg2) {
    func_00029D80(M2C_FIELD(arg0, s32 *, 0x94), arg1, arg2);
    return 0;
}

void func_000287C4(void *arg0, s32 arg1, s32 arg2) {
    func_000287A4(arg0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_033090", func_000287E0);

s32 func_00028B6C(s32 arg0) {
    void *temp_s0;
    void *temp_s0_2;
    void *temp_v1;
    void *temp_v1_2;
    void *var_a0;
    void *var_a0_2;

    temp_s0 = arg0 + 0x9C;
    func_000250D4(arg0 + 0xAC);
    var_a0 = M2C_FIELD(temp_s0, void **, 4);
    if (var_a0 != NULL) {
        do {
            temp_v1 = M2C_FIELD(var_a0, void **, 0);
            M2C_FIELD(var_a0, s32 *, 8) = 0;
            M2C_FIELD(var_a0, void **, 0) = (void *) M2C_FIELD(temp_s0, void **, 8);
            M2C_FIELD(temp_s0, void **, 8) = var_a0;
            var_a0 = temp_v1;
        } while (temp_v1 != NULL);
    }
    M2C_FIELD(temp_s0, void **, 4) = NULL;
    temp_s0_2 = arg0 + 0x23C;
    func_000250F0((s32) (temp_s0 + 0x10));
    func_000250D4(arg0 + 0x24C);
    var_a0_2 = M2C_FIELD(temp_s0_2, void **, 4);
    if (var_a0_2 != NULL) {
        do {
            temp_v1_2 = M2C_FIELD(var_a0_2, void **, 0);
            M2C_FIELD(var_a0_2, s32 *, 8) = 0;
            M2C_FIELD(var_a0_2, void **, 0) = (void *) M2C_FIELD(temp_s0_2, void **, 8);
            M2C_FIELD(temp_s0_2, void **, 8) = var_a0_2;
            var_a0_2 = temp_v1_2;
        } while (temp_v1_2 != NULL);
    }
    M2C_FIELD(temp_s0_2, void **, 4) = NULL;
    func_000250F0((s32) (temp_s0_2 + 0x10));
    return 0;
}

s32 func_00028C18(void *arg0) {
    func_00030974(M2C_FIELD(arg0, s32 *, 0x90), M2C_FIELD(arg0, s32 *, 0x94));
    return 0;
}

s32 func_00028C3C(void *arg0) {
    ((s32 (*)(s32))func_000309A8)(M2C_FIELD(arg0, s32 *, 0x90));
    return 0;
}

extern "C" void func_000247F4(s32, s32);
extern "C" s32 func_0003470C(void *, s32);

struct Msg_28C5C {
    s32 a;
    s32 b;
    s32 c;
};

struct Self_28C5C {
    u8 pad0[0x18];
    u8 m18[0x84];
    u8 m9C[0x2F5];
    bool flag;
};

extern "C" s32 func_00028C5C(Self_28C5C *self, s32 a1, s32 a2, s32 a3) {
    Msg_28C5C msg;
    msg.a = a2;
    msg.b = a3;
    msg.c = a1;
    u8 *m18 = self->m18;
    if (self->flag) {
        func_000247F4((s32)m18, (s32)&msg);
    } else {
        func_0003470C(self->m9C, a1);
    }
    return 0;
}
#endif
