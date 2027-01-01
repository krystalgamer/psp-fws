/* cflags: -O2 -ffunction-sections */
/* linkonce: last */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
void func_0002154C(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_0002701C(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0002154C(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_0002701C(arg0 - PAF_BASE_SIZE, arg1, arg2, (struct P2701C *) arg3);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
Class_00064AD8::~Class_00064AD8() {
    func_000418FC((IntrusiveListHead *)((u8 *) this + 8));
}

void func_00029D78(s32 **arg0) {
    *arg0 = &D_00064AD8;
    func_000418FC((IntrusiveListHead *)((u8 *) arg0 + 8));
    _ZN14Class_000644E8D2Ev((s32) arg0);
}
#endif

#if FW_VERSION < 201
extern u8 D_00064AE0[];
extern u8 D_00064AF0[];
extern u8 D_00064B00[];
extern u8 D_00064B10[];
#endif

#if FW_VERSION == 103
void func_0002154C(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_0002701C(arg0 - PAF_BASE_SIZE, arg1, arg2, (struct P2701C *) arg3);
}

Class_00064AD8::~Class_00064AD8() {
    func_000418FC((IntrusiveListHead *)((u8 *) this + 8));
}

void func_00029D78(s32 **arg0) {
    *arg0 = &D_00064AD8;
    func_000418FC((IntrusiveListHead *)((u8 *) arg0 + 8));
    _ZN14Class_000644E8D2Ev((s32) arg0);
}
#endif

#if FW_VERSION < 201
Class_00064B30::Class_00064B30()
    : Class_00064400((s32)D_00064AF0, (s32)D_00064AE0),
      m44((const char *)D_00064B00),
      m88((const char *)D_00064B10) {
    m6C = -1;
    m5C = 0;
    m70 = 0x8000;
    m84 = &m80;
    m74 = 0x8000;
    m64 = 2;
    m78 = 0x8000;
    m5D = 0;
    m3C = 0;
    m60 = 0;
    m80 = 0;
    m7C = 0;
    ((void (*)(s32, s32))func_00022190)((s32)this, 0x800);
}
#endif

#if FW_VERSION == 100
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

Class_00064B30::~Class_00064B30() {
    func_00022218(this);
}

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

void func_00021938(s32 arg0) {
    D_0004E510 = arg0;
}

void func_00021944(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064968);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064978);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064988);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064994);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064AA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064AD8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064AE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064AF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064B00);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064B10);
#endif

#if FW_VERSION < 201
extern "C" void vshVaudioOutputBlocking(s32 volume, void *data);

// symbol: func_0002194C
#endif

#if FW_VERSION == 100
void Class_00064B30::vf4(s32 type, s32 arg0, s32 arg1, s32 arg2) {
    switch (type) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 8:
    case 10:
    default:
        break;
    case 7:
        m44.Lock();
        m44.Unlock();
        break;
    case 9:
        m44.Lock();
        if (m64 != 0) {
            m44.Unlock();
            return;
        }
        while (m80 != NULL) {
            AvOutBlock *block = m80;
            m80 = block->next;
            if (m80 == NULL) {
                m84 = &m80;
            }
            m44.Unlock();
            vshVaudioOutputBlocking(m70, block->data);
            m44.Lock();
            if (m7C != NULL) {
                m40->Post_000234EC((s32)m7C);
            }
            m7C = block;
            if (m64 != 0) {
                break;
            }
        }
        if (m64 == 1) {
            if (m80 != NULL) {
                AvOutBlock *head = m80;
                AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, false };
                m88.Method_247F4((s32)&event);
            }
        } else if (m64 == 2) {
            m84 = &m80;
            m6C = -1;
            m80 = NULL;
            m7C = NULL;
        } else if (m64 == 4) {
            m64 = 1;
        } else {
            m64 = 3;
        }
        m44.Unlock();
        break;
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_00021F70(s32, s32);
#endif

