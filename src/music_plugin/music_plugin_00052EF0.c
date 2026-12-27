/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
void func_00052EF0(MusicMainObj *arg0, s32 arg1) {
    arg0->unk1C = arg1;
}
#endif

#if FW_VERSION < 152
extern "C" s32 func_00052EF8(char *arg0) {
    s32 r = 0;
    if (*(s32 *)(arg0 + 0x24) >= 0 && func_0002DC50((MusicMainObj *)(arg0 + 0x28)) != 0) {
        if (func_0002D9C4((MusicMainObj *)(arg0 + 0x30)) != 0 && func_0002DC50((MusicMainObj *)(arg0 + 0x148)) != 0) {
            if (func_0002D9C4((MusicMainObj *)(arg0 + 0x140)) != 0) {
                r = 1;
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00052EF8);
#endif

#if FW_VERSION < 201
MusicPluginVt **func_00052F7C(MusicMainObj *arg0) {
    return (MusicPluginVt **)arg0->unk08;
}

MusicPluginVt **func_00052F84(MusicMainObj *arg0) {
    return (MusicPluginVt **)arg0->unk10;
}

MusicPluginVt **func_00052F8C(MusicMainObj *arg0) {
    return (MusicPluginVt **)arg0->unk18;
}

MusicPluginVt **func_00052F94(MusicMainObj *arg0) {
    return (MusicPluginVt **)arg0->unk0C;
}

s32 func_00052F9C(void) {
    return 0;
}

s32 func_00052FA4(void) {
    return 0;
}

struct TaskSink532B4 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void Notify(s32 what);
};
struct Obj532B4 {
    u8 pad0[0x1C];
    TaskSink532B4 *unk1C;
    u32 mode;
    s32 w24;
    volatile s32 m28; /* lock */
    u8 pad2C[4];
    s32 m30; /* condition */
    u8 pad34[8];
    s32 w3C; /* command; 0x10000: none, 0xFFF1FFFF: quit */
    u8 m40[0xC];
    s32 w4C;
    s32 w50;
    s32 w54;
    u8 pad58[0xD4];
    s32 queue;
};
struct TaskEvent532B4 {
    u32 type;
    s32 param;
    s32 unk8;
};
extern "C" {
s32 func_0002D9D0(void *cond, volatile s32 *lock, s32 mask, u32 *timeout);
s32 func_00052538(s32 *queue, TaskEvent532B4 *ev);
void func_00054154(Obj532B4 *task, TaskEvent532B4 *ev);
void func_00054160(Obj532B4 *task, TaskEvent532B4 *ev);
void func_00054600(Obj532B4 *task, TaskEvent532B4 *ev);
void func_00054508(Obj532B4 *task, TaskEvent532B4 *ev);
void func_000542D4(Obj532B4 *task, TaskEvent532B4 *ev);
void func_00054960(Obj532B4 *task, TaskEvent532B4 *ev);
void func_0005354C(Obj532B4 *task, s32 cmd);
void func_000538AC(Obj532B4 *task, s32 cmd);
void func_00053B24(Obj532B4 *task, s32 cmd);
}
#endif

#if FW_VERSION == 100
s32 func_00052FAC(s32 arg0, s32 *arg1) {
    s32 temp_s0;
    s32 var_v0;

    var_v0 = -1;
    if (arg1 != NULL) {
        temp_s0 = *arg1;
        func_00052FF4((Obj532B4 *) temp_s0);
        func_0002DD6C(temp_s0 + 0x140, temp_s0 + 0x148, temp_s0 + 0x150);
        var_v0 = 1;
    }
    return var_v0;
}

/* main loop of the decoder task: events first, then the command; the lock is not held while one is handled */

void func_00052FF4(Obj532B4 *task) {
    TaskEvent532B4 ev;

    func_0002DC5C(&task->m28);
    for (;;) {
        if (task->w3C == (s32) 0xFFF1FFFF) {
            break;
        }
        if (func_00052538(&task->queue, &ev) == 0) {
            switch (task->mode) {
            case 1:
                func_0002DC98((s32) &task->m28);
                func_00054154(task, &ev);
                break;
            case 2:
                func_0002DC98((s32) &task->m28);
                func_00054160(task, &ev);
                break;
            case 0x41:
            case 0x42:
                func_0002DC98((s32) &task->m28);
                func_00054600(task, &ev);
                break;
            case 0x110:
                func_0002DC98((s32) &task->m28);
                func_00054508(task, &ev);
                break;
            case 0x200:
            case 0x220:
            case 0x240:
                func_0002DC98((s32) &task->m28);
                func_000542D4(task, &ev);
                break;
            case 0x1200:
            case 0x1210:
            case 0x1220:
            case 0x1240:
                func_0002DC98((s32) &task->m28);
                func_00054960(task, &ev);
                break;
            default:
                func_0002DC98((s32) &task->m28);
                break;
            }
            func_0002DC5C(&task->m28);
        } else {
            s32 cmd = task->w3C;
            if (cmd == 0x10000) {
                func_0002D9D0(&task->m30, &task->m28, 3, 0);
            } else {
                task->w3C = 0x10000;
                switch (task->mode) {
                case 1:
                    func_0002DC98((s32) &task->m28);
                    func_0005354C(task, cmd);
                    break;
                case 2:
                    func_0002DC98((s32) &task->m28);
                    func_000538AC(task, cmd);
                    break;
                case 0x200:
                    func_0002DC98((s32) &task->m28);
                    func_00053B24(task, cmd);
                    break;
                /* identical arms: reproduces the original source (the constants of these cases are kept in registers) */
                case 0x41:
                case 0x42:
                case 0x110:
                case 0x220:
                case 0x240:
                    func_0002DC98((s32) &task->m28);
                    if (task->unk1C != 0) {
                        task->unk1C->Notify(0x21);
                    }
                    break;
                default:
                    func_0002DC98((s32) &task->m28);
                    if (task->unk1C != 0) {
                        task->unk1C->Notify(0x21);
                    }
                    break;
                }
                func_0002DC5C(&task->m28);
            }
        }
    }
    func_0002DC98((s32) &task->m28);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00052FAC(s32 arg0, s32 *arg1) {
    s32 temp_s0;
    s32 var_v0;

    var_v0 = -1;
    if (arg1 != NULL) {
        temp_s0 = *arg1;
        func_00052FF4((struct Obj532B4 *) temp_s0);
        func_0002DD6C(temp_s0 + 0x140, temp_s0 + 0x148, temp_s0 + 0x150);
        var_v0 = 1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00052FF4);
#endif

#if FW_VERSION < 201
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
    func_0002DA7C((MusicMainObj *)(&a->m30), 1);
    func_0002DC98((s32)&a->m28);
    return 0;
}

extern "C" s32 func_00053380(MusicMainObj *arg0) {
    if (arg0->unk24 < 0) return 4;
    MusicPluginVt **o = (MusicPluginVt **)arg0->unk18;
    if (((s32 (*)(MusicPluginVt **))(*o)->fn14)(o) != 0) return -1;
    void *t = (u8 *)arg0 + 0x28;
    func_0002DC5C(t);
    arg0->unk3C = 0x10002;
    func_0002DA7C((MusicMainObj *)((u8 *)arg0 + 0x30), 1);
    func_0002DC98(t);
    return 0;
}

extern "C" s32 func_0005340C(MusicMainObj *arg0, s32 arg1) {
    if (arg0->unk24 < 0) return 4;
    if (arg1 == 0) return 0xF1;
    if ((u32)(arg1 + 0x13) >= 0x27U) return 0xF1;
    void *t = (u8 *)arg0 + 0x28;
    func_0002DC5C(t);
    arg0->unk3C = 0x10004;
    arg0->unk58 = arg1;
    func_0002DA7C((MusicMainObj *)((u8 *)arg0 + 0x30), 1);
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
        func_0002DA7C((MusicMainObj *)(arg0 + 0xC), 1);
        func_0002DC98((s32)(arg0 + 10));
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_00060CE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_00060D20);

INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_00060D58);

INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_00060D70);

INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_00060D88);

INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_00060DB0);

INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_00060DD4);

INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_00060DF8);

INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_00060E20);

INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_00060E48);
#endif

#if FW_VERSION < 201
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
    void Method_5354C(s32 cmd);
};
extern "C" {
extern u16 D_00061CCC;
extern u16 D_00061CCE;
extern u16 D_00061CD0;
extern u16 D_00061CD2;
void func_00052430(void *, void *);
}
#endif

#if FW_VERSION == 100
void Self5354C::Method_5354C(s32 cmd) {
    switch (cmd) {
    case 0x10001: {
        u16 mask = 0;
        this->unk8->v20(this->unk40);
        this->unk8->v2C(this->unk54);
        this->unk8->v30(this->unk4C);
        this->unk8->v34(this->unk50);
        if (this->unk54 > 0) {
            this->unk154 = (this->unk4C > 0) ? this->unk4C : 0;
        } else if (this->unk54 < 0) {
            if (this->unk50 >= 0) {
                this->unk154 = this->unk50;
            } else {
                this->unk154 = this->unk8->v38();
            }
        }
        s32 tmp = 0;
        if (this->unk10 != 0) {
            s32 p = this->unk8->v28(&tmp);
            this->unk10->v28(p, tmp);
        }
        s32 r1 = this->unk8->bv10();
        s32 r2 = 0;
        if (this->unk10 != 0) {
            r2 = this->unk10->bv10();
        }
        s32 r3 = this->unk18->v10();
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
                this->unk18->v14();
            }
            if (this->unk1C != 0) {
                this->unk1C->v14(r1);
            }
        } else {
            if (D_00061CCC != (D_00061CCC & mask)) {
                func_0002DC5C((volatile s32 *) &this->lock);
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
                msg.unkA = this->unk38;
                func_00052430(this->queue, &msg);
                func_0002DC98((s32) &this->lock);
            }
            this->state = 0x110;
        }
        break;
    }
    case 0x10002:
        if (this->unkC != 0) {
            this->unkC->v14();
        }
        if (this->unk14 != 0) {
            this->unk14->v20();
        }
        if (this->unk1C != 0) {
            this->unk1C->v18(0);
        }
        break;
    case 0x10003:
        if (this->unk1C != 0) {
            this->unk1C->v1C(0x21);
        }
        break;
    case 0x10004:
        if (this->unk1C != 0) {
            this->unk1C->v20(0x21);
        }
        break;
    case 0x10005:
        if (this->unk1C != 0) {
            this->unk1C->v24(-1, 0x21);
        }
        break;
    }
}
#endif

