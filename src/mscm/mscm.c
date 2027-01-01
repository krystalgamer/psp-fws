/* cflags[100,150,152]: -Os -fno-builtin-strlen */
/* cflags[201]: -Os */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100,102,103]: -Os */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "mscm_decls.h"

#if FW_VERSION == 100
s32 func_00000000(s32 slot) {
    SceMScmHC *hc = &D_00006F14[slot];

    sceSysregMsifIoDisable(slot);
    sceMScmSetPullDownReg(slot, 0);
    sceSysreg_driver_7B9E9A53(slot);
    func_00005AD0(slot, 2);
    func_00005E58(slot, 0);
    func_00005EB0(slot);
    func_00005E58(slot, 1);
    sceMScmSetSlotPower(hc, 1);
    sceMScmResetHC(hc, 2);
    sceMScmResetHC(hc, 4);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_00000000(s32 slot) {
    SceMScmHC *hc = &D_00006F14[slot];
    s32 pow;

    sceSysregMsifIoDisable(slot);
    sceMScmSetPullDownReg(slot, 0);
    sceSysreg_driver_7B9E9A53(slot);
    func_00005AD0(slot, 2);
    func_00005E58(slot, 0);
    func_00005EB0(slot);
    func_00005E58(slot, 1);
    sceMScmGetSlotPower(hc, &pow);
    if (pow != 1) {
        sceMScmSetSlotPower(hc, 1);
    }
    sceMScmResetHC(hc, 2);
    sceMScmResetHC(hc, 4);
    return 0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mscm", func_00000000);

INCLUDE_ASM("nonmatchings/mscm", func_000000C8);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/mscm", D_00006C8C);

INCLUDE_RODATA("nonmatchings/mscm", D_00006C90);

INCLUDE_RODATA("nonmatchings/mscm", D_00006CB0);

INCLUDE_RODATA("nonmatchings/mscm", D_00006CC8);

INCLUDE_RODATA("nonmatchings/mscm", D_00006CE0);

INCLUDE_RODATA("nonmatchings/mscm", D_00006CF8);

INCLUDE_RODATA("nonmatchings/mscm", D_00006D0C);

INCLUDE_RODATA("nonmatchings/mscm", D_00006D24);

INCLUDE_RODATA("nonmatchings/mscm", D_00006D38);

INCLUDE_RODATA("nonmatchings/mscm", D_00006D54);

INCLUDE_RODATA("nonmatchings/mscm", D_00006D6C);

INCLUDE_RODATA("nonmatchings/mscm", D_00006D84);

INCLUDE_RODATA("nonmatchings/mscm", D_00006D9C);

INCLUDE_RODATA("nonmatchings/mscm", D_00006DAC);

INCLUDE_RODATA("nonmatchings/mscm", D_00006DD4);

INCLUDE_RODATA("nonmatchings/mscm", D_00006DE4);

INCLUDE_RODATA("nonmatchings/mscm", D_00006F74);

INCLUDE_RODATA("nonmatchings/mscm", D_00006F9C);

INCLUDE_RODATA("nonmatchings/mscm", D_00006FB4);

INCLUDE_RODATA("nonmatchings/mscm", D_00006FBC);

INCLUDE_RODATA("nonmatchings/mscm", D_00006FC0);

INCLUDE_RODATA("nonmatchings/mscm", D_00006FD4);

INCLUDE_RODATA("nonmatchings/mscm", D_0000703C);

INCLUDE_RODATA("nonmatchings/mscm", D_00007044);

INCLUDE_RODATA("nonmatchings/mscm", D_00007048);

INCLUDE_RODATA("nonmatchings/mscm", D_00007054);

INCLUDE_RODATA("nonmatchings/mscm", D_0000705C);

INCLUDE_RODATA("nonmatchings/mscm", D_0000706C);
#endif

#if FW_VERSION == 100
s32 func_000000AC(s32 slot) {
    sceSysregMsifIoDisable(slot);
    sceMScmSetPullDownReg(slot, 0);
    sceSysreg_driver_7BDF0556(slot);
    func_00005AD0(slot, 1);
    func_00005E58(slot, 0);
    sceMScmSetSlotPower(&D_00006F14[slot], 1);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_000000AC(s32 slot) {
    SceMScmHC *hc;
    s32 pow;

    sceSysregMsifIoDisable(slot);
    sceMScmSetPullDownReg(slot, 0);
    sceSysreg_driver_7BDF0556(slot);
    func_00005AD0(slot, 1);
    func_00005E58(slot, 0);
    hc = &D_00006F14[slot];
    sceMScmGetSlotPower(hc, &pow);
    if (pow != 1) {
        sceMScmSetSlotPower(hc, 1);
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/mscm", func_0000015C);

s32 func_000001E0(SceMScmHC *hc) {
    sceSysregMsifIoDisable(hc->index);
    sceMScmSetSlotPower(hc, 1);
    sceKernelDelayThread(0x186A0U);
    sceMScmSetSlotPower(hc, 2);
    sceKernelDelayThread(0x4E20U);
    sceSysregMsifIoEnable(hc->index);
    return 0;
}

INCLUDE_ASM("nonmatchings/mscm", func_00000240);
#endif

INCLUDE_RODATA("nonmatchings/mscm", D_00007120);

#if FW_VERSION == 100
s32 _sceMScmReinitializeHC(s32 slot) {
    SceMScmHC *hc = &D_00006F14[0];
    s32 ok = (hc != NULL);
    s32 ret;

    ret = 0x80220081;
    if (slot == 0) {
        const char *fn = "_sceMScmReinitializeHC", *file = "init.c";
        if (!ok) {
            Kprintf("Assertion failed at %s:%s:%04d\n", file, fn, 0x80);
            sceKernelAssert(ok, 0);
        }
        func_00005E58(0, 0);
        func_00005EB0(0);
        func_00005E58(0, 1);
        sceMScmResetHC(hc, 2);
        sceMScmResetHC(hc, 4);
        sceMScmSetHCTransferMode(hc, 1, 1, 2);
        return 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 _sceMScmReinitializeHC(s32 slot) {
    SceMScmHC *hc = &D_00006F14[0];
    s32 ok = (hc != NULL);
    s32 ret;

    ret = 0x80220081;
    if (slot == 0) {
        const char *fn = "_sceMScmReinitializeHC", *file = "init.c";
        if (!ok) {
            Kprintf("Assertion failed at %s:%s:%04d\n", file, fn, 0x87);
            sceKernelAssert(ok, 0);
        }
        func_00005E58(0, 0);
        func_00005EB0(0);
        func_00005E58(0, 1);
        sceMScmResetHC(hc, 2);
        sceMScmResetHC(hc, 4);
        sceMScmSetHCTransferMode(hc, 1, 1, 2);
        return 0;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
s32 func_000001E4(SceMScmHC *hc) {
    sceSysregMsifIoDisable(hc->index);
    sceMScmSetSlotPower(hc, 1);
    sceKernelDelayThread(0x186A0U);
    sceMScmSetSlotPower(hc, 2);
    sceKernelDelayThread(0x4E20U);
    sceSysregMsifIoEnable(hc->index);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000027C(s32 ev)
{
	s32 slot;
	s32 st;

	for (slot = 0; slot < 1; slot++) {
		switch (ev) {
		case 0x400:
			D_00006F14[slot].unk280 = ev;
			func_00005094(slot, 2, 0);
			(&D_00006F0C)[slot] = 1;
			if (D_00006F14[slot].unk27C == 1)
				sceKernelSetEventFlag(g_mainEvf[slot], 0x80000000);
			break;
		case 0x402:
			if (D_00006F14[slot].unk27C == 1) {
				if (g_slotStatus[slot] != 1)
					return 0x80000021;
			} else {
				sceSysregMsifIoDisable(slot);
			}
			break;
		case 0x400D:
			func_00005094(slot, 3, 0);
			func_00005C58(slot);
			func_000000AC(slot);
			break;
		case 0x1000D:
			sceKernelClearEventFlag(g_mainEvf[slot], 0);
			sceKernelClearEventFlag(g_mediaEvf[slot], 0);
			func_00005C58(slot);
			func_00000000(slot);
			if (D_00006F14[slot].unk27C == 1)
				(&D_00006F0C)[slot] = 0;
			func_00005094(slot, 3, 1);
			break;
		case 0x100000:
			if (D_00006F14[slot].unk27C == 2)
				sceKernelSetEventFlag(g_mainEvf[slot], 0x80000000);
			break;
		case 0x100002:
			if (D_00006F14[slot].unk27C == 2) {
				if (g_slotStatus[slot] != 1)
					return 0x80000021;
			}
			break;
		case 0x400000:
			if (D_00006F14[slot].unk27C == 2)
				(&D_00006F0C)[slot] = 0;
			func_00005C8C(slot, &st);
			if (st != 0)
				sceKernelSetEventFlag(g_mainEvf[slot], 0x40000000);
			D_00006F14[slot].unk280 = ev;
			break;
		}
	}
	return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00000244(s32 ev)
{
	s32 slot;
	s32 st;

	for (slot = 0; slot < 1; slot++) {
		switch (ev) {
		case 0x400:
			func_00005094(slot, 2, 0);
			(&D_00006F0C)[slot] = 1;
#if FW_VERSION == 100
			sceKernelSetEventFlag(g_mediaEvf[slot], 0x80000000);
#else
			sceKernelSetEventFlag(g_mainEvf[slot], 0x80000000);
#endif
			break;
		case 0x402:
			if (g_slotStatus[slot] != 1)
				return 0x80000021;
			break;
		case 0x400D:
			func_00005094(slot, 3, 0);
			func_00005C58(slot);
			func_000000AC(slot);
#if FW_VERSION == 100
			(&D_00006F0C)[slot] = 0;
#endif
			break;
		case 0x1000D:
#if FW_VERSION != 100
			sceKernelClearEventFlag(g_mainEvf[slot], 0);
			sceKernelClearEventFlag(g_mediaEvf[slot], 0);
#endif
			func_00005C58(slot);
			func_00000000(slot);
			(&D_00006F0C)[slot] = 0;
			func_00005094(slot, 3, 1);
			break;
		case 0x400000:
			func_00005C8C(slot, &st);
			if (st != 0)
				sceKernelSetEventFlag(g_mainEvf[slot], 0x40000000);
			break;
		}
	}
	return 0;
}
#endif

#if FW_VERSION < 150
s32 sceMScmStartModule(SceSize args, void *argp) {
    s32 ret = 0;
    s32 i, j;
    s32 tmp;

    sceKernelUSec2SysClock(1, &D_00007190);

    D_00006F14[0].index = 0;
    tmp = 0xBD200000;
    D_00006F14[0].reg = (SceMScmHCReg *)tmp;
    D_00006F14[0].evf = sceKernelCreateEventFlag("SceMScmAl", 1, 0, NULL);
    if (D_00006F14[0].evf < 0) {
        ret = 0xC0220000;
        goto err;
    }
    tmp = -1;
    D_00006F14[0].writeSize = tmp;
    D_00006F14[0].writeAddr = tmp;
    D_00006F14[0].readSize = tmp;
    D_00006F14[0].inService = 1;
    D_00006F14[0].readAddr = tmp;
    D_00006F14[0].hc = &D_00006F14[0];

    for (i = 0; i < 1; i++) {
        D_00006ECC[i] = sceKernelCreateSema("SceMScmCLDMList", 1, 1, 1, NULL);
        for (j = 0; j < 3; j++) {
            SceMScmCLDM *l = &D_00006B54[i][j];
            D_00006F00[i * 3 + j] = 0;
            l->unk124 = 0;
            l->next = l;
            l->prev = l;
        }
    }

    D_00006ED8[0].attached = 0;
    g_mainEvf[0] = sceKernelCreateEventFlag("SceMScmMain", 1, 0, NULL);
    if (g_mainEvf[0] <= 0) {
        goto err_c022;
    }
    g_mediaEvf[0] = sceKernelCreateEventFlag("SceMScmMedia", 1, 0, NULL);
    if (g_mediaEvf[0] <= 0) {
        goto err_c022;
    }

    func_000059D8();
    for (i = 0; i < 2; i++) {
        if (func_000059E0(i) < 0) {
            goto err;
        }
    }

    D_00006B50 = sceKernelCreateVpl(D_00007120, 1, 1, 0x800, NULL);
    if (D_00006B50 <= 0) {
        D_00006B50 = 0;
        ret = 0xC0220000;
        goto err;
    }

    D_00006F10 = sceKernelCreateThread("SceMScmMain", func_0000179C, 0x10, 0x800, 0, NULL);
    if (D_00006F10 <= 0) {
        goto err_vpl;
    }
    D_00006ED0 = sceKernelCreateThread("SceMScmMedia", func_00002238, 0x10, 0xC00, 0, NULL);
    if (D_00006ED0 <= 0) {
        goto err_vpl;
    }
    if (sceKernelStartThread(D_00006F10, sizeof(SceMScmHC), &D_00006F14[0]) < 0) {
        goto err_vpl;
    }
    if (sceKernelStartThread(D_00006ED0, sizeof(SceMScmHC), &D_00006F14[0]) < 0) {
        goto err_vpl;
    }

    /* not through the volatile type: the store fills the call's delay slot */
    *(s32 *)&g_slotStatus[0] = 1;
    func_00005094(0, 3, 0);
    func_00005C58(0);
    if (func_00004F60(0) < 0) {
        ret = 0xC0220000;
        goto err_del;
    }
    ret = func_00000000(0);
    if (ret != 0) {
        ret = 0xC0220000;
        goto err_del;
    }
#if FW_VERSION != 100
    func_00005C58(0);
#endif
    func_00005094(0, 3, 1);
    sceKernelRegisterSysEventHandler(D_000069A0);
    return 0;

err_c022:
    ret = 0xC0220000;
    goto err;
err_vpl:
    ret = 0xC0220000;
err_del:
    sceKernelDeleteVpl(D_00006B50);
err:
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceMScmStartModule(SceSize args, void *argp) {
    s32 ret = 0;
    s32 i, j;
    s32 tmp;
    s32 val;

    sceKernelUSec2SysClock(1, &D_00007190);

    D_00006F14[0].index = 0;
    tmp = 0xBD200000;
    D_00006F14[0].reg = (SceMScmHCReg *)tmp;
    D_00006F14[0].evf = sceKernelCreateEventFlag("SceMScmAl", 1, 0, NULL);
    if (D_00006F14[0].evf < 0) {
        ret = 0xC0220000;
        goto err;
    }
    val = 1;
    D_00006F14[0].writeSize = -1;
    D_00006F14[0].writeAddr = -1;
    D_00006F14[0].readSize = -1;
    D_00006F14[0].inService = val;
    tmp = 0x400000;
    D_00006F14[0].unk27C = val;
    D_00006F14[0].unk280 = tmp;
    D_00006F14[0].readAddr = -1;
    D_00006F14[0].hc = &D_00006F14[0];

    for (i = 0; i < 1; i++) {
        D_00006ECC[i] = sceKernelCreateSema("SceMScmCLDMList", 1, 1, 1, NULL);
        for (j = 0; j < 3; j++) {
            SceMScmCLDM *l = &D_00006B54[i][j];
            D_00006F00[i * 3 + j] = 0;
            l->unk124 = 0;
            l->next = l;
            l->prev = l;
        }
    }

    D_00006ED8[0].attached = 0;
    g_mainEvf[0] = sceKernelCreateEventFlag("SceMScmMain", 1, 0, NULL);
    if (g_mainEvf[0] <= 0) {
        goto err_c022;
    }
    g_mediaEvf[0] = sceKernelCreateEventFlag("SceMScmMedia", 1, 0, NULL);
    if (g_mediaEvf[0] <= 0) {
        goto err_c022;
    }

    func_000059D8();
    for (i = 0; i < 2; i++) {
        if (func_000059E0(i) < 0) {
            goto err;
        }
    }

    D_00006B50 = sceKernelCreateVpl(D_00007120, 1, 1, 0x800, NULL);
    if (D_00006B50 <= 0) {
        D_00006B50 = 0;
        ret = 0xC0220000;
        goto err;
    }

    D_00007370 = sceKernelCreateThread("SceMScmMain", func_0000179C, 0x10, 0x800, 0, NULL);
    if (D_00007370 <= 0) {
        goto err_vpl;
    }
    D_00007330 = sceKernelCreateThread("SceMScmMedia", func_0000244C, 0x10, 0xC00, 0, NULL);
    if (D_00007330 <= 0) {
        goto err_vpl;
    }
    val = sceKernelStartThread(D_00007370, sizeof(SceMScmHC), &D_00006F14[0]);
    if (val < 0) {
        goto err_vpl;
    }
    if (sceKernelStartThread(D_00007330, sizeof(SceMScmHC), &D_00006F14[0]) < 0) {
        goto err_vpl;
    }

    /* not through the volatile type: the store fills the call's delay slot */
    *(s32 *)&g_slotStatus[0] = 1;
    func_00005094(0, 3, 0);
    func_00005C58(0);
    if (func_00004F60(0) < 0) {
        ret = 0xC0220000;
        goto err_del;
    }
    ret = func_00000000(0);
    if (ret != 0) {
        ret = 0xC0220000;
        goto err_del;
    }
    func_00005C58(0);
    func_00005094(0, 3, 1);
    sceKernelRegisterSysEventHandler(D_00006DF0);
    return 0;

err_c022:
    ret = 0xC0220000;
    goto err;
err_vpl:
    ret = 0xC0220000;
err_del:
    sceKernelDeleteVpl(D_00006B50);
err:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mscm", sceMScmStartModule);
#endif

#if FW_VERSION < 150
s32 sceMScmStopModule(SceSize args, void *argp) {
    SceMScmCLDM *p;
    SceMScmCLDM *list;
    s32 i;
    s32 j;

    p = NULL;
    sceKernelUnregisterSysEventHandler(D_000069A0);
    func_00005270(0, 0x11);
    sceMScmSetPullDownReg(0, 0);
    func_00005A44(0, 0x11, 0);
    func_00005804(0);
    sceKernelTerminateDeleteThread(D_00006F10);
    sceKernelTerminateDeleteThread(D_00006ED0);
    func_000000AC(0);
    func_00005A44_v100(0);
    func_00005A44_v100(1);
    for (i = 0; i < 1; i++) {
        for (j = 0; j < 3; j++) {
            list = &D_00006B54[i][j];
            /* the original reads p->next before p is set (p == NULL on the first list) */
            while (list != p->next) {
                if (p->info.args != 0) {
                    sceKernelFreeVpl(D_00006B50, (void *)p->info.args);
                }
                if (p->info.path != NULL) {
                    sceKernelFreeVpl(D_00006B50, p->info.path);
                }
                p->next->prev = p->prev;
                p->prev->next = p->next;
                sceKernelFreeVpl(D_00006B50, p);
                p = list->next;
            }
        }
    }
    for (i = 0; i < 1; i++) {
        sceKernelDeleteSema(D_00006ECC[i]);
        D_00006ECC[i] = 0;
        for (j = 0; j < 3; j++) {
            D_00006B54[i][j].unk124 = 0;
            D_00006F00[i * 3 + j] = 0;
        }
    }
    D_00006EFC = NULL;
    sceKernelDeleteEventFlag(g_mainEvf[0]);
    sceKernelDeleteEventFlag(g_mediaEvf[0]);
    sceKernelDeleteEventFlag(D_00006F44);
    sceKernelDeleteVpl(D_00006B50);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 sceMScmStopModule(SceSize args, void *argp) {
    SceMScmCLDM *p;
    SceMScmCLDM *list;
    s32 i;
    s32 j;

    p = NULL;
    sceKernelUnregisterSysEventHandler(D_00006DF0);
    func_00005270(0, 0x11);
    sceMScmSetPullDownReg(0, 0);
    func_00005A44(0, 0x11, 0);
    func_00005804(0);
    sceKernelTerminateDeleteThread(D_00007370);
    sceKernelTerminateDeleteThread(D_00007330);
    func_000000AC(0);
    func_00005EE4(0);
    func_00005EE4(1);
    for (i = 0; i < 1; i++) {
        for (j = 0; j < 3; j++) {
            list = &D_00006B54[i][j];
            /* the original reads p->next before p is set (p == NULL on the first list) */
            while (list != p->next) {
                if (p->info.args != 0) {
                    sceKernelFreeVpl(D_00006B50, (void *)p->info.args);
                }
                if (p->info.path != NULL) {
                    sceKernelFreeVpl(D_00006B50, p->info.path);
                }
                p->next->prev = p->prev;
                p->prev->next = p->next;
                sceKernelFreeVpl(D_00006B50, p);
                p = list->next;
            }
        }
    }
    for (i = 0; i < 1; i++) {
        sceKernelDeleteSema(D_00006ECC[i]);
        D_00006ECC[i] = 0;
        for (j = 0; j < 3; j++) {
            D_00006B54[i][j].unk124 = 0;
            D_00006F00[i * 3 + j] = 0;
        }
    }
    D_0000735C = NULL;
    sceKernelDeleteEventFlag(g_mainEvf[0]);
    sceKernelDeleteEventFlag(g_mediaEvf[0]);
    sceKernelDeleteEventFlag(D_000073A4);
    sceKernelDeleteVpl(D_00006B50);
    return 0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mscm", sceMScmStopModule);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/mscm", module_reboot_before);

INCLUDE_ASM("nonmatchings/mscm", func_00000BEC);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mscm", func_00000B9C);

s32 func_00000C1C(SceMScmHC *hc) {
    sceSysregMsifIoDisable(hc->index);
    sceMScmSetSlotPower(hc, 1);
    sceKernelDelayThread(0x186A0U);
    sceMScmSetSlotPower(hc, 2);
    sceKernelDelayThread(0x4E20U);
    sceSysregMsifIoEnable(hc->index);
    return 0;
}
#else
s32 module_reboot_before(void) {
    sceMScmWaitAndEndDMA(&D_00006F14[0], 2, 1);
    func_00005E58(0, 0);
    func_00005EB0(0);
    func_00005E58(0, 1);
    func_000000AC(0);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/mscm", module_reboot_before);
#endif

#if FW_VERSION < 250
void func_00000930(s32 arg0) {
    s32 temp_a0;
    s32 temp_s0;

    temp_s0 = func_00004870();
    temp_a0 = temp_s0;
    do {

    } while (func_0000488C(temp_a0, arg0) == 0);
}
#endif

#if FW_VERSION < 201
/* cld.c is its own object (its assert format is not merged with init.c's) */
static const char cldRegisterName[] = "sceMScmRegisterCLD";
static const char cldFile[] = "cld.c";
static const char cldAssertFmt[] = "Assertion failed at %s:%s:%04d\n";
#endif

/* 2.01+ are built without asserts */

#if FW_VERSION < 250
s32 sceMScmRegisterCLD(s32 slot, SceMScmCLD *cld) {
    s32 ret;
    s32 ok;
    void *buf;
    char *name;
    u32 len;

    if (cld == NULL) {
        ret = 0x80220081;
        goto end;
    }
    if (slot != 0) {
        ret = 0x80220081;
        goto end;
    }
#if FW_VERSION < 201
    ok = (D_00006ED8[slot].attached == 0);
    {
        const char *fn = cldRegisterName, *file = cldFile;
        if (!ok) {
            Kprintf(cldAssertFmt, file, fn, 0x2B);
            sceKernelAssert(ok, 0);
        }
    }
#endif
    len = strlen(cld->name);
    if (sceKernelTryAllocateVpl(D_00006B50, (len < 0x100) ? len + 1 : 0x100, &buf) < 0) {
        ret = 0x80220082;
        goto end;
    }
    name = buf;
    memset(name, 0, len + 1);
    strncpy(name, cld->name, len);
    memcpy(&D_00006ED8[slot].drv, cld, sizeof(SceMScmCLD));
    D_00006ED8[slot].drv.name = name;
    D_00006ED8[slot].attached = 1;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmRegisterCLD(s32 slot, SceMScmCLD *cld) {
    s32 ret;
    s32 ok;
    void *buf;
    char *name;
    u32 len;

    if (cld == NULL) {
        ret = 0x80220081;
        goto end;
    }
    if (slot != 0) {
        ret = 0x80220081;
        goto end;
    }
#if FW_VERSION < 201
    ok = (D_000077B8[slot].attached == 0);
    {
        const char *fn = cldRegisterName, *file = cldFile;
        if (!ok) {
            Kprintf(cldAssertFmt, file, fn, 0x2B);
            sceKernelAssert(ok, 0);
        }
    }
#endif
    len = strlen(cld->name);
    if (sceKernelTryAllocateVpl(D_00007308, (len < 0x100) ? len + 1 : 0x100, &buf) < 0) {
        ret = 0x80220082;
        goto end;
    }
    name = buf;
    memset(name, 0, len + 1);
    strncpy(name, cld->name, len);
    memcpy(&D_000077B8[slot].drv, cld, sizeof(SceMScmCLD));
    D_000077B8[slot].drv.name = name;
    D_000077B8[slot].attached = 1;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmRegisterCLD(s32 slot, SceMScmCLD *cld) {
    s32 ret;
    s32 ok;
    void *buf;
    char *name;
    u32 len;

    if (cld == NULL) {
        ret = 0x80220081;
        goto end;
    }
    if (slot != 0) {
        ret = 0x80220081;
        goto end;
    }
    len = strlen(cld->name);
    if (sceKernelTryAllocateVpl(D_00007388, (len < 0x100) ? len + 1 : 0x100, &buf) < 0) {
        ret = 0x80220082;
        goto end;
    }
    name = buf;
    memset(name, 0, len + 1);
    strncpy(name, cld->name, len);
    memcpy(&D_00007838[slot].drv, cld, sizeof(SceMScmCLD));
    D_00007838[slot].drv.name = name;
    D_00007838[slot].attached = 1;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION < 250
s32 sceMScmUnRegisterCLD(s32 slot, SceMScmCLD *cld) {
    SceMScmSlotCB *cb;

    if (cld == NULL) {
        return 0x80220081;
    }
    if (slot != 0) {
        return 0x80220081;
    }
    cb = &D_00006ED8[slot];
    if (strncmp(D_00006ED8[slot].drv.name, cld->name, 0xFF) != 0) {
        return 0x80220081;
    }
    {
        SceUID vpl = D_00006B50;
        cb->attached = 0;
        sceKernelFreeVpl(vpl, D_00006ED8[slot].drv.name);
    }
    memset(cb, 0, 0x20);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmUnRegisterCLD(s32 slot, SceMScmCLD *cld) {
    SceMScmSlotCB *cb;

    if (cld == NULL) {
        return 0x80220081;
    }
    if (slot != 0) {
        return 0x80220081;
    }
    cb = &D_000077B8[slot];
    if (strncmp(D_000077B8[slot].drv.name, cld->name, 0xFF) != 0) {
        return 0x80220081;
    }
    {
        SceUID vpl = D_00007308;
        cb->attached = 0;
        sceKernelFreeVpl(vpl, D_000077B8[slot].drv.name);
    }
    memset(cb, 0, 0x20);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmUnRegisterCLD(s32 slot, SceMScmCLD *cld) {
    SceMScmSlotCB *cb;

    if (cld == NULL) {
        return 0x80220081;
    }
    if (slot != 0) {
        return 0x80220081;
    }
    cb = &D_00007838[slot];
    if (strncmp(D_00007838[slot].drv.name, cld->name, 0xFF) != 0) {
        return 0x80220081;
    }
    {
        SceUID vpl = D_00007388;
        cb->attached = 0;
        sceKernelFreeVpl(vpl, D_00007838[slot].drv.name);
    }
    memset(cb, 0, 0x20);
    return 0;
}
#endif

#if FW_VERSION < 250
s32 sceMScmDetachCLD(s32 slot, SceMScmCLD *cld) {
    SceMScmSlotCB *cb;
    s32 buf[4];
    s32 (*stop)(s32, s32, s32);

    cb = &D_00006ED8[slot];
    if (cb->attached == 0) {
        return 0xC0220000;
    }
    if (strncmp(cb->drv.name, cld->name, 0xFF) != 0) {
        return 0x80220081;
    }
    func_00002194(cb->drv.cmd, &D_00006F14[slot], 4, buf, 0, cb->drv.cmdArg);
    stop = (s32 (*)(s32, s32, s32))cb->cldm->unload;
    if (stop != NULL) {
        stop(0, 0, 0);
    }
    memset(cb, 0, sizeof(SceMScmSlotCB));
    g_cldmModid[slot] = 0;
    g_slotStatus[slot] = 1;
    sceKernelSetEventFlag(g_mainEvf[slot], 0x40000000);
    return 0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mscm", sceMScmDetachCLD);
#endif

#if FW_VERSION < 201
s32 sceMScmRegisterCLDM(SceMScmCLDMInfo *info) {
    void *tmp;
    void *argsCopy = NULL;
    char *pathCopy;
    SceMScmCLDM *node;
    SceMScmCLDM *head;
    s32 slot;
    s32 cls;
    s32 len;

    if (info == NULL) {
        return 0x80220081;
    }
    if (info->slot != 0) {
        return 0x80220081;
    }
    if (D_00006F14[0].inService == 0) {
        return 0x80220083;
    }
    if (info->nIds < 1 || info->nIds > 16) {
        return 0x80220081;
    }
    if (info->load == NULL || info->unload == 0) {
        if (info->path == NULL || strlen(info->path) >= 0x100) {
            return 0x80220081;
        }
    }
    if ((info->load == NULL && info->unload != 0) ||
        (info->load != NULL && info->unload == 0)) {
        return 0x80220081;
    }
    cls = info->cls;
    slot = info->slot;
    if (cls >= 3) {
        return 0x80220081;
    }
    if (info->args != 0) {
        s32 l = strlen((char *)info->args);
        if (l != 0) {
            len = l + 1;
            if (sceKernelTryAllocateVpl(D_00006B50, len, &tmp) < 0) {
                return 0x80220082;
            }
            argsCopy = tmp;
            memset(argsCopy, 0, len);
            strncpy(argsCopy, (char *)info->args, len);
        }
    }
    pathCopy = NULL;
    if (info->path != NULL) {
        len = strlen(info->path) + 1;
        if (sceKernelTryAllocateVpl(D_00006B50, len, &tmp) < 0) {
            goto err_args;
        }
        pathCopy = tmp;
        memset(argsCopy, 0, len);
        strncpy(pathCopy, info->path, len);
    }
    if (sceKernelTryAllocateVpl(D_00006B50, sizeof(SceMScmCLDM), &tmp) < 0) {
        goto err_path;
    }
    node = tmp;
    memset(node, 0, sizeof(SceMScmCLDM));
    node->info = *info;
    node->unk124 = 1;
    *(void **)&node->info.args = argsCopy;
    node->info.path = pathCopy;
    node->next = node;
    node->prev = node;
    sceKernelWaitSema(D_00006ECC[slot], 1, 0);
    head = &D_00006B54[slot][cls];
    node->prev = head->prev;
    head->prev = node;
    node->next = head;
    node->prev->next = node;
    D_00006F00[slot * 3 + cls]++;
    sceKernelSignalSema(D_00006ECC[slot], 1);
    sceKernelSetEventFlag(g_mainEvf[info->slot], 1);
    return 0;

err_path:
    if (pathCopy != NULL) {
        sceKernelFreeVpl(D_00006B50, pathCopy);
    }
err_args:
    if (argsCopy != NULL) {
        sceKernelFreeVpl(D_00006B50, argsCopy);
    }
    return 0x80220082;
}
#else
INCLUDE_ASM("nonmatchings/mscm", sceMScmRegisterCLDM);
#endif

#if FW_VERSION < 201
s32 sceMScmUnRegisterCLDM(SceMScmCLDMInfo *info) {
    SceMScmCLDM *head;
    SceMScmCLDM *cur;
    s32 slot;
    s32 found;

    if (info == NULL) {
        return 0x80220081;
    }
    if (info->slot != 0) {
        return 0x80220081;
    }
    if (D_00006F14[0].inService == 0) {
        return 0x80220083;
    }
    if (info->nIds < 1 || info->nIds > 16) {
        return 0x80220081;
    }
    if (info->load == NULL || info->unload == 0) {
        if (info->path == NULL || strlen(info->path) >= 0x100) {
            return 0x80220081;
        }
    }
    if ((info->load == NULL && info->unload != 0) ||
        (info->load != NULL && info->unload == 0)) {
        return 0x80220081;
    }
    slot = info->slot;
    if (info->cls >= 3) {
        return 0x80220081;
    }
    head = &D_00006B54[slot][info->cls];
    sceKernelWaitSema(D_00006ECC[slot], 1, 0);
    found = 0;
    cur = head->next;
    while (head != cur) {
        if (cur->info.path != NULL) {
            if (strncmp(cur->info.path, info->path, 0xFF) == 0) {
                found = 1;
                break;
            }
        } else {
            if (cur->info.load == info->load && cur->info.unload == info->unload) {
                found = 1;
                break;
            }
        }
        cur = cur->next;
    }
    if (found) {
        if (cur->info.args != 0) {
            sceKernelFreeVpl(D_00006B50, (void *)cur->info.args);
        }
        if (cur->info.path != NULL) {
            sceKernelFreeVpl(D_00006B50, cur->info.path);
        }
        cur->next->prev = cur->prev;
        cur->prev->next = cur->next;
        sceKernelFreeVpl(D_00006B50, cur);
        D_00006F00[slot * 3 + cur->info.cls]--;
    }
    sceKernelSignalSema(D_00006ECC[slot], 1);
    if (found != 0) {
        return 0;
    }
    return 0x80220084;
}
#else
INCLUDE_ASM("nonmatchings/mscm", sceMScmUnRegisterCLDM);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mscm", func_000015C8);
#endif

#if FW_VERSION < 250
s32 func_0000123C(s32 slot, SceMScmMediaId key, s32 *pidx, SceMScmCLDMInfo **out) {
    SceMScmMediaId id;
    SceMScmCLDMInfo *info;
    s32 count;
    s32 idx;
    s32 found;
    s32 j;
    s32 ret;

    if (slot != 0) {
        return 0x80220081;
    }
    found = 0;
    count = sceMScmGetRegisteredCLDMCount(0);
    idx = *pidx;
    while (idx < count && !found) {
        ret = _sceMScmGetCLDMHelper(slot, idx, &info);
        if (ret < 0) {
            return ret;
        }
        for (j = 0; j < info->nIds && !found; j++) {
            id = ((SceMScmMediaId *)info->unk10)[j];
            if ((id.a == -1 || key.a == id.a) &&
                (id.c == -1 || key.c == id.c) &&
                (id.b == -1 || key.b == id.b)) {
                found = 1;
                break;
            }
        }
        idx++;
    }
    if (found) {
        if (out != NULL) {
            *out = info;
        }
        *pidx = idx;
        return 0;
    }
    return 0x80220084;
}
#endif

#if FW_VERSION < 250
s32 sceMScmGetRegisteredCLDMCount(s32 slot) {
    s32 count;
    s32 i;

    count = 0;
    if (slot != 0) {
        return 0x80220081;
    }
    sceKernelWaitSema(D_00006ECC[slot], 1, 0);
    for (i = 0; i < 3; i++) {
        count += D_00006F00[slot * 3 + i];
    }
    sceKernelSignalSema(D_00006ECC[slot], 1);
    return count;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmGetRegisteredCLDMCount(s32 slot) {
    s32 count;
    s32 i;

    count = 0;
    if (slot != 0) {
        return 0x80220081;
    }
    sceKernelWaitSema(D_00007704[slot], 1, 0);
    for (i = 0; i < 3; i++) {
        count += D_000077E0[slot * 3 + i];
    }
    sceKernelSignalSema(D_00007704[slot], 1);
    return count;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmGetRegisteredCLDMCount(s32 slot) {
    s32 count;
    s32 i;

    count = 0;
    if (slot != 0) {
        return 0x80220081;
    }
    sceKernelWaitSema(D_00007784[slot], 1, 0);
    for (i = 0; i < 3; i++) {
        count += D_00007860[slot * 3 + i];
    }
    sceKernelSignalSema(D_00007784[slot], 1);
    return count;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mscm", func_00001804);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/mscm", D_000070F8);
#endif

#if FW_VERSION < 201
static const char cldmFile[] = "cldm.c";
static const char cldmAssertFmt[] = "Assertion failed at %s:%s:%04d\n";
#endif

#if FW_VERSION < 250
s32 _sceMScmGetCLDMHelper(s32 slot, s32 n, SceMScmCLDMInfo **out) {
    s32 ret;
    s32 sum;
    s32 i;
    s32 j;
    s32 k;
    s32 ok;
    SceMScmCLDM *p;

    ret = 0;
    if (out == NULL || slot != 0) {
        return 0x80220081;
    }
    sceKernelWaitSema(D_00006ECC[slot], 1, 0);
    for (i = 0, sum = 0; i < 3; i++) {
        if (n < sum + D_00006F00[slot * 3 + i]) {
            break;
        }
        sum += D_00006F00[slot * 3 + i];
    }
    if (i >= 3) {
        ret = 0x80220084;
        goto end;
    }
    j = i;
    k = n - sum;
    p = D_00006B54[slot][j].next;
    for (i = 0; i < k; i++) {
        p = p->next;
        if (p == NULL) {
            ret = 0xC0220000;
            goto end;
        }
        if (&D_00006B54[slot][j] == p) {
            ret = 0x80220084;
            goto end;
        }
    }
#if FW_VERSION < 201
    ok = (p != NULL);
    if (!ok) {
        Kprintf(cldmAssertFmt, cldmFile, "_sceMScmGetCLDMHelper", 0x14E);
        sceKernelAssert(ok, 0);
    }
#endif
    *out = &p->info;
end:
    sceKernelSignalSema(D_00006ECC[slot], 1);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/mscm", D_0000716C);

INCLUDE_ASM("nonmatchings/mscm", sceMScmQueryMSCMStatus);
#endif

#if FW_VERSION < 250
s32 sceMScmGetCLDM(s32 slot, s32 n, SceMScmCLDMInfo *out) {
    SceMScmCLDMInfo *info;
    s32 ret;

    ret = _sceMScmGetCLDMHelper(slot, n, &info);
    if (ret >= 0) {
        if (out != NULL) {
            *out = *info;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmGetCLDM(s32 slot, s32 n, SceMScmCLDMInfo *out) {
    SceMScmCLDMInfo *info;
    s32 ret;

    ret = func_00001804(slot, n, &info);
    if (ret >= 0) {
        if (out != NULL) {
            *out = *info;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceMScmQueryMSCMStatus(s32 slot, s32 *out) {
    s32 st;
    s32 ret;

    ret = 0x80220083;
    if (D_00006F14[slot].inService != 0) {
        switch (g_slotStatus[slot]) {
        case 0:
            ret = 0;
            *out = 0;
            break;
        case 4:
            ret = 0;
            *out = 3;
            break;
        case 5:
            ret = 0;
            *out = 4;
            break;
        case 1:
        case 2:
        case 3:
            func_00005C8C(slot, &st);
            if (st != 0) {
                *out = 2;
            } else {
                *out = 1;
            }
            ret = 0;
            break;
        default:
            ret = 0xC0220000;
            break;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm", sceMScmQueryMSCMStatus);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmGetCLDM(s32 slot, s32 n, SceMScmCLDMInfo *out) {
    SceMScmCLDMInfo *info;
    s32 ret;

    ret = func_00001804(slot, n, &info);
    if (ret >= 0) {
        if (out != NULL) {
            *out = *info;
        }
    }
    return ret;
}
#endif
