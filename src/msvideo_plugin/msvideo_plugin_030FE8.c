/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[103]: -Os */
/* cflags[100]: -Os -freorder-blocks */

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_030FE8", func_00030FE8);

s32 func_000310BC(s32 **arg0) {
    s32 *temp_v0;
    s32 var_v1;

    temp_v0 = sce_paf_private_malloc(4);
    var_v1 = 2;
    if (temp_v0 != NULL) {
        *arg0 = temp_v0;
        var_v1 = 0;
        *temp_v0 = 0;
    }
    return var_v1;
}

s32 func_000310FC(s32 arg0) {
    sce_paf_private_free((void *) arg0);
    return 0;
}

s32 func_0003111C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    return 0;
}

s32 func_00031128(s32 *arg0) {
    return func_00033114(*arg0) != 0;
}

s32 func_00026E18(s32 *arg0) {
    return func_000330CC(*arg0) != 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030FE8", func_00026E38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030FE8", func_00027118);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030FE8", _ZN14Class_00049058D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030FE8", _ZN14Class_00049058D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030FE8", _ZN14Class_00049058D0Ev);

#if FW_VERSION == 100
struct S_2797C {
    u8 pad0[0x370];
    u8 sub370[0x1C];
    u8 *p38C;
    s32 pad390;
    s32 lock394;
};
extern "C" s32 func_000381E8(s32, s32, s32);
extern "C" s32 func_00038274(void *, void *, s32, s32, s32, s32, s32);

extern "C" s32 func_0002797C(S_2797C *self) {
    func_000250D4((s32) &self->lock394);
    if (self->p38C != 0) {
        func_000250F0((s32) &self->lock394);
        return -1;
    }
    s32 sz = func_000381E8(0x140, 0xF0, 0x14000);
    u8 *buf = new u8[sz];
    self->p38C = buf;
    if (buf == 0) {
        func_000250F0((s32) &self->lock394);
        return -1;
    }
    if (__builtin_expect(func_00038274(self->sub370, buf, sz, 0x140, 0xF0, 0x14000, 0x200) != 0, 0)) {
        func_000250F0((s32) &self->lock394);
        return -1;
    }
    func_000250F0((s32) &self->lock394);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_030FE8", func_0002797C);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030FE8", D_00065060);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030FE8", D_00065078);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030FE8", D_00065084);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030FE8", D_00065090);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030FE8", func_00027A40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030FE8", func_000283D8);

s32 func_00028498(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = -1;
    if (M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x58)) == 0) {
        M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x58)) = arg1;
        var_v1 = 0;
    }
    return var_v1;
}

class O284B4 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(s32, s32);
    u8 pad[0x368];
     s32 w36C;
    u8 pad370[0x21];
     bool b391;
};
extern "C" s32 func_00023ED0(void *, void *);

extern "C" s32 func_000284B4(O284B4 *o, s32 a, s32 c) {
    if (o->w36C == 0) return -1;
    o->b391 = 1;
    o->v7(0, 1);
    s32 args[2];
    args[0] = 1;
    args[1] = c;
    func_00023ED0((u8 *)o + 0x68, args);
    return 0;
}

s32 func_0002852C(void *arg0) {
    M2C_FIELD(arg0, s8 *, (0x391 + LAYOUT_103_M200)) = 0;
    return 0;
}

void func_00028538(s32 a, s32 b, s32 c) { func_00032F9C(a, b, c, 0); }
#endif
