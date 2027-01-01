/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[271-352]: -O2 -mext */
#include "common.h"
#include "fatmsmod_decls.h"
#include "k1.h"

#if FW_VERSION >= 300
s32 module_start(void) {
    func_00000020();
    return 0;
}
#else
s32 sceFatMS_driver_BCB9DEDB(void) {
    func_00000020();
    return 0;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/fatmsmod", func_00000020_v250);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/fatmsmod", func_00000020_v201);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000322C(void);
void func_00003248(void);
s32 func_00003264(SceIoIob *iob, s32 arg1, s32 arg2, s32 arg3);
void func_00003298(SceIoIob *iob);
void func_000032B4(s32 arg0, s32 arg1, s32 arg2);
void func_000032D0(s32 arg0, s32 arg1, s32 arg2);
SceOff func_000032EC(SceIoIob *iob, SceOff offset, s32 whence);
s32 func_00003308(SceIoIob *iob, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_0000333C(SceIoIob *iob, s32 arg1);
s32 func_00003370(SceIoIob *iob, s32 arg1, s32 arg2);
s32 func_000033A4(SceIoIob *iob, s32 arg1);
s32 func_000033D8(SceIoIob *iob, s32 arg1);
void func_0000340C(SceIoIob *iob);
s32 func_00003428(SceIoIob *iob, s32 arg1);
s32 func_0000345C(SceIoIob *iob, s32 arg1, s32 arg2);
s32 func_00003490(SceIoIob *iob, s32 arg1, s32 arg2, s32 arg3);
s32 func_000034C4(SceIoIob *iob, s32 arg1, s32 arg2);
s32 func_000034F8(s32 arg0, s32 arg1);
void func_00003514(SceIoIob *iob, const char *fsName, const char *devName, s32 mode);
void func_00003530(s32 arg0);
s32 func_0000354C(SceIoIob *iob, s32 arg1, s32 cmd, s32 *indata, s32 arg4, s32 arg5, s32 arg6);
s32 func_000035B8(void);
s32 func_000035D4(void);
s32 func_00003624(void);
s32 func_00003674(SceIoIob *iob, s32 arg1, s32 arg2, s32 arg3);
void func_000036A8(SceIoIob *iob);
void func_000036C4(s32 arg0, s32 arg1, s32 arg2);
void func_000036E0(s32 arg0, s32 arg1, s32 arg2);
SceOff func_000036FC(SceIoIob *iob, SceOff offset, s32 whence);
s32 func_00003718(SceIoIob *iob, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_0000374C(SceIoIob *iob, s32 arg1);
s32 func_00003780(SceIoIob *iob, s32 arg1, s32 arg2);
s32 func_000037B4(SceIoIob *iob, s32 arg1);
s32 func_000037E8(SceIoIob *iob, s32 arg1);
void func_0000381C(SceIoIob *iob);
s32 func_00003838(SceIoIob *iob, s32 arg1);
s32 func_0000386C(SceIoIob *iob, s32 arg1, s32 arg2);
s32 func_000038A0(SceIoIob *iob, s32 arg1, s32 arg2, s32 arg3);
s32 func_000038D4(SceIoIob *iob, s32 arg1, s32 arg2);
s32 func_00003908(s32 arg0, s32 arg1);
void func_00003924(SceIoIob *iob, const char *fsName, const char *devName, s32 mode);
void func_00003940(s32 arg0);
s32 func_0000395C(SceIoIob *iob, const char *dev, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen);
s32 func_000039D0(void);

/* the handlers are declared with their own argument types */
#define DF(f) ((void *)(f))

/* fills in the records and function tables of the two drivers; the name is inferred */
s32 setDriverTables(void) {
    memset(D_0001B6B8, 0, 4);
    strcpy(D_0001B6B8, "fatms");
    D_0001B6A4.dt_string = D_0001B6B8;
    memset(D_0001B6F8, 0, 4);
    strcpy(D_0001B6F8, "FATMS");
    D_0001B6A4.dt_desc = D_0001B6F8;
    D_0001B6A4.dt_type = 0x10;
    D_0001B6A4.dt_size = 0x800;
    D_0001B6A4.dt_func = &D_0001B738;
    D_0001B738.df_init = DF(func_0000322C);
    D_0001B738.df_exit = DF(func_00003248);
    D_0001B738.df_open = DF(func_00003264);
    D_0001B738.df_close = DF(func_00003298);
    D_0001B738.df_read = DF(func_000032B4);
    D_0001B738.df_write = DF(func_000032D0);
    D_0001B738.df_lseek = DF(func_000032EC);
    D_0001B738.df_ioctl = DF(func_00003308);
    D_0001B738.df_remove = DF(func_0000333C);
    D_0001B738.df_mkdir = DF(func_00003370);
    D_0001B738.df_rmdir = DF(func_000033A4);
    D_0001B738.df_dopen = DF(func_000033D8);
    D_0001B738.df_dclose = DF(func_0000340C);
    D_0001B738.df_dread = DF(func_00003428);
    D_0001B738.df_getstat = DF(func_0000345C);
    D_0001B738.df_chstat = DF(func_00003490);
    D_0001B738.df_rename = DF(func_000034C4);
    D_0001B738.df_chdir = DF(func_000034F8);
    D_0001B738.df_mount = DF(func_00003514);
    D_0001B738.df_umount = DF(func_00003530);
    D_0001B738.df_devctl = DF(func_0000354C);
    D_0001B738.df_cancel = DF(func_000035B8);

#if FW_VERSION == 150
    memset(&D_0001B790, 0, sizeof(D_0001B790));
#endif
    memset(D_0001B7A4, 0, 4);
    strcpy(D_0001B7A4, "fatmsOem");
    D_0001B790.dt_string = D_0001B7A4;
    memset(D_0001B7E4, 0, 4);
    strcpy(D_0001B7E4, "FATMSOEM");
    D_0001B790.dt_desc = D_0001B7E4;
    D_0001B790.dt_type = 0x10;
    D_0001B790.dt_size = 0x800;
    D_0001B790.dt_func = &D_0001B824;
    D_0001B824.df_init = DF(func_000035D4);
    D_0001B824.df_exit = DF(func_00003624);
    D_0001B824.df_open = DF(func_00003674);
    D_0001B824.df_close = DF(func_000036A8);
    D_0001B824.df_read = DF(func_000036C4);
    D_0001B824.df_write = DF(func_000036E0);
    D_0001B824.df_lseek = DF(func_000036FC);
    D_0001B824.df_ioctl = DF(func_00003718);
    D_0001B824.df_remove = DF(func_0000374C);
    D_0001B824.df_mkdir = DF(func_00003780);
    D_0001B824.df_rmdir = DF(func_000037B4);
    D_0001B824.df_dopen = DF(func_000037E8);
    D_0001B824.df_dclose = DF(func_0000381C);
    D_0001B824.df_dread = DF(func_00003838);
    D_0001B824.df_getstat = DF(func_0000386C);
    D_0001B824.df_chstat = DF(func_000038A0);
    D_0001B824.df_rename = DF(func_000038D4);
    D_0001B824.df_chdir = DF(func_00003908);
    D_0001B824.df_mount = DF(func_00003924);
    D_0001B824.df_umount = DF(func_00003940);
    D_0001B824.df_devctl = DF(func_0000395C);
    D_0001B824.df_cancel = DF(func_000039D0);
    return 0;
}
#undef DF
#endif

#if FW_VERSION < 150
s32 func_000009A0(SceIoIob *iob, const char *name, s32 flags, s32 mode);
s32 func_0000152C(SceIoIob *iob, const char *name);
s32 func_000022B8(SceIoIob *iob, const char *devname, s32 cmd, void *indata, u32 inlen, void *outdata);
s32 df_umount(SceIoIob *iob);

/* fills in the driver record and its function table */
#endif

#if FW_VERSION < 150
s32 func_00007AEC(void) {
    memset(D_00019978, 0, 4); /* only the first word is cleared */
    memset(D_000199B8, 0, 4);
    D_0002B568.dt_string = D_00019978;
    D_0002B568.dt_desc = D_000199B8;
    D_0002B568.dt_type = 0x10;
    D_0002B568.dt_size = 0x800;
    D_0002B568.dt_func = &D_000199F8;
    D_000199F8.df_init = func_00000134;
    D_000199F8.df_exit = func_00000264;
    D_000199F8.df_open = func_000009A0;
    D_000199F8.df_close = df_close;
    D_000199F8.df_read = df_read;
    D_000199F8.df_write = df_write;
    D_000199F8.df_lseek = func_00000EF8;
    D_000199F8.df_ioctl = df_ioctl;
    D_000199F8.df_remove = df_remove;
    D_000199F8.df_mkdir = df_mkdir;
    D_000199F8.df_rmdir = df_rmdir;
    D_000199F8.df_dopen = func_0000152C;
    D_000199F8.df_dclose = df_dclose;
    D_000199F8.df_dread = df_dread;
    D_000199F8.df_getstat = df_getstat;
    D_000199F8.df_chstat = df_chstat;
    strcpy(D_00019978, "fatms");
    strcpy(D_000199B8, "FATMS");
    D_000199F8.df_rename = df_rename;
    D_000199F8.df_chdir = func_00001F98;
    D_000199F8.df_mount = func_00001FA4;
    D_000199F8.df_umount = df_umount;
    D_000199F8.df_devctl = func_000022B8;
    D_000199F8.df_cancel = func_00002B48;
    return 0;
}
#endif

#if FW_VERSION < 150 || FW_VERSION >= 282
s32 func_00000020(void) {
    func_00007AEC();
    return sceIoAddDrv(&D_0002B568);
}
#endif

#if FW_VERSION < 150
void func_0000022C(void) {
    sceIoDelDrv(D_0002B568.dt_string);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000020(void) {
    setDriverTables();
    sceIoAddDrv(&D_0001B6A4);
    return sceIoAddDrv(&D_0001B790);
}
#endif

#if FW_VERSION == 271
s32 func_00000020(void) {
    func_00007AE0();
    return sceIoAddDrv(&D_0002BD1C);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/fatmsmod", func_00000020);
#endif

#if FW_VERSION == 250
s32 func_00000020(void) {
    func_00000020_v250();
    return sceIoAddDrv((SceIoDeviceTable *) &D_0002BD1C);
}
#endif

#if FW_VERSION == 201
s32 func_00000020(void) {
    func_00000020_v201();
    return sceIoAddDrv((SceIoDeviceTable *) &D_0002BD1C);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
/* 2.01+ delete one driver instead of two */
void func_000004B8(void) {
#if FW_VERSION >= 201
    sceIoDelDrv((const char *)D_0002BD1C);
#else
    sceIoDelDrv(D_0001B790.dt_string);
    sceIoDelDrv(D_0001B6A4.dt_string);
#endif
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00022F3C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00015B80);
#endif

#if FW_VERSION >= 282
void func_00000048(void) {
    sceIoDelDrv(D_0002B568.dt_string);
}
#endif

#if FW_VERSION == 103
s32 check_reload_status(s32 checkMedia, FatmsPrivate *priv) {
    s32 ret = 0;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (D_00019508 == -0xF) {
        sceKernelCpuResumeIntr(intr);
        Kprintf("prfile_mod.c:%s:Formatting!!\n", "check_reload_status");
        return -2;
    }
    if (checkMedia != 0 && D_0002BA90[0] == 0x1022) {
        ret = -1;
    }
    sceKernelCpuResumeIntr(intr);
    if (ret < 0) {
        return ret;
    }
    ret = 0;
    if (priv != NULL) {
        ret = check_heap_alive(priv);
        if (ret < 0) {
            return -0x3EA;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/fatmsmod", check_reload_status);
#endif

#if FW_VERSION == 102
s32 check_reload_status(s32 checkMedia, FatmsPrivate *priv) {
    s32 ret = 0;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (D_00019508 == -0xF) {
        sceKernelCpuResumeIntr(intr);
        Kprintf("prfile_mod.c:%s:Formatting!!\n", "check_reload_status");
        return -2;
    }
    if (checkMedia != 0 && D_0002BA90[0] == 0x1022) {
        ret = -1;
    }
    sceKernelCpuResumeIntr(intr);
    if (ret < 0) {
        return ret;
    }
    ret = 0;
    if (priv != NULL) {
        ret = check_heap_alive(priv);
        if (ret < 0) {
            return -0x3EA;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00024030);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00024034);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00024054);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_0002406C);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00024084);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00024098);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_000240AC);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_000240C4);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_000240D8);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_000240F0);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_0002410C);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/fatmsmod", D_0002411C_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/fatmsmod", D_0002411C_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/fatmsmod", D_0002411C_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00024134);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_0002413C);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00024174);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00024178);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_0002417C);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00024194);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_000241E8);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_000241EC);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_000241F4);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_000241FC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023950);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023958);
#endif

