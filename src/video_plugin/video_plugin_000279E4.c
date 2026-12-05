/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100,103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

s32 * func_0002D444_a(...) __asm__("func_0002D444");

s32 * func_0002DEBC_a(...) __asm__("func_0002DEBC");

s32 * func_0002B02C_a(...) __asm__("func_0002B02C");
#if FW_VERSION == 100
void func_000279E4(s32 arg0) {
    D_00045B94 = arg0;
}

void func_000279F0(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/video_plugin_000279E4", func_000279F8);

s32 func_00027E74(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *p = (s32 *)arg3;
    return ((VidQueOwner_14 *)arg0)->Post_00027FC4(p[0], p[1], p[2]);
}

#if FW_VERSION == 100
extern "C" s32 func_00027E9C_v100(s32 a0) __asm__("func_00027E9C");
s32 func_00027E9C_v100(s32 a0) {
    s32 o = a0 + 0x44;
    func_0002C600_a(o);
    *(u8 *)(a0 + 0x4C) = 1;
    func_0002C61C_a(o);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000279E4", func_00027E9C);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_000279E4", func_00027EE4);

s32 func_00027F80(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x44;
    func_0002C600(temp_s1);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    func_0002C61C(temp_s1);
    return 0;
}

// symbol: func_00027FC4

s32 VidQueOwner_14::Post_00027FC4(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

// symbol: func_00028000

s32 VidQueOwner_14::Post_00028000(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_0002803C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    func_0002B9C0((s32) (arg0 + 0x38), arg1 + 0x18, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000279E4", func_00028068);

INCLUDE_ASM("nonmatchings/video_plugin_000279E4", func_00028220);

#if FW_VERSION == 100
extern "C" s32 sceMpegAvcDecodeStop(s32, s32, s32, s32 *);
extern "C" s32 func_00028528(char *a0, s32 *a1) {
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
INCLUDE_ASM("nonmatchings/video_plugin_000279E4", func_00028528);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_000279E4", func_00028594);
#endif
