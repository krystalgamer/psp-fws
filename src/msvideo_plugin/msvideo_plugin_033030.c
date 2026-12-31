/* cflags: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
extern "C" void func_00023ED0(s32, s32);
struct Obj33030 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
#if FW_VERSION >= 103 && FW_VERSION < 201
    virtual void v20(s32 *, s32 *);
#else
    virtual s32 v20(s32 *, s32 *);
#endif
    u8 pad4[0x64];
    s32 queue;
    u8 pad6C[0x300 + LAYOUT_103_M200];
    s32 unk36C;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00033030(Obj33030 *arg0) {
    s32 msg[4];
    s32 a, b;
    if (arg0->unk36C == 0) {
        return -1;
    }
    arg0->v20(&a, &b);
    msg[0] = 3;
    func_00023ED0((s32)&arg0->queue, (s32)msg);
    return 0;
}

// symbol: func_00033090
#endif
