/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: last */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00035DEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00035860(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern u8 D_00044EF0[];
#endif

#if FW_VERSION == 150
extern u8 D_00044F00[];

extern u8 D_00044F10[];

extern u8 D_00044F20[];
#endif

#if FW_VERSION == 152
extern u8 D_00044F00[];

extern u8 D_00044F10[];

extern u8 D_00044F20[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_00044F70::Class_00044F70()
    : Class_00043FD0((M2C_UNK)D_00044F00, (M2C_UNK)D_00044EF0),
      m44((const char *)D_00044F10),
      m88((const char *)D_00044F20) {
    m6C = -1;
    m5C = 0;
    m5E_103 = 0;
    m5F_103 = 1;
    m70 = 0x8000;
    m84 = &m80;
    m74 = 0x8000;
    m64 = AOUT_STATE_2;
    m78 = 0x8000;
    m5D = 0;
    m3C = 0;
    m60 = 0;
    m80 = 0;
    m7C = 0;
    func_000369B0((s32)this, 0x800);
}
#endif

#if FW_VERSION == 103
extern u8 D_00044EF0[], D_00044F00[], D_00044F10[], D_00044F20[];

Class_00044F70::Class_00044F70()
    : Class_00043FD0((M2C_UNK)D_00044F00, (M2C_UNK)D_00044EF0),
      m44((const char *)D_00044F10),
      m88((const char *)D_00044F20) {
    m6C = -1;
    m5C = 0;
    audible_103 = true;
    m70 = 0x8000;
    m84 = &m80;
    m74 = 0x8000;
    m64 = AOUT_STATE_2;
    m78 = 0x8000;
    m5D = 0;
    m3C = 0;
    m60 = 0;
    m80 = 0;
    m7C = 0;
    func_000369B0((s32)this, 0x800);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00044F70::~Class_00044F70() {
    m64 = AOUT_STATE_2;
    sceKernelDelayThread(47000);
    func_00036A38((s32) this);
}

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044EF0);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044F00);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044F10);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044F20);
#endif

#if FW_VERSION < 201
void func_00036158(s32 arg0) {
    D_00046384 = arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00039CB0(VideoListHead *arg0) {
    VideoNodeNext *var_v0;

    var_v0 = (VideoNodeNext *)arg0->h84;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->n24;
        } while (var_v0 != NULL);
    }
}
#endif

#if FW_VERSION == 150
extern "C" void vshVaudioOutputBlocking(s32 volume, void *data);
#endif

#if FW_VERSION == 103
struct ListNodefunc_00038648 { u8 pad0[0x24]; ListNodefunc_00038648 *next; };
struct ListOwnerfunc_00038648 { u8 pad0[0x88]; ListNodefunc_00038648 *head; };

extern "C" void func_00038648(ListOwnerfunc_00038648 *owner) {
    for (ListNodefunc_00038648 *node = owner->head; node != 0; node = node->next) {
    }
}

extern "C" void vshVaudioOutputBlocking(s32 volume, void *data);

void Class_00044F70::v4(s32 type, s32 arg0, s32 arg1, s32 arg2) {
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
        if (m64 != AOUT_STATE_0) {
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
            vshVaudioOutputBlocking(audible_103 ? m70 : 0, block->data);
            m44.Lock();
            if (m7C != NULL) {
                m40->Post_00035A34((s32)m7C);
            }
            m7C = block;
            if (m64 != AOUT_STATE_0) {
                break;
            }
        }
        if (m64 == AOUT_STATE_1) {
            if (m80 != NULL) {
                AvOutBlock *head = m80;
                AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, false };
                m88.Method_2BF9C((s32)&event);
            }
        } else if (m64 == AOUT_STATE_2) {
            m84 = &m80;
            m6C = -1;
            m80 = NULL;
            m7C = NULL;
        } else if (m64 == AOUT_STATE_4) {
            m64 = AOUT_STATE_1;
        } else {
            m64 = AOUT_STATE_3;
        }
        m44.Unlock();
        break;
    }
}
#endif