#if FW_VERSION == 100
extern "C" void func_00021ADC(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (!a2) {
        func_00021F70(a0, a3);
    }
}

extern "C" s32 func_00021B08(char *a0) {
    char *p = a0 + (0x44 + LAYOUT_103_P4);
    func_000250D4((VideoStateObj *)(p));
    register s32 one __asm__("$2") = 1; /* stand-in */
    register char *o __asm__("$5") = *(char **)(a0 + (0x40 + LAYOUT_103_P4)); /* stand-in */
    a0[(0x5D + LAYOUT_103_P4)] = one;
    (*(void (**)(char *))(*(char **)o + 0x18))(o);
    func_000250F0((VideoStateObj *)(p));
    return 0;
}

s32 func_00021B64(MsvWorkerA *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag25 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00021BA8(MsvQueOwner_18700 *a0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_00064B30_2::~Class_00064B30_2() {
    this->m68 = 2;
    sceKernelDelayThread(47000);
    Release();
}

void func_00021938(s32 arg0) {
    D_0004E510 = arg0;
}

void func_000245B8(MsvList84 *arg0) {
    MsvNode24 *var_v0;

    var_v0 = arg0->head;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->next;
        } while (var_v0 != NULL);
    }
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064AE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064AF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064B00);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064B10);

void Class_00064B30::vf4(s32 type, s32 arg0, s32 arg1, s32 arg2) {
    switch (type) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 8:
    case 10:
    default:
        break;
    case 7:
        m44.Lock();
        m44.Unlock();
        break;
    case 9:
        m44.Lock();
        if (m64 != 0) {
            m44.Unlock();
            return;
        }
        while (m80 != NULL) {
            AvOutBlock *block = m80;
            m80 = block->next;
            if (m80 == NULL) {
                m84 = &m80;
            }
            m44.Unlock();
            vshVaudioOutputBlocking(m70, block->data);
            m44.Lock();
            if (m7C != NULL) {
                m40->Post_000234EC((s32)m7C);
            }
            m7C = block;
            if (m64 != 0) {
                break;
            }
        }
        if (m64 == 1) {
            if (m80 != NULL) {
                AvOutBlock *head = m80;
                AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, false };
                m88.Method_247F4((s32)&event);
            }
        } else if (m64 == 2) {
            m84 = &m80;
            m6C = -1;
            m80 = NULL;
            m7C = NULL;
        } else if (m64 == 4) {
            m64 = 1;
        } else {
            m64 = 3;
        }
        m44.Unlock();
        break;
    }
}

