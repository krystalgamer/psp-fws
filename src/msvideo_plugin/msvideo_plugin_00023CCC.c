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
void func_00023CCC(s32 arg0) {
    D_0004E520 = arg0;
}

void func_00023CD8(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00023CCC", func_00023CE0);

void func_0002415C(s32 a, s32 b, s32 c, s32 *d) {
    func_000242AC(a, d[0], d[1], d[2]);
}

extern "C" s32 func_00024184_v100(s32 a0) __asm__("func_00024184");
s32 func_00024184_v100(s32 a0) {
    ((CMutex *)(a0 + 0x44))->Lock();
    *(u8 *)(a0 + 0x4C) = 1;
    ((CMutex *)(a0 + 0x44))->Unlock();
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00023CCC", func_000241CC);

s32 func_00024268(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x14)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}

// symbol: func_000242AC

s32 MsvQueOwner_18700::Post_000242AC(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

// symbol: func_000242E8

s32 MsvQueOwner_18700::Post_000242E8(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00024324(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x8)) = arg1;
    func_0001D340((s32) (arg0 + PAF_BASE_SIZE), arg1 + 0x18, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00023CCC", func_00024350);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00023CCC", func_00024508);

#if FW_VERSION == 100
extern "C" s32 sceMpegAvcDecodeStop(s32, s32, s32, s32 *);
extern "C" s32 func_00024810(char *a0, s32 *a1) {
    s32 r = 0;
    s32 out = 0;
    if (*(u8 *)(a0 + 0x4C)) {
        s32 h = *(s32 *)(a0 + 0xE0);
        if (__builtin_expect(h != 0, 1)) {
            r = sceMpegAvcDecodeStop(h, 0, 0, &out);
            if (r) r = 0x302;
        }
        if (a1) *a1 = out;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00023CCC", func_00024810);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_00023CCC", func_0002487C);
#endif