#if FW_VERSION < 201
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
    void Method_538AC(s32 cmd);
};
#endif

#if FW_VERSION == 100
void Self538AC::Method_538AC(s32 cmd) {
    switch (cmd) {
    case 0x10001:
        if (this->unk1C != 0) {
            this->unk1C->v14(0x21);
        }
        break;
    case 0x10002:
        this->unk18->v14();
        if (this->unk10 != 0) {
            this->unk10->bv14();
        }
        this->unk8->bv14();
        this->state = 0x220;
        break;
    case 0x10003: {
        s32 r = this->unk8->v24(this->unk5C);
        if (this->unk1C != 0) {
            this->unk1C->v1C(r);
        }
        break;
    }
    case 0x10004:
        if (this->unk8->v40() * this->unk58 < 0) {
            this->unk18->v14();
            if (this->unk10 != 0) {
                this->unk10->bv14();
            }
            this->unk8->bv14();
            this->state = 0x41;
        } else {
            this->unk8->v2C(this->unk58);
            if (this->unk1C != 0) {
                this->unk1C->v20(0);
            }
        }
        break;
    case 0x10005:
        if (this->unk1C != 0) {
            s32 v = this->unk14->v1C();
            if (v < 0) {
                s32 dir = this->unk8->v40();
                if (dir > 0) {
                    v = this->unk8->v44();
                    if (v < 0) {
                        v = 0;
                    }
                } else if (dir < 0) {
                    v = this->unk8->v48();
                    if (v < 0) {
                        v = this->unk8->v38();
                        if (v < 0) {
                            this->unk1C->v24(-1, -1);
                            break;
                        }
                    }
                } else {
                    this->unk1C->v24(-1, -1);
                    break;
                }
            }
            this->unk1C->v24(v, 0);
        }
        break;
    }
}
#endif

