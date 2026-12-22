/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00052F7C(void *arg0) {
    return ((MusicMainObj *)arg0)->unk08.s;
}

s32 func_00052F84(void *arg0) {
    return ((MusicMainObj *)arg0)->unk10.s;
}

s32 func_00052F8C(void *arg0) {
    return ((MusicMainObj *)arg0)->unk18.s;
}

s32 func_00052F94(void *arg0) {
    return ((MusicMainObj *)arg0)->unk0C.s;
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
    if (((MusicMainObj *)arg0)->unk24.s < 0) return 4;
    void **o = M2C_FIELD(arg0, void ***, 0x18);
    if (M2C_FIELD(*o, s32 (**)(void **), 0x14)(o) != 0) return -1;
    void *t = (u8 *)arg0 + 0x28;
    func_0002DC5C(t);
    ((MusicMainObj *)arg0)->unk3C = 0x10002;
    func_0002DA7C((u8 *)arg0 + 0x30, 1);
    func_0002DC98(t);
    return 0;
}

extern "C" s32 func_0005340C(void *arg0, s32 arg1) {
    if (((MusicMainObj *)arg0)->unk24.s < 0) return 4;
    if (arg1 == 0) return 0xF1;
    if ((u32)(arg1 + 0x13) >= 0x27U) return 0xF1;
    void *t = (u8 *)arg0 + 0x28;
    func_0002DC5C(t);
    ((MusicMainObj *)arg0)->unk3C = 0x10004;
    ((MusicMainObj *)arg0)->unk58 = arg1;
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

#if FW_VERSION == 100
struct Msg5354C {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    u16 unkA;
};
struct Base5354C_4 {
    virtual void bv0();
    virtual void bv4();
    virtual void bv8();
    virtual void bvC();
    virtual s32 bv10();
    virtual s32 bv14();
};
struct Obj8_5354C {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20(s32);
    virtual void v24();
    virtual s32 v28(s32 *);
    virtual void v2C(s32);
    virtual void v30(s32);
    virtual void v34(s32);
    virtual s32 v38();
};
struct Obj8_5354C_Derived : Obj8_5354C, Base5354C_4 {
};
struct ObjC_5354C {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
};
struct Base10_5354C {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28(s32, s32);
    s32 unk4;
};
struct Obj10_5354C : Base10_5354C, Base5354C_4 {
};
struct Obj14_5354C {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
};
struct Obj18_5354C {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual s32 v10();
    virtual void v14();
};
struct Obj1C_5354C {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14(s32);
    virtual void v18(s32);
    virtual void v1C(s32);
    virtual void v20(s32);
    virtual void v24(s32, s32);
};
struct Self5354C {
    u8 pad0[8];
    Obj8_5354C_Derived *unk8;
    ObjC_5354C *unkC;
    Obj10_5354C *unk10;
    Obj14_5354C *unk14;
    Obj18_5354C *unk18;
    Obj1C_5354C *unk1C;
    s32 state; /* 0x20 */
    u8 pad24[4];
    s32 lock; /* 0x28 */
    u8 pad2C[0xC];
    u16 unk38;
    u8 pad3A[6];
    s32 unk40;
    u8 pad44[8];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    u8 pad58[0xD4];
    u8 queue[0x28]; /* 0x12C */
    s32 unk154;
};
extern "C" {
extern u16 D_00061CCC;
extern u16 D_00061CCE;
extern u16 D_00061CD0;
extern u16 D_00061CD2;
void func_00052430(void *, void *);
}
extern "C" void func_0005354C(Self5354C *self, s32 cmd) {
    switch (cmd) {
    case 0x10001: {
        u16 mask = 0;
        self->unk8->v20(self->unk40);
        self->unk8->v2C(self->unk54);
        self->unk8->v30(self->unk4C);
        self->unk8->v34(self->unk50);
        if (self->unk54 > 0) {
            self->unk154 = (self->unk4C > 0) ? self->unk4C : 0;
        } else if (self->unk54 < 0) {
            if (self->unk50 >= 0) {
                self->unk154 = self->unk50;
            } else {
                self->unk154 = self->unk8->v38();
            }
        }
        s32 tmp = 0;
        if (self->unk10 != 0) {
            s32 p = self->unk8->v28(&tmp);
            self->unk10->v28(p, tmp);
        }
        s32 r1 = self->unk8->bv10();
        s32 r2 = 0;
        if (self->unk10 != 0) {
            r2 = self->unk10->bv10();
        }
        s32 r3 = self->unk18->v10();
        if (r1 == 0) {
            mask = D_00061CCE;
        }
        if (r2 == 0) {
            mask |= D_00061CD0;
        }
        if (r3 == 0) {
            mask |= D_00061CD2;
        }
        if ((D_00061CCC & mask) == 0) {
            if (D_00061CD2 == (D_00061CD2 & mask)) {
                self->unk18->v14();
            }
            if (self->unk1C != 0) {
                self->unk1C->v14(r1);
            }
        } else {
            if (D_00061CCC != (D_00061CCC & mask)) {
                func_0002DC5C((volatile s32 *) &self->lock);
                Msg5354C msg;
                msg.unk0 = -1;
                if (r1 != 0) {
                    msg.unk4 = r1;
                    msg.unk8 = 1;
                } else if (r2 != 0) {
                    msg.unk4 = r2;
                    msg.unk8 = 2;
                } else {
                    msg.unk4 = r3;
                    msg.unk8 = 3;
                }
                msg.unkA = self->unk38;
                func_00052430(self->queue, &msg);
                func_0002DC98((s32) &self->lock);
            }
            self->state = 0x110;
        }
        break;
    }
    case 0x10002:
        if (self->unkC != 0) {
            self->unkC->v14();
        }
        if (self->unk14 != 0) {
            self->unk14->v20();
        }
        if (self->unk1C != 0) {
            self->unk1C->v18(0);
        }
        break;
    case 0x10003:
        if (self->unk1C != 0) {
            self->unk1C->v1C(0x21);
        }
        break;
    case 0x10004:
        if (self->unk1C != 0) {
            self->unk1C->v20(0x21);
        }
        break;
    case 0x10005:
        if (self->unk1C != 0) {
            self->unk1C->v24(-1, 0x21);
        }
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_052F7C", func_0005354C);
#endif

#if FW_VERSION == 100
struct Base538AC_4 {
    virtual void bv0();
    virtual void bv4();
    virtual void bv8();
    virtual void bvC();
    virtual void bv10();
    virtual s32 bv14();
};
struct Obj8_538AC {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual s32 v24(s32);
    virtual void v28();
    virtual void v2C(s32);
    virtual void v30();
    virtual void v34();
    virtual s32 v38();
    virtual void v3C();
    virtual s32 v40();
    virtual s32 v44();
    virtual s32 v48();
};
struct Obj8_538AC_Derived : Obj8_538AC, Base538AC_4 {
};
struct Base10_538AC {
    virtual void v0();
    s32 unk4;
};
struct Obj10_538AC : Base10_538AC, Base538AC_4 {
};
struct Obj14_538AC {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual s32 v1C();
};
struct Obj18_538AC {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
};
struct Obj1C_538AC {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14(s32);
    virtual void v18();
    virtual void v1C(s32);
    virtual void v20(s32);
    virtual void v24(s32, s32);
};
struct Self538AC {
    u8 pad0[8];
    Obj8_538AC_Derived *unk8;
    u8 padC[4];
    Obj10_538AC *unk10;
    Obj14_538AC *unk14;
    Obj18_538AC *unk18;
    Obj1C_538AC *unk1C;
    s32 state; /* 0x20 */
    u8 pad24[0x34];
    s32 unk58;
    s32 unk5C;
};
extern "C" void func_000538AC(Self538AC *self, s32 cmd) {
    switch (cmd) {
    case 0x10001:
        if (self->unk1C != 0) {
            self->unk1C->v14(0x21);
        }
        break;
    case 0x10002:
        self->unk18->v14();
        if (self->unk10 != 0) {
            self->unk10->bv14();
        }
        self->unk8->bv14();
        self->state = 0x220;
        break;
    case 0x10003: {
        s32 r = self->unk8->v24(self->unk5C);
        if (self->unk1C != 0) {
            self->unk1C->v1C(r);
        }
        break;
    }
    case 0x10004:
        if (self->unk8->v40() * self->unk58 < 0) {
            self->unk18->v14();
            if (self->unk10 != 0) {
                self->unk10->bv14();
            }
            self->unk8->bv14();
            self->state = 0x41;
        } else {
            self->unk8->v2C(self->unk58);
            if (self->unk1C != 0) {
                self->unk1C->v20(0);
            }
        }
        break;
    case 0x10005:
        if (self->unk1C != 0) {
            s32 v = self->unk14->v1C();
            if (v < 0) {
                s32 dir = self->unk8->v40();
                if (dir > 0) {
                    v = self->unk8->v44();
                    if (v < 0) {
                        v = 0;
                    }
                } else if (dir < 0) {
                    v = self->unk8->v48();
                    if (v < 0) {
                        v = self->unk8->v38();
                        if (v < 0) {
                            self->unk1C->v24(-1, -1);
                            break;
                        }
                    }
                } else {
                    self->unk1C->v24(-1, -1);
                    break;
                }
            }
            self->unk1C->v24(v, 0);
        }
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_052F7C", func_000538AC);
#endif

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

extern u16 D_00061CBC;
extern u16 D_00061CBE;
extern u16 D_00061CC0;
extern u16 D_00061CC2;
extern u16 D_00061CC4;
extern u16 D_00061CC6;
extern u16 D_00061CC8;
extern u16 D_00061CCA;

struct Iface53CB8 {
    virtual void v0();
};
struct BaseA53CB8 {
    virtual void va();
};
struct BaseB53CB8 {
    virtual void vb();
};
struct Derived4_53CB8 : BaseA53CB8, Iface53CB8 {};
struct Derived8_53CB8 : BaseA53CB8, BaseB53CB8, Iface53CB8 {};
struct Derived0_53CB8 : Iface53CB8 {};

struct Msg53CB8 {
    s32 type;
    s32 param;
    u16 id;
    u16 flags;
};

struct Obj53CB8 {
    u8 pad0[0x8];
    Derived4_53CB8 *p08;
    u8 pad0C[0x4];
    Derived8_53CB8 *p10;
    u8 pad14[0x4];
    Derived0_53CB8 *p18;
    u8 pad1C[0xC];
    s32 lock28;
    u8 pad2C[0x4];
    s32 ev30;
    u8 pad34[0x4];
    volatile u16 flags38;
    u8 pad3A[0xF2];
    s32 q12C;
};

extern "C" void func_00053CB8(Obj53CB8 *self, u32 type, Iface53CB8 *src, s32 param) {
    if (type == 5) {
        return;
    }
    func_0002DC5C(&self->lock28);
    s32 needNotify = 0;
    u16 id = 0;
    Msg53CB8 msg;
    switch (type) {
    case 1:
        if (src == (Iface53CB8 *)self->p08) {
            self->flags38 |= D_00061CBC;
            id = 1;
        } else if (src == (Iface53CB8 *)self->p10) {
            self->flags38 |= D_00061CBE;
            id = 2;
        } else if (src == (Iface53CB8 *)self->p18) {
            self->flags38 |= D_00061CC0;
            id = 3;
        }
        if (D_00061CC8 == (D_00061CC8 & self->flags38)) {
            msg.type = 0x20001;
            msg.param = param;
            msg.flags = self->flags38;
            msg.id = id;
            ((s32 (*)(void *, Msg53CB8))func_00052430)(&self->q12C, msg);
            needNotify = 1;
        }
        break;
    case 2:
        if (src == (Iface53CB8 *)self->p08) {
            self->flags38 &= ~D_00061CBC;
            self->flags38 &= ~D_00061CC2;
            id = 1;
        } else if (src == (Iface53CB8 *)self->p10) {
            self->flags38 &= ~D_00061CBE;
            self->flags38 &= ~D_00061CC4;
            id = 2;
        } else if (src == (Iface53CB8 *)self->p18) {
            self->flags38 &= ~D_00061CC0;
            self->flags38 &= ~D_00061CC6;
            id = 3;
        }
        if ((D_00061CC8 & self->flags38) == 0) {
            msg.type = 0x20002;
            msg.param = param;
            msg.flags = self->flags38;
            msg.id = id;
            ((s32 (*)(void *, Msg53CB8))func_00052430)(&self->q12C, msg);
            needNotify = 1;
        }
        break;
    case 3:
        if (src == (Iface53CB8 *)self->p08) {
            self->flags38 |= D_00061CC2;
            id = 1;
            msg.type = 0x20005;
            msg.flags = self->flags38;
            msg.param = param;
            msg.id = id;
            needNotify = 1;
            ((s32 (*)(void *, Msg53CB8))func_00052430)(&self->q12C, msg);
        } else if (src == (Iface53CB8 *)self->p10) {
            self->flags38 |= D_00061CC4;
            id = 2;
        } else if (src == (Iface53CB8 *)self->p18) {
            self->flags38 |= D_00061CC6;
            id = 3;
        }
        if (D_00061CCA == (D_00061CCA & self->flags38)) {
            msg.type = 0x20003;
            msg.param = param;
            msg.flags = self->flags38;
            msg.id = id;
            needNotify = 1;
            ((s32 (*)(void *, Msg53CB8))func_00052430)(&self->q12C, msg);
        }
        break;
    case 4:
        if (src == (Iface53CB8 *)self->p08) {
            self->flags38 &= ~D_00061CC2;
        } else if (src == (Iface53CB8 *)self->p10) {
            self->flags38 &= ~D_00061CC4;
        } else if (src == (Iface53CB8 *)self->p18) {
            self->flags38 &= ~D_00061CC6;
        }
        (void)self->flags38;
        break;
    case 0xFFFFFFFFU:
        if (src == (Iface53CB8 *)self->p08) {
            id = 1;
        } else if (src == (Iface53CB8 *)self->p10) {
            id = 2;
        } else if (src == (Iface53CB8 *)self->p18) {
            id = 3;
        }
        msg.type = -1;
        msg.param = param;
        msg.flags = self->flags38;
        msg.id = id;
        needNotify = 1;
        ((s32 (*)(void *, Msg53CB8))func_00052430)(&self->q12C, msg);
        break;
    }
    if (needNotify) {
        func_0002DA7C(&self->ev30, 2);
    }
    func_0002DC98((s32)&self->lock28);
}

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
    virtual void v14(s32);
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

#if FW_VERSION == 100
struct Self54508 {
    u8 pad0[8];
    Sub8_54160 *unk8;
    ObjC542D4 *unkC;
    Sub10_54160 *unk10;
    Obj14542D4 *unk14;
    Sub18_54160 *unk18;
    Obj1C542D4 *unk1C;
    long state20;
    u8 pad24[0x118];
    s32 unk13C;
};

extern "C" void func_00054508(Self54508 *self, Msg542D4 msg) {
    switch (msg.type) {
    case 0x20001:
        self->state20 = 2;
        if (self->unk1C != 0) {
            self->unk1C->v14(0);
        }
        break;
    case 0x20002:
    case 0x20003:
    case 0x20004:
    case 0x20005:
    case 0x20006:
        break;
    case 0xFFFFFFFFU:
        self->unk18->v14();
        if (self->unk10 != 0) {
            self->unk10->Stop();
        }
        self->unk8->Stop();
        self->unk13C = msg.arg4;
        self->state20 = 0x1210;
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_052F7C", func_00054508);
#endif

#if FW_VERSION == 100
extern u16 D_00061CCC;
extern u16 D_00061CCE;
extern u16 D_00061CD0;
extern u16 D_00061CD2;
extern "C" void func_00052430(void *, void *);

struct Ev54600 {
    s32 a;
    s32 b;
    u16 c;
    u16 d;
};
struct ObjV14_54600 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual s32 v10();
    virtual s32 v14();
};
struct Base4_54600 {
    virtual void bv0();
    virtual void bv4();
    virtual void bv8();
    virtual void bvC();
    virtual void bv10();
    virtual void bv14();
    virtual void bv18();
    virtual void bv1C();
    virtual void bv20();
    virtual void bv24();
    virtual void bv28();
    virtual void bv2C(s32);
};
struct Base8_54600 {
    virtual void bv0();
    s32 b4;
};
struct Obj8_54600 : public Base4_54600, public ObjV14_54600 {};
struct Obj10_54600 : public Base8_54600, public ObjV14_54600 {};
struct Self54600 {
    u8 pad0[0x8];
    Obj8_54600 *unk8;
    ObjV14_54600 *unkC;
    Obj10_54600 *unk10;
    Obj14542D4 *unk14;
    ObjV14_54600 *unk18;
    Obj1C542D4 *unk1C;
    u32 state20;
    u8 pad24[0x4];
    u8 unk28[0x10];
    u16 unk38;
    u8 pad3A[0x1E];
    s32 unk58;
    u8 pad5C[0xD0];
    u8 unk12C[0x10];
    s32 unk13C;
    u8 pad140[0x14];
    s32 unk154;
};
extern "C" void func_00054600(Self54600 *self, Msg542D4 msg) {
    switch (msg.type) {
    case 0x20001:
        if (self->state20 == 0x42) {
            self->state20 = 2;
            if (self->unk1C != 0) {
                self->unk1C->v20(0);
            }
        }
        break;
    case 0x20002:
        if (self->state20 == 0x41) {
            u16 mask = 0;
            if (self->unkC != 0) {
                self->unkC->v14();
            }
            if (self->unk14 != 0) {
                self->unk14->v20();
            }
            self->unk8->bv2C(self->unk58);
            s32 r10 = 0;
            s32 r18 = self->unk18->v10();
            if (self->unk10 != 0) {
                r10 = self->unk10->v10();
            }
            s32 r8 = self->unk8->v10();
            if (r8 == 0) {
                mask = D_00061CD2;
            }
            if (r10 == 0) {
                mask |= D_00061CD0;
            }
            if (r18 == 0) {
                mask |= D_00061CCE;
            }
            if ((D_00061CCC & mask) == 0) {
                if (D_00061CD2 == (D_00061CD2 & mask)) {
                    self->unk18->v14();
                }
                if (self->unk1C != 0) {
                    s32 x = self->unk14->v1C();
                    if (x < 0) {
                        x = self->unk154;
                    }
                    self->unk1C->vC(x, r18);
                    self->unk1C->v20(r18);
                }
                self->state20 = 1;
            } else {
                if (D_00061CCC != (D_00061CCC & mask)) {
                    func_0002DC5C((volatile s32 *)&self->unk28);
                    Ev54600 ev;
                    ev.a = -1;
                    if (r8 != 0) {
                        ev.b = r8;
                        ev.c = 3;
                    } else if (r10 != 0) {
                        ev.b = r10;
                        ev.c = 2;
                    } else {
                        ev.b = r18;
                        ev.c = 1;
                    }
                    ev.d = self->unk38;
                    func_00052430(&self->unk12C, &ev);
                    func_0002DC98((s32)&self->unk28);
                }
                self->state20 = 0x42;
            }
        }
        break;
    case 0x20003:
        if (self->state20 == 0x41) {
            self->state20 = 0x240;
        }
        break;
    case 0x20004:
    case 0x20005:
    case 0x20006:
        break;
    case 0xFFFFFFFFU:
        if (self->state20 == 0x42) {
            self->unk18->v14();
            if (self->unk10 != 0) {
                self->unk10->v14();
            }
            self->unk8->v14();
        }
        self->unk13C = msg.arg4;
        self->state20 = 0x1240;
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_052F7C", func_00054600);
#endif

#if FW_VERSION == 100
extern "C" void func_00054960(Self54600 *self, Msg542D4 msg) {
    switch (msg.type) {
    case 0x20001:
        break;
    case 0x20002: {
        s32 pos = self->unk14->v1C();
        if (pos < 0) {
            pos = self->unk154;
        }
        if (self->unkC != 0) {
            self->unkC->v14();
        }
        if (self->unk14 != 0) {
            self->unk14->v20();
        }
        if (self->unk1C != 0) {
            switch (self->state20) {
            case 0x1200:
                self->unk1C->vC(pos, self->unk13C);
                break;
            case 0x1210:
                self->unk1C->v14(self->unk13C);
                break;
            case 0x1220:
                self->unk1C->vC(pos, self->unk13C);
                self->unk1C->v18(self->unk13C);
                break;
            case 0x1240:
                self->unk1C->vC(pos, self->unk13C);
                self->unk1C->v20(self->unk13C);
                break;
            }
        }
        self->state20 = 1;
        self->unk13C = -1;
        break;
    }
    case 0x20003:
        break;
    case 0x20004:
        break;
    case 0x20005:
        break;
    case 0x20006:
        break;
    case 0xFFFFFFFFU:
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_052F7C", func_00054960);
#endif
#endif
