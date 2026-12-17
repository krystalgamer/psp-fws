/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00052F7C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_00052F84(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 func_00052F8C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

s32 func_00052F94(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 func_00052F9C(void) {
    return 0;
}

s32 func_00052FA4(void) {
    return 0;
}

s32 func_00052FAC(s32 arg0, s32 *arg1) {
    s32 temp_s0;
    s32 var_v0;

    var_v0 = -1;
    if (arg1 != NULL) {
        temp_s0 = *arg1;
        func_00052FF4(temp_s0);
        func_0002DD6C(temp_s0 + 0x140, temp_s0 + 0x148, temp_s0 + 0x150);
        var_v0 = 1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/music_plugin_052F7C", func_00052FF4);

#if FW_VERSION == 100
struct Obj532B4 {
    u8 pad0[0x24];
    s32 w24;
    volatile s32 m28;
    u8 pad2C[4];
    s32 m30;
    u8 pad34[8];
    s32 w3C;
    u8 m40[0xC];
    s32 w4C;
    s32 w50;
    s32 w54;
};
extern "C" s32 func_000532B4(Obj532B4 *a, void *a1, s32 a2, s32 a3, s32 a4) {
    if (a->w24 < 0) return 4;
    if (a1 == 0) return 0xF1;
    if (a4 == 0) return 0xF1;
    if (a4 < -19 || a4 > 19) return 0xF1;
    func_0002DC5C(&a->m28);
    a->w3C = 0x10001;
    func_00001340((s32)a->m40, (s32)a1);
    a->w4C = a2;
    a->w50 = a3;
    a->w54 = a4;
    func_0002DA7C(&a->m30, 1);
    func_0002DC98((s32)&a->m28);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_052F7C", func_000532B4);
#endif

extern "C" s32 func_00053380(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x24) < 0) return 4;
    void **o = M2C_FIELD(arg0, void ***, 0x18);
    if (M2C_FIELD(*o, s32 (**)(void **), 0x14)(o) != 0) return -1;
    void *t = (u8 *)arg0 + 0x28;
    func_0002DC5C(t);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0x10002;
    func_0002DA7C((u8 *)arg0 + 0x30, 1);
    func_0002DC98(t);
    return 0;
}

extern "C" s32 func_0005340C(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x24) < 0) return 4;
    if (arg1 == 0) return 0xF1;
    if ((u32)(arg1 + 0x13) >= 0x27U) return 0xF1;
    void *t = (u8 *)arg0 + 0x28;
    func_0002DC5C(t);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0x10004;
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    func_0002DA7C((u8 *)arg0 + 0x30, 1);
    func_0002DC98(t);
    return 0;
}

extern "C" s32 func_0005349C(s32 *arg0, s32 arg1) {
    register s32 r __asm__("$6") = 0xF1;
    if (arg1 != 0) {
        r = -1;
        s32 **o = (s32 **) arg0[2];
        if (o != 0) {
            r = ((s32 (*)(void *)) (*o)[9])(o);
        }
    }
    return r;
}

extern "C" s32 func_000534E0(s32 *arg0) {
    s32 r = 4;
    if (arg0[9] >= 0) {
        func_0002DC5C(arg0 + 10);
        arg0[0xF] = 0x10005;
        func_0002DA7C(arg0 + 0xC, 1);
        func_0002DC98((s32)(arg0 + 10));
        r = 0;
    }
    return r;
}

INCLUDE_RODATA("nonmatchings/music_plugin_052F7C", D_00060CE8);


INCLUDE_RODATA("nonmatchings/music_plugin_052F7C", D_00060D20);


INCLUDE_RODATA("nonmatchings/music_plugin_052F7C", D_00060D58);


INCLUDE_RODATA("nonmatchings/music_plugin_052F7C", D_00060D70);


INCLUDE_RODATA("nonmatchings/music_plugin_052F7C", D_00060D88);


INCLUDE_RODATA("nonmatchings/music_plugin_052F7C", D_00060DB0);

INCLUDE_RODATA("nonmatchings/music_plugin_052F7C", D_00060DD4);

INCLUDE_RODATA("nonmatchings/music_plugin_052F7C", D_00060DF8);

INCLUDE_RODATA("nonmatchings/music_plugin_052F7C", D_00060E20);

INCLUDE_RODATA("nonmatchings/music_plugin_052F7C", D_00060E48);

INCLUDE_ASM("nonmatchings/music_plugin_052F7C", func_0005354C);

INCLUDE_ASM("nonmatchings/music_plugin_052F7C", func_000538AC);

#if FW_VERSION == 100
struct VSub53B24 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(s32);
    virtual void v6();
    virtual void v7(s32);
    virtual void v8();
    virtual void v9(s32, s32);
};
struct VSub53B24_8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9(s32);
};
struct Obj53B24 {
    s32 f00, f04;
    VSub53B24_8 *f08;
    u8 pad0C[0x10];
    VSub53B24 *f1C;
    s32 f20;
    u8 pad24[0x38];
    s32 f5C;
};
extern "C" void func_00053B24(Obj53B24 *self, s32 cmd) {
    switch (cmd) {
        case 0x10001:
            if (self->f1C != 0) {
                self->f1C->v5(0x21);
            }
            break;
        case 0x10002:
            self->f20 = 0x220;
            break;
        case 0x10003:
            self->f08->v9(self->f5C);
            if (self->f1C != 0) {
                self->f1C->v7(0);
            }
            break;
        case 0x10004:
            self->f20 = 0x240;
            break;
        case 0x10005:
            if (self->f1C != 0) {
                self->f1C->v9(-1, 0x21);
            }
            break;
    }
}
extern "C" const u32 D_00060EAC_pad[3] = { 0, 0, 0 };
#else
INCLUDE_ASM("nonmatchings/music_plugin_052F7C", func_00053B24);
#endif