#if FW_VERSION < 201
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
    void Method_53B24(s32 cmd);
};
#endif

#if FW_VERSION == 100
void Obj53B24::Method_53B24(s32 cmd) {
    switch (cmd) {
        case 0x10001:
            if (this->f1C != 0) {
                this->f1C->v5(0x21);
            }
            break;
        case 0x10002:
            this->f20 = 0x220;
            break;
        case 0x10003:
            this->f08->v9(this->f5C);
            if (this->f1C != 0) {
                this->f1C->v7(0);
            }
            break;
        case 0x10004:
            this->f20 = 0x240;
            break;
        case 0x10005:
            if (this->f1C != 0) {
                this->f1C->v9(-1, 0x21);
            }
            break;
    }
}

extern "C" const u32 D_00060EAC_pad[3] = { 0, 0, 0 };
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0005354C);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_000538AC);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00053B24);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0005354C);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_000538AC);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00053B24);
#endif

#if FW_VERSION < 152
extern "C" s32 func_00053C04(struct S_53C04 *obj, s32 arg1) {
    if (obj->p1C != 0 && ((s32 (*)(P8_53C04 *)) obj->p8->vt[0x40 / 4])(obj->p8) != 0) {
        s32 mode;
        if (((s32 (*)(P8_53C04 *)) obj->p8->vt[0x40 / 4])(obj->p8) == 1) {
            mode = 2;
        } else if (((s32 (*)(P8_53C04 *)) obj->p8->vt[0x40 / 4])(obj->p8) > 0) {
            mode = 3;
        } else {
            mode = 4;
        }
        ((void (*)(P1C_53C04 *, s32, s32)) obj->p1C->vt[0x10 / 4])(obj->p1C, arg1, mode);
    }
}
#endif

#if FW_VERSION < 201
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
    void Method_53CB8(u32 type, Iface53CB8 *src, s32 param);
};
#endif