extern "C" void func_00021ADC(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (!a2) {
        func_00021F70(a0, a3);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_00021B08);
#endif

#if FW_VERSION == 150
s32 func_00021B64(MsvWorkerA *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag25 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00021B64(MsvWorkerA *arg0) {
    s32 temp_s1;

    temp_s1 = (s32) arg0->lock;
    func_000250D4((VideoStateObj *)(temp_s1));
    arg0->flag25 = 0;
    func_000250F0((VideoStateObj *)(temp_s1));
    return 0;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 func_00021BA8(MsvQueOwner_18700 *a0) {
    a0->mutex.Lock();
    a0->unk64 = 1;
    a0->mutex.Unlock();
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00021BF0(MsvWorkerA *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->unk2C = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}

// symbol: func_00021C34

s32 Class_00064B30::Method_21C34(s32 count) {
    m44.Lock();
    if (m64 == 3 || m64 == 0) {
        m64 = 4;
    }
    if (m64 == 1 || m64 == 4 || m64 == 2) {
        while (count != 0) {
            AvOutBlock *block = m80;
            if (block == NULL) {
                break;
            }
#if FW_VERSION >= 103 && FW_VERSION < 201
            if (block->unk01) {
                count = 0;
                break;
            }
#endif
            count--;
            m80 = block->next;
            if (m80 == NULL) {
                m84 = &m80;
            }
            m40->Post_000234EC((s32)block);
            D_0004E514++;
        }
        if (m7C != NULL) {
            m40->Post_000234EC((s32)m7C);
            m7C = NULL;
        }
        if (count != 0) {
            m6C = count;
        } else if (m80 != NULL) {
            AvOutBlock *head = m80;
            AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, true };
#if FW_VERSION >= 103 && FW_VERSION < 201
            if (head->unk01) {
                event.unk00 += 1502;
            }
#endif
            m88.Method_247F4((s32)&event);
        }
    }
    m44.Unlock();
    return 0;
}

s32 func_00021D98(MsvWorkerA *arg0) {
    arg0->unk3C = 0;
    arg0->unk38 = 0;
    return 0;
}

s32 func_00021DA8(volatile s32 *arg0) {
    arg0[0x70 / 4] = arg0[0x78 / 4];
    arg0[0x74 / 4] = arg0[0x78 / 4];
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" const s32 D_00064B1C[3];
#endif

#if FW_VERSION == 100
extern "C" s32 func_00021DC0(MsvVolume21DC0 *a0, u32 a1) {
    s32 t[3];
    s32 r = 0;
    t[0] = D_00064B1C[0]; t[1] = D_00064B1C[1]; t[2] = D_00064B1C[2];
    if (a1 < 3) {
        s32 v = (t[a1] << 15) >> 4;
        a0->vol[0] = v;
        a0->vol[1] = a0->vol[0];
        a0->vol[2] = a0->vol[1];
    } else {
        r = 1;
    }
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00023408(void *);
/* a stage of the player: its sink, its lock and the queue of the buffers which go through it */
struct MsvStage21E2C {
    u8 pad0[0x40 + PER_FW(0, 4, 4, 4)];
    void *sink;
    CMutex mutex;
    u8 pad4C[0x14];
    s32 unk60;
    s32 state;
    u8 pad68[4];
    s32 unk6C;
    u8 pad70[0xC];
    s32 unk7C;
    s32 head;
    s32 *tail;
};
extern "C" s32 func_00021E2C(MsvStage21E2C *);
#endif

#if FW_VERSION == 100
s32 func_00021E2C(MsvStage21E2C *a) {
    a->mutex.Lock();
    func_00023408(a->sink);
    a->tail = &a->head;
    a->state = 2;
    a->unk6C = -1;
    a->head = 0;
    a->unk7C = 0;
    a->unk60 = 0;
    a->mutex.Unlock();
    return 0;
}

// symbol: func_00021E98

s32 MsvQueOwner_18700::Post_00021E98() {
    CMsg msg;

    msg.type = 7;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_00021ED0

s32 MsvQueOwner_18700::Post_00021ED0() {
    CMsg msg;

    mutex.Lock();
    unk64 = 0;
    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    mutex.Unlock();
    return 0;
}

// symbol: func_00021F38

s32 MsvQueOwner_18700::Post_00021F38() {
    CMsg msg;

    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_00021F70

s32 Class_00064B30::Method_21F70(AvOutBlock *block) {
    m44.Lock();
    if (m6C > 0) {
        m6C = m6C - 1;
        m40->Post_000234EC((s32)block);
    } else {
        if (m6C == 0) {
            m6C = -1;
            block->unk00 = true;
        }
        *m84 = block;
        m84 = &block->next;
        block->next = NULL;
        s32 sent = 0;
        if (block->unk00 && !block->unk01) {
            D_0004E514 = 2;
#if FW_VERSION >= 103 && FW_VERSION < 201
        } else if (D_0004E514 == 1 || (D_0004E514 > 0 && block->unk01) || (block->unk00 && block->unk01)) {
#else
        } else if (D_0004E514 == 1 || block->unk01) {
#endif
            AvOutBlock *head = m80;
            AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, false };
            m88.Method_247F4((s32)&event);
            D_0004E514 = -1;
            sent = 1;
        } else if (D_0004E514 >= 2) {
            D_0004E514--;
        } else if (m64 == 3 && !m80->unk00) {
            CMsg msg;
            m64 = 0;
            msg.type = 9;
            msg.arg0 = 0;
            msg.arg1 = 0;
            msg.arg2 = 0;
            que.Push(&msg);
        }
        if (!sent && block == m80 && m64 == 1) {
            AvOutEvent event = { block->unk04, block->unk0C, block->unk20, block->unk08, true, false };
            m88.Method_247F4((s32)&event);
        }
    }
    m44.Unlock();
    return 0;
}

void func_0002214C(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x38;
    *(s32 *)(arg0 + 0x40) = arg1;
    func_0001D340(a, arg1 + 0x128, 0);
}

void func_00022174(s32 arg0, s32 arg1) {
    func_00022190((MsvQueOwner_18700 *) arg0, arg1);
}
#endif

#if FW_VERSION < 201
extern "C" s32 vshVaudioChReserve(s32, s32, s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00022190(MsvQueOwner_18700 *a0, s32 b1) {
    s32 r = 0;
    a0->mutex.Lock();
    if (a0->reserved == 0) {
        r = vshVaudioChReserve(b1, 0xBB80, 2);
        if (r == 0) {
            a0->reserved = 1;
        } else {
            r = 1;
        }
    }
    a0->mutex.Unlock();
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" s32 vshVaudioChRelease(void);
#endif

#if FW_VERSION == 150
s32 func_00021BF0(MsvWorkerA *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->unk2C = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00021BF0(MsvWorkerA *arg0) {
    s32 temp_s1;

    temp_s1 = (s32) arg0->lock;
    func_000250D4((VideoStateObj *)(temp_s1));
    arg0->unk2C = 0;
    func_000250F0((VideoStateObj *)(temp_s1));
    return 0;
}
#endif

#if FW_VERSION == 150
s32 Class_00064B30::Method_21C34(s32 count) {
    m44.Lock();
    if (m64 == 3 || m64 == 0) {
        m64 = 4;
    }
    if (m64 == 1 || m64 == 4 || m64 == 2) {
        while (count != 0) {
            AvOutBlock *block = m80;
            if (block == NULL) {
                break;
            }
#if FW_VERSION >= 103 && FW_VERSION < 201
            if (block->unk01) {
                count = 0;
                break;
            }
#endif
            count--;
            m80 = block->next;
            if (m80 == NULL) {
                m84 = &m80;
            }
            m40->Post_000234EC((s32)block);
            D_0007CA04++;
        }
        if (m7C != NULL) {
            m40->Post_000234EC((s32)m7C);
            m7C = NULL;
        }
        if (count != 0) {
            m6C = count;
        } else if (m80 != NULL) {
            AvOutBlock *head = m80;
            AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, true };
#if FW_VERSION >= 103 && FW_VERSION < 201
            if (head->unk01) {
                event.unk00 += 1502;
            }
#endif
            m88.Method_247F4((s32)&event);
        }
    }
    m44.Unlock();
    return 0;
}
#endif

#if FW_VERSION == 152
s32 Class_00064B30::Method_21C34(s32 count) {
    m44.Lock();
    if (m64 == 3 || m64 == 0) {
        m64 = 4;
    }
    if (m64 == 1 || m64 == 4 || m64 == 2) {
        while (count != 0) {
            AvOutBlock *block = m80;
            if (block == NULL) {
                break;
            }
#if FW_VERSION >= 103 && FW_VERSION < 201
            if (block->unk01) {
                count = 0;
                break;
            }
#endif
            count--;
            m80 = block->next;
            if (m80 == NULL) {
                m84 = &m80;
            }
            m40->Post_000234EC((s32)block);
            D_0004E514++;
        }
        if (m7C != NULL) {
            m40->Post_000234EC((s32)m7C);
            m7C = NULL;
        }
        if (count != 0) {
            m6C = count;
        } else if (m80 != NULL) {
            AvOutBlock *head = m80;
            AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, true };
#if FW_VERSION >= 103 && FW_VERSION < 201
            if (head->unk01) {
                event.unk00 += 1502;
            }
#endif
            m88.Method_247F4((s32)&event);
        }
    }
    m44.Unlock();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00021D98(MsvWorkerA *arg0) {
    arg0->unk3C = 0;
    arg0->unk38 = 0;
    return 0;
}

s32 func_00021DA8(volatile s32 *a) {
    a[0x74 / 4] = a[0x7C / 4];
    a[0x78 / 4] = a[0x7C / 4];
    return 0;
}
#endif

#if FW_VERSION == 103
Class_00064B30_2::~Class_00064B30_2() {
    this->m68 = 2;
    sceKernelDelayThread(47000);
    Release();
}

void func_00021938(s32 arg0) {
    D_0004E510 = arg0;
}

void func_00023A40(MsvList84 *arg0) {
    MsvNode24 *var_v0;

    var_v0 = arg0->head;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->next;
        } while (var_v0 != NULL);
    }
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064AE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064AF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064B00);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064B10);

void Class_00064B30::vf4(s32 type, s32 arg0, s32 arg1, s32 arg2) {
    switch (type) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 8:
    case 10:
    default:
        break;
    case 7:
        m44.Lock();
        m44.Unlock();
        break;
    case 9:
        m44.Lock();
        if (m64 != 0) {
            m44.Unlock();
            return;
        }
        while (m80 != NULL) {
            AvOutBlock *block = m80;
            m80 = block->next;
            if (m80 == NULL) {
                m84 = &m80;
            }
            m44.Unlock();
            vshVaudioOutputBlocking(m70, block->data);
            m44.Lock();
            if (m7C != NULL) {
                m40->Post_000234EC((s32)m7C);
            }
            m7C = block;
            if (m64 != 0) {
                break;
            }
        }
        if (m64 == 1) {
            if (m80 != NULL) {
                AvOutBlock *head = m80;
                AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, false };
                m88.Method_247F4((s32)&event);
            }
        } else if (m64 == 2) {
            m84 = &m80;
            m6C = -1;
            m80 = NULL;
            m7C = NULL;
        } else if (m64 == 4) {
            m64 = 1;
        } else {
            m64 = 3;
        }
        m44.Unlock();
        break;
    }
}

extern "C" void func_00021ADC(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (!a2) {
        func_00021F70(a0, a3);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_00021B08);

s32 func_00021B64(MsvWorkerA *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag25 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}

s32 func_00021BA8(MsvQueOwner_18700 *a0) {
    a0->mutex.Lock();
    a0->unk64 = 1;
    a0->mutex.Unlock();
    return 0;
}

s32 func_00021BF0(MsvWorkerA *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->unk2C = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}

s32 Class_00064B30::Method_21C34(s32 count) {
    m44.Lock();
    if (m64 == 3 || m64 == 0) {
        m64 = 4;
    }
    if (m64 == 1 || m64 == 4 || m64 == 2) {
        while (count != 0) {
            AvOutBlock *block = m80;
            if (block == NULL) {
                break;
            }
#if FW_VERSION >= 103 && FW_VERSION < 201
            if (block->unk01) {
                count = 0;
                break;
            }
#endif
            count--;
            m80 = block->next;
            if (m80 == NULL) {
                m84 = &m80;
            }
            m40->Post_000234EC((s32)block);
            D_0007BB04++;
        }
        if (m7C != NULL) {
            m40->Post_000234EC((s32)m7C);
            m7C = NULL;
        }
        if (count != 0) {
            m6C = count;
        } else if (m80 != NULL) {
            AvOutBlock *head = m80;
            AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, true };
#if FW_VERSION >= 103 && FW_VERSION < 201
            if (head->unk01) {
                event.unk00 += 1502;
            }
#endif
            m88.Method_247F4((s32)&event);
        }
    }
    m44.Unlock();
    return 0;
}

s32 func_00021D98(MsvWorkerA *arg0) {
    arg0->unk3C = 0;
    arg0->unk38 = 0;
    return 0;
}

s32 func_00021DA8(volatile s32 *a) {
    a[0x74 / 4] = a[0x7C / 4];
    a[0x78 / 4] = a[0x7C / 4];
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00021DC0(MsvVolume21DC0 *a0, u32 a1) {
    s32 t[3];
    s32 r = 0;
    t[0] = D_00064B1C[0]; t[1] = D_00064B1C[1]; t[2] = D_00064B1C[2];
    if (a1 < 3) {
        s32 v = (t[a1] << 15) >> 4;
        a0->vol[0] = v;
        a0->vol[1] = a0->vol[0];
        a0->vol[2] = a0->vol[1];
    } else {
        r = 1;
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00021E2C(MsvStage21E2C *a) {
    a->mutex.Lock();
    func_00023408(a->sink);
    a->tail = &a->head;
    a->state = 2;
    a->unk6C = -1;
    a->head = 0;
    a->unk7C = 0;
    a->unk60 = 0;
    a->mutex.Unlock();
    return 0;
}

s32 MsvQueOwner_18700::Post_00021E98() {
    CMsg msg;

    msg.type = 7;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00021E2C(MsvStage21E2C *a) {
    a->mutex.Lock();
    func_00023408(a->sink);
    a->tail = &a->head;
    a->state = 2;
    a->unk6C = -1;
    a->head = 0;
    a->unk7C = 0;
    a->unk60 = 0;
    a->mutex.Unlock();
    return 0;
}

s32 MsvQueOwner_18700::Post_00021E98() {
    CMsg msg;

    msg.type = 7;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 MsvQueOwner_18700::Post_00021ED0() {
    CMsg msg;

    mutex.Lock();
    unk64 = 0;
    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    mutex.Unlock();
    return 0;
}

s32 MsvQueOwner_18700::Post_00021F38() {
    CMsg msg;

    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 Class_00064B30::Method_21F70(AvOutBlock *block) {
    m44.Lock();
    if (m6C > 0) {
        m6C = m6C - 1;
        m40->Post_000234EC((s32)block);
    } else {
        if (m6C == 0) {
            m6C = -1;
            block->unk00 = true;
        }
        *m84 = block;
        m84 = &block->next;
        block->next = NULL;
        s32 sent = 0;
        if (block->unk00 && !block->unk01) {
            D_0007BB04 = 2;
#if FW_VERSION >= 103 && FW_VERSION < 201
        } else if (D_0007BB04 == 1 || (D_0007BB04 > 0 && block->unk01) || (block->unk00 && block->unk01)) {
#else
        } else if (D_0007BB04 == 1 || block->unk01) {
#endif
            AvOutBlock *head = m80;
            AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, false };
            m88.Method_247F4((s32)&event);
            D_0007BB04 = -1;
            sent = 1;
        } else if (D_0007BB04 >= 2) {
            D_0007BB04--;
        } else if (m64 == 3 && !m80->unk00) {
            CMsg msg;
            m64 = 0;
            msg.type = 9;
            msg.arg0 = 0;
            msg.arg1 = 0;
            msg.arg2 = 0;
            que.Push(&msg);
        }
        if (!sent && block == m80 && m64 == 1) {
            AvOutEvent event = { block->unk04, block->unk0C, block->unk20, block->unk08, true, false };
            m88.Method_247F4((s32)&event);
        }
    }
    m44.Unlock();
    return 0;
}
#endif

#if FW_VERSION == 150
s32 Class_00064B30::Method_21F70(AvOutBlock *block) {
    m44.Lock();
    if (m6C > 0) {
        m6C = m6C - 1;
        m40->Post_000234EC((s32)block);
    } else {
        if (m6C == 0) {
            m6C = -1;
            block->unk00 = true;
        }
        *m84 = block;
        m84 = &block->next;
        block->next = NULL;
        s32 sent = 0;
        if (block->unk00 && !block->unk01) {
            D_0007CA04 = 2;
#if FW_VERSION >= 103 && FW_VERSION < 201
        } else if (D_0007CA04 == 1 || (D_0007CA04 > 0 && block->unk01) || (block->unk00 && block->unk01)) {
#else
        } else if (D_0007CA04 == 1 || block->unk01) {
#endif
            AvOutBlock *head = m80;
            AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, false };
            m88.Method_247F4((s32)&event);
            D_0007CA04 = -1;
            sent = 1;
        } else if (D_0007CA04 >= 2) {
            D_0007CA04--;
        } else if (m64 == 3 && !m80->unk00) {
            CMsg msg;
            m64 = 0;
            msg.type = 9;
            msg.arg0 = 0;
            msg.arg1 = 0;
            msg.arg2 = 0;
            que.Push(&msg);
        }
        if (!sent && block == m80 && m64 == 1) {
            AvOutEvent event = { block->unk04, block->unk0C, block->unk20, block->unk08, true, false };
            m88.Method_247F4((s32)&event);
        }
    }
    m44.Unlock();
    return 0;
}
#endif

#if FW_VERSION == 152
s32 Class_00064B30::Method_21F70(AvOutBlock *block) {
    m44.Lock();
    if (m6C > 0) {
        m6C = m6C - 1;
        m40->Post_000234EC((s32)block);
    } else {
        if (m6C == 0) {
            m6C = -1;
            block->unk00 = true;
        }
        *m84 = block;
        m84 = &block->next;
        block->next = NULL;
        s32 sent = 0;
        if (block->unk00 && !block->unk01) {
            D_0004E514 = 2;
#if FW_VERSION >= 103 && FW_VERSION < 201
        } else if (D_0004E514 == 1 || (D_0004E514 > 0 && block->unk01) || (block->unk00 && block->unk01)) {
#else
        } else if (D_0004E514 == 1 || block->unk01) {
#endif
            AvOutBlock *head = m80;
            AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, false };
            m88.Method_247F4((s32)&event);
            D_0004E514 = -1;
            sent = 1;
        } else if (D_0004E514 >= 2) {
            D_0004E514--;
        } else if (m64 == 3 && !m80->unk00) {
            CMsg msg;
            m64 = 0;
            msg.type = 9;
            msg.arg0 = 0;
            msg.arg1 = 0;
            msg.arg2 = 0;
            que.Push(&msg);
        }
        if (!sent && block == m80 && m64 == 1) {
            AvOutEvent event = { block->unk04, block->unk0C, block->unk20, block->unk08, true, false };
            m88.Method_247F4((s32)&event);
        }
    }
    m44.Unlock();
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0002214C(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x3C;
    *(s32 *)(arg0 + 0x44) = arg1;
    func_0001D340(a, arg1 + 0x13C, 0);
}

void func_00022174(s32 arg0, s32 arg1) {
    func_00022190((MsvQueOwner_18700 *) arg0, arg1);
}

extern "C" s32 func_00022190(MsvQueOwner_18700 *a0, s32 b1) {
    s32 r = 0;
    a0->mutex.Lock();
    if (a0->reserved == 0) {
        r = vshVaudioChReserve(b1, 0xBB80, 2);
        if (r == 0) {
            a0->reserved = 1;
        } else {
            r = 1;
        }
    }
    a0->mutex.Unlock();
    return r;
}
#endif

#if FW_VERSION < 201
s32 func_00022218(Class_00064B30 *a) {
    s32 r = 0;
    func_000250D4((VideoStateObj *) &a->m44);
    if (a->m5C != 0) {
        r = vshVaudioChRelease();
        if (r == 0) { a->m5C = 0; }
    }
    func_000250F0((VideoStateObj *) &a->m44);
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* cflags: -O2 -ffunction-sections */
/* linkonce: last */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

/* cflags: -O2 -ffunction-sections */
/* linkonce: last */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064B1C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064B30);
#endif
