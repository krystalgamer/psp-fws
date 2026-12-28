/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100,103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION == 100
extern const char D_00043F78[0x20] = "CMsgQue : Queue Full\n";
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002B164", func_0002B164);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", func_0002C684);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", func_0002B2E8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002B164", func_0002B164);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", func_0002C684);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", func_0002B2E8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002B164", func_0002B164);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", func_0002C684);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", func_0002B2E8);
#endif

#if FW_VERSION == 100
s32 CMsgQue::Push(CMsg *msg) {
    s32 ret = 0;
    this->mtx.Lock();
    s32 pos = this->tail;
    s32 next = pos + 1;
    if (!(next == this->head || (next == this->cap && this->head == 0))) {
        this->tail = next;
        this->buf[pos] = *msg;
        if (next >= this->cap) this->tail = 0;
        ret = 1;
        func_0002CA10(this->ev.id, 1);
    } else {
        func_0002B754(D_00043F78);
    }
    this->mtx.Unlock();
    return ret;
}

struct Item2B240 { long a, b, c, d; };
struct Q2B240 { u8 p0[4]; s32 head; u8 p8[8]; Item2B240 *buf; s32 tail; s32 cap; CMutex mtx; };

extern "C" s32 func_0002B240(Q2B240 *q, Item2B240 *out) {
    q->mtx.Lock();
    s32 r = 0;
    s32 h = q->head;
    if (h != q->tail) {
        s32 nh = h + 1;
        q->head = nh;
        Item2B240 *e = (Item2B240 *)(h * 16 + (s32)q->buf);
        r = 1;
        *out = *e;
        if (nh >= q->cap) q->head = 0;
    }
    q->mtx.Unlock();
    return r;
}

extern M2C_UNK D_00043F98;
void *operator new[](unsigned int);

void func_0002B2E8(Class_00043F98 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(void **) arg0 = (void *) &D_00043F98;
    arg0->vptr8 = (void *) &D_00043FA8;
    func_0002C998(&arg0->evfId, (void *)arg3);
    func_0002C6B0((u8 *) arg0 + 0x1C, arg2);
    arg0->count = arg1;
    arg0->buf = (char *) operator new[](arg1 << 4);
    arg0->unk14 = 0;
    arg0->unk4 = 0;
}

extern s32 D_00043F98;
extern s32 D_00043FA8;

extern "C" M2C_UNK func_0002B36C(s32 *a0, M2C_UNK a1, M2C_UNK a2, M2C_UNK a3) {
    a0[0] = (s32)&D_00043F98;
    a0[2] = (s32)&D_00043FA8;
    func_0002C998(a0 + 3, (void *)a3);
    func_0002C6B0(a0 + 7, a2);
    a0[6] = a1;
    a0[4] = (s32)operator new[](a1 * 16);
    a0[5] = 0;
    a0[1] = 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002B164", func_0002B36C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", _ZN14Class_00043F98D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", _ZN14Class_00043F98D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", _ZN14Class_00043F98D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", func_0002B524);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002B164", func_0002B36C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", _ZN14Class_00043F98D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", _ZN14Class_00043F98D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", _ZN14Class_00043F98D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", func_0002B524);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002B164", func_0002B36C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", _ZN14Class_00043F98D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", _ZN14Class_00043F98D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", _ZN14Class_00043F98D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B164", func_0002B524);
#endif