#if FW_VERSION < 152
void Obj53CB8::Method_53CB8(u32 type, Iface53CB8 *src, s32 param) {
    if (type == 5) {
        return;
    }
    func_0002DC5C(&this->lock28);
    s32 needNotify = 0;
    u16 id = 0;
    Msg53CB8 msg;
    switch (type) {
    case 1:
        if (src == (Iface53CB8 *)this->p08) {
            this->flags38 |= D_00061CBC;
            id = 1;
        } else if (src == (Iface53CB8 *)this->p10) {
            this->flags38 |= D_00061CBE;
            id = 2;
        } else if (src == (Iface53CB8 *)this->p18) {
            this->flags38 |= D_00061CC0;
            id = 3;
        }
        if (D_00061CC8 == (D_00061CC8 & this->flags38)) {
            msg.type = 0x20001;
            msg.param = param;
            msg.flags = this->flags38;
            msg.id = id;
            ((s32 (*)(void *, Msg53CB8))func_00052430)(&this->q12C, msg);
            needNotify = 1;
        }
        break;
    case 2:
        if (src == (Iface53CB8 *)this->p08) {
            this->flags38 &= ~D_00061CBC;
            this->flags38 &= ~D_00061CC2;
            id = 1;
        } else if (src == (Iface53CB8 *)this->p10) {
            this->flags38 &= ~D_00061CBE;
            this->flags38 &= ~D_00061CC4;
            id = 2;
        } else if (src == (Iface53CB8 *)this->p18) {
            this->flags38 &= ~D_00061CC0;
            this->flags38 &= ~D_00061CC6;
            id = 3;
        }
        if ((D_00061CC8 & this->flags38) == 0) {
            msg.type = 0x20002;
            msg.param = param;
            msg.flags = this->flags38;
            msg.id = id;
            ((s32 (*)(void *, Msg53CB8))func_00052430)(&this->q12C, msg);
            needNotify = 1;
        }
        break;
    case 3:
        if (src == (Iface53CB8 *)this->p08) {
            this->flags38 |= D_00061CC2;
            id = 1;
            msg.type = 0x20005;
            msg.flags = this->flags38;
            msg.param = param;
            msg.id = id;
            needNotify = 1;
            ((s32 (*)(void *, Msg53CB8))func_00052430)(&this->q12C, msg);
        } else if (src == (Iface53CB8 *)this->p10) {
            this->flags38 |= D_00061CC4;
            id = 2;
        } else if (src == (Iface53CB8 *)this->p18) {
            this->flags38 |= D_00061CC6;
            id = 3;
        }
        if (D_00061CCA == (D_00061CCA & this->flags38)) {
            msg.type = 0x20003;
            msg.param = param;
            msg.flags = this->flags38;
            msg.id = id;
            needNotify = 1;
            ((s32 (*)(void *, Msg53CB8))func_00052430)(&this->q12C, msg);
        }
        break;
    case 4:
        if (src == (Iface53CB8 *)this->p08) {
            this->flags38 &= ~D_00061CC2;
        } else if (src == (Iface53CB8 *)this->p10) {
            this->flags38 &= ~D_00061CC4;
        } else if (src == (Iface53CB8 *)this->p18) {
            this->flags38 &= ~D_00061CC6;
        }
        (void)this->flags38;
        break;
    case 0xFFFFFFFFU:
        if (src == (Iface53CB8 *)this->p08) {
            id = 1;
        } else if (src == (Iface53CB8 *)this->p10) {
            id = 2;
        } else if (src == (Iface53CB8 *)this->p18) {
            id = 3;
        }
        msg.type = -1;
        msg.param = param;
        msg.flags = this->flags38;
        msg.id = id;
        needNotify = 1;
        ((s32 (*)(void *, Msg53CB8))func_00052430)(&this->q12C, msg);
        break;
    }
    if (needNotify) {
        func_0002DA7C((MusicMainObj *)(&this->ev30), 2);
    }
    func_0002DC98((s32)&this->lock28);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0005354C);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_000538AC);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00053B24);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00053C04);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00053CB8);
#endif

#if FW_VERSION < 201
extern "C" void func_00054154(Obj532B4 *task, TaskEvent532B4 *ev) {
    s32 unused[2];
}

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
    void Method_54160(const Ev54160 *ev_);
};
#endif

#if FW_VERSION == 100
void Self54160::Method_54160(const Ev54160 *ev_) {
    Ev54160 ev = *ev_;
    switch (ev.type) {
    case 0x20001:
    case 0x20002:
    case 0x20004:
    case 0x20006:
        break;
    case 0x20003:
        if (this->unkC != 0 && this->unkC->v18() != 0) {
            return;
        }
        this->state = 0x200;
        if (this->unk10 != 0) {
            this->unk10->Stop();
        }
        this->unk8->Stop();
        break;
    case 0x20005:
        if (this->unk1C != 0) {
            this->unk1C->v8();
        }
        break;
    case 0xFFFFFFFFU:
        this->unk18->v14();
        if (this->unk10 != 0) {
            this->unk10->Stop();
        }
        this->unk8->Stop();
        this->unk13C = ev.param;
        this->state = 0x1200;
        break;
    }
}
#endif

