/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
extern "C" {
    extern s32 D_00021CAC;
    extern s32 D_00021CB0;
    void func_000065FC(s32);
    void _ZN3vsh12BusyIcon_IncEv(void);
    void func_0000E500(void *, s32);
    void func_0000E554(void *, s32, s32);
    void func_0000DB9C(paf::PhWidget *, paf::PhTimer *, s32, void *);
    void func_00006688(s32, void *, s32, u32);
}

extern "C" void func_000062DC(paf::PhWidget *w, s32 a1, u8 *ctx) {
    if (ctx == 0) {
        return;
    }
    func_000065FC(0);
    D_00021CAC = 0;
    D_00021CB0 = 0;
    w->KillTimerCB(0xCA);
    w->SetInterval(0xCA, 16.0f, func_0000DB9C, ctx);
    _ZN3vsh12BusyIcon_IncEv();
    void *obj = *(void **)(ctx + 0x18);
    s32 job = Job_Start(0, (M2C_UNK *)func_00006614, ctx, -1, -1, (M2C_UNK *)func_00006688);
    func_0000E500(obj, job);
    func_0000E554(*(void **)(ctx + 0x18), job, 2);
    (*(paf::PhXmList **)(ctx + 0x38))->BlinkEnd(10.0f);
}
#endif