#if FW_VERSION == 100
void func_00036164(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044DF0);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044E08);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044E20);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044E38);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044E58);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044E70);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044E80);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044E90);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044EA0);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044EB8);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044EF0);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044F00);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044F10);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044F20);
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
extern "C" void vshVaudioOutputBlocking(s32 volume, void *data);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Class_00044F70::v4(s32 type, s32 arg0, s32 arg1, s32 arg2) {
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
        if (m64 != AOUT_STATE_0) {
            m44.Unlock();
            return;
        }
        while (m80 != NULL) {
            AvOutBlock *block = m80;
            if (block->unk00) {
                if (!m5E_103) {
                    m64 = AOUT_STATE_1;
                    break;
                }
                m5E_103 = false;
            }
            m80 = block->next;
            if (m80 == NULL) {
                m84 = &m80;
            }
            m44.Unlock();
            vshVaudioOutputBlocking(IsAudible() ? m70 : 0, block->data);
            m44.Lock();
            if (m7C != NULL) {
                m40->Post_00035A34((s32)m7C);
            }
            m7C = block;
            if (m64 != AOUT_STATE_0) {
                break;
            }
        }
        if (m64 == AOUT_STATE_1) {
            if (m80 != NULL) {
                AvOutBlock *head = m80;
                AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, false };
                if (head->unk00) {
                    m5E_103 = true;
                }
                m88.Method_2BF9C((s32)&event);
            }
        } else if (m64 == AOUT_STATE_2) {
            m84 = &m80;
            m6C = -1;
            m80 = NULL;
            if (m7C != NULL) {
                sceKernelDelayThread(0xA6AB);
                m40->Post_00035A34((s32)m7C);
                m7C = NULL;
            }
        } else if (m64 == AOUT_STATE_4) {
            m64 = AOUT_STATE_1;
        } else {
            m64 = AOUT_STATE_3;
        }
        m44.Unlock();
        break;
    }
}
#endif

#if FW_VERSION < 201
// symbol: func_0003616C
#endif

#if FW_VERSION == 100
void Class_00044F70::v4(s32 type, s32 arg0, s32 arg1, s32 arg2) {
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
        if (m64 != AOUT_STATE_0) {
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
                m40->Post_00035A34((s32)m7C);
            }
            m7C = block;
            if (m64 != AOUT_STATE_0) {
                break;
            }
        }
        if (m64 == AOUT_STATE_1) {
            if (m80 != NULL) {
                AvOutBlock *head = m80;
                AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, false };
                m88.Method_2BF9C((s32)&event);
            }
        } else if (m64 == AOUT_STATE_2) {
            m84 = &m80;
            m6C = -1;
            m80 = NULL;
            m7C = NULL;
        } else if (m64 == AOUT_STATE_4) {
            m64 = AOUT_STATE_1;
        } else {
            m64 = AOUT_STATE_3;
        }
        m44.Unlock();
        break;
    }
}
#endif

#if FW_VERSION < 201
void func_000362FC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 == 0) {
        func_00036790(arg0, arg3);
    }
}

struct Sink36328 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual s32 v6();   /* +0x18 */
};

extern "C" s32 func_00036328(Class_00044F70 *a0) {
    Class_00044158 *p = &a0->m44;
    func_0002C600((VideoStateObj *)(p));
    *(volatile bool *) &a0->m5D = true;
    ((Sink36328 *) a0->m40)->v6();
    func_0002C61C((VideoStateObj *)(p));
    return 0;
}

s32 func_00036384(Class_00044F70 *arg0) {
    s32 temp_s1;

    temp_s1 = (s32)&arg0->m44;
    func_0002C600((VideoStateObj *)(temp_s1));
    arg0->m5D = 0;
    func_0002C61C((VideoStateObj *)(temp_s1));
    return 0;
}

extern "C" s32 func_000363C8(Class_00044F70 *a0);