#if FW_VERSION < 201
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
    void Method_542D4(Msg542D4 msg);
};
#endif

#if FW_VERSION == 100
void Self542D4::Method_542D4(Msg542D4 msg) {
    switch (msg.type) {
    case 0x20001:
    case 0x20003:
    case 0x20004:
    case 0x20005:
    case 0x20006:
        break;
    case 0x20002: {
        s32 pos = this->unk14->v1C();
        if (pos < 0) {
            pos = this->unk154;
        }
        if (this->unk1C != 0) {
            switch (this->state20) {
            case 0x200:
                this->unk1C->vC(pos, 0);
                break;
            case 0x220:
                if (this->unkC != 0) {
                    this->unkC->v14();
                }
                if (this->unk14 != 0) {
                    this->unk14->v20();
                }
                this->unk1C->vC(pos, 0);
                this->unk1C->v18(0);
                break;
            case 0x240:
                if (this->unkC != 0) {
                    this->unkC->v14();
                }
                if (this->unk14 != 0) {
                    this->unk14->v20();
                }
                this->unk1C->vC(pos, 0);
                this->unk1C->v20(0x21);
                break;
            }
        }
        this->state20 = 1;
        break;
    }
    case 0xFFFFFFFFU:
        this->unk13C = msg.arg4;
        switch (this->state20) {
        case 0x200:
            this->state20 = 0x1200;
            break;
        case 0x220:
            this->state20 = 0x1210;
            break;
        case 0x240:
            this->state20 = 0x1240;
            break;
        }
        break;
    }
}
#endif

#if FW_VERSION < 201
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
    void Method_54508(Msg542D4 msg);
};
#endif

#if FW_VERSION == 100
void Self54508::Method_54508(Msg542D4 msg) {
    switch (msg.type) {
    case 0x20001:
        this->state20 = 2;
        if (this->unk1C != 0) {
            this->unk1C->v14(0);
        }
        break;
    case 0x20002:
    case 0x20003:
    case 0x20004:
    case 0x20005:
    case 0x20006:
        break;
    case 0xFFFFFFFFU:
        this->unk18->v14();
        if (this->unk10 != 0) {
            this->unk10->Stop();
        }
        this->unk8->Stop();
        this->unk13C = msg.arg4;
        this->state20 = 0x1210;
        break;
    }
}
#endif

#if FW_VERSION < 201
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
    void Method_54600(Msg542D4 msg);
    void Method_54960(Msg542D4 msg);
};
#endif

#if FW_VERSION == 100
void Self54600::Method_54600(Msg542D4 msg) {
    switch (msg.type) {
    case 0x20001:
        if (this->state20 == 0x42) {
            this->state20 = 2;
            if (this->unk1C != 0) {
                this->unk1C->v20(0);
            }
        }
        break;
    case 0x20002:
        if (this->state20 == 0x41) {
            u16 mask = 0;
            if (this->unkC != 0) {
                this->unkC->v14();
            }
            if (this->unk14 != 0) {
                this->unk14->v20();
            }
            this->unk8->bv2C(this->unk58);
            s32 r10 = 0;
            s32 r18 = this->unk18->v10();
            if (this->unk10 != 0) {
                r10 = this->unk10->v10();
            }
            s32 r8 = this->unk8->v10();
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
                    this->unk18->v14();
                }
                if (this->unk1C != 0) {
                    s32 x = this->unk14->v1C();
                    if (x < 0) {
                        x = this->unk154;
                    }
                    this->unk1C->vC(x, r18);
                    this->unk1C->v20(r18);
                }
                this->state20 = 1;
            } else {
                if (D_00061CCC != (D_00061CCC & mask)) {
                    func_0002DC5C((volatile s32 *)&this->unk28);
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
                    ev.d = this->unk38;
                    func_00052430(&this->unk12C, &ev);
                    func_0002DC98((s32)&this->unk28);
                }
                this->state20 = 0x42;
            }
        }
        break;
    case 0x20003:
        if (this->state20 == 0x41) {
            this->state20 = 0x240;
        }
        break;
    case 0x20004:
    case 0x20005:
    case 0x20006:
        break;
    case 0xFFFFFFFFU:
        if (this->state20 == 0x42) {
            this->unk18->v14();
            if (this->unk10 != 0) {
                this->unk10->v14();
            }
            this->unk8->v14();
        }
        this->unk13C = msg.arg4;
        this->state20 = 0x1240;
        break;
    }
}

