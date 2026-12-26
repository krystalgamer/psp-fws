/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"




#if FW_VERSION == 100
void func_00036158(s32 arg0) {
    D_00046384 = arg0;
}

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

#if FW_VERSION == 100
extern "C" void vshVaudioOutputBlocking(s32 volume, void *data);

// symbol: func_0003616C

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
                m40->Post_00035A34((s32)m7C);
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
                m88.Method_2BF9C((s32)&event);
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_0003616C);
#endif

void func_000362FC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 == 0) {
        func_00036790(arg0, arg3);
    }
}

#if FW_VERSION == 100
extern "C" s32 func_00036328(char *a0) {
    char *p = a0 + 0x44;
    func_0002C600((VideoStateObj *)(p));
    register s32 one __asm__("$2") = 1; /* stand-in */
    register char *o __asm__("$5") = *(char **)(a0 + 0x40); /* stand-in */
    a0[0x5D] = one;
    (*(void (**)(char *))(*(char **)o + 0x18))(o);
    func_0002C61C((VideoStateObj *)(p));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_00036328);
#endif

s32 func_00036384(VideoWorkerCtrl *arg0) {
    s32 temp_s1;

    temp_s1 = (s32)((u8 *)arg0 + 0x44);
    func_0002C600((VideoStateObj *)(temp_s1));
    arg0->unk5D = 0;
    func_0002C61C((VideoStateObj *)(temp_s1));
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_000363C8(s32 a0);
s32 func_000363C8(s32 a0) {
    s32 o = a0 + 0x44;
    func_0002C600((VideoStateObj *)(o));
    *(s32 *)(a0 + 0x64) = 1;
    func_0002C61C((VideoStateObj *)(o));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_000363C8);
#endif

s32 func_00036410(VideoStateObj *arg0) {
    s32 temp_s1;

    temp_s1 = ((u8 *)arg0) + 0x44;
    func_0002C600((VideoStateObj *)(temp_s1));
    arg0->unk64 = 0;
    func_0002C61C((VideoStateObj *)(temp_s1));
    return 0;
}

#if FW_VERSION == 100
// symbol: func_00036454

s32 Class_00044F70::Method_36454(s32 count) {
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_00036454);
#endif

s32 func_000365B8(VideoStateObj *arg0) {
    arg0->unk74 = 0;
    arg0->unk70 = 0;
    return 0;
}

s32 func_000365C8(volatile s32 *arg0) {
    arg0[0x70 / 4] = arg0[0x78 / 4];
    arg0[0x74 / 4] = arg0[0x78 / 4];
    return 0;
}

#if FW_VERSION == 100
extern "C" const s32 D_00044F58[3];
extern "C" s32 func_000365E0(char *a0, u32 a1) {
    s32 t[3];
    s32 r = 0;
    t[0] = D_00044F58[0]; t[1] = D_00044F58[1]; t[2] = D_00044F58[2];
    if (a1 < 3) {
        s32 v = (t[a1] << 15) >> 4;
        volatile s32 *w = (volatile s32 *)a0;
        w[0x1C] = v;
        w[0x1D] = w[0x1C];
        w[0x1E] = w[0x1D];
    } else {
        r = 1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_000365E0);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00035950(void *);
extern "C" s32 func_0003664C(VidQueOwner_14 *);
s32 func_0003664C(VidQueOwner_14 *a) {
    a->mutex.Lock();
    func_00035950(*(void **)((u8 *)a + 0x40));
    *(s32 *)((u8 *)a + 0x84) = (s32)((u8 *)a + 0x80);
    a->unk64 = 2;
    *(s32 *)((u8 *)a + 0x6C) = -1;
    *(s32 *)((u8 *)a + 0x80) = 0;
    *(s32 *)((u8 *)a + 0x7C) = 0;
    *(s32 *)((u8 *)a + 0x60) = 0;
    a->mutex.Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_0003664C);
#endif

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

// symbol: func_000366F0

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
            m88.Method_2BF9C((s32)&event);
        }
    }
    m44.Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_00036790);
#endif

void func_0003696C(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x38;
    *(s32 *)(arg0 + 0x40) = arg1;
    func_0002B9C0(a, arg1 + 0x128, 0);
}

void func_00036994(s32 arg0, s32 arg1) {
    func_000369B0(arg0, arg1);
}

#if FW_VERSION == 100
struct VidAudioCh {
    u8 pad0[0x44];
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_000369B0);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_00036A38);
#endif
#endif
