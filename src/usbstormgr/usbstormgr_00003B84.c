/* cflags: -Os */
/* compiler[340]: 1.9.2 */
#include "common.h"
#include "usbstormgr_decls.h"
#include "usbstormgr_hand.h"

#if FW_VERSION < 151
s32 sceKernelCreateFpl(const char *name, s32 part, s32 attr, u32 size, u32 blocks, void *opt);
s32 sceKernelTryAllocateFpl(s32 fpl, void **data);
s32 sceMgrInit(void);
s32 sceMgrMSInit(void);
s32 sceMgrInitSeed(void *s);

s32 func_00003B84(void)
{
    UsbstormgrState *s;
    void *p;

    func_00003610();
    s = &D_00004B00;
    s->flags = 0;
    s->fpl = sceKernelCreateFpl("SceUsbstorMgr", 1, 0, 0x223F, 1, NULL);
    if (s->fpl < 0)
        return 0x8024310A;
    if (sceKernelTryAllocateFpl(s->fpl, &p) < 0) {
        sceKernelDeleteFpl(s->fpl);
        return 0x8024310A;
    }
    memset(p, 0, 0x223F);
    p = (void *)((((u32)p - 1) | 0x3F) + 1);
    s->buf = (u8 *)p;
    s->page = (s32)p + 0x1000;
    s->pool = (s32)p + 0x2000;
    if (sceMgrInit() < 0) {
        s->flags |= 8;
    } else if (sceMgrMSInit() < 0) {
        s->flags |= 8;
    } else if (sceMgrInitSeed(s) < 0) {
        s->flags |= 8;
    }
    return 0;
}

s32 func_00003C78(void)
{
    u8 buf[16];

    func_000002F8(buf, 1);
    sceMgrMSEnd();
    sceMgrEnd();
    sceKernelDeleteFpl(D_000051A4);
    return 0;
}

s32 module_start(void)
{
    memset(&D_00004B00, 0, 0x68);
    if (sceUsbstor_internal_489E6BF1(D_00005130) < 0)
        return 1;
    return 0;
}

s32 module_stop(void)
{
    if (sceUsbstor_internal_2CAFEFF1(D_00005130) < 0)
        return 1;
    return 0;
}
#endif
