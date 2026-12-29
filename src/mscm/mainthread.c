/* cflags[151]: -O2 -frename-registers -mext */
/* cflags[152]: -Os -mext */
/* cflags[100]: -Os -fno-builtin-strlen */
/* cflags[201]: -Os */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[150]: -Os */
/* cflags[100,102,103]: -Os */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "mscm_decls.h"

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/mainthread", func_00001B0C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/mainthread", func_00001AD4);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mainthread", func_00001BF8);

INCLUDE_ASM("nonmatchings/mainthread", func_00001F10);

INCLUDE_ASM("nonmatchings/mainthread", func_00002114);
#endif

#if FW_VERSION < 250
s32 func_0000179C(SceSize args, void *argp) {
    s32 index = ((SceMScmHC *)argp)->index;
    SceUID evf = D_00006F14[index].evf;
    u32 bits;
    s32 st;

    for (;;) {
        bits = 0;
#if FW_VERSION >= 201
        sceKernelWaitEventFlag(g_mainEvf[index], 0xC0107FF1, 0x21, &bits, NULL);
#else
        sceKernelWaitEventFlag(g_mainEvf[index], 0xC0007FF1, 0x21, &bits, NULL);
#endif
        if (bits & 1) {
            func_00005C8C(index, &st);
            if (st != 0) {
                bits |= 0x40000000;
            }
        }
        if (bits & 0x7FF0) {
            sceKernelSetEventFlag(evf, bits & 0x7FF0);
        }
#if FW_VERSION >= 201
        if (bits & 0x100000) {
            sceKernelSetEventFlag(g_mediaEvf[index], 0x100000);
        }
#endif
        if ((s32)bits < 0) {
            sceKernelSetEventFlag(g_mediaEvf[index], 0x80000000);
        }
        if (bits & 0x40000000) {
#if FW_VERSION == 100
            D_00006ED4[index] = 2;
#endif
            sceKernelSetEventFlag(g_mediaEvf[index], 0x40000000);
        }
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/mainthread", func_00001B88);
#endif

#if FW_VERSION < 201
s32 func_000018B8(s32 slot) {
#if FW_VERSION < 150
    s32 st;
#endif
    s32 buf[1];
    s32 ret;
    s32 i;
    s32 intr;
    SceMScmSlotCB *cb;
    u32 entry;
    s32 (*cmd)(SceMScmHC *hc, s32 cmd, s32 *result, s32 unk, void *arg);

#if FW_VERSION < 150
    st = 0;
#else
    ret = 0;
#endif
    sceLedSetMode(0, 0, 0);
#if FW_VERSION == 100
    ret = func_00005C8C(slot, &st);
    if (st != 0) {
        return 0;
    }
    sceKernelPowerLock(0);
    sceMScmSetSlotPower(&D_00006F14[slot], 1);
    sceKernelDelayThread(100000);
#elif FW_VERSION < 150
    func_00005C8C(slot, &st);
    if (st != 0) {
        return 0;
    }
    sceKernelPowerLock(0);
    sceMScmSetSlotPower(&D_00006F14[slot], 1);
    sceKernelDelayThread(100000);
    ret = func_00005C8C(slot, &st);
    if (st != 0) {
        sceKernelPowerUnlock(0);
        return 0;
    }
#else
    sceKernelPowerLock(0);
    sceMScmSetSlotPower(&D_00006F14[slot], 1);
    sceKernelDelayThread(100000);
#endif
    intr = sceKernelSuspendDispatchThread();
    for (i = 0; i < 32; i++) {
        if (g_notifyEvf[slot][i] != 0) {
            sceKernelSetEventFlag(g_notifyEvf[slot][i], 8);
        }
        if (g_notifyCb[slot][i] != 0) {
            if (sceKernelNotifyCallback(g_notifyCb[slot][i], 8) == 0x800201A1) {
                g_notifyCb[slot][i] = 0;
            }
        }
    }
    sceKernelResumeDispatchThread(intr);
    cb = &D_00006ED8[slot];
    if (cb->attached == 0) {
#if FW_VERSION >= 150
        D_00007334[slot] = 1;
#else
        D_00006ED4[slot] = 1;
#endif
        sceKernelPowerUnlock(0);
        return 0;
    }
    cmd = cb->drv.cmd;
    func_00002194(cmd, &D_00006F14[slot], 3, buf, 0, cb->drv.cmdArg);
    cb->attached = 0;
    func_00002194(cmd, &D_00006F14[slot], 4, buf, 0, cb->drv.cmdArg);
    entry = (u32)cb->cldm->unload;
    if (entry != 0) {
        ((s32 (*)(s32, s32, s32))entry)(0, 0, 0);
    }
    sceMScmUnRegisterCLD(slot, &cb->drv);
    intr = sceKernelSuspendDispatchThread();
    for (i = 0; i < 32; i++) {
        if (g_notifyEvf[slot][i] != 0) {
            sceKernelSetEventFlag(g_notifyEvf[slot][i], 2);
        }
        if (g_notifyCb[slot][i] != 0) {
            if (sceKernelNotifyCallback(g_notifyCb[slot][i], 2) == 0x800201A1) {
                g_notifyCb[slot][i] = 0;
            }
        }
    }
    sceKernelResumeDispatchThread(intr);
    memset(&D_00006ED8[slot], 0, 0x20);
#if FW_VERSION >= 150
    D_00006F90[slot] = 0;
    D_00007334[slot] = 1;
#else
    D_00006B40[slot] = 0;
    D_00006ED4[slot] = 1;
#endif
    _sceMScmReinitializeHC(slot);
    sceKernelPowerUnlock(0);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mainthread", func_000018B8);
#endif

#if FW_VERSION == 100
s32 func_00001BA0(s32 slot)
{
	s32 st = 1;
	s32 ret = 0;
	s32 intr;
	s32 i;

	func_00005C8C(slot, &st);
	if (st == 0)
		goto out;
	sceKernelPowerLock(0);
	sceMScmSetSlotPower(&D_00006F14[slot], 2);
	sceKernelDelayThread(20000);
	sceSysregMsifIoEnable(slot);
	intr = sceKernelSuspendDispatchThread();
	for (i = 0; i < 32; i++) {
		if (g_notifyEvf[slot][i] != 0)
			sceKernelSetEventFlag(g_notifyEvf[slot][i], 4);
		if (g_notifyCb[slot][i] != 0) {
			if (sceKernelNotifyCallback(g_notifyCb[slot][i], 4) == 0x800201A1)
				g_notifyCb[slot][i] = 0;
		}
	}
	sceKernelResumeDispatchThread(intr);
	if (D_00006ED8[slot].attached != 0) {
		D_00006ED4[slot] = 5;
		sceKernelPowerUnlock(0);
		ret = 0;
	} else {
		ret = func_00001D18(slot);
		sceKernelPowerUnlock(0);
	}
out:
	return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION < 150
#define MSCM_SLOT_STATUS D_00006ED4
#else
#define MSCM_SLOT_STATUS D_00007334
#endif
s32 func_00001BA0(s32 slot)
{
	s32 st = 1;
	s32 ret;
	s32 intr;
	s32 i;

	func_00005C8C(slot, &st);
	if (st == 0) {
		/* 1.02+ writes the cross-thread mainthread status slot as volatile */
		*(volatile s32 *)&MSCM_SLOT_STATUS[slot] = 1;
		return 0;
	}
	sceKernelPowerLock(0);
	sceMScmSetSlotPower(&D_00006F14[slot], 2);
	sceKernelDelayThread(20000);
	sceSysregMsifIoEnable(slot);
	func_00005C8C(slot, &st);
	if (st == 0) {
		*(volatile s32 *)&MSCM_SLOT_STATUS[slot] = 1;
		sceKernelPowerUnlock(0);
		return 0;
	}
	intr = sceKernelSuspendDispatchThread();
	for (i = 0; i < 32; i++) {
		if (g_notifyEvf[slot][i] != 0)
			sceKernelSetEventFlag(g_notifyEvf[slot][i], 4);
		if (g_notifyCb[slot][i] != 0) {
			if (sceKernelNotifyCallback(g_notifyCb[slot][i], 4) == 0x800201A1)
				g_notifyCb[slot][i] = 0;
		}
	}
	sceKernelResumeDispatchThread(intr);
	if (D_00006ED8[slot].attached != 0) {
		MSCM_SLOT_STATUS[slot] = 5;
		sceKernelPowerUnlock(0);
		return 0;
	}
	ret = func_00001D18(slot);
	sceKernelPowerUnlock(0);
	return ret;
}
#undef MSCM_SLOT_STATUS
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mainthread", func_00001BA0);
#endif

#if FW_VERSION < 150
s32 func_00001D18(s32 slot) {
    u8 regs[16];
    SceMScmMediaId key;
    s32 st;
    s32 idx;
    SceMScmCLDMInfo *info;
    s32 result;
    SceMScmHC *hc;
    SceMScmSlotCB *cb;
    s32 retry;
    s32 ret;
    s32 ok;
    s32 i;
    s32 intr;
    SceUID fd;

    hc = &D_00006F14[slot];
    idx = 0;
    st = 0;
    retry = 0;
    ret = sceMScmReadMSReg(hc, 4, 4, regs, 1, -1);
    if (ret < 0) {
        return ret;
    }
    key.a = regs[0];
    key.b = regs[2];
    key.c = regs[3];
    for (;;) {
        func_00005C8C(slot, &st);
        if (retry || st == 0) {
            _sceMScmReinitializeHC(slot);
            func_000001E4(&D_00006F14[slot]);
            retry = 0;
        }
        if (st == 0) {
            return 0x80220000;
        }
        ret = func_0000123C(slot, key, &idx, &info);
        if (ret == 0x80220001) {
#if FW_VERSION == 100
            Kprintf("mscm:no more CLDM found index=%d\n", idx);
#endif
            sceSysregMsifIoDisable(slot);
            sceMScmSetSlotPower(hc, 1);
            sceLedSetMode(0, 2, D_000069E0);
            return 0x80220001;
        }
        if (ret < 0 || idx < 0) {
#if FW_VERSION == 100
            Kprintf("mscm:no matched CLDM found. stop CLDM search %#x\n", ret);
#endif
            sceSysregMsifIoDisable(slot);
            sceMScmSetSlotPower(hc, 1);
            sceLedSetMode(0, 2, D_000069E0);
            return 0x80220000;
        }
        if (info->path != NULL) {
            fd = sceIoOpen(info->path, 1, 0);
            if (fd < 0) {
                return 0x80220084;
            }
            sceIoClose(fd);
            if (D_00006B40[slot] < 0) {
                return 0x80220084;
            }
        }
        D_00006ED4[slot] = 3;
        if (D_00006ED8[slot].attached != 0) {
            return 0xC0220000;
        }
        D_00006ED8[slot].attached = 0;
        if (info->args != 0) {
            if (info->path == NULL) {
                ret = info->load(strlen((char *)info->args) + 1, (void *)info->args, 0);
            }
        } else if (info->path == NULL) {
            ret = info->load(0, NULL, 0);
        }
        if (ret < 0) {
            return 0xC0220000;
        }
        cb = &D_00006ED8[slot];
        if (cb->attached == 0 || cb == NULL) {
            goto next;
        }
        cb->drv.hc = &D_00006F14[slot];
        ok = (cb->drv.cmd != NULL);
        if (!ok) {
#if FW_VERSION == 100
            Kprintf("Assertion failed at %s:%s:%04d\n", "mainthread.c", "_sceMScmSelectAndLoadCLDM", 0x1CE);
#else
            Kprintf("Assertion failed at %s:%s:%04d\n", "mainthread.c", "_sceMScmSelectAndLoadCLDM", 0x1E2);
#endif
            sceKernelAssert(ok, 0);
        }
        D_00006ED4[slot] = 4;
        ret = func_00002194(cb->drv.cmd, hc, 0, &result, 0, cb->drv.cmdArg);
        retry = 1;
        if (ret < 0 || result == 1) {
            cb->attached = 0;
            goto next;
        }
        ret = func_00002194(cb->drv.cmd, hc, 1, &result, 0, cb->drv.cmdArg);
        if (ret < 0 || result == 1) {
            cb->attached = 0;
            goto next;
        }
        D_00006ED4[slot] = 5;
        cb->cldm = info;
        intr = sceKernelSuspendDispatchThread();
        for (i = 0; i < 32; i++) {
            if (g_notifyEvf[slot][i] != 0) {
                sceKernelSetEventFlag(g_notifyEvf[slot][i], 1);
            }
            if (g_notifyCb[slot][i] != 0) {
                if (sceKernelNotifyCallback(g_notifyCb[slot][i], 1) == 0x800201A1) {
                    g_notifyCb[slot][i] = 0;
                }
            }
        }
        break;
    next:
        sceMScmUnRegisterCLD(slot, &cb->drv);
        if (info->unload != 0) {
            ((s32 (*)(s32, s32, s32))info->unload)(0, 0, 0);
        } else {
            D_00006B40[slot] = 0;
        }
        idx++;
    }
    sceKernelResumeDispatchThread(intr);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mainthread", func_00001D18);
#endif

#if FW_VERSION < 250

s32 func_00002194(s32 (*arg0)(SceMScmHC *, s32, s32 *, s32, void *), SceMScmHC *arg1, s32 arg2, s32 *arg3, s32 arg4, void *arg5) {
    s32 temp_s0;
    s32 temp_v0;

    temp_v0 = sceKernelGetThreadCurrentPriority();
    sceKernelChangeThreadPriority(0U, temp_v0 + 5);
    temp_s0 = arg0(arg1, arg2, arg3, arg4, arg5);
    sceKernelChangeThreadPriority(0U, temp_v0);
    return temp_s0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00002194(s32 (*arg0)(SceMScmHC *, s32, s32 *, s32, void *), SceMScmHC *arg1, s32 arg2, s32 *arg3, s32 arg4, void *arg5) {
    s32 temp_s2;
    s32 temp_v0;

    temp_v0 = sceKernelGetThreadCurrentPriority();
    sceKernelChangeThreadPriority(0U, temp_v0 + 5);
    temp_s2 = arg0(arg1, arg2, arg3, arg4, arg5);
    sceKernelChangeThreadPriority(0U, temp_v0);
    return temp_s2;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000244C(SceSize args, void *argp) {
    s32 index = ((SceMScmHC *)argp)->index;
    SceUID evf = D_00006F14[index].evf;
    u32 bits;
    s32 both;

    for (;;) {
        bits = 0;
        sceKernelWaitEventFlag(g_mediaEvf[index], 0xC0000000, 0x11, &bits, NULL);
        both = ((bits & 0xC0000000) == 0xC0000000);
        sceKernelPowerLock(0);
        if ((s32)bits < 0) {
            sceKernelSetEventFlag(evf, 0x80000000);
            func_000018B8(index);
        }
        if ((!both && (bits & 0x40000000)) || (both && (bits & 0x40000000) && g_ejectTime[index] < g_insertTime[index])) {
            D_00007334[index] = 2;
            sceKernelSetEventFlag(evf, 0x40000000);
            func_00001BA0(index);
        }
        sceKernelPowerUnlock(0);
    }
}
#elif FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mainthread", func_0000244C);
#endif

#if FW_VERSION == 100
s32 func_00002238(SceSize args, void *argp) {
    s32 index = ((SceMScmHC *)argp)->index;
    SceUID evf = D_00006F14[index].evf;
    u32 bits;

    for (;;) {
        bits = 0;
        sceKernelWaitEventFlag(g_mediaEvf[index], 0xC0000000, 0x11, &bits, NULL);
        if ((s32)bits < 0) {
            sceKernelSetEventFlag(evf, 0x80000000);
            func_000018B8(index);
        }
        if (bits & 0x40000000) {
            D_00006ED4[index] = 2;
            sceKernelSetEventFlag(evf, 0x40000000);
            func_00001BA0(index);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00002238(SceSize args, void *argp) {
    s32 index = ((SceMScmHC *)argp)->index;
    SceUID evf = D_00006F14[index].evf;
    u32 bits;

    for (;;) {
        bits = 0;
        sceKernelWaitEventFlag(g_mediaEvf[index], 0xC0000000, 0x11, &bits, NULL);
        sceKernelPowerLock(0);
        if ((s32)bits < 0) {
            sceKernelSetEventFlag(evf, 0x80000000);
            func_000018B8(index);
        } else if (bits & 0x40000000) {
            D_00006ED4[index] = 2;
            sceKernelSetEventFlag(evf, 0x40000000);
            func_00001BA0(index);
        }
        sceKernelPowerUnlock(0);
    }
}
#endif

#if FW_VERSION >= 282
s32 func_0000254C(s32 (*arg0)(SceMScmHC *, s32, s32 *, s32, void *), SceMScmHC *arg1, s32 arg2, s32 *arg3, s32 arg4, void *arg5) {
    s32 temp_s2;
    s32 temp_v0;

    temp_v0 = sceKernelGetThreadCurrentPriority();
    sceKernelChangeThreadPriority(0U, temp_v0 + 5);
    temp_s2 = arg0(arg1, arg2, arg3, arg4, arg5);
    sceKernelChangeThreadPriority(0U, temp_v0);
    return temp_s2;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/mainthread", func_0000267C);

INCLUDE_ASM("nonmatchings/mainthread", func_000028E0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/mainthread", func_000025F0);
#endif