s32 func_000363C8(Class_00044F70 *a0) {
    s32 o = (s32)&a0->m44;
    func_0002C600((VideoStateObj *)(o));
    a0->m64 = AOUT_STATE_1;
    func_0002C61C((VideoStateObj *)(o));
    return 0;
}

s32 func_00036410(Class_00044F70 *arg0) {
    s32 temp_s1;

    temp_s1 = (s32)&arg0->m44;
    func_0002C600((VideoStateObj *)(temp_s1));
    arg0->m64 = AOUT_STATE_0;
    func_0002C61C((VideoStateObj *)(temp_s1));
    return 0;
}
#endif

#if FW_VERSION == 100
// symbol: func_00036454

s32 Class_00044F70::Method_36454(s32 count) {
    m44.Lock();
    if (m64 == AOUT_STATE_3 || m64 == AOUT_STATE_0) {
        m64 = AOUT_STATE_4;
    }
    if (m64 == AOUT_STATE_1 || m64 == AOUT_STATE_4 || m64 == AOUT_STATE_2) {
        while (count != 0) {
            AvOutBlock *block = m80;
            if (block == NULL) {
                break;
            }
            count--;
            m80 = block->next;
            if (m80 == NULL) {
                m84 = &m80;
            }
            m40->Post_00035A34((s32)block);
            D_00046388++;
        }
        if (m7C != NULL) {
            m40->Post_00035A34((s32)m7C);
            m7C = NULL;
        }
        if (count != 0) {
            m6C = count;
        } else if (m80 != NULL) {
            AvOutBlock *head = m80;
            AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, true };
            m88.Method_2BF9C((s32)&event);
        }
    }
    m44.Unlock();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Class_00044F70::Method_36454(s32 count) {
    bool posted = false;
    m44.Lock();
    if (m64 == AOUT_STATE_3 || m64 == AOUT_STATE_0) {
        m64 = AOUT_STATE_4;
    }
    if (m64 == AOUT_STATE_1 || m64 == AOUT_STATE_4 || m64 == AOUT_STATE_2) {
        while (count != 0) {
            AvOutBlock *block = m80;
            if (block == NULL) {
                break;
            }
            if (block->unk01) {
                count = 0;
                break;
            }
            count--;
            if (posted && block->unk00) {
                count = 0;
                break;
            }
            m80 = block->next;
            posted = true;
            if (m80 == NULL) {
                m84 = &m80;
            }
            m40->Post_00035A34((s32)block);
        }
        if (m7C != NULL) {
            m40->Post_00035A34((s32)m7C);
            m7C = NULL;
        }
        if (count != 0) {
            m6C = count;
        } else if (m80 != NULL) {
            AvOutBlock *head = m80;
            AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, true };
            if (head->unk01) {
                event.unk00 += 1502;
            }
            m88.Method_2BF9C((s32)&event);
        } else {
            m6C = 0;
        }
    }
    m44.Unlock();
    return 0;
}
#endif

#if FW_VERSION == 103
s32 Class_00044F70::Method_36454(s32 count) {
    m44.Lock();
    if (m64 == AOUT_STATE_3 || m64 == AOUT_STATE_0) {
        m64 = AOUT_STATE_4;
    }
    if (m64 == AOUT_STATE_1 || m64 == AOUT_STATE_4 || m64 == AOUT_STATE_2) {
        while (count != 0) {
            AvOutBlock *block = m80;
            if (block == NULL) {
                break;
            }
            if (block->unk01) {
                count = 0;
                break;
            }
            count--;
            m80 = block->next;
            if (m80 == NULL) {
                m84 = &m80;
            }
            m40->Post_00035A34((s32)block);
            D_00046388++;
        }
        if (m7C != NULL) {
            m40->Post_00035A34((s32)m7C);
            m7C = NULL;
        }
        if (count != 0) {
            m6C = count;
        } else if (m80 != NULL) {
            AvOutBlock *head = m80;
            AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, true };
            if (head->unk01) {
                event.unk00 += 1502;
            }
            m88.Method_2BF9C((s32)&event);
        }
    }
    m44.Unlock();
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_000365B8(Class_00044F70 *arg0) {
    arg0->m70 = 0;
    arg0->m74 = 0;
    return 0;
}