void Self54600::Method_54960(Msg542D4 msg) {
    switch (msg.type) {
    case 0x20001:
        break;
    case 0x20002: {
        s32 pos = this->unk14->v1C();
        if (pos < 0) {
            pos = this->unk154;
        }
        if (this->unkC != 0) {
            this->unkC->v14();
        }
        if (this->unk14 != 0) {
            this->unk14->v20();
        }
        if (this->unk1C != 0) {
            switch (this->state20) {
            case 0x1200:
                this->unk1C->vC(pos, this->unk13C);
                break;
            case 0x1210:
                this->unk1C->v14(this->unk13C);
                break;
            case 0x1220:
                this->unk1C->vC(pos, this->unk13C);
                this->unk1C->v18(this->unk13C);
                break;
            case 0x1240:
                this->unk1C->vC(pos, this->unk13C);
                this->unk1C->v20(this->unk13C);
                break;
            }
        }
        this->state20 = 1;
        this->unk13C = -1;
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
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054160);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_000542D4);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054508);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054600);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054960);

void func_00054B18(s32 arg0) {
    ((Class_00060EB8 *) (arg0 - 4))->Class_00060EB8::~Class_00060EB8();
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054160);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_000542D4);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054508);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054600);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054960);

void func_00054B18(s32 arg0) {
    ((Class_00060EB8 *) (arg0 - 4))->Class_00060EB8::~Class_00060EB8();
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054160);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_000542D4);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054508);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054600);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054960);

void func_00054B18(s32 arg0) {
    ((Class_00060EB8 *) (arg0 - 4))->Class_00060EB8::~Class_00060EB8();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00054B34(s32 arg0) {
    _ZN14Class_00060EB8D0Ev(arg0 - 4);
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_00060EB8);

INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_00065260);

INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_00065270);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_00060EB8);

INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_000658C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_000658D8);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_00060EB8);

INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_00063BE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00052EF0", D_00063BF8);

void func_00054B50(s32 arg0, s32 arg1) {
    func_00053C04(arg0 - 4, arg1);
}

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_000572BC);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002D8BC);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", _ZN14Class_0005E088D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", _ZN14Class_0005E088D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", _ZN14Class_0005E088D0Ev);

Class_0005E088::Class_0005E088(const Class_0005E088 &o) {
    id = o.id;
}

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00057400);

s32 func_0002D9C4(MusicMainObj *arg0) {
    return arg0->unk04 > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002D9D0);

s32 func_0002DA7C(MusicMainObj *arg0, u32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk04;
    if (temp_v0 > 0) {
        var_v1 = sceKernelSetEventFlag(temp_v0, arg1);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_000574F4);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00057530);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DB38);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_000575C8);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_000575E4);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", _ZN14Class_0005E098D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", _ZN14Class_0005E098D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", _ZN14Class_0005E098D0Ev);

s32 func_0005768C(s32 arg0) {
    return arg0;
}

s32 func_0002DC50(MusicMainObj *arg0) {
    return arg0->unk04 > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DC5C);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DC98);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DCD4);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DD6C);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DDA8);

s32 func_00057824(void) {
    return -1;
}