#if FW_VERSION == 100
s32 check_reload_status(s32 checkMedia, FatmsPrivate *priv) {
    s32 ret = 0;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (D_00019508 == -0xF) {
        sceKernelCpuResumeIntr(intr);
        Kprintf("prfile_mod.c:%s:Formatting!!\n", "check_reload_status");
        return -2;
    }
    if (checkMedia != 0 && D_0002BA90[0] == 0x1022) {
        ret = -1;
    }
    sceKernelCpuResumeIntr(intr);
    if (ret < 0) {
        return ret;
    }
    ret = 0;
    if (priv != NULL) {
        ret = check_heap_alive(priv);
        if (ret < 0) {
            return -0x3EA;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 150
s32 check_reload_status(s32 checkMedia, FatmsPrivate *priv) {
    s32 ret = 0;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (D_00019508 == -0xF) {
        sceKernelCpuResumeIntr(intr);
        Kprintf("prfile_mod.c:%s:Formatting!!\n", "check_reload_status");
        return -2;
    }
    if (checkMedia != 0 && D_0002BA90[0] == 0x1022) {
        ret = -1;
    }
    sceKernelCpuResumeIntr(intr);
    if (ret < 0) {
        return ret;
    }
    ret = 0;
    if (priv != NULL) {
        ret = check_heap_alive(priv);
        if (ret < 0) {
            return -0x3EA;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 152
s32 check_reload_status(s32 checkMedia, FatmsPrivate *priv) {
    s32 ret = 0;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (D_00019508 == -0xF) {
        sceKernelCpuResumeIntr(intr);
        Kprintf("prfile_mod.c:%s:Formatting!!\n", "check_reload_status");
        return -2;
    }
    if (checkMedia != 0 && D_0002BA90[0] == 0x1022) {
        ret = -1;
    }
    sceKernelCpuResumeIntr(intr);
    if (ret < 0) {
        return ret;
    }
    ret = 0;
    if (priv != NULL) {
        ret = check_heap_alive(priv);
        if (ret < 0) {
            return -0x3EA;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 201
s32 check_reload_status(s32 checkMedia, FatmsPrivate *priv) {
    s32 ret = 0;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (D_0002B8C8 == -0xF) {
        sceKernelCpuResumeIntr(intr);
        Kprintf("prfile_mod.c:%s:Formatting!!\n", "check_reload_status");
        return -2;
    }
    if (checkMedia != 0 && D_0002BA90[0] == 0x1022) {
        ret = -1;
    }
    sceKernelCpuResumeIntr(intr);
    if (ret < 0) {
        return ret;
    }
    ret = 0;
    if (priv != NULL) {
        ret = check_heap_alive(priv);
        if (ret < 0) {
            return -0x3EA;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 151
s32 check_reload_status(s32 checkMedia, FatmsPrivate *priv) {
    s32 ret = 0;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (D_00019508 == -0xF) {
        sceKernelCpuResumeIntr(intr);
        Kprintf("prfile_mod.c:%s:Formatting!!\n", "check_reload_status");
        return -2;
    }
    if (checkMedia != 0 && D_0002BA90[0] == 0x1022) {
        ret = -1;
    }
    sceKernelCpuResumeIntr(intr);
    if (ret < 0) {
        return ret;
    }
    ret = 0;
    if (priv != NULL) {
        ret = check_heap_alive(priv);
        if (ret < 0) {
            return -0x3EA;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 250
s32 check_reload_status(s32 checkMedia, FatmsPrivate *priv) {
    s32 ret = 0;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (D_0002C288 == -0xF) {
        sceKernelCpuResumeIntr(intr);
        Kprintf("prfile_mod.c:%s:Formatting!!\n", "check_reload_status");
        return -2;
    }
    if (checkMedia != 0 && D_0002BA90[0] == 0x1022) {
        ret = -1;
    }
    sceKernelCpuResumeIntr(intr);
    if (ret < 0) {
        return ret;
    }
    ret = 0;
    if (priv != NULL) {
        ret = check_heap_alive(priv);
        if (ret < 0) {
            return -0x3EA;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 260
s32 check_reload_status(s32 checkMedia, FatmsPrivate *priv) {
    s32 ret = 0;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (D_0002B084 == -0xF) {
        sceKernelCpuResumeIntr(intr);
        Kprintf("prfile_mod.c:%s:Formatting!!\n", "check_reload_status");
        return -2;
    }
    if (checkMedia != 0 && D_0002BA90[0] == 0x1022) {
        ret = -1;
    }
    sceKernelCpuResumeIntr(intr);
    if (ret < 0) {
        return ret;
    }
    ret = 0;
    if (priv != NULL) {
        ret = check_heap_alive(priv);
        if (ret < 0) {
            return -0x3EA;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 271
s32 check_reload_status(s32 checkMedia, FatmsPrivate *priv) {
    s32 ret = 0;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (D_0002B604 == -0xF) {
        sceKernelCpuResumeIntr(intr);
        Kprintf("prfile_mod.c:%s:Formatting!!\n", "check_reload_status");
        return -2;
    }
    if (checkMedia != 0 && D_0002BA90[0] == 0x1022) {
        ret = -1;
    }
    sceKernelCpuResumeIntr(intr);
    if (ret < 0) {
        return ret;
    }
    ret = 0;
    if (priv != NULL) {
        ret = check_heap_alive(priv);
        if (ret < 0) {
            return -0x3EA;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 282
s32 check_reload_status(s32 checkMedia, FatmsPrivate *priv) {
    s32 ret = 0;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (D_0002B604 == -0xF) {
        sceKernelCpuResumeIntr(intr);
        Kprintf("prfile_mod.c:%s:Formatting!!\n", "check_reload_status");
        return -2;
    }
    if (checkMedia != 0 && D_0002BA90[0] == 0x1022) {
        ret = -1;
    }
    sceKernelCpuResumeIntr(intr);
    if (ret < 0) {
        return ret;
    }
    ret = 0;
    if (priv != NULL) {
        ret = func_0000058C(priv);
        if (ret < 0) {
            return -0x3EA;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
s32 func_00000134(void) {
    s32 intr;
    s32 oldState;
    SceUID thid;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    oldState = D_000193E0;
    if (oldState != 0x1000) {
        sceKernelCpuResumeIntr(intr);
        return 0x80020001;
    }
    D_000193E0 = 0x1001;
    D_00019500 = 0;
    memset(&g_mountInfo[0], 0, sizeof(g_mountInfo[0]));
    g_mountInfo[0].unit = -1;
    func_000039E8();
    sceKernelCpuResumeIntr(intr);

    do {
        thid = sceKernelCreateThread("SceFatmsDriver", func_00006A54, 0x10, 0x2000, 0, NULL);
        D_00019958 = thid;
        if (thid <= 0) {
            D_000193E0 = oldState;
            return thid;
        }
        ret = sceKernelStartThread(thid, 0, NULL);
        if (ret < 0) {
            sceKernelDeleteThread(D_00019958);
            D_000193E0 = oldState;
            return ret;
        }
        ret = func_00006240();
        if (ret < 0) {
            Kprintf("prfile_mod.c:%s:MS Driver init fail:%d(0x%x)\n", "df_init", ret, ret);
            return -1;
        }
        thid = sceKernelCreateThread("SceFatmsMedia", func_00005444, 0x10, 0x800, 0, NULL);
        D_00019960 = thid;
        if (thid <= 0) {
            D_000193E0 = oldState;
            break;
        }
        ret = sceKernelStartThread(thid, 0, NULL);
        if (ret < 0) {
            sceKernelDeleteThread(D_00019960);
            D_000193E0 = oldState;
            return ret;
        }
        return 0;
    } while (0);
    /* sic: returns the driver thread id, not the failed media thread id */
    return D_00019958;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod", func_00000134);
#endif

#if FW_VERSION < 201
s32 func_00000264(void) {
    s32 intr;
    s32 prio;

    intr = sceKernelCpuSuspendIntr();
    if (D_000193E0 != 0x1001) {
        sceKernelCpuResumeIntr(intr);
        return 0x80020001;
    }
    D_000193E0 = 0x1000;
    func_000039E8();
    sceKernelCpuResumeIntr(intr);
    func_000052D0();
    func_00004544(0);
    prio = sceKernelGetThreadCurrentPriority();
    sceKernelChangeThreadPriority(0, 4);
    func_0000465C();
    sceKernelTerminateThread(D_00019958);
    sceKernelDeleteThread(D_00019958);
    func_0000326C();
    sceKernelTerminateThread(D_00019960);
    sceKernelDeleteThread(D_00019960);
    sceKernelChangeThreadPriority(0, prio);
    free_heap_all();
#if FW_VERSION >= 201
    func_0001BB34();
#endif
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_00000264(void) {
    s32 intr;
    s32 prio;

    intr = sceKernelCpuSuspendIntr();
    if (D_0002B310 != 0x1001) {
        sceKernelCpuResumeIntr(intr);
        return 0x80020001;
    }
    D_0002B310 = 0x1000;
    func_000039E8();
    sceKernelCpuResumeIntr(intr);
    func_000052D0();
    func_00004544(0);
    prio = sceKernelGetThreadCurrentPriority();
    sceKernelChangeThreadPriority(0, 4);
    func_0000465C();
    sceKernelTerminateThread(D_0002BD10);
    sceKernelDeleteThread(D_0002BD10);
    func_0000326C();
    sceKernelTerminateThread(D_0002BD18);
    sceKernelDeleteThread(D_0002BD18);
    sceKernelChangeThreadPriority(0, prio);
    free_heap_all();
#if FW_VERSION >= 201
    func_0001BB34();
#endif
    return 0;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/fatmsmod", func_00000264);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 260
void *get_heap(SceUID *heap, SceSize size) {
    s32 intr;
    FatmsHeapEnt *p;
    void *mem;

    intr = sceKernelCpuSuspendIntr();
    p = D_0001B298;
    while (p->mem != NULL) {
        p++;
        if (p > &D_0001B298[128]) {
            sceKernelCpuResumeIntr(intr);
            return NULL;
        }
    }
    p->mem = (void *)-1;
    sceKernelCpuResumeIntr(intr);
#if FW_VERSION < 201
    *heap = sceKernelCreateHeap(1, size, 1, "FATMS");
#else
    *heap = sceKernelCreateHeap(1, size, 1, D_00015B80);
#endif
    if (*heap < 0) {
        Kprintf("prfile_mod.c:%s:Cannot create heap:0x%x\n", "get_heap", *heap);
        p->mem = NULL;
        return NULL;
    }
    mem = sceKernelAllocHeapMemory(*heap, size);
    p->mem = mem;
    p->heap = *heap;
    return mem;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void *get_heap(SceUID *heap, SceSize size) {
    s32 intr;
    FatmsHeapEnt *p;
    void *mem;

    intr = sceKernelCpuSuspendIntr();
    p = D_00019658;
    while (p->mem != NULL) {
        p++;
        if (p > &D_00019658[128]) {
            sceKernelCpuResumeIntr(intr);
            return NULL;
        }
    }
    p->mem = (void *)-1;
    sceKernelCpuResumeIntr(intr);
    *heap = sceKernelCreateHeap(1, size, 1, "FATMS");
    if (*heap < 0) {
        Kprintf("prfile_mod.c:%s:Cannot create heap:0x%x\n", "get_heap", *heap);
        p->mem = NULL;
        return NULL;
    }
    mem = sceKernelAllocHeapMemory(*heap, size);
    p->mem = mem;
    p->heap = *heap;
    return mem;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/fatmsmod", get_heap);
#endif

#if FW_VERSION == 100
void *get_heap(SceUID *heap, SceSize size) {
    s32 intr;
    FatmsHeapEnt *p;
    void *mem;

    intr = sceKernelCpuSuspendIntr();
    p = D_00019558;
    while (p->mem != NULL) {
        p++;
        if (p > &D_00019558[128]) {
            sceKernelCpuResumeIntr(intr);
            return NULL;
        }
    }
    p->mem = (void *)-1;
    sceKernelCpuResumeIntr(intr);
    *heap = sceKernelCreateHeap(1, size, 1, "FATMS");
    if (*heap < 0) {
        Kprintf("prfile_mod.c:%s:Cannot create heap:0x%x\n", "get_heap", *heap);
        p->mem = NULL;
        return NULL;
    }
    mem = sceKernelAllocHeapMemory(*heap, size);
    p->mem = mem;
    p->heap = *heap;
    return mem;
}
#endif

#if FW_VERSION == 150
void *get_heap(SceUID *heap, SceSize size) {
    s32 intr;
    FatmsHeapEnt *p;
    void *mem;

    intr = sceKernelCpuSuspendIntr();
    p = D_0001B298;
    while (p->mem != NULL) {
        p++;
        if (p > &D_0001B298[128]) {
            sceKernelCpuResumeIntr(intr);
            return NULL;
        }
    }
    p->mem = (void *)-1;
    sceKernelCpuResumeIntr(intr);
    *heap = sceKernelCreateHeap(1, size, 1, "FATMS");
    if (*heap < 0) {
        Kprintf("prfile_mod.c:%s:Cannot create heap:0x%x\n", "get_heap", *heap);
        p->mem = NULL;
        return NULL;
    }
    mem = sceKernelAllocHeapMemory(*heap, size);
    p->mem = mem;
    p->heap = *heap;
    return mem;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 free_heap(SceUID heap, void *mem) {
    s32 ret;
    s32 intr;
    FatmsHeapEnt *p;

    intr = sceKernelCpuSuspendIntr();
    p = D_00019658;
    while (p->heap != heap) {
        p++;
        if (p > &D_00019658[128]) {
            sceKernelCpuResumeIntr(intr);
            return 0x800002FF;
        }
    }
    ret = sceKernelDeleteHeap(heap);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        return ret;
    }
    p->heap = 0;
    p->mem = NULL;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 free_heap(SceUID heap, void *mem) {
    s32 ret;
    s32 intr;
    FatmsHeapEnt *p;

    intr = sceKernelCpuSuspendIntr();
    p = D_0001B298;
    while (p->heap != heap) {
        p++;
        if (p > &D_0001B298[128]) {
            sceKernelCpuResumeIntr(intr);
            return 0x800002FF;
        }
    }
    ret = sceKernelDeleteHeap(heap);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        return ret;
    }
    p->heap = 0;
    p->mem = NULL;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 free_heap(SceUID heap, void *mem) {
    s32 ret;
    s32 intr;
    FatmsHeapEnt *p;

    intr = sceKernelCpuSuspendIntr();
    p = D_0002B088;
    while (p->heap != heap) {
        p++;
        if (p > &D_0002B088[128]) {
            sceKernelCpuResumeIntr(intr);
            return 0x800002FF;
        }
    }
    ret = sceKernelDeleteFpl(heap);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        return ret;
    }
    p->heap = 0;
    p->mem = NULL;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 free_heap(SceUID heap, void *mem) {
    s32 ret;
    s32 intr;
    FatmsHeapEnt *p;

    intr = sceKernelCpuSuspendIntr();
    p = D_0002B608;
    while (p->heap != heap) {
        p++;
        if (p > &D_0002B608[128]) {
            sceKernelCpuResumeIntr(intr);
            return 0x800002FF;
        }
    }
    ret = sceKernelDeleteFpl(heap);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        return ret;
    }
    p->heap = 0;
    p->mem = NULL;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 free_heap(SceUID heap, void *mem) {
    s32 ret;
    s32 intr;
    FatmsHeapEnt *p;

    ret = sceKernelFreeHeapMemory(heap, mem);
    if (ret != 0) {
        return ret;
    }
    ret = sceKernelDeleteHeap(heap);
    if (ret != 0) {
        return ret;
    }
    intr = sceKernelCpuSuspendIntr();
    p = D_00019558;
    while (p->heap != heap) {
        p++;
        if (p > &D_00019558[128]) {
            sceKernelCpuResumeIntr(intr);
            return 0x800002FF;
        }
    }
    sceKernelCpuResumeIntr(intr);
    p->heap = 0;
    p->mem = NULL;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 free_heap_all(void) {
    FatmsHeapEnt *p;

    for (p = D_00019658; p < &D_00019658[128]; p++) {
        if (p->mem != NULL) {
            if (free_heap(p->heap, p->mem) < 0) {
                Kprintf("prfile_mod.c:%s:free heap error\n", "free_heap_all");
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 free_heap_all(void) {
    FatmsHeapEnt *p;

    for (p = D_0002B088; p < &D_0002B088[128]; p++) {
        if (p->mem != NULL) {
            if (free_heap(p->heap, p->mem) < 0) {
                Kprintf("prfile_mod.c:%s:free heap error\n", "free_heap_all");
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 free_heap_all(void) {
    FatmsHeapEnt *p;

    for (p = D_0002B608; p < &D_0002B608[128]; p++) {
        if (p->mem != NULL) {
            if (free_heap(p->heap, p->mem) < 0) {
                Kprintf("prfile_mod.c:%s:free heap error\n", "free_heap_all");
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 free_heap_all(void) {
    FatmsHeapEnt *p;

    for (p = D_00019558; p < &D_00019558[128]; p++) {
        if (p->mem != NULL) {
            if (free_heap(p->heap, p->mem) < 0) {
                Kprintf("prfile_mod.c:%s:free heap error\n", "free_heap_all");
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 free_heap_all(void) {
    FatmsHeapEnt *p;

    for (p = D_0001B298; p < &D_0001B298[128]; p++) {
        if (p->mem != NULL) {
            if (free_heap(p->heap, p->mem) < 0) {
                Kprintf("prfile_mod.c:%s:free heap error\n", "free_heap_all");
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 check_heap_alive(FatmsPrivate *priv) {
    SceUID heap;
    FatmsHeapEnt *p;

    if (priv->mode == 0x10) {
        heap = priv->fileHeap;
    } else if (priv->mode == 2) {
        heap = priv->dirHeap;
    } else {
        Kprintf("prfile_mod.c:%s:Unknown private mode\n", "check_heap_alive");
        return -1;
    }
    for (p = D_00019658; p < &D_00019658[128]; p++) {
        if (p->heap == heap) {
            return 0;
        }
    }
    return -1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 check_heap_alive(FatmsPrivate *priv) {
    SceUID heap;
    FatmsHeapEnt *p;

    for (p = D_0001B298; p < &D_0001B298[128]; p++) {
        if (p->mem == priv) {
            if (p->heap == 0) {
                Kprintf("prfile_mod.c:%s:Already Free Heap\n", "check_heap_alive");
                return -1;
            }
            break;
        }
    }
    if (p >= &D_0001B298[128]) {
        return -1;
    }
    if (priv->mode == 0x10) {
        heap = priv->fileHeap;
    } else if (priv->mode == 2) {
        heap = priv->dirHeap;
    } else {
        Kprintf("prfile_mod.c:%s:Unknown private mode\n", "check_heap_alive");
        return -1;
    }
    if (p->heap == heap) {
        return 0;
    }
    return -1;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", check_heap_alive);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 add_drive_name(char *buf, const char *name, s32 unit) {
    if (unit != 0) {
        return 0x80020001;
    }
    if (g_mountInfo[0].unit != 0) {
        Kprintf("prfile_mod.c:%s:unit No Fail\n", "add_drive_name");
        return 0x80020001;
    }
    if (strlen(name) > 0x400) {
        Kprintf("prfile_mod.c:%s:over name len\n", "add_drive_name");
        return 0x80010016;
    }
    buf[0] = 'A';
    buf[1] = ':';
    buf[2] = '\0';
    strcat(buf, name);
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 add_drive_name(char *buf, const char *name, s32 unit) {
    if (unit != 0) {
        return 0x80020001;
    }
    if (strlen(name) > 0x400) {
        Kprintf("prfile_mod.c:%s:over name len\n", "add_drive_name");
        return 0x80010016;
    }
    buf[0] = 'A';
    buf[1] = ':';
    buf[2] = '\0';
    strcat(buf, name);
    return 0;
}
#endif

#if FW_VERSION == 260
s32 prErr(s32 err) {
    s32 ret;

    switch (err) {
    case 0x2:
        return 0x80010002;
    case 0x9:
        return 0x80010009;
    case 0xD:
        return 0x8001000D;
    case 0x11:
        return 0x80010011;
    case 0x16:
        return 0x80010016;
    case 0x18:
        return 0x80010018;
    case 0x1C:
        return 0x8001001C;
    case 0x1000:
        ret = func_0000C108(0);
        Kprintf("prfile_mod.c:%s:DFNC_ERR,0x%x \n", "prErr", ret);
        if (ret < 0) {
            return ret;
        }
        return 0x800002FF;
    default:
        return 0x800002FF;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 prErr(s32 err) {
    s32 ret;

    switch (err) {
    case 0x2:
        return 0x80010002;
    case 0x9:
        return 0x80010009;
    case 0xD:
        return 0x8001000D;
    case 0x11:
        return 0x80010011;
    case 0x16:
        return 0x80010016;
    case 0x18:
        return 0x80010018;
    case 0x1C:
        return 0x8001001C;
    case 0x1000:
        ret = func_0000C108(0);
        if (ret < 0) {
            return ret;
        }
        return 0x800002FF;
    default:
        return 0x800002FF;
    }
}
#endif

#if FW_VERSION == 271
s32 prErr(s32 err) {
    switch (err) {
    case 0x2:
        return 0x80010002;
    case 0x9:
        return 0x80010009;
    case 0xD:
        return 0x8001000D;
    case 0x11:
        return 0x80010011;
    case 0x16:
        return 0x80010016;
    case 0x18:
        return 0x80010018;
    case 0x1C:
        return 0x8001001C;
    case 0x1000:
        Kprintf("prfile_mod.c:%s:SCE_ERROR_DFUNC\n", "prErr");
        return 0x800002FF;
    default:
        if (err < 0) {
            Kprintf("prfile_mod.c:%s:%04d:DFNC_ERR,0x%x \n", "prErr", 691, err);
            return err;
        }
        return 0x800002FF;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
/* the C string rodata before this ends unaligned */
__asm__(".section .rodata\n.align 2\n.section .text");

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023A20);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_000009F4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/fatmsmod", func_000009FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023A30);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023A34);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/fatmsmod", D_000243D8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023A38);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_000009A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023A64);
#endif

#if FW_VERSION == 100
s32 check_heap_alive(FatmsPrivate *priv) {
    SceUID heap;
    FatmsHeapEnt *p;

    if (priv->mode == 0x10) {
        heap = priv->fileHeap;
    } else if (priv->mode == 2) {
        heap = priv->dirHeap;
    } else {
        Kprintf("prfile_mod.c:%s:Unknown private mode\n", "check_heap_alive");
        return -1;
    }
    for (p = D_00019558; p < &D_00019558[128]; p++) {
        if (p->heap == heap) {
            return 0;
        }
    }
    return -1;
}
#endif

#if FW_VERSION < 103
s32 add_drive_name(char *buf, const char *name, s32 unit) {
    if (unit != 0) {
        return 0x80020001;
    }
    if (g_mountInfo[0].unit != 0) {
        Kprintf("prfile_mod.c:%s:unit No Fail\n", "add_drive_name");
        return 0x80020001;
    }
    buf[0] = 'A';
    buf[1] = ':';
    buf[2] = '\0';
    strcat(buf, name);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_0000058C);

s32 add_drive_name(char *buf, const char *name, s32 unit) {
    if (unit != 0) {
        return 0x80020001;
    }
    if (strlen(name) > 0x400) {
        Kprintf("prfile_mod.c:%s:over name len\n", "add_drive_name");
        return 0x80010016;
    }
    buf[0] = 'A';
    buf[1] = ':';
    buf[2] = '\0';
    strcat(buf, name);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 prErr(s32 err) {
    s32 ret;

    switch (err) {
    case 0x2:
        return 0x80010002;
    case 0x9:
        return 0x80010009;
    case 0xD:
        return 0x8001000D;
    case 0x11:
        return 0x80010011;
    case 0x16:
        return 0x80010016;
    case 0x18:
        return 0x80010018;
    case 0x1C:
        return 0x8001001C;
    case 0x1000:
        ret = func_0000C108(0);
        Kprintf("prfile_mod.c:%s:DFNC_ERR,0x%x \n", "prErr", ret);
        if (ret < 0) {
            return ret;
        }
        return 0x800002FF;
    default:
        return 0x800002FF;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 prErr(s32 err) {
    s32 ret;

    switch (err) {
    case 0x2:
        return 0x80010002;
    case 0x9:
        return 0x80010009;
    case 0xD:
        return 0x8001000D;
    case 0x11:
        return 0x80010011;
    case 0x16:
        return 0x80010016;
    case 0x18:
        return 0x80010018;
    case 0x1C:
        return 0x8001001C;
    case 0x1000:
        ret = func_0000C108(0);
        if (ret < 0) {
            return ret;
        }
        return 0x800002FF;
    default:
        return 0x800002FF;
    }
}
#endif

#if FW_VERSION == 282
s32 prErr(s32 err) {
    switch (err) {
    case 0x2:
        return 0x80010002;
    case 0x9:
        return 0x80010009;
    case 0xD:
        return 0x8001000D;
    case 0x11:
        return 0x80010011;
    case 0x16:
        return 0x80010016;
    case 0x18:
        return 0x80010018;
    case 0x1C:
        return 0x8001001C;
    case 0x1000:
        Kprintf("prfile_mod.c:%s:SCE_ERROR_DFUNC\n", "prErr");
        return 0x800002FF;
    default:
        if (err < 0) {
            Kprintf("prfile_mod.c:%s:%04d:DFNC_ERR,0x%x \n", "prErr", 691, err);
            return err;
        }
        return 0x800002FF;
    }
}
#endif

#if FW_VERSION >= 300
s32 prErr(s32 err) {
    switch (err) {
    case 0x2:
        return 0x80010002;
    case 0x9:
        return 0x80010009;
    case 0xD:
        return 0x8001000D;
    case 0x11:
        return 0x80010011;
    case 0x16:
        return 0x80010016;
    case 0x18:
        return 0x80010018;
    case 0x1C:
        return 0x8001001C;
    case 0x1000:
        return 0x800002FF;
    default:
        if (err < 0) {
            return err;
        }
        return 0x800002FF;
    }
}
#endif

#if FW_VERSION < 201
extern char D_00023BAC[];
s32 stub_pf_errnum(void);

#if FW_VERSION >= 150
s32 func_000009A0(SceIoIob *iob, const char *name, s32 flags, s32 mode, FatmsDrvArg *drv) {
#else
s32 func_000009A0(SceIoIob *iob, const char *name, s32 flags, s32 mode) {
#endif
    char modeStr[16];
    SceUID heapPath, heapPriv, heapInfo;
    char *path;
    FatmsPrivate *priv;
    PfDirInfo *info;
    s32 exists;
    s32 fh;
    s32 r;

    r = check_reload_status(1, NULL);
    if (r < 0) {
        Kprintf(D_00023B8C, D_00023BAC);
        return 0x80010013;
    }
    path = get_heap(&heapPath, 0x540);
    if (path == NULL) {
        return 0x8001000C;
    }
    priv = get_heap(&heapPriv, 0x70);
    if (priv == NULL) {
        free_heap(heapPath, path);
        return 0x8001000C;
    }
    priv->mode = 0x10;
    r = add_drive_name(path, name, iob->i_unit);
    if (r < 0) {
        goto err_inval;
    }
    priv->openFlagsHi = ((u32)flags >> 16) & 0xF;
    info = get_heap(&heapInfo, sizeof(PfDirInfo));
    memset(info, 0, sizeof(PfDirInfo));
    r = stub_pf_find(path, 0x80, info PF_ARG(drv));
    exists = (r >= 0);
    free_heap(heapInfo, info);

    if ((flags & 0xA00) == 0xA00) {
        if (exists) {
            goto err_exist;
        }
    }
    if ((flags & 0x500) == 0x500) {
        goto err_inval;
    }
    if (flags & 0x200) {
        if (!(mode & 0x80)) {
            if (!exists) {
                goto err_inval;
            }
        }
    }

    switch (flags & 3) {
    case 1:
        if (flags & 0x500) {
            goto err_inval;
        }
        __builtin_memcpy(modeStr, "cr", 3);
        break;
    case 2:
        if (flags & 0x400) {
            if (!((flags & 0x200) | exists)) {
                goto err_exist;
            }
            __builtin_memcpy(modeStr, "cw", 3);
        } else if (flags & 0x100) {
            if (!((flags & 0x200) | exists)) {
                goto err_exist;
            }
            __builtin_memcpy(modeStr, "ca", 3);
        } else {
            if (flags & 0x200) {
                __builtin_memcpy(modeStr, "cw", 3);
            } else if (exists) {
                __builtin_memcpy(modeStr, "cw", 3);
            } else {
                goto err_exist;
            }
        }
        break;
    case 3:
        if (flags & 0x400) {
            if (!((flags & 0x200) | exists)) {
                goto err_exist;
            }
            __builtin_memcpy(modeStr, "cw+", 4);
        } else if (flags & 0x100) {
            if (!((flags & 0x200) | exists)) {
                goto err_exist;
            }
            __builtin_memcpy(modeStr, "ca+", 4);
        } else {
            if (flags & 0x200) {
                if (!exists) {
                    __builtin_memcpy(modeStr, "cw+", 4);
                } else {
                    __builtin_memcpy(modeStr, "cr+", 4);
                }
            } else {
                __builtin_memcpy(modeStr, "cr+", 4);
            }
        }
        break;
    default:
        goto err_inval;
    }

    fh = stub_pf_fopen(path, modeStr + 1 PF_ARG(drv));
    if (fh == 0) {
        goto err_fopen;
    }
    {
        SceUID hp = heapPath;
        *(s32 *)((u8 *)priv + 0x10) = mode;
        priv->unk4 = fh;
        iob->i_private = priv;
        priv->fileHeap = heapPriv;
#if FW_VERSION >= 150
        free_heap(hp, path);
        return 0;
#else
        r = free_heap(hp, path);
        if (r > 0) {
            r = 0;
        }
        return r;
#endif
    }

err_fopen:
    free_heap(heapPath, path);
    free_heap(heapPriv, priv);
    r = stub_pf_errnum();
    return prErr(r);

err_exist:
    free_heap(heapPath, path);
    free_heap(heapPriv, priv);
    return 0x80010011;

err_inval:
    free_heap(heapPath, path);
    free_heap(heapPriv, priv);
    return 0x80010016;
}
#endif

#if FW_VERSION >= 282
/* the C string rodata before this ends unaligned */
__asm__(".section .rodata\n.align 2\n.section .text");

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023B74);

INCLUDE_ASM("nonmatchings/fatmsmod", func_000007E4);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023B84);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023B88);
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023B8C);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023BAC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_0000098C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023BD8);
#endif

s32 df_close(SceIoIob *iob) {
    FatmsPrivate *priv;
    s32 ret;

    if (iob == NULL) {
        return 0x80010016;
    }
    priv = iob->i_private;
    ret = check_reload_status(0, priv);
    if (ret < 0) {
        if (ret == -0x3EA) {
            return 0;
        }
        ret = free_heap(priv->fileHeap, priv);
        if (ret < 0) {
            Kprintf("prfile_mod.c:%s:cannot free heap\n", "df_close");
        }
        Kprintf("prfile_mod.c:%s:driver deleted, er:0x%x\n", "df_close", ret);
        return 0;
    }
    if (priv->mode != 0x10) {
        return 0x80010016;
    }
#if FW_VERSION >= 201
    if (stub_pf_fclose(priv->unk4) < 0) {
        stub_pf_errnum();
    }
    free_heap(priv->fileHeap, priv);
    return 0;
#else
    if (stub_pf_fclose(priv->unk4) < 0) {
        return prErr(stub_pf_errnum());
    }
    ret = free_heap(priv->fileHeap, priv);
    if (ret > 0) {
        ret = 0;
    }
    return ret;
#endif
}

#if FW_VERSION < 271
s32 df_read(SceIoIob *iob, void *buf, SceSize size) {
    FatmsPrivate *priv;
    s32 fp;
    s32 n;
    s32 err;
    s32 eof;

    if (iob == NULL) {
        return 0x80010016;
    }
    priv = iob->i_private;
    if (check_reload_status(0, priv) < 0) {
        Kprintf(STR_DRIVER_DELETED, "df_read");
        return 0x80010013;
    }
    if (size == 0) {
        return 0;
    }
    if (priv->mode != 0x10) {
        return 0x80010016;
    }
    fp = priv->unk4;
    n = stub_pf_fread(buf, 1, size, fp);
    if (n == size) {
        return n;
    }
    eof = stub_pf_feof(fp) == 1;
    if (n >= 0 && eof) {
        return n;
    }
    err = stub_pf_ferror(fp);
    if (err == -1) {
        err = 9;
    }
    return prErr(err);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod", df_read);
#endif

#if FW_VERSION < 271
s32 df_write(SceIoIob *iob, const void *buf, SceSize size) {
    FatmsPrivate *priv;
    s32 fp;
    s32 n;
    s32 err;

    if (iob == NULL) {
        return 0x80010016;
    }
    priv = iob->i_private;
    if (check_reload_status(0, priv) < 0) {
        Kprintf(STR_DRIVER_DELETED, "df_write");
        return 0x80010013;
    }
    if (size == 0) {
        return 0;
    }
    if (priv->mode != 0x10) {
        return 0x80010016;
    }
    fp = priv->unk4;
    n = stub_pf_fwrite(buf, 1, size, fp);
    if (n == size) {
        return n;
    }
    err = stub_pf_ferror(fp);
    if (err == 0) {
        return n;
    }
    if (err == -1) {
        err = 9;
    }
    return prErr(err);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod", df_write);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_00000CE4);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00000E00);
#endif

#if FW_VERSION < 200
/* seek in an open file (only 32-bit offsets) */

SceOff func_00000EF8(SceIoIob *iob, SceOff offset, s32 whence) {
    FatmsPrivate *priv;
    PfFile *fp;
    SceOff pos;
    s32 err;

    if (iob == NULL) {
        return 0x80010016;
    }
    priv = iob->i_private;
    if (check_reload_status(0, priv) < 0) {
        Kprintf(STR_DRIVER_DELETED, "df_lseek");
        return 0x80010013;
    }
    if (priv->mode != 0x10) {
        return 0x80010016;
    }
    fp = (PfFile *)priv->unk4; /* the handle field is an int (the store order in df_open shows it) */
    /* same values on both sides: the seek origin is mapped to the one of the FAT driver */
    switch (whence) {
        case 0: /* SEEK_SET */
            whence = 0;
            break;
        case 1: /* SEEK_CUR */
            whence = 1;
            break;
        case 2: /* SEEK_END */
            whence = 2;
            break;
        default:
            return 0x80010016;
    }
    if ((offset >> 32) != 0 && (offset >> 32) != -1) {
        return 0x80010016;
    }
    err = func_00004F40(fp, (s32)offset, whence);
    if (err < 0) {
        err = prErr(stub_pf_errnum());
        return err;
    }
    pos = fp->pos;
    iob->i_fpos = pos;
    return pos;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod", func_00000EF8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/fatmsmod", func_00000FA4);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023C68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_00001F8C(FatmsPrivate *priv, void *arg1);
s32 func_0000D3B8(const char *src, u8 *dst, u32 dstLen, s32 codeMode);

s32 func_00001438(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen, FatmsDrvArg *drv) {
    FatmsPrivate *priv;
    const char *pat;
    char *p;
    s32 len1, len2;
    s32 ret;

    (void)inlen;
    (void)outdata;
    (void)outlen;
    if (iob == NULL) {
        return 0x80010016;
    }
#if FW_VERSION >= 152
    if (cmd == 0x00208002) {
        return 0;
    }
    if (cmd == 0x00208013) {
        return 0;
    }
#else
    if (cmd == 0x8002) {
        return 0;
    }
    if (cmd == 0x8013) {
        return 0;
    }
#endif
    if (check_reload_status(0, iob->i_private) < 0) {
        Kprintf(STR_DRIVER_DELETED, "df_ioctl");
        return 0x80010013;
    }
    switch (cmd) {
        case 0x0241D003:
            return 0x80020325;
        case 0x02415050:
            priv = iob->i_private;
            if (priv->mode != 2) {
                return 0x80010016;
            }
            if (indata == NULL) {
                return 0x80010016;
            }
            pat = *(const char **)indata;
            len1 = strlen(pat);
            len2 = strlen((char *)priv + 0xC);
            if (len1 + len2 > 0x500) {
                return 0x80010016;
            }
            p = (char *)priv + len2 + 0xC;
            for (;;) {
                if (*p == '/' || *p == ':') {
                    p[1] = '\0';
                    break;
                }
                p--;
            }
            strcat((char *)priv + 0xC, pat);
            return 0;
        case 0x02425051:
            priv = iob->i_private;
            if (priv->mode != 2) {
                return 0x80010016;
            }
            if (indata == NULL) {
                return 0x80010016;
            }
            ret = func_00001F8C(priv, drv);
            if (ret <= 0) {
                return ret;
            }
            if (func_00001DCC(priv, *(SceIoDirent **)indata) < 0) {
                return 0x80010016;
            }
            if (*(u16 *)((u8 *)priv + 0x796) != 0) {
                memcpy((u8 *)indata + 4, (u8 *)priv + 0x796, 0x200);
            } else if (*(s32 *)((u8 *)indata + 0x204) == 1) {
                func_0000D3B8((const char *)priv + 0x689, (u8 *)indata + 4, 0x200, drv->unk0);
            } else {
                *(u16 *)((u8 *)indata + 4) = 0;
            }
            return 1;
        case 0x0242D016: {
            FatmsPrivate *fpriv = iob->i_private;
            if (fpriv->mode != 0x10) {
                return 0x80010016;
            }
            return stub_pf_feof(fpriv->unk4);
        }
        default:
            return 0x80020325;
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod", func_00001438);
#endif

#if FW_VERSION < 150
s32 df_ioctl(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    FatmsPrivate *priv;

    if (iob == NULL) {
        return 0x80010016;
    }
    if (cmd == 0x8002) {
        return 0;
    }
    if (cmd == 0x8013) {
        return 0;
    }
    if (check_reload_status(0, iob->i_private) < 0) {
        Kprintf(STR_DRIVER_DELETED, "df_ioctl");
        return 0x80010013;
    }
    if (k1IsUserMode()) {
        return 0x800200D1;
    }
    if (cmd == 0x0241D003) {
        return 0x80020325;
    }
    if (cmd != 0x0242D016) {
        return 0x80020325;
    }
    priv = iob->i_private;
    if (priv->mode != 0x10) {
        return 0x80010016;
    }
    return stub_pf_feof(priv->unk4);
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023C78);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/fatmsmod", func_00001064);
#endif

s32 df_remove(SceIoIob *iob, char *name, s32 arg) {

    SceUID heap;
    char *path;
    s32 err;

    if (check_reload_status(1, NULL) < 0) {
        Kprintf(STR_DRIVER_DELETED, "df_remove");
        return 0x80010013;
    }
    path = get_heap(&heap, 0x540);
    if (path == NULL) {
        return 0x8001000C;
    }
    if (add_drive_name(path, name, iob->i_unit) < 0) {
        free_heap(heap, path);
        return 0x80010016;
    }

    if (stub_pf_remove(path PF_ARG(arg)) < 0) {

        err = stub_pf_errnum();
        free_heap(heap, path);
        return prErr(err);
    }
    free_heap(heap, path);
    return 0;
}

s32 df_mkdir(SceIoIob *iob, char *name, SceMode mode, s32 arg) {

    SceUID heap;
    char *path;
    s32 err;

    if (check_reload_status(1, NULL) < 0) {
        Kprintf(STR_DRIVER_DELETED, "df_mkdir");
        return 0x80010013;
    }
    path = get_heap(&heap, 0x540);
    if (path == NULL) {
        return 0x8001000C;
    }
    if (add_drive_name(path, name, iob->i_unit) < 0) {
        free_heap(heap, path);
        return 0x80010016;
    }

    if (stub_pf_mkdir(path PF_ARG(arg)) < 0) {

        err = stub_pf_errnum();
        free_heap(heap, path);
        return prErr(err);
    }
    free_heap(heap, path);
    return 0;
}

s32 df_rmdir(SceIoIob *iob, char *name, s32 arg) {

    SceUID heap;
    char *path;
    s32 err;

    if (check_reload_status(1, NULL) < 0) {
        Kprintf(STR_DRIVER_DELETED, "df_rmdir");
        return 0x80010013;
    }
    path = get_heap(&heap, 0x540);
    if (path == NULL) {
        return 0x8001000C;
    }
    if (add_drive_name(path, name, iob->i_unit) < 0) {
        free_heap(heap, path);
        return 0x80010016;
    }

    if (stub_pf_rmdir(path PF_ARG(arg)) < 0) {

        err = stub_pf_errnum();
        free_heap(heap, path);
        return prErr(err);
    }
    free_heap(heap, path);
    return 0;
}

char *func_00001A18(char *s) {
    if (s == NULL) {
        return NULL;
    }
    return s + strlen(s) - 1;
}

#if FW_VERSION < 200
#if FW_VERSION < 150
s32 func_0000152C(SceIoIob *iob, const char *name) {
#else
s32 func_0000152C(SceIoIob *iob, const char *name, FatmsDrvArg *drv) {
#endif
    PfStat unused;
    SceUID heap;
    FatmsPrivate *priv;
    const char *p;
    s32 slashes;
    s32 chars;
    char *pathBuf;
    char *last;
    s32 err;

    (void)unused;
    if (check_reload_status(1, NULL) < 0) {
        Kprintf(D_00023B8C, "df_dopen");
        return 0x80010013;
    }
#if FW_VERSION < 150
    priv = get_heap(&heap, 0x8AC);
    if (priv == NULL) {
        return 0x8001000C;
    }
    memset(priv, 0, 0x8AC);
#else
    priv = get_heap(&heap, 0xAAC);
    if (priv == NULL) {
        return 0x8001000C;
    }
    memset(priv, 0, 0xAAC);
#endif
    priv->mode = 2;
    if (strlen(name) >= 0x53E) {
        free_heap(heap, priv);
        return 0x80010016;
    }
    p = name;
    slashes = 0;
    chars = 0;
    for (;;) {
        if (*p == ' ') {
            p++;
        } else if (*p == '/') {
            slashes++;
            if (slashes >= 2) {
                break;
            }
            p++;
        } else if (*p++ != '\0') {
            if (p > name + 0x540) {
                free_heap(heap, priv);
                return 0x80010016;
            }
            chars++;
        } else {
            break;
        }
    }
    if (chars == 0) {
        if (slashes >= 2) {
            free_heap(heap, priv);
            return 0x80010016;
        }
        if (add_drive_name((char *)priv + 0xC, "*", iob->i_unit) < 0) {
            free_heap(heap, priv);
            return 0x80010016;
        }
    } else {
        pathBuf = (char *)priv + 0xC;
        if (add_drive_name(pathBuf, name, iob->i_unit) < 0) {
            free_heap(heap, priv);
            return 0x80010016;
        }
        last = func_00001A18(pathBuf);
        if (*last == '/') {
            *last = '\0';
        }
        if (stub_pf_fstat(pathBuf, (PfStat *)((u8 *)priv + 0x54C) PF_ARG(drv)) < 0) {
            err = stub_pf_errnum();
            free_heap(heap, priv);
            return prErr(err);
        }
        if (*func_00001A18(pathBuf) != '/') {
            strcat(pathBuf, "/");
        }
        strcat(pathBuf, "*");
    }
    iob->i_private = priv;
    priv->dirHeap = heap;
    priv->unk4 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_0000152C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023B5C);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023B78);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_00001A50);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023CD0);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023CEC);
#endif

#if FW_VERSION < 201
s32 df_dclose(SceIoIob *iob) {
    FatmsPrivate *priv;
    s32 ret;
    const char *fn;

    if (iob == NULL) {
        return 0x80010016;
    }
    priv = iob->i_private;
    ret = check_reload_status(0, priv);
    if (ret < 0) {
        if (ret == -0x3EA) {
            return 0;
        }
        fn = "df_dclose";
        Kprintf(STR_DRIVER_DELETED, fn);
        ret = free_heap(priv->dirHeap, priv);
        if (ret < 0) {
            Kprintf("prfile_mod.c:%s:free heap retval:%d(0x%x)\n", fn, ret, ret);
        }
        return 0;
    }
    if (priv->mode != 2) {
        return 0x80010016;
    }
    if (priv->unk4 == 0x30) {
        if (func_00002EFC((u8 *)priv + 0x568, 4, 0x80) < 0) {
            return prErr(stub_pf_errnum());
        }
    }
    free_heap(priv->dirHeap, priv);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod", df_dclose);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 func_00001CD8(u32 attr) {
    s32 mode;

    mode = 0x1000;
    if (!(attr & 0x10))
        mode = (attr & 8) ? 0 : 0x2000;
    if (attr & 1)
        return mode | 0x16D;
    return mode | 0x1FF;
}
#endif

#if FW_VERSION == 151
s32 func_00001CD0_v151(u32 attr) {
    s32 mode;

    mode = 0x1000;
    if (!(attr & 0x10))
        mode = (attr & 8) ? 0 : 0x2000;
    if (attr & 1)
        return mode | 0x16D;
    return mode | 0x1FF;
}
#endif

#if FW_VERSION < 151
s32 func_00001834(u32 attr) {
    s32 mode = 0;

    if (attr & 0x10) {
        mode = 0x1000;
    } else if (!(attr & 8)) {
        mode = 0x2000;
    }
    if (attr & 1) {
        mode |= 0x16D;
    } else {
        mode |= 0x1FF;
    }
    return mode;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_00001DA0);
#endif

#if FW_VERSION < 200
s32 func_00001DCC(FatmsPrivate *priv, SceIoDirent *dir) {
#if FW_VERSION >= 150
    PfDirInfo *info = (PfDirInfo *)((u8 *)priv + 0x568);
#else
    PfDirInfo *info = &priv->info;
#endif
    char *name;
    s32 len;
    s32 ret;
    s32 mode;
    u32 size;

    /* both arms are written out in full; the compiler merges them */
    if (info->longName[0] == '\0') {
        name = info->shortName;
        len = strlen(name);
        if (len >= 0x100) {
            return -1;
        }
        strncpy(dir->d_name, name, len + 1);
    } else {
        name = info->longName;
        len = strlen(name);
        if (len >= 0x100) {
            return -1;
        }
        strncpy(dir->d_name, name, len + 1);
    }
    if (dir->d_private != NULL) {
        strncpy((char *)dir->d_private, info->shortName, 13);
        strncpy((char *)dir->d_private + 13, info->longName, 256);
    }
    dir->d_stat.st_attr = info->attr;
#if FW_VERSION == 151
    mode = func_00001CD0_v151(dir->d_stat.st_attr);
#elif FW_VERSION == 152
    mode = func_00001CD8(dir->d_stat.st_attr);
#else
    mode = func_00001834(dir->d_stat.st_attr);
#endif
    size = info->size;
    dir->d_stat.st_mode = mode;
    dir->d_stat.st_size = size;
    ret = (info->mdate << 16) | info->mtime;
    ret = sceRtcSetDosTime(&dir->d_stat.st_mtime, ret);
    if (ret < 0) {
        return -1;
    }
    ret = (info->cdate << 16) | info->ctime;
    ret = sceRtcSetDosTime(&dir->d_stat.st_ctime, ret);
    if (ret < 0) {
        return -1;
    }
    ret = info->adate << 16;
    ret = sceRtcSetDosTime(&dir->d_stat.st_atime, ret);
    if (ret < 0) {
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod", func_00001DCC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_00001F8C(FatmsPrivate *priv, void *arg1);

s32 func_00001EA4(SceIoIob *iob, SceIoDirent *dirent, void *arg2) {
    FatmsPrivate *priv;
    s32 ret;

    if (iob == NULL || dirent == NULL) {
        return 0x80010016;
    }
    priv = iob->i_private;
    if (check_reload_status(0, priv) < 0) {
        Kprintf(STR_DRIVER_DELETED, "df_dread");
        return 0x80010013;
    }
    if (priv->mode != 2) {
        return 0x80010016;
    }
    ret = func_00001F8C(priv, arg2);
    if (ret <= 0) {
        return ret;
    }
    if (func_00001DCC(priv, dirent) < 0) {
        return 0x80010016;
    }
    return 1;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_00001EA4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_000020A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_00001F8C(FatmsPrivate *priv, void *arg1) {
    s32 ret;
    s32 err;
    void *info = (u8 *)priv + 0x568;

    if (priv->unk4 == 0) {
        ret = ((s32 (*)(void *, s32, void *, void *))stub_pf_find)((u8 *)priv + 0xC, 0x80, info, arg1);
        priv->unk4 = 0x30;
    } else if (priv->unk4 == 0x30) {
        ret = ((s32 (*)(void *, s32, void *, void *))stub_pf_find)(NULL, 0, info, arg1);
    } else {
        return 0x80010016;
    }
    if (ret < 0) {
        err = stub_pf_errnum();
        if (err == 2) {
            return 0;
        }
        return prErr(err);
    }
    return 1;
}
#elif FW_VERSION == 200
INCLUDE_ASM("nonmatchings/fatmsmod", func_00001F8C);
#endif

#if FW_VERSION < 150
s32 df_dread(SceIoIob *iob, SceIoDirent *dirent) {
    FatmsPrivate *priv;
    s32 ret;
    s32 err;
    void *info;

    if (iob == NULL || dirent == NULL) {
        return 0x80010016;
    }
    priv = iob->i_private;
    if (check_reload_status(0, priv) < 0) {
        Kprintf(STR_DRIVER_DELETED, "df_dread");
        return 0x80010013;
    }
    if (priv->mode != 2) {
        return 0x80010016;
    }
    info = (u8 *)priv + 0x568;
    if (priv->unk4 == 0) {
        ret = stub_pf_find((u8 *)priv + 0xC, 0x80, info);
        priv->unk4 = 0x30;
    } else if (priv->unk4 == 0x30) {
        ret = stub_pf_find(NULL, 0, info);
    } else {
        return 0x80010016;
    }
    if (ret < 0) {
        err = stub_pf_errnum();
        if (err == 2) {
            return 0;
        }
        return prErr(err);
    }
    if (func_00001DCC(priv, dirent) < 0) {
        return 0x80010016;
    }
    return 1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_00001F04);

INCLUDE_ASM("nonmatchings/fatmsmod", func_0000203C);
#endif

#if FW_VERSION < 151
s32 df_getstat(SceIoIob *iob, char *name, SceIoStat *stat, s32 arg) {
    PfStat st;
    SceUID heap;
    char *path;
    s32 ret;
    s32 err;
    u32 dt;

    if (check_reload_status(1, NULL) < 0) {
        Kprintf(STR_DRIVER_DELETED, "df_getstat");
        return 0x80010013;
    }
    path = get_heap(&heap, 0x540);
    if (path == NULL) {
        return 0x8001000C;
    }
    if (add_drive_name(path, name, iob->i_unit) < 0) {
        free_heap(heap, path);
        return 0x80010016;
    }
    if (stub_pf_fstat(path, &st PF_ARG(arg)) < 0) {
        err = stub_pf_errnum();
        free_heap(heap, path);
        return prErr(err);
    }
    dt = (st.mdate << 16) | st.mtime;
    ret = sceRtcSetDosTime(&stat->st_mtime, dt);
    if (ret < 0) {
        goto fail;
    }
    dt = (st.cdate << 16) | st.ctime;
    ret = sceRtcSetDosTime(&stat->st_ctime, dt);
    if (ret < 0) {
        goto fail;
    }
    dt = st.adate << 16;
    ret = sceRtcSetDosTime(&stat->st_atime, dt);
    if (ret < 0) {
        goto fail;
    }
    stat->st_attr = st.attr;
    stat->st_size = st.size;
    stat->st_mode = func_00001834(st.attr);
    free_heap(heap, path);
    return 0;
fail:
    free_heap(heap, path);
    return ret;
}
#endif

#if FW_VERSION == 151
s32 df_getstat(SceIoIob *iob, char *name, SceIoStat *stat, s32 arg) {
    PfStat st;
    SceUID heap;
    char *path;
    s32 ret;
    s32 err;
    u32 dt;

    if (check_reload_status(1, NULL) < 0) {
        Kprintf(STR_DRIVER_DELETED, "df_getstat");
        return 0x80010013;
    }
    path = get_heap(&heap, 0x540);
    if (path == NULL) {
        return 0x8001000C;
    }
    if (add_drive_name(path, name, iob->i_unit) < 0) {
        free_heap(heap, path);
        return 0x80010016;
    }
    if (stub_pf_fstat(path, &st PF_ARG(arg)) < 0) {
        err = stub_pf_errnum();
        free_heap(heap, path);
        return prErr(err);
    }
    dt = (st.mdate << 16) | st.mtime;
    ret = sceRtcSetDosTime(&stat->st_mtime, dt);
    if (ret < 0) {
        goto fail;
    }
    dt = (st.cdate << 16) | st.ctime;
    ret = sceRtcSetDosTime(&stat->st_ctime, dt);
    if (ret < 0) {
        goto fail;
    }
    dt = st.adate << 16;
    ret = sceRtcSetDosTime(&stat->st_atime, dt);
    if (ret < 0) {
        goto fail;
    }
    stat->st_attr = st.attr;
    stat->st_size = st.size;
    stat->st_mode = func_00001CD0_v151(st.attr);
    free_heap(heap, path);
    return 0;
fail:
    free_heap(heap, path);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
s32 df_getstat(SceIoIob *iob, char *name, SceIoStat *stat, s32 arg) {
    PfStat st;
    SceUID heap;
    char *path;
    s32 ret;
    s32 err;
    u32 dt;

    if (check_reload_status(1, NULL) < 0) {
        Kprintf(STR_DRIVER_DELETED, "df_getstat");
        return 0x80010013;
    }
    path = get_heap(&heap, 0x540);
    if (path == NULL) {
        return 0x8001000C;
    }
    if (add_drive_name(path, name, iob->i_unit) < 0) {
        free_heap(heap, path);
        return 0x80010016;
    }
    if (stub_pf_fstat(path, &st PF_ARG(arg)) < 0) {
        err = stub_pf_errnum();
        free_heap(heap, path);
        return prErr(err);
    }
    dt = (st.mdate << 16) | st.mtime;
    ret = sceRtcSetDosTime(&stat->st_mtime, dt);
    if (ret < 0) {
        goto fail;
    }
    dt = (st.cdate << 16) | st.ctime;
    ret = sceRtcSetDosTime(&stat->st_ctime, dt);
    if (ret < 0) {
        goto fail;
    }
    dt = st.adate << 16;
    ret = sceRtcSetDosTime(&stat->st_atime, dt);
    if (ret < 0) {
        goto fail;
    }
    stat->st_attr = st.attr;
    stat->st_size = st.size;
    stat->st_mode = func_00001CD8(st.attr);
    free_heap(heap, path);
    return 0;
fail:
    free_heap(heap, path);
    return ret;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/fatmsmod", df_getstat);
#endif

#if FW_VERSION < 201
#if FW_VERSION < 150
s32 df_chstat(SceIoIob *iob, char *name, SceIoStat *stat, u32 bits) {
#else
s32 df_chstat(SceIoIob *iob, char *name, SceIoStat *stat, u32 bits, s32 arg) {
#endif
    PfStat st;
    PfTime ctime;
    PfTime mtime;
    PfDate cdate;
    PfDate mdate;
    SceUID heap;
    char *path;
    PfDate *pcdate;
    PfTime *pctime;
    PfDate *pmdate;
    PfTime *pmtime;
    s32 attr = 0;
    s32 err;

    if (check_reload_status(1, NULL) < 0) {
        Kprintf(STR_DRIVER_DELETED, "df_chstat");
        return 0x80010013;
    }
    path = get_heap(&heap, 0x540);
    if (path == NULL) {
        return 0x8001000C;
    }
    if (add_drive_name(path, name, iob->i_unit) < 0) {
        free_heap(heap, path);
        return 0x80010016;
    }
    pcdate = NULL;
    pctime = NULL;
    pmdate = NULL;
    /* pmtime is cleared in both arms: reproduces the original source */
    if (bits & 0x8) {
        pmtime = NULL;
        cdate.year = stat->st_ctime.year;
        cdate.month = stat->st_ctime.month;
        cdate.day = stat->st_ctime.day;
        pcdate = &cdate;
        pctime = &ctime;
        ctime.hour = stat->st_ctime.hour;
        ctime.minute = stat->st_ctime.minute;
        ctime.second = stat->st_ctime.second;
    } else {
        pmtime = NULL;
    }
    if (bits & 0x20) {
        mdate.year = stat->st_mtime.year;
        mdate.month = stat->st_mtime.month;
        mdate.day = stat->st_mtime.day;
        pmdate = &mdate;
        pmtime = &mtime;
        mtime.hour = stat->st_mtime.hour;
        mtime.minute = stat->st_mtime.minute;
        mtime.second = stat->st_mtime.second;
    }
    if (bits & 0x28) {
        if (stub_pf_settime(path, pcdate, pctime, pmdate, pmtime PF_ARG(arg)) < 0) {
            goto err;
        }
    }
    if (bits & 2) {
        attr = stat->st_attr;
    } else if (bits & 1) {
        if ((stat->st_mode & 0x92) == 0) {
            attr |= 1;
        }
    }
    if (stub_pf_fstat(path, &st PF_ARG(arg)) < 0) {
        goto err;
    }
    if (bits & 3) {
        if (st.attr & 0x10) {
            if (stub_pf_chdmod(path, attr PF_ARG(arg)) < 0) {
                goto err;
            }
        } else {
            if (stub_pf_chmod(path, attr PF_ARG(arg)) < 0) {
                goto err;
            }
        }
    }
    free_heap(heap, path);
    return 0;
err:
    err = stub_pf_errnum();
    free_heap(heap, path);
    return prErr(err);
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod", df_chstat);
#endif

s32 df_rename(SceIoIob *iob, const char *name, const char *newName, s32 arg) {

    SceUID heap;
    char *path;
    s32 err;

    if (check_reload_status(1, NULL) < 0) {
        Kprintf(STR_DRIVER_DELETED, "df_rename");
        return 0x80010013;
    }
    path = get_heap(&heap, 0x540);
    if (path == NULL) {
        return 0x8001000C;
    }
    if (add_drive_name(path, name, iob->i_unit) < 0) {
        free_heap(heap, path);
        return 0x80010016;
    }

    if (stub_pf_rename(path, newName PF_ARG(arg)) < 0) {

        err = stub_pf_errnum();
        free_heap(heap, path);
        return prErr(err);
    }
    free_heap(heap, path);
    return 0;
}

#if FW_VERSION < 282
s32 func_00001F98() { /* no prototype: 1.50 func_00003908 passes arguments */
    return 0x80020325;
}
#endif

#if FW_VERSION < 200
s32 func_00001FA4(SceIoIob *iob, const char *fsName, const char *blockDev, s32 mode) {
#if FW_VERSION == 100
    SceUID heap;
    void *findBuf;
#endif
    s32 ret;
    s8 *drvName;
    s32 i;

    ret = func_0000676C();
    if (ret < 0) {
        Kprintf(D_00023B8C, "df_mount");
        return 0x80010013;
    }

#if FW_VERSION == 100
    findBuf = get_heap(&heap, 0x344);
    ret = stub_pf_find("A:*", 0x80, findBuf);
    free_heap(heap, findBuf);
#elif FW_VERSION < 150
    ret = func_00002C18("A:/");
#else
    ret = func_00002B98("A:/", &D_0001B100);
#endif
    if (ret < 0) {
        s32 err = stub_pf_errnum();
        Kprintf("prfile_mod.c:%s:NOT FAT Format, er:%d(0x%x)\n", "df_mount", err, err);
        return 0x8001007C;
    }

    if (strlen(blockDev) >= 0x40) {
        return 0x80010016;
    }
    if (iob->i_unit != 0) {
        return 0x80010013;
    }

    g_mountInfo[0].unit = 0;
    drvName = func_000045F4();
    while (*blockDev == ' ') {
        blockDev++;
    }
    strcpy(g_mountInfo[0].devName, blockDev);

    i = 1;
    do {
        if (*blockDev == ':' && *drvName == ':') {
            break;
        }
        if (*blockDev != *drvName) {
            Kprintf("prfile_mod.c:%s:%s: Unsupport!!\n", "df_mount", blockDev);
            g_mountInfo[0].unit = -1;
            return 0x80020325;
        }
        drvName++;
        blockDev++;
    } while (i++ < 0x40);
    if (i > 0x40) {
        g_mountInfo[0].unit = -1;
        g_mountInfo[0].devName[0] = '\0';
        return 0x80010016;
    }

    if ((func_00004600() & 1) && !(mode & 1)) {
        Kprintf("prfile_mod.c:%s:app flag: !RDONLY\n", "df_mount");
        g_mountInfo[0].unit = -1;
        g_mountInfo[0].devName[0] = '\0';
        return 0x80010001;
    }

    D_00019500++;
    func_00003A34(0, 0x1020);
    return 0;
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_00001FA4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_00002778);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_00002874);
#endif

#if FW_VERSION == 100
s32 df_umount(SceIoIob *iob) {
    s32 intr;

    if (check_reload_status(0, NULL) < 0) {
        Kprintf(STR_DRIVER_DELETED, "df_umount");
        return 0x80010013;
    }
    if (iob->i_unit != 0) {
        return 0x80010013;
    }
    intr = sceKernelCpuSuspendIntr();
    if (D_00019500 == 0) {
        sceKernelCpuResumeIntr(intr);
        return 0;
    }
    D_00019500--;
    if (D_00019500 > 0) {
        sceKernelCpuResumeIntr(intr);
        return 0;
    }
    func_00003A34(0, 0x1022);
    memset(&g_mountInfo[0], 0, sizeof(g_mountInfo[0]));
    g_mountInfo[0].unit = -1;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION >= 150
s32 func_00002778(SceIoIob *iob) {
#else
s32 df_umount(SceIoIob *iob) {
#endif
    s32 intr;
    s32 unit;
    FatmsMountInfo *info;

    if (check_reload_status(0, NULL) < 0) {
        Kprintf(STR_DRIVER_DELETED, "df_umount");
        return 0x80010013;
    }
    if (iob->i_unit != 0) {
        return 0x80010013;
    }
    intr = sceKernelCpuSuspendIntr();
    if (D_00019500 == 0) {
        sceKernelCpuResumeIntr(intr);
        return 0;
    }
    if (*func_000045F4() == 0) {
        unit = 0;
        func_00003A34(unit, 0x1022);
    }
    D_00019500--;
    if (D_00019500 > 0) {
        sceKernelCpuResumeIntr(intr);
        return 0;
    }
    info = &g_mountInfo[unit]; /* uninitialised read when a device name is set: reproduces the original source */
    memset(info, 0, sizeof(FatmsMountInfo));
    info->unit = -1;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION < 201
typedef struct {
    u8 pad[0x16];
    u16 attr;
} FatmsUidCb;

s32 sceKernelGetUIDcontrolBlock(SceUID uid, FatmsUidCb **cb);
s32 func_00004B88();
s32 func_00005068();
s32 func_000050E4();
s32 func_00005124();

static inline s32 checkMsInserted(void) {
    s32 devStat;
    s32 r = sceIoDevctl("mscmhc0:", 0x02025801, NULL, 0, &devStat, 4);
    if (r < 0) {
        return r;
    }
    return (devStat == 4);
}

static inline u8 checkUidAttr(FatmsUidCb *cb) {
    s32 ok;

    if (k1IsUserMode()) {
#if FW_VERSION < 151
        ok = 0;
        if (cb->attr & 2) {
            ok = 1;
        }
#else
        if (cb->attr & 2) {
            ok = 1;
        } else {
            ok = 0;
        }
#endif
    } else {
        ok = 1;
    }
    return ok;
}

#if FW_VERSION >= 151
static inline s32 checkUid(SceUID uid, FatmsUidCb **cb) {
    if (sceKernelGetUIDcontrolBlock(uid, cb) != 0) {
        return 0;
    }
    return checkUidAttr(*cb);
}
#endif

static inline s32 k1PtrOk(const void *p) {
    if (!k1IsUserMode()) {
        return 1;
    }
    return (s32)p >= 0;
}
#endif

#if FW_VERSION == 100
s32 func_000022B8(SceIoIob *iob, const char *devname, s32 cmd, void *indata, u32 inlen, void *outdata) {
    s32 heapId;
    FatmsUidCb *uidCb;
    FatmsUidCb *uidCb2;
    char *buf;
    s32 ret = 0;
    s32 oldDisp;
    s32 i;

    if (check_reload_status(((cmd == 0x02415821 || cmd == 0x02415822 || cmd == 0x0241D813) ? 1 : 0) == 0, 0) < 0) {
        Kprintf(D_00023B8C, "df_devctl");
        return 0x80010013;
    }
    buf = get_heap(&heapId, 0x540);
    if (buf == NULL) {
        return 0x8001000C;
    }
    switch (cmd) {
    case 0x0240D81E:
    {
        s32 intr = sceKernelCpuSuspendIntr();
        sceKernelSetEventFlag(D_0001A040, 2);
        sceKernelSetEventFlag(D_0001A040, 1);
        sceKernelCpuResumeIntr(intr);
        break;
    }
    case 0x0240D81B:
        if (add_drive_name(buf, "\\", iob->i_unit) < 0) {
            free_heap(heapId, buf);
            return 0x80010016;
        }
        ret = func_000051F8(buf[0]);
        break;
    case 0x02415821:
    {
        free_heap(heapId, buf);
        if (inlen < 4 || indata == NULL) {
            return 0x80010016;
        }
        if (outdata != NULL) {
            return 0x80010016;
        }
        if (!k1PtrOk(indata)) {
            return 0x80010016;
        }
        if (sceKernelGetUIDcontrolBlock(*(SceUID *)indata, &uidCb) != 0 || !checkUidAttr(uidCb)) {
            return 0x80010016;
        }
        if (iob->i_unit > 0) {
            return 0x80010016;
        }
        oldDisp = sceKernelSuspendDispatchThread();
        for (i = 0; i < 32; i++) {
            if (D_0002BA10[iob->i_unit][i] == 0) {
                D_0002BA10[iob->i_unit][i] = *(SceUID *)indata;
                if (D_0002BA90[iob->i_unit] == 0x1020) {
                    if (sceKernelNotifyCallback(D_0002BA10[iob->i_unit][i], 1) == (s32)0x800201A1) {
                        D_0002BA10[iob->i_unit][i] = 0;
                    }
                    break;
                } else {
                    if (checkMsInserted() != 0 && g_autoAssignRes != 0) {
                        if (sceKernelNotifyCallback(D_0002BA10[iob->i_unit][i], g_autoAssignRes) == (s32)0x800201A1) {
                            D_0002BA10[iob->i_unit][i] = 0;
                        }
                        break;
                    }
                }
            }
        }
        sceKernelResumeDispatchThread(oldDisp);
        return 0;
    }
    case 0x02415822:
    {
        free_heap(heapId, buf);
        if (inlen < 4 || indata == NULL) {
            return 0x80010016;
        }
        if (outdata != NULL) {
            return 0x80010016;
        }
        if (!k1PtrOk(indata)) {
            return 0x80010016;
        }
        if (sceKernelGetUIDcontrolBlock(*(SceUID *)indata, &uidCb2) != 0 || !checkUidAttr(uidCb2)) {
            return 0x80010016;
        }
        if (iob->i_unit > 0) {
            return 0x80010016;
        }
        oldDisp = sceKernelSuspendDispatchThread();
        for (i = 0; i < 32; i++) {
            if (D_0002BA10[iob->i_unit][i] == *(SceUID *)indata) {
                D_0002BA10[iob->i_unit][i] = 0;
                break;
            }
        }
        sceKernelResumeDispatchThread(oldDisp);
        if (i < 32) return 0; else return 0x80010016;
    }
    case 0x0241D813:
        D_00019508 = -0xF;
        if (D_0002BA90[0] == 0x1020) {
            if (add_drive_name(buf, "\\", iob->i_unit) < 0) {
                free_heap(heapId, buf);
                D_00019508 = 0;
                return 0x80010016;
            }
            ret = func_00004C58(buf[0], *(s32 *)indata);
        } else {
            ret = func_00005D18(*(s32 **)indata);
            if (ret < 0) {
                Kprintf("prfile_mod.c:%s:Format failed, res(0x%x)\n", "df_devctl", ret);
                free_heap(heapId, buf);
                D_00019508 = 0;
                return ret;
            }
        }
        D_00019508 = 0;
        break;
    case 0x0241D814:
        if (add_drive_name(buf, "\\", iob->i_unit) < 0) {
            free_heap(heapId, buf);
            return 0x80010016;
        }
        ret = func_00004B88(buf[0], *(s32 *)indata);
        break;
    case 0x0241D819:
        if (add_drive_name(buf, "\\", iob->i_unit) < 0) {
            free_heap(heapId, buf);
            return 0x80010016;
        }
        ret = func_00005238(buf[0], *(s32 *)indata);
        break;
    case 0x0241D81D:
        ret = func_00002D24(*(s32 *)indata);
        break;
    case 0x02425818:
        if (add_drive_name(buf, "\\", iob->i_unit) < 0) {
            free_heap(heapId, buf);
            return 0x80010016;
        }
        ret = func_00005068(buf[0], *(s32 *)indata);
        break;
    case 0x0242D81A:
        if (add_drive_name(buf, "\\", iob->i_unit) < 0) {
            free_heap(heapId, buf);
            return 0x80010016;
        }
        ret = func_00005124(buf[0], *(s32 *)indata);
        break;
    case 0x0242D81C:
        ret = func_000050E4(*(s32 *)indata);
        break;
    default:
        free_heap(heapId, buf);
        return 0x80020325;
    }
    free_heap(heapId, buf);
    if (ret < 0) {
        return prErr(stub_pf_errnum());
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* 0x02025806: is a Memory Stick inserted? */
static inline s32 isMsInserted(void) {
    s32 st;
    s32 r = sceIoDevctl("mscmhc0:", 0x02025806, NULL, 0, &st, 4);

    if (r < 0) {
        return r;
    }
    return (st == 1);
}

/* the commands that work without the file system */
static inline s32 devctlNeedsMs(s32 cmd) {
    if (cmd == 0x02415821 || cmd == 0x02415822 || cmd == 0x0241D813 || cmd == 0x0240D81E
#if FW_VERSION >= 150
        || cmd == 0x02405852 || cmd == 0x02405853
#endif
    ) {
        return 0;
    }
    return 1;
}

#if FW_VERSION >= 150
s32 func_00002874(SceIoIob *iob, const char *devname, s32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen, FatmsDrvArg *drv) {
#else
s32 func_000022B8(SceIoIob *iob, const char *devname, s32 cmd, void *indata, u32 inlen, void *outdata) {
#endif
    s32 heapId;
    char *buf;
    s32 ret = 0;
    s32 oldDisp;
    s32 i;

    if (check_reload_status(devctlNeedsMs(cmd), 0) < 0) {
        Kprintf(D_00023B8C, "df_devctl");
        return 0x80010013;
    }
    buf = get_heap(&heapId, 0x540);
    if (buf == NULL) {
        return 0x8001000C;
    }
    switch (cmd) {
    case 0x0241D813:
        D_00019508 = -0xF;
        if (D_0002BA90[0] == 0x1020) {
            if (add_drive_name(buf, "\\", iob->i_unit) < 0) {
                free_heap(heapId, buf);
                D_00019508 = 0;
                return 0x80010016;
            }
            ret = func_00004C58(buf[0], *(s32 *)indata);
        } else {
            ret = func_00005D18(*(s32 **)indata);
            if (ret < 0) {
                Kprintf("prfile_mod.c:%s:Format failed, res(0x%x)\n", "df_devctl", ret);
                free_heap(heapId, buf);
                D_00019508 = 0;
                return ret;
            }
        }
        D_00019508 = 0;
        {
            s32 intr = sceKernelCpuSuspendIntr();
            if (isMsInserted() != 0) {
                sceKernelSetEventFlag(D_0001A040, 2);
                sceKernelSetEventFlag(D_0001A040, 1);
            }
            sceKernelCpuResumeIntr(intr);
        }
        break;
    case 0x0240D81E:
    {
        s32 intr = sceKernelCpuSuspendIntr();
        if (isMsInserted() != 0) {
            sceKernelSetEventFlag(D_0001A040, 2);
            sceKernelSetEventFlag(D_0001A040, 1);
        }
        sceKernelCpuResumeIntr(intr);
        break;
    }
    case 0x0240D81B:
        if (add_drive_name(buf, "\\", iob->i_unit) < 0) {
            free_heap(heapId, buf);
            return 0x80010016;
        }
        ret = func_000051F8(buf[0]);
        break;
    case 0x02415821:
    {
        FatmsUidCb *uidCb;

        free_heap(heapId, buf);
        if ((u32)inlen < 4 || indata == NULL) {
            return 0x80010016;
        }
        if (outdata != NULL) {
            return 0x80010016;
        }
        if (!k1PtrOk(indata)) {
            return 0x80010016;
        }
#if FW_VERSION < 151
        if (sceKernelGetUIDcontrolBlock(*(SceUID *)indata, &uidCb) != 0 || !checkUidAttr(uidCb)) {
#else
        if (checkUid(*(SceUID *)indata, &uidCb) == 0) {
#endif
            return 0x80010016;
        }
        if (iob->i_unit > 0) {
            return 0x80010016;
        }
        oldDisp = sceKernelSuspendDispatchThread();
        for (i = 0; i < 32; i++) {
            if (D_0002BA10[iob->i_unit][i] == 0) {
                D_0002BA10[iob->i_unit][i] = *(SceUID *)indata;
                if (D_0002BA90[iob->i_unit] == 0x1020) {
                    if (sceKernelNotifyCallback(D_0002BA10[iob->i_unit][i], 1) == (s32)0x800201A1) {
                        D_0002BA10[iob->i_unit][i] = 0;
                    }
                } else {
                    if (checkMsInserted() != 0 && g_autoAssignRes != 0) {
                        if (sceKernelNotifyCallback(D_0002BA10[iob->i_unit][i], g_autoAssignRes) == (s32)0x800201A1) {
                            D_0002BA10[iob->i_unit][i] = 0;
                        }
                    }
                }
                break;
            }
        }
        sceKernelResumeDispatchThread(oldDisp);
        if (i < 32) { return 0; } return 0x80010016;
    }
    case 0x02415822:
    {
        FatmsUidCb *uidCb2;

        free_heap(heapId, buf);
        if ((u32)inlen < 4 || indata == NULL) {
            return 0x80010016;
        }
        if (outdata != NULL) {
            return 0x80010016;
        }
        if (!k1PtrOk(indata)) {
            return 0x80010016;
        }
#if FW_VERSION < 151
        if (sceKernelGetUIDcontrolBlock(*(SceUID *)indata, &uidCb2) != 0 || !checkUidAttr(uidCb2)) {
#else
        if (checkUid(*(SceUID *)indata, &uidCb2) == 0) {
#endif
            return 0x80010016;
        }
        if (iob->i_unit > 0) {
            return 0x80010016;
        }
        oldDisp = sceKernelSuspendDispatchThread();
        for (i = 0; i < 32; i++) {
            if (D_0002BA10[iob->i_unit][i] == *(SceUID *)indata) {
                D_0002BA10[iob->i_unit][i] = 0;
                break;
            }
        }
        sceKernelResumeDispatchThread(oldDisp);
        if (i < 32) { return 0; } return 0x80010016;
    }
    case 0x0241D814:
        if (add_drive_name(buf, "\\", iob->i_unit) < 0) {
            free_heap(heapId, buf);
            return 0x80010016;
        }
        ret = func_00004B88(buf[0], *(s32 *)indata);
        break;
    case 0x0241D819:
        if (add_drive_name(buf, "\\", iob->i_unit) < 0) {
            free_heap(heapId, buf);
            return 0x80010016;
        }
        ret = func_00005238(buf[0], *(s32 *)indata);
        break;
    case 0x0241D81D:
        ret = func_00002D24(*(s32 *)indata PF_ARG(drv));
        break;
    case 0x02425818:
        if (add_drive_name(buf, "\\", iob->i_unit) < 0) {
            free_heap(heapId, buf);
            return 0x80010016;
        }
        ret = func_00005068(buf[0], *(s32 *)indata);
        break;
    case 0x0242D81A:
        if (add_drive_name(buf, "\\", iob->i_unit) < 0) {
            free_heap(heapId, buf);
            return 0x80010016;
        }
        ret = func_00005124(buf[0], *(s32 *)indata);
        break;
    case 0x0242D81C:
        ret = func_000050E4(*(s32 *)indata);
        break;
    default:
        free_heap(heapId, buf);
        return 0x80020325;
    }
    free_heap(heapId, buf);
    if (ret < 0) {
        return prErr(stub_pf_errnum());
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_000026FC(void) {
    return 0x80020325;
}

INCLUDE_ASM("nonmatchings/fatmsmod", func_00002708);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00002880);

INCLUDE_ASM("nonmatchings/fatmsmod", func_000029E4);
#endif

s32 func_000039E8(void) {
    s32 i, j;

    for (i = 0; i < 1; i++) {
        D_0002BA90[i] = 0x1022;
        for (j = 0; j < 32; j++) {
            D_0002BA10[i][j] = 0;
        }
    }
    return 0;
}

s32 func_00003A34(s32 unit, s32 stat) {
    D_0002BA90[unit] = stat;
    return 0;
}

s32 func_00003A50(s32 unit, s32 arg) {
    s32 state;
    s32 i;

    if (unit != 0) {
        return -1;
    }
    state = sceKernelSuspendDispatchThread();
    for (i = 0; i < 32; i++) {
        if (D_0002BA10[0][i] != 0) {
            if (sceKernelNotifyCallback(D_0002BA10[0][i], arg) == 0x800201A1) {
                D_0002BA10[0][i] = 0;
            }
        }
    }
    sceKernelResumeDispatchThread(state);
    return 0;
}

#if FW_VERSION < 200

s32 auto_assign_func(void)
{
    s32 blk = func_00004600();
    s8 *dev = func_000045F4();
    s32 ret;

    if (*dev == 0) {
        Kprintf("prfile_mod.c:%s:Attach failed, No Block device\n", "auto_assign_func");
        return 0x80010013;
    }
    ret = sceIoAssign("ms0:", (char *)dev, "fatms0:", blk, NULL, 0);
#if FW_VERSION >= 150
    if (ret == 0) {
        sceIoAssign("msoem0:", (char *)dev, "fatmsOem0:", blk, NULL, 0);
    }
#endif
    g_autoAssignRes = ret;
    if (ret != 0 && ret != 0x80020326)
        Kprintf("prfile_mod.c:%s:Cannot assign, res:0x%x\n", "auto_assign_func", ret);
    else
        ret = 1;
    ret = func_00003A50(0, ret);
    if (ret < 0)
        Kprintf("prfile_mod.c:%s:Callback fail\n", "auto_assign_func");
    return ret;
}
#undef g_autoAssignRes
#else
INCLUDE_ASM("nonmatchings/fatmsmod", auto_assign_func);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/fatmsmod", D_000234E8);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_000234F0);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_0002351C);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023530);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023550);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00003878);
#endif

#if FW_VERSION < 282
s32 func_00002B48(void) {
    return 0x80020325;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_00003950);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023E70);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_00003AA8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/fatmsmod", func_000039E8_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_00003B98);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00003C04);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00003C64);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00003CC4);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00003D24);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00003E10);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00003FF8);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00004068);

INCLUDE_ASM("nonmatchings/fatmsmod", func_000040C8);

INCLUDE_ASM("nonmatchings/fatmsmod", func_000041B0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_00004330);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000322C(void) {
    func_00000134();
}

void func_00003248(void) {
    func_00000264();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00003264(SceIoIob *iob, s32 arg1, s32 arg2, s32 arg3) {
    FatmsDrvArg drv = D_0001B100[0];

    return func_000009A0(iob, arg1, arg2, arg3, &drv);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_00003264);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00003298(SceIoIob *iob) {
    df_close(iob);
}

void func_000032B4(s32 arg0, s32 arg1, s32 arg2) {
    df_read(arg0, arg1, arg2);
}

void func_000032D0(s32 arg0, s32 arg1, s32 arg2) {
    df_write(arg0, arg1, arg2);
}

#if FW_VERSION < 200
SceOff func_000032EC(SceIoIob *iob, SceOff offset, s32 whence) {
    return func_00000EF8(iob, offset, whence);
}
#else
void func_000032EC(void) {
    func_00000EF8();
}
#endif
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod", func_0000482C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00003308(SceIoIob *iob, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    FatmsDrvArg drv = D_0001B100[0];

    return func_00001438(iob, arg1, arg2, arg3, arg4, arg5, &drv);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod", func_00003308);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000333C(SceIoIob *iob, s32 arg1) {
    FatmsDrvArg drv = D_0001B100[0];

    return df_remove(iob, arg1, &drv);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_0000333C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00003370(SceIoIob *iob, s32 arg1, s32 arg2) {
    FatmsDrvArg drv = D_0001B100[0];

    return df_mkdir(iob, arg1, arg2, &drv);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_00003370);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000033A4(SceIoIob *iob, s32 arg1) {
    FatmsDrvArg drv = D_0001B100[0];

    return df_rmdir(iob, arg1, &drv);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_000033A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000033D8(SceIoIob *iob, s32 arg1) {
    FatmsDrvArg drv = D_0001B100[0];

    return func_0000152C(iob, arg1, &drv);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_000033D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000340C(SceIoIob *iob) {
    df_dclose(iob);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00003428(SceIoIob *iob, s32 arg1) {
    FatmsDrvArg drv = D_0001B100[0];

    return func_00001EA4(iob, arg1, &drv);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_00003428);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000345C(SceIoIob *iob, s32 arg1, s32 arg2) {
    FatmsDrvArg drv = D_0001B100[0];

    return df_getstat(iob, arg1, arg2, &drv);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_0000345C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00003490(SceIoIob *iob, s32 arg1, s32 arg2, s32 arg3) {
    FatmsDrvArg drv = D_0001B100[0];

    return df_chstat(iob, arg1, arg2, arg3, &drv);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_00003490);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000034C4(SceIoIob *iob, s32 arg1, s32 arg2) {
    FatmsDrvArg drv = D_0001B100[0];

    return df_rename(iob, arg1, arg2, &drv);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod", func_000034C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000034F8(s32 arg0, s32 arg1) {
    u8 buf[16];

    return func_00001F98(arg0, arg1, buf);
}

#if FW_VERSION < 200
void func_00003514(SceIoIob *iob, const char *fsName, const char *devName, s32 mode) {
    func_00001FA4(iob, fsName, devName, mode);
}
#else
void func_00003514(s32 arg0) {
    func_00001FA4(arg0);
}
#endif

void func_00003530(s32 arg0) {
    func_00002778(arg0);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod", func_00004A84);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000354C(SceIoIob *iob, s32 arg1, s32 cmd, s32 *indata, s32 arg4, s32 arg5, s32 arg6) {
    FatmsDrvArg drv = D_0001B100[0];

    if (cmd == 0x2405852)
        return 0x80010016;
    if (cmd == 0x2405853) {
        *indata = drv.unk0;
        return 0;
    }
    return func_00002874(iob, arg1, cmd, indata, arg4, arg5, arg6, &drv);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod", func_0000354C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000035B8(void) {
    return func_00002B48();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000035D4(void) {
    if (D_000193E0 != 0x1001) {
        Kprintf("prfile_mod.c:%s:Not Initialize\n", "df_init_oem");
        return 0x80020001;
    }
    return 0;
}

s32 func_00003624(void) {
    if (D_000193E0 != 0x1000) {
        Kprintf("prfile_mod.c:%s:Not Exit\n", "df_exit_oem");
        return 0x80020001;
    }
    return 0;
}

s32 func_00003674(SceIoIob *iob, s32 arg1, s32 arg2, s32 arg3) {
    FatmsDrvArg drv = D_0001B100[1];

    return func_000009A0(iob, arg1, arg2, arg3, &drv);
}

void func_000036A8(SceIoIob *iob) {
    df_close(iob);
}

void func_000036C4(s32 arg0, s32 arg1, s32 arg2) {
    df_read(arg0, arg1, arg2);
}

void func_000036E0(s32 arg0, s32 arg1, s32 arg2) {
    df_write(arg0, arg1, arg2);
}

#if FW_VERSION < 200
SceOff func_000036FC(SceIoIob *iob, SceOff offset, s32 whence) {
    return func_00000EF8(iob, offset, whence);
}
#else
void func_000036FC(void) {
    func_00000EF8();
}
#endif

s32 func_00003718(SceIoIob *iob, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    FatmsDrvArg drv = D_0001B100[1];

    return func_00001438(iob, arg1, arg2, arg3, arg4, arg5, &drv);
}

s32 func_0000374C(SceIoIob *iob, s32 arg1) {
    FatmsDrvArg drv = D_0001B100[1];

    return df_remove(iob, arg1, &drv);
}

s32 func_00003780(SceIoIob *iob, s32 arg1, s32 arg2) {
    FatmsDrvArg drv = D_0001B100[1];

    return df_mkdir(iob, arg1, arg2, &drv);
}

s32 func_000037B4(SceIoIob *iob, s32 arg1) {
    FatmsDrvArg drv = D_0001B100[1];

    return df_rmdir(iob, arg1, &drv);
}

s32 func_000037E8(SceIoIob *iob, s32 arg1) {
    FatmsDrvArg drv = D_0001B100[1];

    return func_0000152C(iob, arg1, &drv);
}

void func_0000381C(SceIoIob *iob) {
    df_dclose(iob);
}

s32 func_00003838(SceIoIob *iob, s32 arg1) {
    FatmsDrvArg drv = D_0001B100[1];

    return func_00001EA4(iob, arg1, &drv);
}

s32 func_0000386C(SceIoIob *iob, s32 arg1, s32 arg2) {
    FatmsDrvArg drv = D_0001B100[1];

    return df_getstat(iob, arg1, arg2, &drv);
}

s32 func_000038A0(SceIoIob *iob, s32 arg1, s32 arg2, s32 arg3) {
    FatmsDrvArg drv = D_0001B100[1];

    return df_chstat(iob, arg1, arg2, arg3, &drv);
}

s32 func_000038D4(SceIoIob *iob, s32 arg1, s32 arg2) {
    FatmsDrvArg drv = D_0001B100[1];

    return df_rename(iob, arg1, arg2, &drv);
}

s32 func_00003908(s32 arg0, s32 arg1) {
    u8 buf[16];

    return func_00001F98(arg0, arg1, buf);
}

#if FW_VERSION < 200
void func_00003924(SceIoIob *iob, const char *fsName, const char *devName, s32 mode) {
    func_00001FA4(iob, fsName, devName, mode);
}
#else
void func_00003924(s32 arg0) {
    func_00001FA4(arg0);
}
#endif

void func_00003940(s32 arg0) {
    func_00002778((SceIoIob *)arg0);
}

s32 func_0000395C(SceIoIob *iob, const char *dev, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen) {
    FatmsDrvArg drv = D_0001B100[1];

    if (cmd == 0x2405852) {
        D_0001B100[1].unk0 = *(s32 *)indata;
        return 0;
    }
    if (cmd == 0x2405853) {
        *(s32 *)indata = drv.unk0;
        return 0;
    }
    return func_00002874(iob, dev, cmd, indata, inlen, outdata, outlen, &drv);
}

s32 func_000039D0(void) {
    return func_00002B48();
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023F3C);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023F44);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023F70);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023F84);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/fatmsmod", D_00023FA4);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00003C18);

s32 func_00003CD8(void) {
    return 0x80020325;
}

INCLUDE_ASM("nonmatchings/fatmsmod", func_00003CE4);

INCLUDE_RODATA("nonmatchings/fatmsmod", D_00024014);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00003D7C);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00003F4C);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00003FB8);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00004018);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00004078);

INCLUDE_ASM("nonmatchings/fatmsmod", func_000040D8);

INCLUDE_ASM("nonmatchings/fatmsmod", func_000041C4);

INCLUDE_ASM("nonmatchings/fatmsmod", func_000043AC);

INCLUDE_ASM("nonmatchings/fatmsmod", func_0000441C);

INCLUDE_ASM("nonmatchings/fatmsmod", func_0000447C);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00004564);

INCLUDE_ASM("nonmatchings/fatmsmod", func_000046EC);

void func_0000475C(void) {
    func_00000134();
}

void func_00004778(void) {
    func_00000264();
}

INCLUDE_ASM("nonmatchings/fatmsmod", func_00004794);

void func_000047C8(SceIoIob *iob) {
    df_close(iob);
}

void func_000047E4(void) {
    func_00000CE4();
}

void func_00004800(void) {
    func_00000E00();
}

#if FW_VERSION < 200
SceOff func_0000481C(SceIoIob *iob, SceOff offset, s32 whence) {
    return func_00000EF8(iob, offset, whence);
}
#else
void func_0000481C(void) {
    func_00000EF8();
}
#endif

INCLUDE_ASM("nonmatchings/fatmsmod", func_00004838);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00004880);

INCLUDE_ASM("nonmatchings/fatmsmod", func_000048B4);

INCLUDE_ASM("nonmatchings/fatmsmod", func_000048E8);

INCLUDE_ASM("nonmatchings/fatmsmod", func_0000491C);

void func_00004950(SceIoIob *iob) {
    df_dclose(iob);
}

INCLUDE_ASM("nonmatchings/fatmsmod", func_0000496C);

INCLUDE_ASM("nonmatchings/fatmsmod", func_000049A0);

INCLUDE_ASM("nonmatchings/fatmsmod", func_000049D4);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00004A08);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00004A3C);

void func_00004A58(void) {
    func_00002708();
}

void func_00004A74(void) {
    func_00002880();
}

INCLUDE_ASM("nonmatchings/fatmsmod", func_00004A90);

INCLUDE_ASM("nonmatchings/fatmsmod", func_00004B6C);
#endif
