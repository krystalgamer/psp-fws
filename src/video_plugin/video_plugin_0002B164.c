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
INCLUDE_ASM("nonmatchings/video_plugin_0002B164", func_0002B164);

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
extern "C" s32 func_0002C998_x(void *, s32) __asm__("func_0002C998");
extern "C" s32 func_0002C6B0_x(void *, s32) __asm__("func_0002C6B0");
void *operator new[](unsigned int);

void func_0002B2E8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, void **, 0) = (void *) &D_00043F98;
    M2C_FIELD(arg0, void **, 8) = (void *) &D_00043FA8;
    func_0002C998_x((u8 *) arg0 + 0xC, arg3);
    func_0002C6B0_x((u8 *) arg0 + 0x1C, arg2);
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, void **, 0x10) = operator new[](arg1 << 4);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern "C" void c1DBF4_2B36C(s32 *, s32) __asm__("func_0002C998");
extern "C" void c25184_2B36C(s32 *, s32) __asm__("func_0002C6B0");
extern s32 D_00043F98;
extern s32 D_00043FA8;

extern "C" M2C_UNK func_0002B36C(void *b0, M2C_UNK a1, M2C_UNK a2, M2C_UNK a3) {
    s32 *a0 = (s32 *)b0;
    a0[0] = (s32)&D_00043F98;
    a0[2] = (s32)&D_00043FA8;
    c1DBF4_2B36C(a0 + 3, a3);
    c25184_2B36C(a0 + 7, a2);
    a0[6] = a1;
    a0[4] = (s32)operator new[](a1 * 16);
    a0[5] = 0;
    a0[1] = 0;
}
#endif
