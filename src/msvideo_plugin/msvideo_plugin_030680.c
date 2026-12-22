/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[100]: -O2 */
/* cflags[103]: -Os */


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030680);
#endif

#if FW_VERSION == 100
Class_00065060::Class_00065060() : Class_00064400((s32) &D_00048F28, (s32) &D_00048F34) {
    if (func_00030A3C((u8 *) this + 0x38) != 0) {
        M2C_FIELD(this, s32 *, 0x38) = 0;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_000306D0);
#endif

#if FW_VERSION == 201
Class_00065060_2::~Class_00065060_2() {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(this, s32 *, 0x3C);
    if (temp_v1 != 0) {
        func_00030AF8(temp_v1);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030720);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_00065060_2::~Class_00065060_2() {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(this, s32 *, 0x3C);
    if (temp_v1 != 0) {
        func_000267C8(temp_v1);
    }
}
#endif

#if FW_VERSION == 100
Class_00065060::~Class_00065060() {
    func_000267C8(M2C_FIELD(this, s32 *, 0x38));
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030770);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_000307C0);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00048EB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00048EF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00048F28);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00048F34);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00023FAC(void *, void *);
extern "C" void func_000242B0(void *, void *);
struct Msg30818 {
    s32 cmd;
    s32 a1;
    s32 a2;
    s32 a3;
};
struct Thread30818 {
    void (**vtable)(void);
    u8 pad04[0x10];
    u8 queue14[0x24];
    s32 f38;
};
extern "C" void func_00030818(Thread30818 *self) {
    Msg30818 msg;
    s32 ev;
    while (1) {
        if (func_00023FAC(self->queue14, &msg) == 0) {
            func_00026950(self->f38, &ev);
            if (ev == 2) {
                msg.cmd = 3;
                ((void (*)(Thread30818 *, s32, s32, s32, s32)) self->vtable[4])(self, msg.cmd, msg.a1, msg.a2, msg.a3);
            }
            func_000242B0(self->queue14, &msg);
        }
        if (msg.cmd == 0) {
            break;
        }
        ((void (*)(Thread30818 *, s32, s32, s32, s32)) self->vtable[4])(self, msg.cmd, msg.a1, msg.a2, msg.a3);
    }
    func_0001D0D4("CMsgThread : Termination\n");
}
extern "C" const u32 D_00048F5C_pad[3] = { 0, 0, 0 };
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030818);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_000308F0);

// symbol: func_00030974

extern "C" s32 func_00030974(s32 self_raw, s32 a1) {
    MsvQueOwner_30680 *self = (MsvQueOwner_30680 *)self_raw;
    CMsg msg;

    msg.type = 1;
    msg.arg0 = a1;
    self->que.Push(&msg);
    return 0;
}

// symbol: func_000309A8

