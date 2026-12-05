/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"
#if FW_VERSION == 100
void func_000230E8(s32 arg0) {
    D_0004E51C = arg0;
}

void func_000230F4(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000230E8", func_000230FC);

void func_00023318(s32 a, s32 b, s32 c, s32 *d) {
    func_000234B0(a, d[0], d[1], d[2]);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000230E8", func_00023340);

#if FW_VERSION == 100
extern "C" s32 q_23408(u8 *) __asm__("func_00023408");
s32 q_23408(u8 *a) {
    ((CMutex *)(a + 0x44))->Lock();
    volatile s32 *q = (volatile s32 *)(a + 0x108);
    *(s32 *)(a + 0x64) = (s32)(a + 0x60);
    *(u8 *)(a + 0x5C) = 1;
    *(s32 *)(a + 0x54) = 0;
    *(s32 *)(a + 0x60) = 0;
    *(s32 *)(a + 0x50) = 0;
    q[2] = 0;
    ((CMutex *)(a + 0x44))->Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000230E8", func_00023408);
#endif

s32 func_0002346C(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x14)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}

// symbol: func_000234B0

s32 MsvQueOwner_18700::Post_000234B0(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

// symbol: func_000234EC

s32 MsvQueOwner_18700::Post_000234EC(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00023528(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0x13C + LAYOUT_103_P20)) = arg1;
    return 0;
}

s32 func_00023534(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x8)) = arg1;
    func_0001D340((s32) (arg0 + PAF_BASE_SIZE), arg1 + 0x2C, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000230E8", func_00023560);
#endif