struct P8_53C04 {
    void **vt;
};
struct P1C_53C04 {
    void **vt;
};
struct S_53C04 {
    u8 pad0[8];
    P8_53C04 *p8;
    u8 padC[0x10];
    P1C_53C04 *p1C;
};

extern "C" s32 func_00053C04(s32 self_raw, s32 arg1) {
    S_53C04 *self = (S_53C04 *) self_raw;
    if (self->p1C != 0 && ((s32 (*)(P8_53C04 *)) self->p8->vt[0x40 / 4])(self->p8) != 0) {
        s32 mode;
        if (((s32 (*)(P8_53C04 *)) self->p8->vt[0x40 / 4])(self->p8) == 1) {
            mode = 2;
        } else if (((s32 (*)(P8_53C04 *)) self->p8->vt[0x40 / 4])(self->p8) > 0) {
            mode = 3;
        } else {
            mode = 4;
        }
        ((void (*)(P1C_53C04 *, s32, s32)) self->p1C->vt[0x10 / 4])(self->p1C, arg1, mode);
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_052F7C", func_00053CB8);

extern "C" void func_00054154(void) {
    s32 x;
    __asm__ volatile("" : "=m"(x));
}

#if FW_VERSION == 100
struct Ev54160 {
    u32 type;
    s32 param;
    s32 unk8;
};
struct Base0_54160 {
    virtual void b0();
};
struct Base1_54160 {
    virtual void b1();
};
struct Base4_54160 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10();
    virtual s32 Stop();
};
struct Sub8_54160 : public Base0_54160, public Base4_54160 {};
struct Sub10_54160 : public Base0_54160, public Base1_54160, public Base4_54160 {};
struct SubC_54160 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14();
    virtual s32 v18();
};
struct Sub18_54160 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10();
    virtual void v14();
};
struct Sub1C_54160 {
    virtual void v0(); virtual void v4();
    virtual void v8();
};
struct Self54160 {
    u8 pad0[8];
    Sub8_54160 *unk8;
    SubC_54160 *unkC;
    Sub10_54160 *unk10;
    s32 unk14;
    Sub18_54160 *unk18;
    Sub1C_54160 *unk1C;
    long state;
    u8 pad24[0x13C - 0x24];
    s32 unk13C;
};
extern "C" void func_00054160(Self54160 *self, const Ev54160 *ev_) {
    Ev54160 ev = *ev_;
    switch (ev.type) {
    case 0x20001:
    case 0x20002:
    case 0x20004:
    case 0x20006:
        break;
    case 0x20003:
        if (self->unkC != 0 && self->unkC->v18() != 0) {
            return;
        }
        self->state = 0x200;
        if (self->unk10 != 0) {
            self->unk10->Stop();
        }
        self->unk8->Stop();
        break;
    case 0x20005:
        if (self->unk1C != 0) {
            self->unk1C->v8();
        }
        break;
    case 0xFFFFFFFFU:
        self->unk18->v14();
        if (self->unk10 != 0) {
            self->unk10->Stop();
        }
        self->unk8->Stop();
        self->unk13C = ev.param;
        self->state = 0x1200;
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_052F7C", func_00054160);
#endif

#if FW_VERSION == 100
struct Msg542D4 {
    u32 type;
    s32 arg4;
    s32 arg8;
};
struct ObjC542D4 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
};
struct Obj14542D4 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual s32 v1C();
    virtual void v20();
};
struct Obj1C542D4 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC(s32, s32);
    virtual void v10();
    virtual void v14();
    virtual void v18(s32);
    virtual void v1C();
    virtual void v20(s32);
};
struct Self542D4 {
    u8 pad0[0xC];
    ObjC542D4 *unkC;
    u8 pad10[4];
    Obj14542D4 *unk14;
    u8 pad18[4];
    Obj1C542D4 *unk1C;
    u32 state20;
    u8 pad24[0x118];
    s32 unk13C;
    u8 pad140[0x14];
    s32 unk154;
};
extern "C" void func_000542D4(Self542D4 *self, Msg542D4 msg) {
    switch (msg.type) {
    case 0x20001:
    case 0x20003:
    case 0x20004:
    case 0x20005:
    case 0x20006:
        break;
    case 0x20002: {
        s32 pos = self->unk14->v1C();
        if (pos < 0) {
            pos = self->unk154;
        }
        if (self->unk1C != 0) {
            switch (self->state20) {
            case 0x200:
                self->unk1C->vC(pos, 0);
                break;
            case 0x220:
                if (self->unkC != 0) {
                    self->unkC->v14();
                }
                if (self->unk14 != 0) {
                    self->unk14->v20();
                }
                self->unk1C->vC(pos, 0);
                self->unk1C->v18(0);
                break;
            case 0x240:
                if (self->unkC != 0) {
                    self->unkC->v14();
                }
                if (self->unk14 != 0) {
                    self->unk14->v20();
                }
                self->unk1C->vC(pos, 0);
                self->unk1C->v20(0x21);
                break;
            }
        }
        self->state20 = 1;
        break;
    }
    case 0xFFFFFFFFU:
        self->unk13C = msg.arg4;
        switch (self->state20) {
        case 0x200:
            self->state20 = 0x1200;
            break;
        case 0x220:
            self->state20 = 0x1210;
            break;
        case 0x240:
            self->state20 = 0x1240;
            break;
        }
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_052F7C", func_000542D4);
#endif

INCLUDE_ASM("nonmatchings/music_plugin_052F7C", func_00054508);

INCLUDE_ASM("nonmatchings/music_plugin_052F7C", func_00054600);

INCLUDE_ASM("nonmatchings/music_plugin_052F7C", func_00054960);
#endif
