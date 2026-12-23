/* cflags[100]: -Os -fno-builtin-strlen */
/* cflags[201]: -Os */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[152]: -Os */
/* cflags[150]: -Os */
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
INCLUDE_ASM("nonmatchings/mscm", func_0000027C);
#endif

#if FW_VERSION == 100
s32 func_00000244(s32 ev)
{
	s32 slot;
	s32 st;

	for (slot = 0; slot < 1; slot++) {
		switch (ev) {
		case 0x400:
			func_00005094(slot, 2, 0);
			(&D_00006F0C)[slot] = 1;
			sceKernelSetEventFlag(g_mediaEvf[slot], 0x80000000);
			break;
		case 0x402:
			if (D_00006ED4[slot] != 1)
				return 0x80000021;
			break;
		case 0x400D:
			func_00005094(slot, 3, 0);
			func_00005C58(slot);
			func_000000AC(slot);
			(&D_00006F0C)[slot] = 0;
			break;
		case 0x1000D:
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

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/mscm", func_00000244);
#endif

#if FW_VERSION == 100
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

    D_00006ED4[0] = 1;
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
#else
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

#if FW_VERSION < 150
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
    D_00006B40[slot] = 0;
    D_00006ED4[slot] = 1;
    sceKernelSetEventFlag(g_mainEvf[slot], 0x40000000);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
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
    D_00006F90[slot] = 0;
    D_00007334[slot] = 1;
    sceKernelSetEventFlag(g_mainEvf[slot], 0x40000000);
    return 0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mscm", sceMScmDetachCLD);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION == 100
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
#else
#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/mscm", func_0000123C);
#endif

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

#if FW_VERSION == 100
s32 sceMScmQueryMSCMStatus(s32 slot, s32 *out) {
    s32 st;
    s32 ret;

    ret = 0x80220083;
    if (D_00006F14[slot].inService != 0) {
        switch (D_00006ED4[slot]) {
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

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm", sceMScmQueryMSCMStatus);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/mscm", func_00001B0C);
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

#if FW_VERSION >= 250 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/mscm", func_00001AD4);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mscm", func_00001BF8);

INCLUDE_ASM("nonmatchings/mscm", func_00001F10);

INCLUDE_ASM("nonmatchings/mscm", func_00002114);
#else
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
INCLUDE_ASM("nonmatchings/mscm", func_00001B88);
#endif

#if FW_VERSION < 150
s32 func_000018B8(s32 slot) {
    s32 st;
    s32 buf[1];
    s32 ret;
    s32 i;
    s32 intr;
    SceMScmSlotCB *cb;
    u32 entry;
    s32 (*cmd)(SceMScmHC *hc, s32 cmd, s32 *result, s32 unk, void *arg);

    st = 0;
    sceLedSetMode(0, 0, 0);
#if FW_VERSION == 100
    ret = func_00005C8C(slot, &st);
    if (st != 0) {
        return 0;
    }
    sceKernelPowerLock(0);
    sceMScmSetSlotPower(&D_00006F14[slot], 1);
    sceKernelDelayThread(100000);
#else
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
        D_00006ED4[slot] = 1;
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
    D_00006B40[slot] = 0;
    D_00006ED4[slot] = 1;
    _sceMScmReinitializeHC(slot);
    sceKernelPowerUnlock(0);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mscm", func_000018B8);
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

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mscm", func_00001BA0);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mscm", func_00001D18);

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

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mscm", func_0000244C);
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
INCLUDE_ASM("nonmatchings/mscm", func_0000267C);

INCLUDE_ASM("nonmatchings/mscm", func_000028E0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/mscm", func_000025F0);
#endif

#if FW_VERSION < 282
s32 sceMScmReadMSReg(SceMScmHC *hc, s32 addr, s32 size, u8 *buf, s32 force, s32 timeout) {
    SceMScmHC *h;
    u8 adr[4];
    s32 ret;

    timeout = func_000029F8(hc, timeout);
    h = hc->hc;
    if (force == 1 || h->readAddr != addr || h->readSize != size) {
        h->readAddr = addr;
        adr[0] = addr;
        h->readSize = size;
        adr[1] = size;
        adr[2] = h->writeAddr;
        adr[3] = h->writeSize;
        ret = sceMScmTPCSetRWRegAdrs(hc, adr, timeout);
        if (ret < 0) {
            return ret;
        }
    }
    return sceMScmReadMSRegHelper(hc, buf, size, timeout);
}
#else
s32 sceMScmReadMSReg(SceMScmHC *hc, s32 addr, s32 size, u8 *buf, s32 force, s32 timeout) {
    SceMScmHC *h;
    u8 adr[4];
    s32 ret;

    timeout = func_00002FE0(hc, timeout);
    h = hc->hc;
    if (force == 1 || h->readAddr != addr || h->readSize != size) {
        h->readAddr = addr;
        adr[0] = addr;
        h->readSize = size;
        adr[1] = size;
        adr[2] = h->writeAddr;
        adr[3] = h->writeSize;
        ret = sceMScmTPCSetRWRegAdrs(hc, adr, timeout);
        if (ret < 0) {
            return ret;
        }
    }
    return sceMScmReadMSRegHelper(hc, buf, size, timeout);
}
#endif

#if FW_VERSION < 250
s32 sceMScmReadMSRegHelper(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout)
{
	s32 retry;
	s32 ret;

	retry = 5;
	do {
		ret = sceMScmSendTPC(hc, 4, size, timeout);
		if (ret < 0)
			break;
		ret = sceMScmReadDataPIO(hc, buf, size, timeout);
		if (ret < 0) {
			if (ret != 0x80220089)
				break;
			continue;
		}
		ret = func_000047C0(hc, timeout);
		if (ret < 0)
			break;
		if (sceMScmHCLastStatus(hc) & 0x100) {
			ret = 0x80220089;
			break;
		}
		if (sceMScmHCLastStatus(hc) & 0x200) {
			ret = 0x80220088;
			continue;
		}
		break;
	} while (retry-- != 0);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/mscm", sceMScmReadMSRegHelper);
#endif

#if FW_VERSION < 282
s32 sceMScmWriteMSReg(SceMScmHC *hc, s32 addr, s32 size, u8 *buf, s32 force, s32 timeout) {
    SceMScmHC *h;
    u8 adr[4];
    u8 st[4];
    u16 saved;
    s32 busy;
    s32 ret;

    saved = 0;
    timeout = func_000029F8(hc, timeout);
    h = hc->hc;
    if (force == 1 || h->writeAddr != addr || h->writeSize != size) {
        adr[0] = h->readAddr;
        adr[1] = h->readSize;
        h->writeAddr = addr;
        adr[2] = addr;
        h->writeSize = size;
        adr[3] = size;
        ret = sceMScmTPCSetRWRegAdrs(hc, adr, timeout);
        if (ret < 0) {
            return ret;
        }
    }
    ret = sceMScmReadMSReg(hc, 2, 3, st, 1, -1);
    if (ret < 0) {
        return ret;
    }
    busy = 0;
    if ((st[0] & 2) && st[2] != 1) {
        saved = sceMScmHCSetBusyCount(hc, 0);
        busy = 1;
    }
    ret = sceMScmWriteMSRegHelper(hc, buf, size, timeout);
    if (ret < 0) {
        return ret;
    }
    if (busy) {
        sceMScmHCSetBusyCount(hc, saved);
    }
    return 0;
}
#else
s32 sceMScmWriteMSReg(SceMScmHC *hc, s32 addr, s32 size, u8 *buf, s32 force, s32 timeout) {
    SceMScmHC *h;
    u8 adr[4];
    u8 st[4];
    u16 saved;
    s32 busy;
    s32 ret;

    saved = 0;
    timeout = func_00002FE0(hc, timeout);
    h = hc->hc;
    if (force == 1 || h->writeAddr != addr || h->writeSize != size) {
        adr[0] = h->readAddr;
        adr[1] = h->readSize;
        h->writeAddr = addr;
        adr[2] = addr;
        h->writeSize = size;
        adr[3] = size;
        ret = sceMScmTPCSetRWRegAdrs(hc, adr, timeout);
        if (ret < 0) {
            return ret;
        }
    }
    ret = sceMScmReadMSReg(hc, 2, 3, st, 1, -1);
    if (ret < 0) {
        return ret;
    }
    busy = 0;
    if ((st[0] & 2) && st[2] != 1) {
        saved = sceMScmHCSetBusyCount(hc, 0);
        busy = 1;
    }
    ret = sceMScmWriteMSRegHelper(hc, buf, size, timeout);
    if (ret < 0) {
        return ret;
    }
    if (busy) {
        sceMScmHCSetBusyCount(hc, saved);
    }
    return 0;
}
#endif

#if FW_VERSION < 250
s32 sceMScmWriteMSRegHelper(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 0xB, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_000047C0(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmWriteMSRegHelper(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 0xB, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004DAC(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmWriteMSRegHelper(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 0xB, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004D94(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION < 250
s32 sceMScmSendTPCDMA(SceMScmHC *hc, u8 dmaCh, s32 a2, s32 a3) {
    hc->reg->unk40 = (1 << dmaCh) | 0x10000;
    asm volatile("sync");
    return sceMScmSendTPC(hc, dmaCh, a2, a3);
}
#endif

#if FW_VERSION < 282
s32 sceMScmSendTPC(SceMScmHC *hc, u8 tpc, s32 size, s32 timeout) {
    u32 start;

    timeout = func_000029F8(hc, timeout);
    start = func_00004870();
    while (!(hc->reg->status & 0x1000)) {
        if (func_0000488C(start, timeout)) {
            if (!(hc->reg->status & 0x1000)) {
                return 0x80220087;
            }
            break;
        }
    }
    while (!(hc->reg->status & 0x20)) {
        if (func_0000488C(start, timeout)) {
            if (!(hc->reg->status & 0x20)) {
                return 0x80220087;
            }
            break;
        }
    }
    hc->hc->lastStatus = 0;
    sceMScmClearALEvents(hc);
    hcWrite16(&hc->reg->command, (tpc << 12) | (size & 0x3FF));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/mscm", sceMScmSendTPC);
#endif

s32 sceMScmClearALEvents(SceMScmHC *hc) {
    sceKernelClearEventFlag(hc->hc->evf, 0);
    return 0;
}

#if FW_VERSION < 152
s32 sceMScmWaitHCIntr(SceMScmHC *hc, u32 *pattern, s32 timeout) {
    s32 index = hc->index;
    u32 outBits;
    unsigned long tmo; /* a different alias set from *pattern (keeps the load order) */
    SceMScmHC *h;
    SceUID evf;
    u32 bits;
    u32 old;
    s32 res;
    s32 ret;
    u32 m;

    sceKernelGetSystemTimeLow();
    tmo = func_000029F8(hc, timeout);
    h = &D_00006F14[index];
    evf = h->evf;
    bits = func_00004E50(*pattern);
    if (bits == 0) {
        bits = 0x7FF0;
    }
    res = sceKernelWaitEventFlag(evf, bits, 1, &outBits, &tmo);
    old = *pattern;
    *pattern = h->intrStatus;
    if (res == 0) {
        return 0;
    }
    m = func_00004E94(index);
    sceMScmClearALEvents(hc);
    m &= old;
    ret = 0x80220087;
    if (m != 0) {
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
s32 sceMScmWaitHCIntr(SceMScmHC *hc, u32 *pattern, s32 timeout) {
    s32 index = hc->index;
    u32 outBits;
    unsigned long tmo; /* a different alias set from *pattern (keeps the load order) */
    SceMScmHC *h;
    SceUID evf;
    u32 bits;
    u32 old;
    s32 res;
    s32 ret;
    u32 m;

    sceKernelGetSystemTimeLow();
    tmo = func_000029F8(hc, timeout);
    h = &D_00006F14[index];
    evf = h->evf;
    bits = func_00004E50(*pattern);
    if (bits == 0) {
        bits = 0x7FF0;
    }
    res = sceKernelWaitEventFlag(evf, bits, 1, &outBits, &tmo);
    old = *pattern;
    *pattern = h->intrStatus;
    if (res == 0) {
        return 0;
    }
    m = func_0000514C(index);
    sceMScmClearALEvents(hc);
    m &= old;
    ret = 0x80220087;
    if (m != 0) {
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mscm", sceMScmWaitHCIntr);
#endif

#if FW_VERSION < 282
s32 func_000029F8(SceMScmHC *hc, s32 timeout) {
    s32 ret;

    ret = (timeout != -1) ? timeout : 1000000;
    return ret;
}
#else
s32 func_00002FE0(SceMScmHC *hc, s32 timeout) {
    s32 ret;

    ret = (timeout != -1) ? timeout : 1000000;
    return ret;
}
#endif

#if FW_VERSION < 250
s32 sceMScmTPCSetRWRegAdrs(SceMScmHC *hc, u8 *adr, s32 timeout) {
    SceMScmHC *h;
    s32 retry;
    s32 ret;

    h = hc->hc;
    h->readAddr = adr[0];
    h->readSize = adr[1];
    h->writeAddr = adr[2];
    h->writeSize = adr[3];
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 8, 4, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, adr, 4, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_000047C0(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmTPCSetRWRegAdrs(SceMScmHC *hc, u8 *adr, s32 timeout) {
    SceMScmHC *h;
    s32 retry;
    s32 ret;

    h = hc->hc;
    h->readAddr = adr[0];
    h->readSize = adr[1];
    h->writeAddr = adr[2];
    h->writeSize = adr[3];
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 8, 4, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, adr, 4, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004DAC(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmTPCSetRWRegAdrs(SceMScmHC *hc, u8 *adr, s32 timeout) {
    SceMScmHC *h;
    s32 retry;
    s32 ret;

    h = hc->hc;
    h->readAddr = adr[0];
    h->readSize = adr[1];
    h->writeAddr = adr[2];
    h->writeSize = adr[3];
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 8, 4, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, adr, 4, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004D94(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION < 250
s32 sceMScmTPCReadShortData(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    switch (size) {
    case 0x20:
    case 0x40:
    case 0x80:
    case 0x100:
        break;
    default:
        return 0x80220081;
    }
    do {
        ret = sceMScmSendTPC(hc, 3, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmReadDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220089) {
                continue;
            }
            break;
        }
        ret = func_000047C0(hc, timeout);
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmTPCReadShortData(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    switch (size) {
    case 0x20:
    case 0x40:
    case 0x80:
    case 0x100:
        break;
    default:
        return 0x80220081;
    }
    do {
        ret = sceMScmSendTPC(hc, 3, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmReadDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220089) {
                continue;
            }
            break;
        }
        ret = func_00004DAC(hc, timeout);
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmTPCReadShortData(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    switch (size) {
    case 0x20:
    case 0x40:
    case 0x80:
    case 0x100:
        break;
    default:
        return 0x80220081;
    }
    do {
        ret = sceMScmSendTPC(hc, 3, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmReadDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220089) {
                continue;
            }
            break;
        }
        ret = func_00004D94(hc, timeout);
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION < 250
s32 sceMScmTPCWriteShortData(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    switch (size) {
    case 0x20:
    case 0x40:
    case 0x80:
    case 0x100:
        break;
    default:
        return 0x80220081;
    }
    do {
        ret = sceMScmSendTPC(hc, 0xC, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_000047C0(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmTPCWriteShortData(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    switch (size) {
    case 0x20:
    case 0x40:
    case 0x80:
    case 0x100:
        break;
    default:
        return 0x80220081;
    }
    do {
        ret = sceMScmSendTPC(hc, 0xC, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004DAC(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmTPCWriteShortData(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    switch (size) {
    case 0x20:
    case 0x40:
    case 0x80:
    case 0x100:
        break;
    default:
        return 0x80220081;
    }
    do {
        ret = sceMScmSendTPC(hc, 0xC, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004D94(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 sceMScmReadDataPIO(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    u32 word;
    u32 start;
    s32 i;
    s32 blocks;
    s32 ret;

    blocks = size / 8;
    blocks += (size & 7) != 0;
    while (blocks-- != 0) {
        timeout = func_000029F8(hc, timeout);
        start = func_00004870();
        while (!(hc->reg->status & 0x4000)) {
            if (func_0000488C(start, timeout) != 0) {
                if (!(hc->reg->status & 0x4000)) {
                    ret = 0x80220087;
                    goto err;
                }
                break;
            }
            if (hc->reg->status & 0x100) {
                ret = 0x80220089;
                goto err;
            }
        }
        for (i = 1; i >= 0; i--) {
            word = hc->reg->data;
            if (size > 0) {
                memcpy(buf, &word, size < 4 ? size : 4);
                buf += 4;
                size -= 4;
            }
        }
    }
    return 0;
err:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mscm", sceMScmReadDataPIO);
#endif

#if FW_VERSION < 282
s32 sceMScmWriteDataPIO(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    u32 w[2];
    u32 start;
    s32 i;
    s32 j;

    timeout = func_000029F8(hc, timeout);
    start = func_00004870();
    while (size > 0) {
        w[1] = 0;
        w[0] = 0;
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 4 && size != 0; j++) {
                w[i] |= *buf++ << (j * 8);
                size--;
            }
        }
        while (!(hc->reg->status & 0x4000)) {
            if (func_0000488C(start, timeout)) {
                if (!(hc->reg->status & 0x4000)) {
                    return 0x80220087;
                }
                break;
            }
        }
        hc->reg->data = w[0];
        hc->reg->data = w[1];
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/mscm", sceMScmWriteDataPIO);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm", func_00003628);
#endif

#if FW_VERSION < 250
s32 func_00002FF0(s32 a0, s32 a1, s32 a2, u32 *arg) {
    sceKernelSetEventFlag(arg[0], arg[1] ? 2 : 1);
    return 0;
}

s32 func_00003020(u32 addr, u32 size, s32 wb) {
    u32 start = addr & ~0x3F;
    u32 end = addr + size;
    u32 endA = end & ~0x3F;

    if (start < addr) {
        sceKernelDcacheWritebackInvalidateRange((void *)start, 0x40);
        start += 0x40;
    }
    if (wb != 0)
        sceKernelDcacheWritebackInvalidateRange((void *)start, endA - start);
    else
        sceKernelDcacheInvalidateRange((void *)start, endA - start);
    if (endA < end)
        sceKernelDcacheWritebackInvalidateRange((void *)endA, end - endA);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mscm", func_00003624);
#endif

#if FW_VERSION == 100
static inline u32 mscmToDmaAddr(void *p) {
    u32 a = (u32)p;
    return __builtin_allegrex_ins((((a >> 31) ^ 1) << 30), a, 0, 29);
}

static inline u32 mscmToPhys(u32 a) {
    return __builtin_allegrex_ext(a, 0, 29);
}

s32 sceMScmStartReadDataDMA(SceMScmHCDesc *hc, void *buf0, s32 size0, void *buf1, s32 size1, u32 flags, s32 burst, u32 timeout) {
    u32 dst[2];
    u32 src[2];
    s32 count[2];
    s32 ret;
    SceMScmHC *h;
    s32 unit;
    s32 i;
    s32 j;
    s32 k;

    ret = 0;
    h = hc->hc;
    h->dmaRetry = ((size0 < size1) ? size1 : size0) / 512;
    h->dmaTimeout = timeout;
    unit = hc->index;

    if ((flags & 1) && ((buf1 == NULL) | (buf0 != NULL))) {
        ret = 0x80220081;
        goto end;
    }
    if ((buf0 != NULL) & (size0 > 0x43BC0)) {
        ret = 0x80220081;
        goto end;
    }
    if ((buf1 != NULL) & (size1 > 0x43BC0)) {
        ret = 0x80220081;
        goto end;
    }

    count[0] = size0 / 4;
    count[1] = size1 / 4;

    if (buf0 != NULL) {
        dst[0] = mscmToDmaAddr(buf0);
        func_00003020((u32)buf0, size0, 1);
    } else {
        dst[0] = 0;
    }

    if (buf1 != NULL) {
        dst[1] = mscmToDmaAddr(buf1);
        func_00003020((u32)buf1, size1, 1);
    } else {
        dst[1] = 0;
    }

    if (flags & 1) {
        src[0] = 0;
        src[1] = mscmToPhys((u32)&hc->reg->data);
    } else if (buf1 != NULL) {
        src[0] = mscmToPhys((u32)hc->reg + 0x24);
        src[1] = mscmToPhys((u32)hc->reg + 0x28);
    } else {
        if (flags & 4) {
            src[0] = mscmToPhys((u32)hc->reg + 0x28);
        } else {
            src[0] = mscmToPhys((u32)hc->reg + 0x24);
        }
        src[1] = 0;
    }

    h->dmaEvf = sceKernelCreateEventFlag(D_000068A4, 1, 0, NULL);
    if (h->dmaEvf <= 0) {
        ret = 0x80220082;
        goto end;
    }

    h->dmaWaitBits = 0;
    for (i = 0; i < 2; i++) {
        if (dst[i] != 0) {
            h->dmaOp[i] = sceKernelDmaOpAlloc();
            if (h->dmaOp[i] == 0) {
                ret = 0x80220082;
                goto end;
            }
            h->dmaWaitBits |= 1 << i;
        } else {
            h->dmaOp[i] = 0;
        }
        h->dmaCbArg[i].evf = h->dmaEvf;
        h->dmaCbArg[i].idx = i;
    }

    for (i = 0; i < 2; i++) {
        if (h->dmaOp[i] != 0) {
            u32 attr;
            u32 cfg;

            sceKernelDmaOpAssign(h->dmaOp[i], -1, -1, 0, 0);
            attr = 0x08480000;
            if ((((flags & 2) == 0) | (buf1 == NULL) || i != 1) &&
                (((flags & 2) == 0) | (buf1 != NULL) || i != 0 || (flags & 4) == 0)) {
                burst = 1;
            }
            switch (burst) {
                case 16:
                    attr |= 0x1B000;
                    break;
                case 8:
                    attr |= 0x12000;
                    break;
                case 4:
                    attr = 0x08489000;
                    break;
                case 1:
                default:
                    break;
            }
            cfg = ((i + unit * 3) << 1) | 0x0100D001;
            memset(h->lli[i], 0, sizeof(h->lli[i]));
            for (j = 0, k = 0; j < count[i]; j += 0xFF0, k++) {
                s32 rem;
                u32 d = dst[i] + j * 4;
                h->lli[i][k].src = src[i];
                h->lli[i][k].dst = d;
                rem = count[i] - j;
                if (rem > 0xFF0) {
                    h->lli[i][k].attr = attr | 0xFF0;
                    h->lli[i][k].next = mscmToPhys((u32)&h->lli[i][k + 1]);
                } else {
                    if (rem == 0xFF0) {
                        h->lli[i][k].attr = attr | 0x80000FF0;
                        h->lli[i][k].next = 0;
                    } else {
                        h->lli[i][k].attr = attr | rem | 0x80000000;
                        h->lli[i][k].next = 0;
                    }
                }
                sceKernelDcacheWritebackInvalidateRange(&h->lli[i][k], sizeof(SceMScmDmaLLI));
            }
            sceKernelDmaOpSetupLink(h->dmaOp[i], cfg, mscmToPhys((u32)h->lli[i]));
            ret = sceKernelDmaOpSetCallback(h->dmaOp[i], func_00002FF0, &h->dmaCbArg[i]);
        }
    }

    for (i = 0; i < 2; i++) {
        if (h->dmaOp[i] != 0) {
            ret = sceKernelDmaOpEnQueue(h->dmaOp[i]);
        }
    }

end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mscm", sceMScmStartReadDataDMA);
#endif

#if FW_VERSION < 250
s32 sceMScmWaitAndEndDMA(SceMScmHC *hc, u32 mode, s32 nowait) {
    SceMScmHC *h;
    s32 ret;
    u32 bits;
    u32 tmo;
    s32 i;

    h = hc->hc;
    ret = 0;
again:
    if (nowait == 0) {
        if (h->dmaTimeout != 0) {
            tmo = h->dmaTimeout;
            ret = sceKernelWaitEventFlag(h->dmaEvf, h->dmaWaitBits, 0x10, &bits, &tmo);
        } else {
            ret = sceKernelWaitEventFlag(h->dmaEvf, h->dmaWaitBits, 0x10, &bits, NULL);
        }
    }
    for (i = 0; i < 2; i++) {
        if (h->dmaOp[i] != 0) {
            ret = sceKernelDmaOpSync(h->dmaOp[i], 0, 0);
            if (ret < 0) {
                if (((mode >> 1) & 1) && nowait == 0 && (hc->reg->unk0 & 1)) {
                    if (--h->dmaRetry != -1) {
                        goto again;
                    }
                }
                ret = 0x8022008A;
                sceKernelDmaOpQuit(h->dmaOp[i]);
                sceKernelDmaOpDeQueue(h->dmaOp[i]);
            }
        }
    }
    if (!(hc->reg->unk0 & 1) && (hc->reg->status & 0x100)) {
        ret = 0x80220089;
    }
    for (i = 0; i < 2; i++) {
        if (h->dmaOp[i] != 0) {
            sceKernelDmaOpFreeLink(h->dmaOp[i]);
            sceKernelDmaOpFree(h->dmaOp[i]);
        }
    }
    sceKernelDeleteEventFlag(h->dmaEvf);
    h->dmaEvf = 0;
    hc->reg->unk40 = 0;
    asm volatile("sync");
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mscm", sceMScmWaitAndEndDMA);
#endif

#if FW_VERSION == 100
s32 sceMScmStartWriteDataDMA(SceMScmHCDesc *hc, void *buf0, s32 size0, void *buf1, s32 size1, u32 flags, s32 burst, u32 timeout) {
    u32 dst[2];
    u32 src[2];
    s32 count[2];
    s32 ret;
    SceMScmHC *h;
    s32 unit;
    s32 i;
    s32 j;
    s32 k;

    ret = 0;
    h = hc->hc;
    h->dmaRetry = ((size0 < size1) ? size1 : size0) / 512;
    h->dmaTimeout = timeout;
    unit = hc->index;

    if ((flags & 1) && ((buf1 == NULL) | (buf0 != NULL))) {
        ret = 0x80220081;
        goto end;
    }
    if ((buf0 != NULL) & (size0 > 0x43BC0)) {
        ret = 0x80220081;
        goto end;
    }
    if ((buf1 != NULL) & (size1 > 0x43BC0)) {
        ret = 0x80220081;
        goto end;
    }

    count[0] = size0 / 4;
    count[1] = size1 / 4;

    if (buf0 != NULL) {
        src[0] = mscmToDmaAddr(buf0);
        func_00003020((u32)buf0, size0, 1);
    } else {
        src[0] = 0;
    }

    if (buf1 != NULL) {
        src[1] = mscmToDmaAddr(buf1);
        func_00003020((u32)buf1, size1, 1);
    } else {
        src[1] = 0;
    }

    if (flags & 1) {
        dst[0] = 0;
        dst[1] = mscmToPhys((u32)&hc->reg->data);
    } else if (buf1 != NULL) {
        dst[0] = mscmToPhys((u32)hc->reg + 0x24);
        dst[1] = mscmToPhys((u32)hc->reg + 0x28);
    } else {
        if (flags & 4) {
            dst[0] = mscmToPhys((u32)hc->reg + 0x28);
        } else {
            dst[0] = mscmToPhys((u32)hc->reg + 0x24);
        }
        dst[1] = 0;
    }

    h->dmaEvf = sceKernelCreateEventFlag(D_000068A4, 1, 0, NULL);
    if (h->dmaEvf <= 0) {
        ret = 0x80220082;
        goto end;
    }

    h->dmaWaitBits = 0;
    for (i = 0; i < 2; i++) {
        if (src[i] != 0) {
            h->dmaOp[i] = sceKernelDmaOpAlloc();
            if (h->dmaOp[i] == 0) {
                ret = 0x80220082;
                goto end;
            }
            h->dmaWaitBits |= 1 << i;
        } else {
            h->dmaOp[i] = 0;
        }
        h->dmaCbArg[i].evf = h->dmaEvf;
        h->dmaCbArg[i].idx = i;
    }

    for (i = 0; i < 2; i++) {
        if (h->dmaOp[i] != 0) {
            u32 attr;
            u32 cfg;

            sceKernelDmaOpAssign(h->dmaOp[i], -1, -1, 0, 0);
            attr = 0x04480000;
            if ((((flags & 2) == 0) | (buf1 == NULL) || i != 1) &&
                (((flags & 2) == 0) | (buf1 != NULL) || i != 0 || (flags & 4) == 0)) {
                burst = 1;
            }
            switch (burst) {
                case 16:
                    attr |= 0x1B000;
                    break;
                case 8:
                    attr |= 0x12000;
                    break;
                case 4:
                    attr = 0x04489000;
                    break;
                case 1:
                default:
                    break;
            }
            cfg = ((i + unit * 3) << 6) | 0x0100C801;
            memset(h->lli[i], 0, sizeof(h->lli[i]));
            for (j = 0, k = 0; j < count[i]; j += 0xFF0, k++) {
                s32 rem;
                u32 s = src[i] + j * 4;
                u32 d = dst[i];
                h->lli[i][k].src = s;
                h->lli[i][k].dst = d;
                rem = count[i] - j;
                if (rem > 0xFF0) {
                    h->lli[i][k].attr = attr | 0xFF0;
                    h->lli[i][k].next = mscmToPhys((u32)&h->lli[i][k + 1]);
                } else {
                    if (rem == 0xFF0) {
                        h->lli[i][k].attr = attr | 0x80000FF0;
                        h->lli[i][k].next = 0;
                    } else {
                        h->lli[i][k].attr = attr | rem | 0x80000000;
                        h->lli[i][k].next = 0;
                    }
                }
                sceKernelDcacheWritebackInvalidateRange(&h->lli[i][k], sizeof(SceMScmDmaLLI));
            }
            sceKernelDmaOpSetupLink(h->dmaOp[i], cfg, mscmToPhys((u32)h->lli[i]));
            ret = sceKernelDmaOpSetCallback(h->dmaOp[i], func_00002FF0, &h->dmaCbArg[i]);
        }
    }

    for (i = 0; i < 2; i++) {
        if (h->dmaOp[i] != 0) {
            ret = sceKernelDmaOpEnQueue(h->dmaOp[i]);
        }
    }

end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mscm", sceMScmStartWriteDataDMA);
#endif

#if FW_VERSION < 250
s32 sceMScmSetHCTransferMode(SceMScmHC *hc, s32 a, s32 b, s32 c) {
    s32 ret;

    ret = 0;
    if (hc == NULL) {
        return 0x80220081;
    }
    if (a != 0) {
        ret = func_00004430(hc, a);
        if (ret < 0) {
            return ret;
        }
    }
    if (b != 0) {
        ret = func_00003EB0(hc, b);
        if (ret < 0) {
            return ret;
        }
    }
    if (c != 0) {
        ret = func_00005AA8(hc, c);
        if (ret < 0) {
            return ret;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmSetHCTransferMode(SceMScmHC *hc, s32 a, s32 b, s32 c) {
    s32 ret;

    ret = 0;
    if (hc == NULL) {
        return 0x80220081;
    }
    if (a != 0) {
        ret = func_00004430(hc, a);
        if (ret < 0) {
            return ret;
        }
    }
    if (b != 0) {
        ret = func_000044E8(hc, b);
        if (ret < 0) {
            return ret;
        }
    }
    if (c != 0) {
        ret = func_00005AA8(hc, c);
        if (ret < 0) {
            return ret;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mscm", sceMScmSetHCTransferMode);
#endif

#if FW_VERSION < 250
s32 sceMScm_driver_D6DB3199(SceMScmHC *hc, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 var_v0;

    var_v0 = 0x80220081;
    if (hc != NULL) {
        func_00003E58(hc, arg1);
        func_00003F48(hc, arg2);
        var_v0 = func_00005B3C(hc, arg3);
    }
    return var_v0;
}
#endif

s32 func_00004430(SceMScmHC *hc, s32 mode) {
    s32 intr;
    s32 ret;

    ret = 0;
    intr = sceKernelCpuSuspendIntr();
    switch (mode) {
    case 1:
        hc->reg->sys |= 0x4000;
        sceMScmSetPullDownRegByDesc(hc, 0);
        break;
    case 2:
        hc->reg->sys &= ~0x4000;
        sceMScmSetPullDownRegByDesc(hc, 1);
        break;
    default:
        ret = 0x80220081;
        break;
    }
    asm volatile("sync");
    sceKernelCpuResumeIntr(intr);
    return ret;
}

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm", func_000044E8);
#endif

#if FW_VERSION < 250
s32 func_00003E58(SceMScmHC *hc, s32 *out) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (hc->reg->sys & 0x4000) {
        *out = 1;
    } else {
        *out = 2;
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 func_00003EB0(SceMScmHC *hc, s32 mode) {
    s32 intr;
    s32 ret;

    ret = 0;
    intr = sceKernelCpuSuspendIntr();
    switch (mode) {
    case 1:
        hc->reg->sys |= 0x10;
        break;
    case 2:
        hc->reg->sys &= ~0x10;
        break;
    default:
        ret = 0x80220081;
        break;
    }
    asm volatile("sync");
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_00003F48(SceMScmHC *hc, s32 *out) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (hc->reg->sys & 0x10) {
        *out = 2;
    } else {
        *out = 1;
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mscm", func_000044D8);
#else
s32 sceMScmResetHC(SceMScmHC *hc, u32 mode) {
    s32 ret;
    u32 start;

    ret = 0;
    switch (mode) {
    case 0:
        break;
    case 1:
        ret = func_00005EB0(hc->index);
        break;
    case 2:
        hcOr16(&hc->reg->sys, 0x8000);
        start = func_00004870();
        while ((s16)hcRead16(&hc->reg->sys) < 0) {
            if (func_0000488C(start, 1000)) {
                if ((s16)hc->reg->sys < 0) {
                    return 0x80220087;
                }
                break;
            }
        }
        sceMScmHCSetBusyCount(hc, 7);
        hcOr16(&hc->reg->sys, 0x2000);
        break;
    case 4:
        hcOr16(&hc->reg->unk4, 1);
        start = func_00004870();
        while (hcRead16(&hc->reg->unk4) & 1) {
            if (func_0000488C(start, 1000)) {
                if (hc->reg->unk4 & 1) {
                    return 0x80220087;
                }
                break;
            }
        }
        hcOr16(&hc->reg->unk4, 0x25C);
        break;
    default:
        ret = 0xC0220000;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mscm", sceMScmResetHC);
#endif

#if FW_VERSION < 250
s32 sceMScmTPCSetCmd(SceMScmHC *hc, u8 cmd, u8 *intr, s32 timeout)
{
	u8 reg[4];
	s32 ret;
	u16 busy = 0;
	s32 restore;

	ret = sceMScmReadMSReg(hc, 2, 3, reg, 1, -1);
	if (ret < 0)
		goto out;
	restore = 0;
	/* FAKE: the assignment in the condition is only for register allocation */
	if ((restore = (reg[0] & 2) && reg[2] != 1)) {
		busy = sceMScmHCSetBusyCount(hc, 0);
		restore = 1;
	}
	ret = sceMScmTPCSetCmdHelper(hc, cmd, timeout);
	if (ret < 0)
		goto out;
	if (restore)
		sceMScmHCSetBusyCount(hc, busy);
	if (cmd != 0x3C) {
		if (reg[2] == 1)
			timeout += 500000;
		ret = sceMScmTPCGetInt(hc, intr, 0, timeout);
	}
out:
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/mscm", sceMScmTPCSetCmd);
#endif

#if FW_VERSION < 250
s32 sceMScmTPCSetCmdHelper(SceMScmHC *hc, u8 cmd, s32 timeout) {
    u8 buf[4];
    s32 retry;
    s32 ret;

    buf[0] = cmd;
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 0xE, 1, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, 1, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_000047C0(hc, timeout);
        if (ret < 0) {
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmTPCSetCmdHelper(SceMScmHC *hc, u8 cmd, s32 timeout) {
    u8 buf[4];
    s32 retry;
    s32 ret;

    buf[0] = cmd;
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 0xE, 1, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, 1, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004DAC(hc, timeout);
        if (ret < 0) {
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmTPCSetCmdHelper(SceMScmHC *hc, u8 cmd, s32 timeout) {
    u8 buf[4];
    s32 retry;
    s32 ret;

    buf[0] = cmd;
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 0xE, 1, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, 1, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004D94(hc, timeout);
        if (ret < 0) {
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

s32 sceMScmTPCExSetCmd(SceMScmHC *hc, u8 cmd, s8 *arg, u8 *intr, s32 timeout) {
    u8 st[4];
    s32 busy;
    s32 ret;

    ret = sceMScmReadMSReg(hc, 2, 1, st, 1, -1);
    if (ret < 0) {
        return ret;
    }
    busy = st[0] & 2;
    ret = sceMScmTPCExSetCmdHelper(hc, cmd, arg, timeout);
    if (ret < 0) {
        return ret;
    }
    if (cmd == 0x3C) {
        return ret;
    }
    if (busy) {
        timeout += 500000;
    }
    return sceMScmTPCGetInt(hc, intr, 0, timeout);
}

#if FW_VERSION < 250
s32 sceMScmTPCExSetCmdHelper(SceMScmHC *hc, u8 cmd, s8 *arg, s32 timeout) {
    s8 buf[8];
    s32 retry;
    s32 ret;

    buf[0] = cmd;
    memcpy(&buf[1], arg, 6);
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 9, 7, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, 7, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_000047C0(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmTPCExSetCmdHelper(SceMScmHC *hc, u8 cmd, s8 *arg, s32 timeout) {
    s8 buf[8];
    s32 retry;
    s32 ret;

    buf[0] = cmd;
    memcpy(&buf[1], arg, 6);
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 9, 7, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, 7, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004DAC(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmTPCExSetCmdHelper(SceMScmHC *hc, u8 cmd, s8 *arg, s32 timeout) {
    s8 buf[8];
    s32 retry;
    s32 ret;

    buf[0] = cmd;
    memcpy(&buf[1], arg, 6);
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 9, 7, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, 7, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004D94(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 sceMScmTPCGetInt(SceMScmHC *hc, u8 *intr, s32 mode, s32 timeout) {
    u32 pattern = 4;
    s32 ret;

    ret = sceMScmWaitHCIntr(hc, &pattern, timeout);
    if (ret < 0 && !(hc->reg->status & 0x2000)) {
        return ret;
    }
    if ((hc->reg->sys & 0x4000) || mode == 1) {
        ret = sceMScmTPCGetIntHelper(hc, intr, timeout);
    } else {
        s32 st = hc->hc->lastStatus;
        *intr = (st & 1) | ((st & 0xE) << 4);
    }
    if (ret != 0)
        return ret;
    {
        u8 val = *intr;
        if (val & 0x41)
            return (val & 1) ? 0x8022008B : 0x8022008C;
        if (val & 0xA0)
            return 0;
        return (s32)0x80220080;
    }
}
#else
INCLUDE_ASM("nonmatchings/mscm", sceMScmTPCGetInt);
#endif

#if FW_VERSION < 250
s32 sceMScmTPCGetIntHelper(SceMScmHC *hc, u8 *intr, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 7, 1, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmReadDataPIO(hc, intr, 1, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_000047C0(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmTPCGetIntHelper(SceMScmHC *hc, u8 *intr, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 7, 1, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmReadDataPIO(hc, intr, 1, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004DAC(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmTPCGetIntHelper(SceMScmHC *hc, u8 *intr, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 7, 1, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmReadDataPIO(hc, intr, 1, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004D94(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm", func_00004DAC);
#endif

#if FW_VERSION < 250
s32 func_000047C0(SceMScmHC *hc, s32 timeout) {
    s32 ret;
    u32 start;

    timeout = func_000029F8(hc, timeout);
    start = func_00004870();
    ret = 0;
    while (!(hc->reg->status & 0x1000)) {
        if (func_0000488C(start, timeout)) {
            if (!(hc->reg->status & 0x1000)) {
                ret = 0x80220087;
            }
            break;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 282
s32 sceMScmHCLastStatus(SceMScmHC *hc) {
    return hc->hc->lastStatus;
}

s32 func_00004870(void) {
    return sceKernelGetSystemTimeLow();
}
#endif

#if FW_VERSION < 250
s32 func_0000488C(u32 start, s32 timeout) {
    u32 limit;

    limit = timeout * D_00007190.low;
    return limit < sceKernelGetSystemTimeLow() - start;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0000488C(u32 start, s32 timeout) {
    u32 limit;

    limit = timeout * D_00007A74.low;
    return limit < sceKernelGetSystemTimeLow() - start;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mscm", func_00004D94);

s32 sceMScmHCLastStatus(SceMScmHC *hc) {
    return hc->hc->lastStatus;
}

void func_00004E4C(void) {
    sceKernelGetSystemTimeLow();
}

s32 func_00004E68(s32 arg0, s32 arg1) {
    u32 temp_s0;

    temp_s0 = arg1 * D_00007AF4;
    return temp_s0 < (u32) (sceKernelGetSystemTimeLow() - arg0);
}
#endif

u16 sceMScmHCSetBusyCount(SceMScmHC *hc, u16 count) {
    s32 intr;
    s32 old;

    intr = sceKernelCpuSuspendIntr();
    old = hc->reg->sys & 7;
    hc->reg->sys = (hc->reg->sys & ~7) | (count & 7);
    sceKernelCpuResumeIntr(intr);
    return old;
}

#if FW_VERSION >= 250
s32 sceMScmSendTPCDMA(SceMScmHC *hc, u8 dmaCh, s32 a2, s32 a3) {
    hc->reg->unk40 = (1 << dmaCh) | 0x10000;
    asm volatile("sync");
    return sceMScmSendTPC(hc, dmaCh, a2, a3);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00004F68(s32 a0, s32 a1, s32 a2, u32 *arg) {
    sceKernelSetEventFlag(arg[0], arg[1] ? 2 : 1);
    return 0;
}

INCLUDE_ASM("nonmatchings/mscm", sceMScm_driver_D6DB3199);

INCLUDE_ASM("nonmatchings/mscm", func_0000504C);

INCLUDE_ASM("nonmatchings/mscm", func_000050A4);
#endif

#if FW_VERSION >= 282
s32 func_00004F4C(s32 a0, s32 a1, s32 a2, u32 *arg) {
    sceKernelSetEventFlag(arg[0], arg[1] ? 2 : 1);
    return 0;
}

INCLUDE_ASM("nonmatchings/mscm", sceMScm_driver_D6DB3199);

INCLUDE_ASM("nonmatchings/mscm", func_00005030);

INCLUDE_ASM("nonmatchings/mscm", func_00005088);
#endif

s32 sceMScmIconLoadUcode(SceMScmHC *hc, u32 addr, u16 *code, s32 count) {
    s32 i;

    if (hcRead16(&hc->reg->unk4) & 1) {
        return 0x80220086;
    }
    if (addr >= 0x80) {
        return 0x80220081;
    }
    if (count > 0x80) {
        return 0x80220081;
    }
    if (addr + count >= 0x80) {
        return 0x80220081;
    }
    hcWrite16(&hc->reg->unk2, addr);
    for (i = 0; i < count; i++) {
        hcWrite16(&hc->reg->unk20, *code);
        code++;
    }
    return 0;
}

s32 sceMScmIconStartUcode(SceMScmHC *hc, u32 addr) {
    if (hcRead16(&hc->reg->unk4) & 1) {
        return 0x80220086;
    }
    if (addr >= 0x80) {
        return 0x80220081;
    }
    hcWrite16(&hc->reg->unk2, addr);
    hcOr16(&hc->reg->unk0, 1);
    return 0;
}

s32 sceMScmIconStopUcode(SceMScmHC *hc) {
    if (!(hcRead16(&hc->reg->unk4) & 1)) {
        return 0x80220081;
    }
    hcAnd16(&hc->reg->unk4, 0xFFFE);
    return 0;
}

void sceMScmIconResetIcon(SceMScmHC *hc) {
    sceMScmResetHC(hc, 4);
}

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm", func_0000534C);

INCLUDE_ASM("nonmatchings/mscm", func_000054E0);

INCLUDE_ASM("nonmatchings/mscm", func_0000563C);

INCLUDE_ASM("nonmatchings/mscm", func_00005674);

INCLUDE_ASM("nonmatchings/mscm", func_00005734);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/mscm", D_000068A4);
#endif

#if FW_VERSION == 100
/* intr.c is its own object: its assert format is not merged with init.c's */
static const char intrAssertFmt[] = "Assertion failed at %s:%s:%04d\n";
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
/* intr.c is its own object: its assert format is not merged with init.c's */
static const char intrAssertFmt[] = "Assertion failed at %s:%s:%04d\n";
#endif

#if FW_VERSION < 152
s32 sceMScmHCIrqPrimaryHandler(s32 intno, SceMScmHC *hc) {
    s32 index = hc->index;
    s32 slot;
    s32 ret;
    SceMScmHC *h;
    SceMScmSlotCB *cb;

    switch (intno) {
    case 7:
        slot = 0;
        break;
    case 8:
        slot = 1;
        break;
    default:
        Kprintf(intrAssertFmt, "intr.c", "sceMScmHCIrqPrimaryHandler", 0x39);
        sceKernelAssert(0, 0);
        return -2;
    }
    if (index != slot) {
        if (--g_irqMissCount[index] != -1) {
            return -1;
        }
        g_irqMissCount[index] = 100;
        return -2;
    }
    h = &D_00006F14[index];
    h->lastStatus = hc->reg->status;
    h->intrCause = hc->reg->unk8;
    h->intrStatus = func_00004E94(index);
    ret = 1;
    cb = &D_00006ED8[index];
    if (cb->attached != 0 && (D_00006F14[index].intrStatus & 0x11) && cb->drv.intrCb != NULL) {
        ret = cb->drv.intrCb(hc, cb->drv.intrArg);
    }
    h = &D_00006F14[index];
    func_00005270(index, h->intrStatus);
    if (ret > 0) {
        sceKernelSetEventFlag(g_mainEvf[index], func_00004E50(h->intrStatus));
    }
    return -1;
}
#endif

#if FW_VERSION == 152
/* intr.c is its own object: its assert format is not merged with init.c's */
static const char intrAssertFmt[] = "Assertion failed at %s:%s:%04d\n";
#endif

/* 2.01+ are built without asserts */

#if FW_VERSION >= 152 && FW_VERSION < 250
s32 sceMScmHCIrqPrimaryHandler(s32 intno, SceMScmHC *hc) {
    s32 index = hc->index;
    s32 slot;
    s32 ret;
    SceMScmHC *h;
    SceMScmSlotCB *cb;

    switch (intno) {
    case 7:
        slot = 0;
        break;
    case 8:
        slot = 1;
        break;
    default:
#if FW_VERSION < 201
        Kprintf(intrAssertFmt, "intr.c", "sceMScmHCIrqPrimaryHandler", 0x39);
        sceKernelAssert(0, 0);
#endif
        return -2;
    }
    if (index != slot) {
        if (--g_irqMissCount[index] != -1) {
            return -1;
        }
        g_irqMissCount[index] = 100;
        return -2;
    }
    h = &D_00006F14[index];
    h->lastStatus = hc->reg->status;
    h->intrCause = hc->reg->unk8;
    h->intrStatus = func_0000514C(index);
    ret = 1;
    cb = &D_00006ED8[index];
    if (cb->attached != 0 && (D_00006F14[index].intrStatus & 0x11) && cb->drv.intrCb != NULL) {
        ret = cb->drv.intrCb(hc, cb->drv.intrArg);
    }
    h = &D_00006F14[index];
    func_00005270(index, h->intrStatus);
    if (ret > 0) {
        sceKernelSetEventFlag(g_mainEvf[index], func_00004E50(h->intrStatus));
    }
    return -1;
}
#endif

#if FW_VERSION < 150
s32 func_00004D30(s32 intno, SceMScmHC *hc) {
    s32 ret;
    s32 index;
    SceMScmSlotCB *cb;

    ret = 1;
    sceKernelPowerTick(0);
    index = hc->index;
    if (intno == 0x3C) {
        D_00006F14[index].intrStatus |= 0x1000;
    } else {
        D_00006F14[index].intrStatus |= 0x2000;
    }
    cb = &D_00006ED8[index];
    if (cb->drv.insertCb != NULL) {
        ret = cb->drv.insertCb(hc, cb->drv.insertArg);
    }
    func_00005C58(index);
    if (ret > 0) {
        if (intno == 0x3C) {
            sceKernelSetEventFlag(g_mainEvf[index], 0x40000000);
        } else {
            sceSysregMsifIoDisable(index);
            sceKernelSetEventFlag(g_mainEvf[index], 0x80000000);
        }
    }
    return -1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mscm", func_00004D30);
#endif

#if FW_VERSION < 250
u32 func_00004E50(u32 bits) {
    u32 ret = 0;
    s32 i;

    for (i = 0; i < 13; i++) {
        if (bits & D_000069F8[i].from) {
            ret |= D_000069F8[i].to;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
u32 func_0000514C(s32 index) {
    SceMScmHCReg *reg = D_00006F14[index].reg;
    u32 ret;
    u32 v;

    ret = (reg->unk0 & 4) ? 0x10 : 0x1;
    v = reg->unk8;
    if (v & 0x200) {
        ret |= 0x400;
    }
    if (v & 0x100) {
        ret |= 0x200;
    }
    if (v & 0x80) {
        ret |= 0x100;
    }
    if (v & 0x40) {
        ret |= 0x80;
    }
    if (v & 0x20) {
        ret |= 0x40;
    }
    if (v & 0x10) {
        ret |= 0x20;
    }
    if (!(reg->unk0 & 1)) {
        v = reg->status;
        if (v & 0x4000) {
            ret |= 8;
        }
        if (v & 0x1000) {
            ret |= 2;
        }
        if (v & 0x2000) {
            ret |= 4;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 152
u32 func_00004E94(s32 index) {
    SceMScmHCReg *reg = D_00006F14[index].reg;
    u32 ret;
    u32 v;

    ret = (reg->unk0 & 4) ? 0x10 : 0x1;
    v = reg->unk8;
    if (v & 0x200) {
        ret |= 0x400;
    }
    if (v & 0x100) {
        ret |= 0x200;
    }
    if (v & 0x80) {
        ret |= 0x100;
    }
    if (v & 0x40) {
        ret |= 0x80;
    }
    if (v & 0x20) {
        ret |= 0x40;
    }
    if (v & 0x10) {
        ret |= 0x20;
    }
    if (!(reg->unk0 & 1)) {
        v = reg->status;
        if (v & 0x4000) {
            ret |= 8;
        }
        if (v & 0x1000) {
            ret |= 2;
        }
        if (v & 0x2000) {
            ret |= 4;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_00004F60(s32 arg0) {
    s32 ret = 0;
    s32 r;

    if (arg0 != 0) {
        return 0x80220081;
    }
    r = sceKernelRegisterIntrHandler(7, 1, sceMScmHCIrqPrimaryHandler, &D_00006F14, NULL);
    if (r != 0) {
        ret = 0xC0220000;
    } else {
        r = sceKernelRegisterIntrHandler(0x3C, 1, func_00004D30, &D_00006F14, NULL);
        if (r != 0) {
            sceKernelReleaseIntrHandler(7);
            ret = 0xC0220000;
        } else {
            r = sceKernelRegisterIntrHandler(0x3D, 1, func_00004D30, &D_00006F14, NULL);
            if (r != 0) {
                sceKernelReleaseIntrHandler(0x3C);
                sceKernelReleaseIntrHandler(7);
                ret = 0xC0220000;
            }
        }
    }
    return ret;
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mscm", func_00004F60);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mscm", func_00005330);

INCLUDE_ASM("nonmatchings/mscm", func_000054C4);

INCLUDE_ASM("nonmatchings/mscm", func_00005620);

INCLUDE_ASM("nonmatchings/mscm", func_00005658);

INCLUDE_ASM("nonmatchings/mscm", func_00005718);
#endif

#if FW_VERSION < 250
s32 func_00005804(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80220081;
    if (arg0 == 0) {
        sceKernelReleaseIntrHandler(7);
        sceKernelReleaseIntrHandler(0x3C);
        sceKernelReleaseIntrHandler(0x3D);
        var_v1 = 0;
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/mscm", func_00005804);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm", func_00005868);

INCLUDE_ASM("nonmatchings/mscm", func_00005938);

INCLUDE_ASM("nonmatchings/mscm", func_000059F8);
#endif

#if FW_VERSION < 250
s32 func_00005094(s32 slot, u32 mask, s32 enable) {
    s32 no;
    s32 gpio[2];

    switch (slot) {
    case 0:
        no = 7;
        gpio[0] = 0x3C;
        gpio[1] = 0x3D;
        break;
    case 1:
        no = 8;
        gpio[0] = 0x3E;
        gpio[1] = 0x3F;
        break;
    default:
        return 0xC0220000;
    }
    if (mask & 1) {
        if (enable) {
            sceKernelEnableIntr(no);
        } else {
            sceKernelDisableIntr(no);
        }
    }
    if (mask & 2) {
        if (enable) {
            sceKernelEnableIntr(gpio[0]);
            sceKernelEnableIntr(gpio[1]);
        } else {
            sceKernelDisableIntr(gpio[0]);
            sceKernelDisableIntr(gpio[1]);
        }
    }
    return 0;
}

s32 func_00005174(SceMScmHC *hc, u32 flags, s32 on) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (flags & 1) {
        if (on != 0) {
            hc->reg->sys |= 0x2000;
        } else {
            hc->reg->sys &= ~0x2000;
        }
    }
    if (flags & 0x10) {
        if (on != 0) {
            hc->reg->unk4 |= 4;
        } else {
            hc->reg->unk4 &= ~4;
        }
    }
    asm volatile("sync");
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mscm", func_0000584C);

INCLUDE_ASM("nonmatchings/mscm", func_0000591C);

INCLUDE_ASM("nonmatchings/mscm", func_000059C0);
#endif

#if FW_VERSION < 250
s32 func_00005A44(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0x80220081;
    if (arg0 == 0) {
        var_v1 = 0x80220083;
        if (D_00006F14[0].inService != 0) {
            var_v1 = func_00005174(&D_00006F14[0], arg1, arg2);
        }
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/mscm", func_00005A44);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mscm", func_00005A90);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm", func_00005AC8);

INCLUDE_ASM("nonmatchings/mscm", func_00006360);

INCLUDE_ASM("nonmatchings/mscm", func_000063C8);
#endif

#if FW_VERSION < 250
s32 func_00005270(s32 slot, u32 flags) {
    SceMScmHCReg *reg;
    s32 intr;

    reg = D_00006F14[slot].reg;
    intr = sceKernelCpuSuspendIntr();
    if (flags & 1) {
        reg->sys |= 0x800;
    }
    if (flags & 0x10) {
        reg->unk0 |= 8;
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_000052F4(void) {
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/mscm", func_000063B4);

INCLUDE_ASM("nonmatchings/mscm", func_0000641C);

s32 func_00006484(void) {
    return 0;
}

s32 func_0000648C(void) {
    return 0;
}

s32 func_00006494(SceMScmHC *hc) {
    s32 var_a0;

    var_a0 = 0x80220081;
    if (hc->index == 0) {
        var_a0 = (D_00007880 != 0) ? 0 : 0x80220083;
    }
    return var_a0;
}

s32 func_000064C0(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/mscm", func_000064C8);

INCLUDE_ASM("nonmatchings/mscm", func_0000652C);

INCLUDE_ASM("nonmatchings/mscm", sceMScmGetSlotPower);

INCLUDE_ASM("nonmatchings/mscm", sceMScmGetSlotState);

INCLUDE_ASM("nonmatchings/mscm", func_00006684);

s32 func_000066DC(SceMScmHC *hc) {
    s32 var_v0;

    var_v0 = 0x80220081;
    if (hc != NULL) {
        var_v0 = func_000064C8(hc->index);
    }
    return var_v0;
}

s32 func_00006704(SceMScmHC *hc, s32 arg1) {
    s32 var_v0;

    var_v0 = 0x80220081;
    if (hc != NULL) {
        var_v0 = func_0000652C(hc->index, arg1);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/mscm", sceMScmSetPullDownRegByDesc);

s32 sceMScmSetPullDownReg(s32 slot, s32 on) {
    s32 ret;

    ret = 0x80220081;
    if (slot == 0) {
        if (on != 0) {
            sceSysreg_driver_55B18B84(slot);
        } else {
            sceSysreg_driver_2112E686(slot);
        }
        ret = 0;
    }
    return ret;
}

s32 func_000067CC(s32 slot) {
    if (slot != 0) {
        return 0x80220081;
    }
    sceSysregMsifAcquireConnectIntr(slot, 3);
    return 0;
}

s32 func_00006800(s32 slot, s32 *out) {
    s32 ret;

    ret = 0x80220081;
    if (slot == 0) {
        if (D_0000786C == 1) {
            *out = 0;
        } else {
            *out = sceSysregMsifGetConnectStatus(slot);
        }
        ret = 0;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/mscm", func_00006854);

s32 sceMScmSetSlotPower(SceMScmHC *hc, s32 on) {
    switch (hc->index) {
    case 0:
        sceSysconCtrlMsPower(on != 1);
        return 0;
    case 1:
        sceSysconCtrlWlanPower(on != 1);
        return 0;
    }
    return 0x80220081;
}

INCLUDE_ASM("nonmatchings/mscm", func_00006908);

INCLUDE_RODATA("nonmatchings/mscm", D_0000719C);

INCLUDE_RODATA("nonmatchings/mscm", D_00007204);

INCLUDE_RODATA("nonmatchings/mscm", D_0000725C);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/mscm", D_000072B4);

INCLUDE_RODATA("nonmatchings/mscm", D_000072BC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/mscm", D_000072D0);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/mscm", D_000072E4);

INCLUDE_RODATA("nonmatchings/mscm", D_000072EC);

INCLUDE_RODATA("nonmatchings/mscm", D_00007300);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/mscm", D_00006950);
#endif

#if FW_VERSION < 150
s32 _sceMScmIomanExit(void *arg) {
    s32 ok = (arg != NULL);
    const char *file = D_00006950, *fn = "_sceMScmIomanExit";

    if (!ok) {
        Kprintf(D_00007300, file, fn, 0x6C);
        sceKernelAssert(ok, 0);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 _sceMScmIomanExit(void *arg) {
    s32 ok = (arg != NULL);
    const char *file = D_00006950, *fn = "_sceMScmIomanExit";

    if (!ok) {
        Kprintf(D_00007300, file, fn, 0x6D);
        sceKernelAssert(ok, 0);
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 _sceMScmIomanOpen(SceIoIob *iob) {
    s32 ok = (iob != NULL);
    const char *file = D_00006950, *fn = "_sceMScmIomanOpen";
    s32 ret;

    if (!ok) {
        Kprintf(D_00007300, file, fn, 0x79);
        sceKernelAssert(ok, 0);
    }
    ret = 0x80220081;
    if (iob->i_unit == 0) {
        ret = (D_00006F20 != 0) ? 0 : 0x80220083;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 _sceMScmIomanOpen(SceIoIob *iob) {
    s32 ok = (iob != NULL);
    const char *file = D_00006950, *fn = "_sceMScmIomanOpen";
    s32 ret;

    if (!ok) {
        Kprintf(D_00007300, file, fn, 0x7A);
        sceKernelAssert(ok, 0);
    }
    ret = 0x80220081;
    if (iob->i_unit == 0) {
        ret = (D_00006F20 != 0) ? 0 : 0x80220083;
    }
    return ret;
}
#endif

#if FW_VERSION < 282
s32 func_000053EC(void) {
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00006440(SceMScmHC *hc) {
    s32 var_a0;

    var_a0 = 0x80220081;
    if (hc->index == 0) {
        var_a0 = (D_00007800 != 0) ? 0 : 0x80220083;
    }
    return var_a0;
}
#endif

#if FW_VERSION == 201
s32 func_000057C4(SceMScmHC *hc) {
    s32 var_a0;

    var_a0 = 0x80220081;
    if (hc->index == 0) {
        var_a0 = (D_00006F20 != 0) ? 0 : 0x80220083;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000057F0(void) {
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm", func_00006474);

INCLUDE_ASM("nonmatchings/mscm", func_000064D8);

INCLUDE_ASM("nonmatchings/mscm", sceMScmGetSlotPower);

INCLUDE_ASM("nonmatchings/mscm", sceMScmGetSlotState);

INCLUDE_ASM("nonmatchings/mscm", func_00006630);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/mscm", func_000057F8);
#endif

#if FW_VERSION == 100
#include "k1.h"

typedef struct {
    u32 pad0;
    s32 i_unit;
} MScmIob;

typedef struct {
    u8 pad0[0x16];
    u16 attr;
} MScmUidCB;

static inline void mscmIomanAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_00007300, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

static inline u8 mscmUidOk(MScmUidCB *cb) {
    s32 ok;
    if (__builtin_expect(k1IsUserMode(), 0)) {
        ok = 0;
        if (cb->attr & 2) {
            ok = 1;
        }
    } else {
        ok = 1;
    }
    return ok;
}

static inline s32 mscmCheckUid(SceUID uid) {
    MScmUidCB *cb;
    if (sceKernelGetUIDcontrolBlock(uid, &cb) != 0)
        return 0;
    return mscmUidOk(cb);
}

s32 _sceMScmIomanDevctl(MScmIob *iob, const char *devname, s32 cmd, void *indata, u32 inlen, void *outdata, u32 outlen) {
    s32 unit;
    s32 i;
    s32 oldDisp;

    unit = iob->i_unit;
    mscmIomanAssert(iob != NULL, D_00006950, "_sceMScmIomanDevctl", 0x96);
    if (unit != 0) {
        return 0x80220081;
    }
    switch (cmd) {
    case 0x02025801:
        if (outlen < 4 || outdata == NULL) {
            return 0x80220081;
        }
        if (__builtin_expect(k1IsUserMode(), 0) && (s32)outdata < 0) {
            return 0x80220081;
        }
        return sceMScmQueryMSCMStatus(unit, outdata);
    case 0x02025806:
        if (outlen < 4 || outdata == NULL) {
            return 0x80220081;
        }
        if (__builtin_expect(k1IsUserMode(), 0) && (s32)outdata < 0) {
            return 0x80220081;
        }
        return sceMScmGetSlotState(&D_00006F14[unit], outdata);
    case 0x0203D802:
        if (__builtin_expect(k1IsUserMode(), 0)) {
            Kprintf("!!\n");
            return 0x80220081;
        }
        if (inlen < 4 || indata == NULL) {
            return 0x80220081;
        }
        if (outlen < 4 || outdata == NULL) {
            return 0x80220081;
        }
        if (__builtin_expect(k1IsUserMode(), 0) && (s32)indata < 0) {
            return 0x80220081;
        }
        if (__builtin_expect(k1IsUserMode(), 0) && (s32)outdata < 0) {
            return 0x80220081;
        }
        if (!mscmCheckUid(*(SceUID *)indata)) {
            return 0x80220081;
        }
        oldDisp = sceKernelSuspendDispatchThread();
        for (i = 0; i < 32; i++) {
            if (g_notifyEvf[unit][i] == 0) {
                SceUID evf = *(SceUID *)indata;
                g_notifyEvf[unit][i] = evf;
                if (D_00006ED4[unit] == 5) {
                    sceKernelSetEventFlag(evf, 1);
                }
                break;
            }
        }
        sceKernelResumeDispatchThread(oldDisp);
        if (i >= 32) {
            return 0x80220082;
        }
        *(s32 *)outdata = i;
        return 0;
    case 0x0201D803:
        if (__builtin_expect(k1IsUserMode(), 0)) {
            return 0x80220081;
        }
        if (inlen < 4 || indata == NULL) {
            return 0x80220081;
        }
        if (*(u32 *)indata > 32) {
            return 0x80220081;
        }
        if (__builtin_expect(k1IsUserMode(), 0) && (s32)indata < 0) {
            return 0x80220081;
        }
        if (!mscmCheckUid(g_notifyEvf[unit][*(u32 *)indata])) {
            return 0x80220081;
        }
        g_notifyEvf[unit][*(u32 *)indata] = 0;
        return 0;
    case 0x02015804:
        if (inlen < 4 || indata == NULL) {
            return 0x80220081;
        }
        if (outdata != NULL) {
            return 0x80220081;
        }
        if (__builtin_expect(k1IsUserMode(), 0) && (s32)indata < 0) {
            return 0x80220081;
        }
        if (!mscmCheckUid(*(SceUID *)indata)) {
            return 0x80220081;
        }
        oldDisp = sceKernelSuspendDispatchThread();
        for (i = 0; i < 32; i++) {
            if (g_notifyCb[unit][i] == 0) {
                SceUID cbid = *(SceUID *)indata;
                g_notifyCb[unit][i] = cbid;
                if (D_00006ED4[unit] == 5) {
                    if (sceKernelNotifyCallback(cbid, 1) == (s32)0x800201A1) {
                        g_notifyCb[unit][i] = 0;
                    }
                }
                break;
            }
        }
        sceKernelResumeDispatchThread(oldDisp);
        if (i < 32) return 0;
        return 0x80220082;
    case 0x02015805:
        if (inlen < 4 || indata == NULL) {
            return 0x80220081;
        }
        if (outdata != NULL) {
            return 0x80220081;
        }
        if (__builtin_expect(k1IsUserMode(), 0) && (s32)indata < 0) {
            return 0x80220081;
        }
        if (!mscmCheckUid(*(SceUID *)indata)) {
            return 0x80220081;
        }
        oldDisp = sceKernelSuspendDispatchThread();
        for (i = 0; i < 32; i++) {
            if (g_notifyCb[unit][i] == *(SceUID *)indata) {
                g_notifyCb[unit][i] = 0;
                break;
            }
        }
        sceKernelResumeDispatchThread(oldDisp);
        if (i < 32) return 0;
        return 0x80220081;
    default:
        return 0x80220081;
    }
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/mscm", _sceMScmIomanDevctl);
#endif

#if FW_VERSION < 250
s32 func_000059CC(void) {
    return 0x80020325;
}

s32 func_000059D8(void) {
    return 0;
}

s32 func_000059E0(s32 n) {
    if (n >= 2) {
        return 0x80220081;
    }
    if (n != 1) {
        if (D_00007218 != 0) {
            return 0;
        }
        D_00007218 = 1;
        return sceIoAddDrv(&D_00006B10);
    }
    return sceIoAddDrv(&D_00006B24);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00005EE4(s32 n) {
    s32 ret = 0x80220081;

    if (n < 2) {
        if (n == 1) {
            ret = sceIoDelDrv(*(const char **)D_00006B24);
        } else {
            ret = 0;
            if (D_00007218 != 0) {
                D_00007218 = 0;
                ret = sceIoDelDrv(*(const char **)D_00006B10);
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00005A44_v100(s32 n) {
    s32 ret = 0x80220081;

    if (n < 2) {
        if (n == 1) {
            ret = sceIoDelDrv(*(const char **)D_00006B24);
        } else {
            ret = 0;
            if (D_00007218 != 0) {
                D_00007218 = 0;
                ret = sceIoDelDrv(*(const char **)D_00006B10);
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 250
s32 func_00005AA8(SceMScmHC *hc, s32 mode) {
    s32 var_v0;

    var_v0 = 0x80220081;
    if (hc != NULL) {
        var_v0 = func_00005AD0(hc->index, mode);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00005AA8(SceMScmHC *hc, s32 mode) {
    s32 var_v0;

    var_v0 = 0x80220081;
    if (hc != NULL) {
        var_v0 = func_00006474(hc->index, mode);
    }
    return var_v0;
}
#endif

#if FW_VERSION < 250
s32 func_00005AD0(s32 slot, u32 mode) {
    s32 ret;
    s32 clk;

    ret = 0x80220081;
    if (slot == 0) {
        switch (mode) {
        case 0:
            return 0;
        case 1:
            clk = 2;
            break;
        case 2:
            clk = 0;
            break;
        case 3:
            clk = 1;
            break;
        default:
            return 0x80220081;
        }
        sceSysregMsifClkSelect(slot, clk);
        ret = 0;
    }
    return ret;
}

s32 func_00005B3C(SceMScmHC *hc, s32 *out) {
    s32 var_v0;

    var_v0 = 0x80220081;
    if (hc != NULL) {
        var_v0 = func_00005B64(hc->index, out);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00005B3C(SceMScmHC *hc, s32 *out) {
    s32 var_v0;

    var_v0 = 0x80220081;
    if (hc != NULL) {
        var_v0 = func_000064D8(hc->index, out);
    }
    return var_v0;
}
#endif

#if FW_VERSION < 250
s32 func_00005B64(s32 slot, s32 *out) {
    s32 intr;
    u32 v;
    s32 ret = 0x80220081;

    if (slot == 0) {
        intr = sceKernelCpuSuspendIntr();
        v = *(volatile u32 *)0xBC10005C & 3;
        sceKernelCpuResumeIntr(intr);
        switch (v) {
        case 2:
            *out = 1;
            break;
        case 1:
            *out = 3;
            break;
        case 0:
            *out = 2;
            break;
        default:
            ret = 0xC0220000;
            goto end;
        }
        ret = 0;
    }
end:
    return ret;
}

s32 sceMScmSetPullDownRegByDesc(SceMScmHC *hc, s32 on) {
    s32 var_v0;

    var_v0 = 0x80220081;
    if (hc != NULL) {
        var_v0 = sceMScmSetPullDownReg(hc->index, on);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm", sceMScmSetPullDownRegByDesc);
#endif

#if FW_VERSION < 282
s32 sceMScmSetPullDownReg(s32 slot, s32 on) {
    s32 ret;

    ret = 0x80220081;
    if (slot == 0) {
        if (on != 0) {
            sceSysreg_driver_55B18B84(slot);
        } else {
            sceSysreg_driver_2112E686(slot);
        }
        ret = 0;
    }
    return ret;
}

s32 func_00005C58(s32 slot) {
    if (slot != 0) {
        return 0x80220081;
    }
    sceSysregMsifAcquireConnectIntr(slot, 3);
    return 0;
}
#endif

#if FW_VERSION < 250
s32 func_00005C8C(s32 slot, s32 *out) {
    s32 ret;

    ret = 0x80220081;
    if (slot == 0) {
#if FW_VERSION >= 201
        if (D_00006F0C == 1) {
#else
        if (D_00006F0C != 0) {
#endif
            *out = 0;
        } else {
            *out = sceSysregMsifGetConnectStatus(slot);
        }
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00005C8C(s32 slot, s32 *out) {
    s32 ret;

    ret = 0x80220081;
    if (slot == 0) {
#if FW_VERSION >= 201
        if (D_000077EC == 1) {
#else
        if (D_000077EC != 0) {
#endif
            *out = 0;
        } else {
            *out = sceSysregMsifGetConnectStatus(slot);
        }
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION < 250
s32 func_00005CE4(s32 slot, s32 *a, s32 *b) {
    s32 ret;
    u32 v;

    ret = 0x80220081;
    if (slot == 0) {
        v = sceSysregMsifQueryConnectIntr(slot);
        *a = v & 1;
        ret = 0;
        *b = (v >> 1) & 1;
    }
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm", func_00005CE4);
#endif

#if FW_VERSION < 282
s32 sceMScmSetSlotPower(SceMScmHC *hc, s32 on) {
    switch (hc->index) {
    case 0:
        sceSysconCtrlMsPower(on != 1);
        return 0;
    case 1:
        sceSysconCtrlWlanPower(on != 1);
        return 0;
    }
    return 0x80220081;
}
#endif

#if FW_VERSION < 250
s32 sceMScmGetSlotPower(SceMScmHC *hc, s32 *out) {
    s32 v;

    switch (hc->index) {
    case 0:
        v = sceSysconGetMsPowerCtrl();
        break;
    case 1:
        v = sceSysconGetWlanPowerStatus();
        break;
    default:
        *out = 1;
        return 0;
    }
    if (v != 0) {
        *out = 2;
    } else {
        *out = 1;
    }
    return 0;
}

s32 sceMScmGetSlotState(SceMScmHC *hc, s32 *out) {
    s32 st;
    s32 ret;

    ret = func_00005C8C(hc->index, &st);
    if (ret >= 0) {
        if (st != 0) {
            *out = 1;
        } else {
            *out = 2;
        }
        return 0;
    }
    return ret;
}

s32 func_00005E58(s32 slot, s32 on) {
    s32 ret;

    ret = 0x80220081;
    if (slot == 0) {
        if (on != 0) {
            sceSysregMsifClkEnable(slot);
            sceSysregMsifBusClockEnable(0);
        } else {
            sceSysregMsifClkDisable(slot);
            sceSysregMsifBusClockDisable(0);
        }
        ret = 0;
    }
    return ret;
}

s32 func_00005EB0(s32 slot) {
    s32 var_v1;

    var_v1 = 0x80220081;
    if (slot == 0) {
        sceSysregMsifResetEnable(slot);
        sceSysregMsifResetDisable(0);
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm", func_00005EB0);

INCLUDE_RODATA("nonmatchings/mscm", D_00007128);

INCLUDE_RODATA("nonmatchings/mscm", D_00007190);

INCLUDE_RODATA("nonmatchings/mscm", D_000071E8);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/mscm", D_000068A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/mscm", D_00006E10);

INCLUDE_RODATA("nonmatchings/mscm", D_00006E18);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/mscm", D_0000725C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/mscm", D_00006E2C);

INCLUDE_RODATA("nonmatchings/mscm", D_00006E34);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/mscm", D_0000728C);
#endif