s32 func_0005782C(void) {
    return sceKernelGetThreadId();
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

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054BFC);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054C50);

Class_00060EF0::~Class_00060EF0() {
    if (unk44 != 0) {
        unk44 = 0;
    }
}

void func_00054D84(void) {

}

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054D8C);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054E44);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054E84);
#endif

#if FW_VERSION == 150
void func_00054B50(s32 arg0, s32 arg1) {
    func_00053C04(arg0 - 4, arg1);
}

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00058DB8);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002D8BC);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", _ZN14Class_0005E088D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", _ZN14Class_0005E088D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", _ZN14Class_0005E088D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00058ECC);

void func_00058EE4(MusicMainObj *arg0, MusicMainObj *arg1) {
    arg0->unk00 = (s32)(&D_000658C8);
    arg0->unk04 = (s32) arg1->unk04;
}

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00058EFC);

s32 func_0002D9C4(MusicMainObj *arg0) {
    return arg0->unk04 > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002D9D0);

s32 func_0002DA7C(MusicMainObj *arg0, u32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk04;
    if (temp_v0 > 0) {
        var_v1 = sceKernelSetEventFlag(temp_v0, arg1);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00058FF0);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0005902C);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DB38);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_000590C4);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_000590E0);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", _ZN14Class_0005E098D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", _ZN14Class_0005E098D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", _ZN14Class_0005E098D0Ev);

s32 func_00059188(s32 arg0) {
    return arg0;
}

s32 func_0002DC50(MusicMainObj *arg0) {
    return arg0->unk04 > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DC5C);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DC98);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DCD4);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DD6C);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DDA8);

void func_00059320(u32 arg0) {
    sceKernelDelayThread(arg0);
}

s32 func_0005933C(void) {
    return -1;
}

s32 func_00059344(void) {
    return sceKernelGetThreadId();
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

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054BFC);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054C50);

Class_00060EF0::~Class_00060EF0() {
    if (unk44 != 0) {
        unk44 = 0;
    }
}

void func_00054D84(void) {

}

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054D8C);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054E44);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054E84);
#endif

#if FW_VERSION == 152
void func_00054B50(s32 arg0, s32 arg1) {
    func_00053C04(arg0 - 4, arg1);
}

Class_0005E088::Class_0005E088(void *arg1) {
    id = sceKernelCreateEventFlag(arg1, 0x200U, 0U, NULL);
}

Class_0005E088::~Class_0005E088() {
    sceKernelDeleteEventFlag(id);
}

Class_0005E088::Class_0005E088(const Class_0005E088 &o) {
    id = o.id;
}

s32 func_00058888(s32 arg0) {
    return arg0;
}

s32 func_00058890(MusicMainObj *arg0) {
    return arg0->unk04 > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002D9D0);

s32 func_0002DA7C(MusicMainObj *arg0, u32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk04;
    if (temp_v0 > 0) {
        var_v1 = sceKernelSetEventFlag(temp_v0, arg1);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0005897C);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_000589B8);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DB38);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00058A50);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00058A6C);

Class_0005E098::~Class_0005E098() {
    sceKernelDeleteSema(this->id);
}

s32 func_00058B14(s32 arg0) {
    return arg0;
}

s32 func_00058B1C(MusicMainObj *arg0) {
    return arg0->unk04 > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DC5C);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DC98);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DCD4);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DD6C);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_0002DDA8);

void func_00058CA4(u32 arg0) {
    sceKernelDelayThread(arg0);
}

s32 func_00058CC0(void) {
    return -1;
}

void func_00058CC8(void) {
    sceKernelGetThreadId();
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

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054BFC);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054C50);

Class_00060EF0::~Class_00060EF0() {
    if (unk44 != 0) {
        unk44 = 0;
    }
}

void func_00054D84(void) {

}

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054D8C);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054E44);

INCLUDE_ASM("nonmatchings/music_plugin_00052EF0", func_00054E84);
#endif
