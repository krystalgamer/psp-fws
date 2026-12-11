/* cflags: -O2 -frename-registers -fno-loop-optimize */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "pspnet_decls.h"

#if FW_VERSION == 100
s32 sceNetBpfPoll(s32 minor, s32 events, s32 timeout) {
    struct SceNetThreadInfo *ti;
    s32 ret = 0;
    s32 error;
    u64 startTime = 0;
    u32 totalUsec;
    u32 remainUsec;

    ti = _sce_pspnet_thread_enter();
    if (ti == NULL) {
        return -1;
    }

    if (timeout != -1) {
        if (timeout > 4294967) {
            error = 22;
            goto set_ret;
        }
        totalUsec = timeout * 1000;
    } else {
        totalUsec = 0;
    }

    remainUsec = totalUsec;
    do {
        s32 spl = _sce_pspnet_spllock();
        error = bpfpoll(minor, events, ti);
        if (error != 0) {
            _sce_pspnet_splunlock(spl);
            break;
        }
        if (timeout != -1) {
            u64 now;
            if (startTime == 0) {
                startTime = sceNetGetSystemClockUsec();
            }
            now = sceNetGetSystemClockUsec();
            if ((u64)(now - startTime) >= (u64)totalUsec) {
                _sce_pspnet_splunlock(spl);
                break;
            }
            remainUsec = totalUsec - (u32)(now - startTime);
        }
        error = _sce_pspnet_tsleep_usec(&D_0000B91C, remainUsec);
        _sce_pspnet_splunlock(spl);
    } while (error == 0);

    if (error > 0) {
set_ret:
        ret = error;
        error = 0;
    }

    if (_sce_pspnet_thread_leave(ti, error) < 0) {
        return -1;
    }
    return ret;
}
#endif