s32 func_000365C8(Class_00044F70 *arg0) {
    arg0->m70 = arg0->m78;
    arg0->m74 = arg0->m78;
    return 0;
}

extern "C" const s32 D_00044F58[3];

extern "C" s32 func_000365E0(Class_00044F70 *a0, u32 a1) {
    s32 t[3];
    s32 r = 0;
    t[0] = D_00044F58[0]; t[1] = D_00044F58[1]; t[2] = D_00044F58[2];
    if (a1 < 3) {
        s32 v = (t[a1] << 15) >> 4;
        a0->m70 = v;
        a0->m74 = a0->m70;
        a0->m78 = a0->m74;
    } else {
        r = 1;
    }
    return r;
}

extern "C" s32 func_00035950(void *);
extern "C" s32 func_0003664C(Class_00044F70 *);
#endif

#if FW_VERSION < 150
s32 func_0003664C(Class_00044F70 *a) {
    a->m44.Lock();
    func_00035950(a->m40);
    a->m84 = &a->m80;
    a->m64 = AOUT_STATE_2;
    a->m6C = -1;
    a->m80 = NULL;
    a->m7C = NULL;
    a->m60 = 0;
    a->m44.Unlock();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Class_00044F70::Flush() {
    m44.Lock();
    m64 = AOUT_STATE_2;
    m6C = -1;
    m60 = 0;
    AvOutBlock *block = m80;
    while (block != NULL) {
        AvOutBlock *cur = block;
        block = block->next;
        m40->Post_00035A34((s32)cur);
    }
    m80 = NULL;
    m84 = &m80;
    if (m7C != NULL) {
        m40->Post_00035A34((s32)m7C);
        m7C = NULL;
    }
    m44.Unlock();
    return 0;
}

struct Obj3A2E4 {
    u8 pad0[0x63];
    volatile bool unk63;
};

extern "C" s32 func_0003A2E4(Obj3A2E4 *obj, bool on) {
    obj->unk63 = on;
    return 0;
}
#endif

#if FW_VERSION == 103
struct Obj38BE0 {
    u8 pad0[0x80];
    volatile bool unk80;
};

extern "C" s32 func_00038BE0(Obj38BE0 *obj, bool on) {
    obj->unk80 = on;
    return 0;
}
#endif

#if FW_VERSION < 201
// symbol: func_000366B8

s32 VidQueOwner_14::Post_000366B8() {
    CMsg msg;

    msg.type = 7;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 100
// symbol: func_000366F0
#endif

#if FW_VERSION < 201
s32 VidQueOwner_14::Post_000366F0() {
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

// symbol: func_00036758

s32 VidQueOwner_14::Post_00036758() {
    CMsg msg;

    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 100
// symbol: func_00036790

s32 Class_00044F70::Method_36790(AvOutBlock *block) {
    m44.Lock();
    if (m6C > 0) {
        m6C = m6C - 1;
        m40->Post_00035A34((s32)block);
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
            D_00046388 = 2;
        } else if (D_00046388 == 1 || block->unk01) {
            AvOutBlock *head = m80;
            AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, false };
            m88.Method_2BF9C((s32)&event);
            D_00046388 = -1;
            sent = 1;
        } else if (D_00046388 >= 2) {
            D_00046388--;
        } else if (m64 == AOUT_STATE_3 && !m80->unk00) {
            CMsg msg;
            m64 = AOUT_STATE_0;
            msg.type = 9;
            msg.arg0 = 0;
            msg.arg1 = 0;
            msg.arg2 = 0;
            que.Push(&msg);
        }
        if (!sent && block == m80 && m64 == AOUT_STATE_1) {
            AvOutEvent event = { block->unk04, block->unk0C, block->unk20, block->unk08, true, false };
            m88.Method_2BF9C((s32)&event);
        }
    }
    m44.Unlock();
    return 0;
}

void func_0003696C(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x38;
    *(s32 *)(arg0 + 0x40) = arg1;
    func_0002B9C0(a, arg1 + 0x128, 0);
}
#endif

#if FW_VERSION == 103
s32 Class_00044F70::Method_36790(AvOutBlock *block) {
    m44.Lock();
    if (m6C > 0) {
        m6C = m6C - 1;
        m40->Post_00035A34((s32)block);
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
            D_00046388 = 2;
        } else if (D_00046388 == 1 || (D_00046388 > 0 && block->unk01) || (block->unk00 && block->unk01)) {
            AvOutBlock *head = m80;
            AvOutEvent event = { head->unk04, head->unk0C, head->unk20, head->unk08, true, false };
            m88.Method_2BF9C((s32)&event);
            D_00046388 = -1;
            sent = 1;
        } else if (D_00046388 >= 2) {
            D_00046388--;
        } else if (m64 == AOUT_STATE_3 && !m80->unk00) {
            CMsg msg;
            m64 = AOUT_STATE_0;
            msg.type = 9;
            msg.arg0 = 0;
            msg.arg1 = 0;
            msg.arg2 = 0;
            que.Push(&msg);
        }
        if (!sent && block == m80 && m64 == AOUT_STATE_1) {
            AvOutEvent event = { block->unk04, block->unk0C, block->unk20, block->unk08, true, false };
            m88.Method_2BF9C((s32)&event);
        }
    }
    m44.Unlock();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Class_00044F70::Method_36790(AvOutBlock *block) {
    m44.Lock();
    if (m6C > 0) {
        if (!block->unk00) {
            m6C = m6C - 1;
            m40->Post_00035A34((s32)block);
            m44.Unlock();
            return 0;
        }
        m6C = -1;
    } else if (m6C == 0) {
        m6C = -1;
        block->unk00 = true;
    }
    *m84 = block;
    m84 = &block->next;
    block->next = NULL;
    if (block == m80 && block->unk00) {
        AvOutEvent event = { block->unk04, block->unk0C, block->unk20, block->unk08, true, false };
        m5E_103 = true;
        m64 = AOUT_STATE_1;
        m88.Method_2BF9C((s32)&event);
    } else if (m64 == AOUT_STATE_3) {
        CMsg msg;
        m64 = AOUT_STATE_0;
        msg.type = 9;
        msg.arg0 = 0;
        msg.arg1 = 0;
        msg.arg2 = 0;
        que.Push(&msg);
    }
    m44.Unlock();
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0003696C(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x3C;
    *(s32 *)(arg0 + 0x44) = arg1;
#if FW_VERSION == 103
    func_0002B9C0(a, arg1 + 0x13C, 0);
#else
    func_0002B9C0(a, arg1 + 0x134, 0);
#endif
}
#endif

#if FW_VERSION < 201
void func_00036994(s32 arg0, s32 arg1) {
    func_000369B0(arg0, arg1);
}

struct VidAudioCh {
#if FW_VERSION >= 103
    u8 pad0[0x48];
#else
    u8 pad0[0x44];
#endif
    CMutex mutex;
    u8 pad4C[0x10];
    u8 active;
};
extern "C" s32 vshVaudioChReserve(s32, s32, s32);

extern "C" s32 func_000369B0(VidAudioCh *a0, s32 b1) {
    s32 r = 0;
    a0->mutex.Lock();
    if (a0->active == 0) {
        r = vshVaudioChReserve(b1, 0xBB80, 2);
        if (r == 0) {
            a0->active = 1;
        } else {
            r = 1;
        }
    }
    a0->mutex.Unlock();
    return r;
}

extern "C" s32 vshVaudioChRelease(void);

extern "C" s32 func_00036A38(VidAudioCh *a) {
    s32 r = 0;
    a->mutex.Lock();
    if (a->active != 0) {
        r = vshVaudioChRelease();
        if (r == 0) { *(volatile u8 *)&a->active = 0; }
    }
    a->mutex.Unlock();
    return r;
}
#endif