extern "C" s32 func_000309A8(s32 self_raw, s32 a1) {
    MsvQueOwner_30680 *self = (MsvQueOwner_30680 *)self_raw;
    CMsg msg;

    msg.type = 2;
    msg.arg0 = a1;
    self->que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000266AC(void *arg0) {
    func_00030CCC(M2C_FIELD(arg0, s32 *, PAF_BASE_SIZE));
    return 0;
}

s32 func_000266CC(void *arg0) {
    func_00030CE8(M2C_FIELD(arg0, s32 *, PAF_BASE_SIZE));
    return 0;
}

s32 func_000266EC(void *arg0) {
    func_00030B34(M2C_FIELD(arg0, s32 *, PAF_BASE_SIZE));
    return 0;
}
#endif

#if FW_VERSION == 201
s32 func_000309DC(struct Unk_func_000309DC_0 *arg0) {
    func_00030CCC(arg0->unk3C);
    return 0;
}

s32 func_000309FC(struct Unk_func_000309FC_0 *arg0) {
    func_00030CE8(arg0->unk3C);
    return 0;
}

s32 func_00030A1C(struct Unk_func_00030A1C_0 *arg0) {
    func_00030B34(arg0->unk3C);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030A3C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000267C8(s32 arg0) {
    func_00030D84(M2C_FIELD(arg0, s32 *, 0));
    func_000310FC(M2C_FIELD(arg0, s32 *, 4));
    sce_paf_private_free((void *) arg0);
    return 0;
}
#endif

#if FW_VERSION == 201
s32 func_00030AF8(struct Unk_func_00030AF8_0 *arg0) {
    func_00030D84(arg0->unk0);
    func_000310FC(arg0->unk4);
    sce_paf_private_free(arg0);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
void func_00030B34(s32 arg0) {
    ((void (*)(s32)) func_0003111C)(*(s32 *) (arg0 + 4));
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030B50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030BAC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00026950(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 8);
    return 0;
}

s32 func_00026960(void *arg0) {
    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 8) = 3;
    temp_v0 = func_00030E34(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 8) = 1;
    return temp_v0 != 0;
}
#endif

#if FW_VERSION == 201
s32 func_00030C80(struct Unk_func_00030C80_0 *arg0, s32 *arg1) {
    *arg1 = arg0->unk8;
    return 0;
}

s32 func_00030C90(struct Unk_func_00030C90_0 *arg0) {
    s32 temp_v0;

    arg0->unk8 = 3;
    temp_v0 = func_00030E34(arg0->unk0);
    arg0->unk8 = 1;
    return temp_v0 != 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 func_00030CCC(s32 arg0) {
    return func_00030F2C((*(void **)(arg0)));
}

s32 func_00030CE8(s32 arg0) {
    return func_00030F3C((*(void **)(arg0)));
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030D04);

s32 func_00030D84(s32 arg0) {
    sce_paf_private_free(M2C_FIELD(arg0, void **, 4));
    sce_paf_private_free((void *) arg0);
    return 0;
}

s32 func_00030DB8(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030DC4);

s32 func_00030E24(struct Unk_func_00030E24_0 *arg0, s32 *arg1) {
    *arg1 = arg0->unk8;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030E34);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030F2C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 func_00030F2C(struct Unk_func_00030F2C_0 *arg0) {
    arg0->unkC = 1;
    return 0;
}

s32 func_00030F3C(struct Unk_func_00030F3C_0 *arg0) {
    arg0->unkC = 0;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00026C18(u32 arg0) {
    u32 temp_v1;
    u32 var_a0;

    var_a0 = arg0;
    temp_v1 = var_a0 + (0x80 + LAYOUT_103_M48);
    if (var_a0 < temp_v1) {
        do {
            M2C_FIELD(var_a0, s32 *, 0xC) = 0;
            var_a0 += 0x10;
        } while (var_a0 < temp_v1);
    }
}
#endif

#if FW_VERSION == 201
void func_00030F48(u32 arg0) {
    u32 temp_v1;
    u32 var_a0;

    var_a0 = arg0;
    temp_v1 = var_a0 + 0xC0;
    if (var_a0 < temp_v1) {
        do {
            M2C_FIELD(var_a0, s32 *, 0xC) = 0;
            var_a0 += 0x10;
        } while (var_a0 < temp_v1);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 func_00030F74(s32 *arg0, s32 *arg1) {
    s32 d = arg0[0] - arg1[0];
    if (d != 0) {
        return d;
    }
    return arg0[1] - arg1[1];
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030F9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030FE8);

s32 func_000310BC(s32 **arg0) {
    s32 *temp_v0;
    s32 var_v1;

    temp_v0 = sce_paf_private_malloc(4);
    var_v1 = 2;
    if (temp_v0 != NULL) {
        *arg0 = temp_v0;
        var_v1 = 0;
        *temp_v0 = 0;
    }
    return var_v1;
}

s32 func_000310FC(s32 arg0) {
    sce_paf_private_free((void *) arg0);
    return 0;
}

s32 func_0003111C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    return 0;
}

s32 func_00031128(s32 *arg0) {
    return ((s32 (*)(s32))func_00033114)(*arg0) != 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00026E18(s32 *arg0) {
    return ((s32 (*)(s32))func_000330CC)(*arg0) != 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00026E38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00027118);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", _ZN16Class_00049058_2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", _ZN16Class_00049058_2D1Ev);
#endif

#if FW_VERSION == 201
s32 func_00031148(s32 *arg0) {
    return ((s32 (*)(s32))func_000330CC)(*arg0) != 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00031168);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00031440);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00031718);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00031978);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", _ZN16Class_00049058_2D0Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00031BD8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_0002797C);
#endif

#if FW_VERSION == 201
void func_00031E40(void) {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00031E48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00031EE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00031F9C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00065000);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00065040);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_0006504C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00065060);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00065078);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00065084);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00065090);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00027A40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_000283D8);

s32 func_00028498(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = -1;
    if (M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x58)) == 0) {
        M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x58)) = arg1;
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_000284B4);

s32 func_0002852C(void *arg0) {
    M2C_FIELD(arg0, s8 *, (0x391 + LAYOUT_103_M200)) = 0;
    return 0;
}

void func_00028538(s32 a, s32 b, s32 c) { func_00032F9C(a, b, c, 0); }
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00032094);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00032B58);

s32 func_00032C70(struct Unk_func_00032C70_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 2;
    if (arg0->unkA8 == 0) {
        arg0->unkA8 = arg1;
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00032C8C);

s32 func_00032DE0(struct Unk_func_00032DE0_0 *arg0) {
    arg0->unk5F1 = 0;
    return 0;
}

void func_00032DEC(s32 arg0, s32 arg1, s32 arg2) {
    func_00032E08(arg0, arg1, arg2, 0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00032E08);
#endif
