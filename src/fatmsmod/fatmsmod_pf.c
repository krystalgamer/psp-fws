/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[271-352]: -O2 -mext */
#include "common.h"
#include "fatmsmod_decls.h"
#include "k1.h"

/* 1.00 imports the user library's pair, later versions the kernel library's */
#if FW_VERSION == 100
#define POWER_LOCK(t) sceKernelPowerLockForUser(t)
#define POWER_UNLOCK(t) sceKernelPowerUnlockForUser(t)
#else
#define POWER_LOCK(t) sceKernelPowerLock(t)
#define POWER_UNLOCK(t) sceKernelPowerUnlock(t)
#endif

s32 func_00004B88(s32 a0, s32 a1) {
    SceMsStubMsg msg;

    msg.cmd = 0x10;
    msg.drive = a0;
    msg.p0 = a1;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00002C18(s32 a0) {
    SceMsStubMsg msg;

    msg.cmd = 0xb;
    msg.p2 = a0;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

#if FW_VERSION < 150
s32 stub_pf_chdmod(s32 a0, s32 a1) {
    SceMsStubMsg msg;

    msg.cmd = 0x18;
    msg.p2 = a0;
    msg.p0 = a1;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00002B98(s32 a0, s32 a1) {
    SceMsStubMsg msg;

    msg.cmd = 0xb;
    msg.p2 = a0;
    msg.p7 = a1;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

s32 stub_pf_chdmod(s32 a0, s32 a1, s32 a2) {
    SceMsStubMsg msg;

    msg.cmd = 0x18;
    msg.p2 = a0;
    msg.p0 = a1;
    msg.p7 = a2;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

#if FW_VERSION >= 282
s32 func_00004BCC(s32 a0, s32 a1) {
    SceMsStubMsg msg;

    msg.cmd = 0xb;
    msg.p2 = a0;
    msg.p7 = a1;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

s32 func_00004C10(s32 a0, s32 a1, s32 a2) {
    SceMsStubMsg msg;

    msg.cmd = 0x18;
    msg.p2 = a0;
    msg.p0 = a1;
    msg.p7 = a2;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

s32 func_00004C58(s32 a0, s32 a1) {
    SceMsStubMsg msg;

    msg.cmd = 0xf;
    msg.drive = a0;
    msg.p2 = a1;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

#if FW_VERSION < 150
s32 stub_pf_mkdir(s32 a0) {
    SceMsStubMsg msg;

    msg.cmd = 0x9;
    msg.p2 = a0;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#else
s32 stub_pf_mkdir(s32 a0, s32 a1) {
    SceMsStubMsg msg;

    msg.cmd = 0x9;
    msg.p2 = a0;
    msg.p7 = a1;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

#if FW_VERSION < 150
s32 stub_pf_rmdir(s32 a0) {
    SceMsStubMsg msg;

    msg.cmd = 0xa;
    msg.p2 = a0;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#else
s32 stub_pf_rmdir(s32 a0, s32 a1) {
    SceMsStubMsg msg;

    msg.cmd = 0xa;
    msg.p2 = a0;
    msg.p7 = a1;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

#if FW_VERSION < 150
s32 stub_pf_chmod(s32 a0, s32 a1) {
    SceMsStubMsg msg;

    msg.cmd = 0xd;
    msg.p2 = a0;
    msg.p0 = a1;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 stub_pf_chmod(s32 a0, s32 a1, s32 a2) {
    SceMsStubMsg msg;

    msg.cmd = 0xd;
    msg.p2 = a0;
    msg.p0 = a1;
    msg.p7 = a2;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

#if FW_VERSION >= 282
s32 func_00004D24(s32 a0, s32 a1, s32 a2) {
    SceMsStubMsg msg;

    msg.cmd = 0xd;
    msg.p2 = a0;
    msg.p0 = a1;
    msg.p7 = a2;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

s32 stub_pf_fclose(s32 a0) {
    SceMsStubMsg msg;

    msg.cmd = 0x2;
    msg.p2 = a0;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

#if FW_VERSION < 150
s32 func_00002D24(s32 a0) {
    SceMsStubMsg msg;

    msg.cmd = 0x1b;
    msg.x2 = a0;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00002D24(s32 a0, s32 a1) {
    SceMsStubMsg msg;

    msg.cmd = 0x1b;
    msg.x2 = a0;
    msg.p7 = a1;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

#if FW_VERSION >= 282
s32 func_00004DAC(s32 a0, s32 a1) {
    SceMsStubMsg msg;

    msg.cmd = 0x1b;
    msg.x2 = a0;
    msg.p7 = a1;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

s32 stub_pf_feof(s32 a0) {
    SceMsStubMsg msg;

    msg.cmd = 0x12;
    msg.p2 = a0;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

s32 stub_pf_ferror(s32 a0) {
    SceMsStubMsg msg;

    msg.cmd = 0x11;
    msg.p2 = a0;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

#if FW_VERSION < 150
s32 stub_pf_fopen(s32 a0, s32 a1) {
    SceMsStubMsg msg;

    msg.cmd = 0x1;
    msg.p2 = a0;
    msg.p3 = a1;
    if (FcpSendMsg(&msg) == -1) {
        return 0;
    }
    return msg.ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 stub_pf_fopen(s32 a0, s32 a1, s32 a2) {
    SceMsStubMsg msg;

    msg.cmd = 0x1;
    msg.p2 = a0;
    msg.p3 = a1;
    msg.p7 = a2;
    if (FcpSendMsg(&msg) == -1) {
        return 0;
    }
    return msg.ret;
}
#endif

#if FW_VERSION >= 282
s32 func_00004E70(s32 a0, s32 a1, s32 a2) {
    SceMsStubMsg msg;

    msg.cmd = 0x1;
    msg.p2 = a0;
    msg.p3 = a1;
    msg.p7 = a2;
    if (FcpSendMsg(&msg) == -1) {
        return 0;
    }
    return msg.ret;
}
#endif

s32 stub_pf_fread(s32 a0, s32 a1, s32 a2, s32 a3) {
    SceMsStubMsg msg;

    msg.p2 = a3;
    msg.cmd = 0x3;
    msg.p3 = a0;
    msg.p0 = a1;
    msg.p1 = a2;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

#if FW_VERSION < 150
s32 stub_pf_remove(s32 a0) {
    SceMsStubMsg msg;

    msg.cmd = 0x7;
    msg.p2 = a0;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#else
s32 stub_pf_remove(s32 a0, s32 a1) {
    SceMsStubMsg msg;

    msg.cmd = 0x7;
    msg.p2 = a0;
    msg.p7 = a1;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

s32 func_00004F40(s32 a0, s32 a1, s32 a2) {
    SceMsStubMsg msg;

    msg.cmd = 0x5;
    msg.p2 = a0;
    msg.p1 = a1;
    msg.p0 = a2;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

#if FW_VERSION < 201
s32 func_00002EFC(s32 a0, s32 a1, s32 a2) {
    SceMsStubMsg msg;

    msg.cmd = 0x1a;
    msg.p3 = a0;
    msg.x1 = a1;
    msg.p0 = a2;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

#if FW_VERSION < 150
s32 stub_pf_find(s32 a0, s32 a1, s32 a2) {
    SceMsStubMsg msg;

    msg.cmd = 0x6;
    msg.p2 = a0;
    msg.p0 = a1;
    msg.p3 = a2;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#else
s32 stub_pf_find(s32 a0, s32 a1, s32 a2, s32 a3) {
    SceMsStubMsg msg;

    msg.cmd = 0x6;
    msg.p2 = a0;
    msg.p0 = a1;
    msg.p3 = a2;
    msg.p7 = a3;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

#if FW_VERSION < 150
s32 stub_pf_fstat(s32 a0, s32 a1) {
    SceMsStubMsg msg;

    msg.cmd = 0xc;
    msg.p2 = a0;
    msg.p3 = a1;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 stub_pf_fstat(s32 a0, s32 a1, s32 a2) {
    SceMsStubMsg msg;

    msg.cmd = 0xc;
    msg.p2 = a0;
    msg.p3 = a1;
    msg.p7 = a2;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

#if FW_VERSION >= 282
s32 func_00004FD4(s32 a0, s32 a1, s32 a2) {
    SceMsStubMsg msg;

    msg.cmd = 0xc;
    msg.p2 = a0;
    msg.p3 = a1;
    msg.p7 = a2;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

s32 stub_pf_fwrite(s32 a0, s32 a1, s32 a2, s32 a3) {
    SceMsStubMsg msg;

    msg.p2 = a3;
    msg.cmd = 0x4;
    msg.p3 = a0;
    msg.p0 = a1;
    msg.p1 = a2;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

s32 func_00005068(s32 a0, s32 a1) {
    SceMsStubMsg msg;

    msg.cmd = 0x14;
    msg.drive = a0;
    msg.p2 = a1;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

s32 stub_pf_errnum(void) {
    SceMsStubMsg msg;

    msg.cmd = 0x13;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

s32 func_000050E4(s32 a0) {
    SceMsStubMsg msg;

    msg.cmd = 0x19;
    msg.x0 = a0;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

s32 func_00005124(s32 a0, s32 a1) {
    SceMsStubMsg msg;

    msg.cmd = 0x16;
    msg.drive = a0;
    msg.p2 = a1;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00004DA8);
#endif

#if FW_VERSION < 150
s32 stub_pf_rename(s32 a0, s32 a1) {
    SceMsStubMsg msg;

    msg.cmd = 0x8;
    msg.p2 = a0;
    msg.p3 = a1;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

#if FW_VERSION >= 282
s32 func_00005168(s32 a0, s32 a1, s32 a2) {
    SceMsStubMsg msg;

    msg.cmd = 0x20;
    msg.p2 = a0;
    msg.p3 = a1;
    msg.p7 = a2;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

#if FW_VERSION >= 150
s32 stub_pf_rename(s32 a0, s32 a1, s32 a2) {
    SceMsStubMsg msg;

    msg.cmd = 0x8;
    msg.p2 = a0;
    msg.p3 = a1;
    msg.p7 = a2;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

s32 func_000051F8(s32 a0) {
    SceMsStubMsg msg;

    msg.cmd = 0x17;
    msg.drive = a0;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

s32 func_00005238(s32 a0, s32 a1) {
    SceMsStubMsg msg;

    msg.cmd = 0x15;
    msg.drive = a0;
    msg.p2 = a1;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

#if FW_VERSION < 150
s32 stub_pf_settime(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    SceMsStubMsg msg;

    msg.cmd = 0x22;
    msg.p2 = a0;
    msg.p3 = a1;
    msg.p4 = a2;
    msg.p5 = a3;
    msg.p6 = a4;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#else
s32 stub_pf_settime(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    SceMsStubMsg msg;

    msg.cmd = 0x22;
    msg.p2 = a0;
    msg.p3 = a1;
    msg.p4 = a2;
    msg.p5 = a3;
    msg.p6 = a4;
    msg.p7 = a5;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}
#endif

s32 func_000052D0(void) {
    SceMsStubMsg msg;

    msg.cmd = 0x30;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00004E24);
#endif

#if FW_VERSION < 282
void func_0000326C(void) {
    sceIoDevctl(&D_0002411C, 0x0201D803, &D_00019AD4, 4U, NULL, 0U);
    sceKernelDeleteEventFlag(D_0001A040);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/fatmsmod_pf", D_00023F2C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00005308);

void func_000053FC(void) {
    sceIoDevctl(&D_0002411C, 0x0201D803, &D_0002BAA0, 4U, NULL, 0U);
    sceKernelDeleteEventFlag(D_0002DC10);
}

INCLUDE_RODATA("nonmatchings/fatmsmod_pf", D_00024110);
#endif

INCLUDE_RODATA("nonmatchings/fatmsmod_pf", D_0002411C);

#if FW_VERSION < 200
s32 func_00005444(SceSize args, void *argp) {
    u32 bits;
    s32 ret;

    D_0001A040 = sceKernelCreateEventFlag("SceCheckMsIns", 0, 0, NULL);
    if (D_0001A040 < 0) {
        return D_0001A040;
    }
    if (sceIoDevctl((const char *)&D_0002411C, 0x0203D802, &D_0001A040, 4, &D_00019AD4, 4) < 0) {
        return -1;
    }
    for (;;) {
        sceKernelWaitEventFlag(D_0001A040, 3, 0x21, &bits, NULL);
        if (bits & 1) {
            func_00006694(0, 0x10);
            sceKernelDelayThread(10000);
            ret = auto_assign_func();
            if (ret < 0) {
                Kprintf("ms_drv/ms_ins.c:%s:Cannot assign, res:0x%x\n", "Check_MS_Ins", ret);
            }
        }
        if (bits & 2) {
            func_00006694(0, 0x20);
            free_heap_all();
            ret = sceIoUnassign("ms0:");
#if FW_VERSION >= 150
            if (ret == 0) {
                sceIoUnassign("msoem0:");
            }
#endif
            if (ret != 0 && ret != (s32)0x80020321) {
                Kprintf("ms_drv/ms_ins.c:%s:Unassign fail, res:0x%x\n", "Check_MS_Ins", ret);
            } else {
                if (func_00003A50(0, 2) < 0) {
                    Kprintf("ms_drv/ms_ins.c:%s:Callback fail\n", "Check_MS_Ins");
                }
            }
        }
        if ((bits & 1) == 0 && (bits & 2) == 0) {
            Kprintf("ms_drv/ms_ins.c:%s:Unknown pattern\n", "Check_MS_Ins");
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00005444);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00005B74);
#endif

#if FW_VERSION < 200
void sceKernelDcacheWritebackInvalidateRange(const void *p, u32 size);
#if FW_VERSION < 150
extern void *D_00019DC0;
#elif FW_VERSION == 150
extern void *D_0001BC00;
#define D_00019DC0 D_0001BC00
#else
extern void *D_0001BA40;
#define D_00019DC0 D_0001BA40
#endif
s64 sceIoLseek(SceUID fd, s64 offset, s32 whence);

s32 func_00005614(u8 *buf, s32 sector, s32 count) {
    s32 ret;
    s32 noTail;

    if (D_0002B5CC < 0) {
#if FW_VERSION < 150
        return -4;
#else
        return 0x80010013;
#endif
    }
    {
#if FW_VERSION < 151
        s64 off = sceIoLseek(D_0002B5CC, (s64)sector << 9, 0);
#else
        s64 off = sceIoLseek(D_0002B5CC, (s64)sector * 0x200, 0);
#endif
        if (off < 0) {
            return (s32)off;
        }
    }
    if ((u32)buf & 3) {
        s32 i;
        for (i = 0; i < count; i++) {
            ret = sceIoRead(D_0002B5CC, D_00019DC0, 0x200);
            if (ret < 0) {
                return ret;
            }
            memcpy(buf, D_00019DC0, 0x200);
            sceKernelDcacheWritebackInvalidateRange(buf, 0x200);
            buf += 0x200;
        }
        return 0;
    }
    noTail = 1;
    if ((u32)buf & 0x3F) {
        ret = sceIoRead(D_0002B5CC, D_00019DC0, 0x200);
        if (ret < 0) {
            return ret;
        }
        memcpy(buf, D_00019DC0, 0x200);
        sceKernelDcacheWritebackInvalidateRange(buf, 0x200);
        buf += 0x200;
        count -= 2;
        noTail = (count < 0);
    }
    if (count > 0) {
        s32 cont = 1;
    loop:
        if (count > 0x80) {
            ret = sceIoRead(D_0002B5CC, buf, 0x10000);
            if (ret < 0) {
                goto ret_err;
            }
            buf += 0x10000;
            count -= 0x80;
        } else {
            ret = sceIoRead(D_0002B5CC, buf, count * 0x200);
            buf += count * 0x200;
            if (ret < 0) {
                return ret;
            }
            cont = 0;
        }
        if (cont) {
            goto loop;
        }
    }
    if (!noTail) {
        ret = sceIoRead(D_0002B5CC, D_00019DC0, 0x200);
        if (ret < 0) {
            return ret;
        }
        memcpy(buf, D_00019DC0, 0x200);
        sceKernelDcacheWritebackInvalidateRange(buf, 0x200);
    }
    return 0;
ret_err:
    return ret;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00005614);
#endif

#if FW_VERSION < 200
s32 func_000037AC(u8 *buf, s32 sector, s32 count) {
    s32 ret;
    s32 noTail;

    if (D_0002B5CC < 0) {
#if FW_VERSION < 150
        return -4;
#else
        return 0x80010013;
#endif
    }
    {
#if FW_VERSION < 151
        s64 off = sceIoLseek(D_0002B5CC, (s64)sector << 9, 0);
#else
        s64 off = sceIoLseek(D_0002B5CC, (s64)sector * 0x200, 0);
#endif
        if (off < 0) {
            return (s32)off;
        }
    }
    if ((u32)buf & 3) {
        s32 i;
        for (i = 0; i < count; i++) {
            memcpy(D_00019DC0, buf, 0x200);
            ret = sceIoWrite(D_0002B5CC, D_00019DC0, 0x200);
            if (ret < 0) {
                return ret;
            }
            buf += 0x200;
        }
        return 0;
    }
    noTail = 1;
    if ((u32)buf & 0x3F) {
        memcpy(D_00019DC0, buf, 0x200);
        ret = sceIoWrite(D_0002B5CC, D_00019DC0, 0x200);
        if (ret < 0) {
            return ret;
        }
        buf += 0x200;
        count -= 2;
        noTail = (count < 0);
    }
    if (count > 0) {
        s32 cont = 1;
    loop:
        if (count > 0x80) {
            ret = sceIoWrite(D_0002B5CC, buf, 0x10000);
            if (ret < 0) {
                goto ret_err;
            }
            buf += 0x10000;
            count -= 0x80;
        } else {
            ret = sceIoWrite(D_0002B5CC, buf, count * 0x200);
            buf += count * 0x200;
            if (ret < 0) {
                return ret;
            }
            cont = 0;
        }
        if (cont) {
            goto loop;
        }
    }
    if (!noTail) {
        memcpy(D_00019DC0, buf, 0x200);
        ret = sceIoWrite(D_0002B5CC, D_00019DC0, 0x200);
        if (ret < 0) {
            return ret;
        }
    }
    return 0;
ret_err:
    return ret;
}
#if FW_VERSION >= 150
#undef D_00019DC0
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_000037AC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_000059A8);
#endif

s32 func_00005D18(s32 *flag) {
    s32 v;
    s32 ret;

    if (*flag != 0) {
        v = 1;
    } else {
        v = 0;
    }
#if FW_VERSION == 100
    ret = sceIoDevctl("msstor0:", 0x0211D814, &v, 4, NULL, 0);
    if (ret < 0) {
        return ret;
    }
    ret = sceIoDevctl("msstor0:", 0x0210D816, NULL, 0, NULL, 0);
#else
    ret = sceIoDevctl(D_000241C8, 0x0211D814, &v, 4, NULL, 0);
    if (ret < 0) {
        return ret;
    }
    ret = sceIoDevctl(D_000241C8, 0x0210D816, NULL, 0, NULL, 0);
#endif
    if (ret >= 0) {
        return 0;
    }
    return ret;
}

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/fatmsmod_pf", D_000241C8);
#endif

#if FW_VERSION < 200
#define BE16(p) ((u16)(((u32)(p)[0] << 8) | (p)[1]))

/* reads the volume geometry from the boot sector and asks the Memory Stick driver for the boundary the clusters are aligned to */
#endif

#if FW_VERSION == 100
s32 func_00005DA4(void) {
    u8 buf[0x200];
    s32 wp;
    s32 ret;
    s8 type;
    u16 align;
    u32 fatEnd, dataStart;
    s32 shift;
    s32 secPerClus;
    u32 val;
    u32 clusters;

    if ((*D_0001A07C & 0x2000) && D_0002B5CC == -1) {
        Kprintf("ms_drv/ms_drv.c:%s:Driver Not Mounted\n", "build_a");
        return -4;
    }
    ret = func_00005614(buf, 0, 1);
    if (ret != 0) {
        Kprintf("ms_drv/ms_drv.c:%s:lread err, ret:%d\n", "build_a", ret);
        return ret;
    }
    D_0001B084->bytesPerSector = buf[0xB] | (buf[0xC] << 8);
    if (D_0001B084->bytesPerSector != 0x200) {
        return 0x8001007C;
    }
    D_0001B084->sectorsPerCluster = buf[0xD];
    if (D_0001B084->sectorsPerCluster == 0) {
        return 0x8001007C;
    }
    D_0001B084->fatStart = buf[0xE] | (buf[0xF] << 8);
    D_0001B084->rootEntries = buf[0x11] | (buf[0x12] << 8);
    D_0001B084->numFats = buf[0x10];
    if (D_0001B084->numFats == 0) {
        return 0x8001007C;
    }
    D_0001B084->media = buf[0x15];
    D_0001B084->totalSectors = buf[0x13] | (buf[0x14] << 8);
    if (D_0001B084->totalSectors == 0) {
        D_0001B084->totalSectors = buf[0x20] | (buf[0x21] << 8) | (buf[0x22] << 16) | (buf[0x23] << 24);
    }
    if (D_0001B084->totalSectors == 0) {
        return 0x8001007C;
    }
    if (D_0001B084->rootEntries == 0) {
        D_0001B084->fatSectors = buf[0x24] | (buf[0x25] << 8) | (buf[0x26] << 16) | (buf[0x27] << 24);
        D_0001B084->rootCluster = buf[0x2C] | (buf[0x2D] << 8) | (buf[0x2E] << 16) | (buf[0x2F] << 24);
        D_0001B084->unk1A = buf[0x30] | (buf[0x31] << 8);
        D_0001B084->unk1C = buf[0x32] | (buf[0x33] << 8);
    } else {
        D_0001B084->fatSectors = buf[0x16] | (buf[0x17] << 8);
    }

    ret = sceIoIoctl(D_0002B5CC, 0x02125803, NULL, 0, buf, 0x60);
    if (ret < 0) {
        D_0001B084->unk18 = 1;
        D_0001B084->unk20 = -1;
        D_0001B084->unk24 = -1;
        return 0;
    }
    type = buf[0];
    if (type != 2) {
        val = 1;
    } else {
        val = BE16(buf + 2);
        val *= BE16(buf + 0x2C);
        val /= D_0001B084->bytesPerSector;
        val /= D_0001B084->sectorsPerCluster;
    }
    D_0001B084->unk18 = val;
    D_0001B084->unk1E = 1;
    if (type == 2) {
        if (D_0001B084->bytesPerSector != 0) {
            align = BE16(buf + 0x2A);
            if (align % D_0001B084->sectorsPerCluster != 0) {
                align = align / D_0001B084->sectorsPerCluster + 1;
            } else {
                align = align / D_0001B084->sectorsPerCluster;
            }
            if (D_0001B084->unk18 == align || (D_0001B084->unk18 == 1 && align == 2)) {
                D_0001B084->unk20 = align;
            } else {
                D_0001B084->unk20 = -1;
            }
            fatEnd = D_0001B084->numFats * D_0001B084->fatSectors;
            fatEnd += D_0001B084->fatStart;
            if (D_0001B084->rootEntries != 0) {
                dataStart = D_0001B084->rootEntries / (D_0001B084->bytesPerSector >> 5) + fatEnd;
            } else {
                dataStart = fatEnd;
            }
            secPerClus = D_0001B084->sectorsPerCluster;
            for (shift = 0;; shift++) {
                if (secPerClus == 0) {
                    break;
                }
                if (secPerClus & 1) {
                    break;
                }
                secPerClus >>= 1;
            }
            clusters = ((D_0001B084->totalSectors - dataStart) >> shift) + 2;
            clusters = clusters / D_0001B084->unk18 * D_0001B084->unk18;
            D_0001B084->unk24 = clusters;
        }
    } else {
        D_0001B084->unk20 = -1;
        D_0001B084->unk24 = -1;
    }

    ret = sceIoIoctl(D_0002B5CC, 0x02125008, NULL, 0, &wp, 4);
    if (ret == 0 && wp == 0) {
        *D_0001A07C |= 0x800;
    } else {
        *D_0001A07C &= ~0x800;
    }
    return 0;
}
#else
#if FW_VERSION == 102
s32 func_00005DA4(void) {
    u8 buf[0x200];
    s32 wp;
    s32 ret;
    s8 type;
    u16 align;
    u32 fatEnd, dataStart;
    s32 shift;
    s32 secPerClus;
    u32 val;
    u32 clusters;

    if ((*D_0001A17C & 0x2000) && D_0002B5CC == -1) {
        Kprintf("ms_drv/ms_drv.c:%s:Driver Not Mounted\n", "build_a");
        return -4;
    }
    ret = func_00005614(buf, 0, 1);
    if (ret != 0) {
        Kprintf("ms_drv/ms_drv.c:%s:lread err, ret:%d\n", "build_a", ret);
        return ret;
    }
    D_0001B184->bytesPerSector = buf[0xB] | (buf[0xC] << 8);
    if (D_0001B184->bytesPerSector != 0x200) {
        return 0x8001007C;
    }
    D_0001B184->sectorsPerCluster = buf[0xD];
    if (D_0001B184->sectorsPerCluster == 0) {
        return 0x8001007C;
    }
    D_0001B184->fatStart = buf[0xE] | (buf[0xF] << 8);
    D_0001B184->rootEntries = buf[0x11] | (buf[0x12] << 8);
    D_0001B184->numFats = buf[0x10];
    if (D_0001B184->numFats == 0) {
        return 0x8001007C;
    }
    D_0001B184->media = buf[0x15];
    D_0001B184->totalSectors = buf[0x13] | (buf[0x14] << 8);
    if (D_0001B184->totalSectors == 0) {
        D_0001B184->totalSectors = buf[0x20] | (buf[0x21] << 8) | (buf[0x22] << 16) | (buf[0x23] << 24);
    }
    if (D_0001B184->totalSectors == 0) {
        return 0x8001007C;
    }
    if (D_0001B184->rootEntries == 0) {
        D_0001B184->fatSectors = buf[0x24] | (buf[0x25] << 8) | (buf[0x26] << 16) | (buf[0x27] << 24);
        D_0001B184->rootCluster = buf[0x2C] | (buf[0x2D] << 8) | (buf[0x2E] << 16) | (buf[0x2F] << 24);
        D_0001B184->unk1A = buf[0x30] | (buf[0x31] << 8);
        D_0001B184->unk1C = buf[0x32] | (buf[0x33] << 8);
    } else {
        D_0001B184->fatSectors = buf[0x16] | (buf[0x17] << 8);
    }

    ret = sceIoIoctl(D_0002B5CC, 0x02125803, NULL, 0, buf, 0x60);
    if (ret < 0) {
        D_0001B184->unk18 = 1;
        D_0001B184->unk20 = -1;
        D_0001B184->unk24 = -1;
        return 0;
    }
    type = buf[0];
    if (type != 2) {
        val = 1;
    } else {
        val = BE16(buf + 2);
        val *= BE16(buf + 0x2C);
        val /= D_0001B184->bytesPerSector;
        val /= D_0001B184->sectorsPerCluster;
    }
    D_0001B184->unk18 = val;
    D_0001B184->unk1E = 1;
    if (type == 2) {
        if (D_0001B184->bytesPerSector != 0) {
            align = BE16(buf + 0x2A);
            if (align % D_0001B184->sectorsPerCluster != 0) {
                align = align / D_0001B184->sectorsPerCluster + 1;
            } else {
                align = align / D_0001B184->sectorsPerCluster;
            }
            if (D_0001B184->unk18 == align || (D_0001B184->unk18 == 1 && align == 2)) {
                D_0001B184->unk20 = align;
            } else {
                D_0001B184->unk20 = -1;
            }
            fatEnd = D_0001B184->numFats * D_0001B184->fatSectors;
            fatEnd += D_0001B184->fatStart;
            if (D_0001B184->rootEntries != 0) {
                dataStart = D_0001B184->rootEntries / (D_0001B184->bytesPerSector >> 5) + fatEnd;
            } else {
                dataStart = fatEnd;
            }
            secPerClus = D_0001B184->sectorsPerCluster;
            for (shift = 0;; shift++) {
                if (secPerClus == 0) {
                    break;
                }
                if (secPerClus & 1) {
                    break;
                }
                secPerClus >>= 1;
            }
            clusters = ((D_0001B184->totalSectors - dataStart) >> shift) + 2;
            clusters = clusters / D_0001B184->unk18 * D_0001B184->unk18;
            D_0001B184->unk24 = clusters;
        }
    } else {
        D_0001B184->unk20 = -1;
        D_0001B184->unk24 = -1;
    }

    ret = sceIoIoctl(D_0002B5CC, 0x02125008, NULL, 0, &wp, 4);
    if (ret == 0 && wp == 0) {
        *D_0001A17C |= 0x800;
    } else {
        *D_0001A17C &= ~0x800;
    }
    return 0;
}
#else
#if FW_VERSION >= 103 && FW_VERSION < 200
#if FW_VERSION == 150
extern void *D_0001CEC8;
#define D_0001A1FC D_0001BEC0
#define D_0001B204 ((PfGeometry *)D_0001CEC8)
#elif FW_VERSION == 151
extern void *D_0001CD08;
#define D_0001A1FC D_0001BD00
#define D_0001B204 ((PfGeometry *)D_0001CD08)
#elif FW_VERSION == 152
extern void *D_0001CD48;
#define D_0001A1FC D_0001BD40
#define D_0001B204 ((PfGeometry *)D_0001CD48)
#endif
s32 func_00005DA4(void) {
    u8 buf[0x200];
    s32 wp;
    s32 ret;
    s8 type;
    u16 align;
    u32 fatEnd, dataStart;
    s32 shift;
    s32 secPerClus;
    u32 val;
    u32 clusters;

    if ((*D_0001A1FC & 0x2000) && D_0002B5CC == -1) {
        Kprintf("ms_drv/ms_drv.c:%s:Driver Not Mounted\n", "build_a");
#if FW_VERSION < 150
        return -4;
#else
        return 0x80010013;
#endif
    }
    ret = func_00005614(buf, 0, 1);
    if (ret != 0) {
        Kprintf("ms_drv/ms_drv.c:%s:lread err, ret:%d\n", "build_a", ret);
        return ret;
    }
    D_0001B204->bytesPerSector = buf[0xB] | (buf[0xC] << 8);
    if (D_0001B204->bytesPerSector != 0x200) {
        return 0x8001007C;
    }
    D_0001B204->sectorsPerCluster = buf[0xD];
    if (D_0001B204->sectorsPerCluster == 0) {
        return 0x8001007C;
    }
    D_0001B204->fatStart = buf[0xE] | (buf[0xF] << 8);
    D_0001B204->rootEntries = buf[0x11] | (buf[0x12] << 8);
    D_0001B204->numFats = buf[0x10];
    if (D_0001B204->numFats == 0) {
        return 0x8001007C;
    }
    D_0001B204->media = buf[0x15];
    D_0001B204->totalSectors = buf[0x13] | (buf[0x14] << 8);
    if (D_0001B204->totalSectors == 0) {
        D_0001B204->totalSectors = buf[0x20] | (buf[0x21] << 8) | (buf[0x22] << 16) | (buf[0x23] << 24);
    }
    if (D_0001B204->totalSectors == 0) {
        return 0x8001007C;
    }
    if (D_0001B204->rootEntries == 0) {
        D_0001B204->fatSectors = buf[0x24] | (buf[0x25] << 8) | (buf[0x26] << 16) | (buf[0x27] << 24);
        D_0001B204->rootCluster = buf[0x2C] | (buf[0x2D] << 8) | (buf[0x2E] << 16) | (buf[0x2F] << 24);
        D_0001B204->unk1A = buf[0x30] | (buf[0x31] << 8);
        D_0001B204->unk1C = buf[0x32] | (buf[0x33] << 8);
    } else {
        D_0001B204->fatSectors = buf[0x16] | (buf[0x17] << 8);
    }

    ret = sceIoIoctl(D_0002B5CC, 0x02125803, NULL, 0, buf, 0x60);
    if (ret < 0) {
        D_0001B204->unk18 = 1;
        D_0001B204->unk20 = -1;
        D_0001B204->unk24 = -1;
        return 0;
    }
    type = buf[0];
    if (type != 2) {
        val = 1;
    } else {
        val = BE16(buf + 2);
        val *= BE16(buf + 0x2C);
        val /= D_0001B204->bytesPerSector;
        val /= D_0001B204->sectorsPerCluster;
    }
    D_0001B204->unk18 = val;
    D_0001B204->unk1E = 1;
    if (type == 2) {
        if (D_0001B204->bytesPerSector != 0) {
            align = BE16(buf + 0x2A);
            if (align % D_0001B204->sectorsPerCluster != 0) {
                align = align / D_0001B204->sectorsPerCluster + 1;
            } else {
                align = align / D_0001B204->sectorsPerCluster;
            }
            if (D_0001B204->unk18 == align || (D_0001B204->unk18 == 1 && align == 2)) {
                D_0001B204->unk20 = align;
            } else {
                D_0001B204->unk20 = -1;
            }
            fatEnd = D_0001B204->numFats * D_0001B204->fatSectors;
            fatEnd += D_0001B204->fatStart;
            if (D_0001B204->rootEntries != 0) {
                dataStart = D_0001B204->rootEntries / (D_0001B204->bytesPerSector >> 5) + fatEnd;
            } else {
                dataStart = fatEnd;
            }
            secPerClus = D_0001B204->sectorsPerCluster;
            for (shift = 0;; shift++) {
                if (secPerClus == 0) {
                    break;
                }
                if (secPerClus & 1) {
                    break;
                }
                secPerClus >>= 1;
            }
            clusters = ((D_0001B204->totalSectors - dataStart) >> shift) + 2;
            clusters = clusters / D_0001B204->unk18 * D_0001B204->unk18;
            D_0001B204->unk24 = clusters;
        }
    } else {
        D_0001B204->unk20 = -1;
        D_0001B204->unk24 = -1;
    }

    ret = sceIoIoctl(D_0002B5CC, 0x02125008, NULL, 0, &wp, 4);
    if (ret == 0 && wp == 0) {
        *D_0001A1FC |= 0x800;
    } else {
        *D_0001A1FC &= ~0x800;
    }
    return 0;
}
#if FW_VERSION >= 150
#undef D_0001A1FC
#undef D_0001B204
#endif
#else
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00005DA4);
#endif
#endif
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_000063E8);
#endif

#if FW_VERSION < 150
extern u8 D_00019B80[];
extern void *D_00019DC0;
extern u8 D_0001A080[];
extern void *D_0001A044;
extern u8 D_0001B090[];
extern void *D_0001BCC0;
extern u8 D_0001BC94[];
extern u8 D_0001A048[];
extern PfDrive D_0001A070;
extern u8 D_000193E4[];
s32 func_000041D8(void);

#define ALIGN4_PTR(p) (((u32)(p) & 3) ? (void *)((u8 *)(p) + (4 - ((u32)(p) & 3))) : (void *)(p))
#endif

#if FW_VERSION == 100
s32 func_00006240(void) {
    PfVolume *vol;

    D_00019B04 = 0;
    memset(D_00019B80, 0, 0x240);
    D_00019DC0 = (void *)((u32)D_00019B80 & ~0x3F);
    if ((u32)D_00019B80 & 0x3F) {
        D_00019DC0 = (u8 *)D_00019DC0 + 0x40;
    }

    D_0001A044 = ALIGN4_PTR(D_0001A080);
    D_0001BCC0 = ALIGN4_PTR(D_0001B090);
    D_0001B084 = ALIGN4_PTR(D_0001BC94);
    D_0001A07C = (u32 *)ALIGN4_PTR(D_0001A048);

    memset(D_0001BCC0, 0, 0xC03);
    memset(D_0001A044, 0, 0x1003);

    vol = (PfVolume *)D_0001A07C;
    vol->flags = 0x4000;
    vol->fatBufSector = 0;
    *(u32 *)vol->pad8 = 0;
    vol->fatBuf = (u8 *)D_0001BCC0;
    vol->cwdSector = 0;
    vol->unk14 = (s32)D_0001A044;
    *(u32 *)vol->pad18 = 0;
    vol->unk1C = 0;
    vol->fatBufSectors = 6;

    D_0001A070.ops = D_000193E4;
    D_0001A070.geometry = D_0001B084;
    D_0001A070.vol = vol;

    D_0001B088[0] = &D_0001A070;
    D_0001B088[1] = NULL;

    func_000065E4();
    if (D_0001A07C[0] & 0x2000) {
        s32 ret = func_000041D8();
        if (ret < 0) {
            Kprintf("ms_drv/ms_drv.c:%s:Block device Open Error:0x%x\n", "ms_driver", ret);
            return ret;
        }
    }
    return func_000075CC(D_0001B088);
}
#endif

#if FW_VERSION < 150
#undef ALIGN4_PTR
#endif

#if FW_VERSION >= 102 && FW_VERSION < 200
#define ALIGN4_PTR_PF(p) (((u32)(p) & 3) ? (void *)((u8 *)(p) + (4 - ((u32)(p) & 3))) : (void *)(p))
#if FW_VERSION == 102
extern u8 D_00019C80[];
extern u8 D_0001A180[];
extern void *D_0001A144;
extern u8 D_0001B190[];
extern void *D_0001BDC0;
extern u8 D_0001BD94[];
extern u8 D_0001A148[];
extern u32 *D_0001A17C;
extern PfDrive D_0001A170;
extern PfDrive *D_0001B188[2];
extern u8 D_000194B4[];
#define PF_IOBUF D_00019C80
#define PF_IOBUF_PTR D_00019DC0
#define PF_DIRBUF_RAW D_0001A180
#define PF_DIRBUF_PTR D_0001A144
#define PF_FATBUF_RAW D_0001B190
#define PF_FATBUF_PTR D_0001BDC0
#define PF_GEOM_RAW D_0001BD94
#define PF_GEOM_PTR (*(void **)&D_0001B184)
#define PF_VOL_RAW D_0001A148
#define PF_VOL_PTR D_0001A17C
#define PF_DRV D_0001A170
#define PF_DRVS D_0001B188
#define PF_OPS D_000194B4
#define PF_OPEN_FN func_000041D8
#elif FW_VERSION == 103
extern u8 D_00019D00[];
extern u8 D_0001A200[];
extern void *D_0001A1C4;
extern u8 D_0001B210[];
extern void *D_0001BE40;
extern u8 D_0001BE14[];
extern u8 D_0001A1C8[];
extern u32 *D_0001A1FC;
extern PfDrive D_0001A1F0;
extern PfDrive *D_0001B208[2];
extern u8 D_00019554[];
#define PF_IOBUF D_00019D00
#define PF_IOBUF_PTR D_00019DC0
#define PF_DIRBUF_RAW D_0001A200
#define PF_DIRBUF_PTR D_0001A1C4
#define PF_FATBUF_RAW D_0001B210
#define PF_FATBUF_PTR D_0001BE40
#define PF_GEOM_RAW D_0001BE14
#define PF_GEOM_PTR (*(void **)&D_0001B204)
#define PF_VOL_RAW D_0001A1C8
#define PF_VOL_PTR D_0001A1FC
#define PF_DRV D_0001A1F0
#define PF_DRVS D_0001B208
#define PF_OPS D_00019554
#define PF_OPEN_FN func_000041D8
#elif FW_VERSION == 150
extern u8 D_0001B9C0[];
extern void *D_0001BC00;
extern u8 D_0001BEC4[];
extern void *D_0001BE88;
extern u8 D_0001CED4[];
extern void *D_0001DB04;
extern u8 D_0001DAD8[];
extern void *D_0001CEC8;
extern u8 D_0001BE8C[];
extern u32 *D_0001BEC0;
extern PfDrive D_0001BEB4;
extern PfDrive *D_0001CECC[2];
extern u8 D_0001B114[];
#define PF_IOBUF D_0001B9C0
#define PF_IOBUF_PTR D_0001BC00
#define PF_DIRBUF_RAW D_0001BEC4
#define PF_DIRBUF_PTR D_0001BE88
#define PF_FATBUF_RAW D_0001CED4
#define PF_FATBUF_PTR D_0001DB04
#define PF_GEOM_RAW D_0001DAD8
#define PF_GEOM_PTR D_0001CEC8
#define PF_VOL_RAW D_0001BE8C
#define PF_VOL_PTR D_0001BEC0
#define PF_DRV D_0001BEB4
#define PF_DRVS D_0001CECC
#define PF_OPS D_0001B114
#define PF_OPEN_FN func_000041D8
#elif FW_VERSION == 151
extern u8 D_0001B800[];
extern void *D_0001BA40;
extern u8 D_0001BD04[];
extern void *D_0001BCC8_v151;
extern u8 D_0001CD14[];
extern void *D_0001D944;
extern u8 D_0001D918[];
extern void *D_0001CD08;
extern u8 D_0001BCCC[];
extern u32 *D_0001BD00;
extern PfDrive D_0001BCF4;
extern PfDrive *D_0001CD0C[2];
extern u8 D_0001AF54[];
#define PF_IOBUF D_0001B800
#define PF_IOBUF_PTR D_0001BA40
#define PF_DIRBUF_RAW D_0001BD04
#define PF_DIRBUF_PTR D_0001BCC8_v151
#define PF_FATBUF_RAW D_0001CD14
#define PF_FATBUF_PTR D_0001D944
#define PF_GEOM_RAW D_0001D918
#define PF_GEOM_PTR D_0001CD08
#define PF_VOL_RAW D_0001BCCC
#define PF_VOL_PTR D_0001BD00
#define PF_DRV D_0001BCF4
#define PF_DRVS D_0001CD0C
#define PF_OPS D_0001AF54
#define PF_OPEN_FN func_00005134
#elif FW_VERSION == 152
extern u8 D_0001B840[];
extern void *D_0001BA40;
extern u8 D_0001BD44[];
extern void *D_0001BD08;
extern u8 D_0001CD54[];
extern void *D_0001D984;
extern u8 D_0001D958[];
extern void *D_0001CD48;
extern u8 D_0001BD0C[];
extern u32 *D_0001BD40;
extern PfDrive D_0001BD34;
extern PfDrive *D_0001CD4C[2];
extern u8 D_0001AF64[];
#define PF_IOBUF D_0001B840
#define PF_IOBUF_PTR D_0001BA40
#define PF_DIRBUF_RAW D_0001BD44
#define PF_DIRBUF_PTR D_0001BD08
#define PF_FATBUF_RAW D_0001CD54
#define PF_FATBUF_PTR D_0001D984
#define PF_GEOM_RAW D_0001D958
#define PF_GEOM_PTR D_0001CD48
#define PF_VOL_RAW D_0001BD0C
#define PF_VOL_PTR D_0001BD40
#define PF_DRV D_0001BD34
#define PF_DRVS D_0001CD4C
#define PF_OPS D_0001AF64
#define PF_OPEN_FN func_00005134
#endif

s32 func_00006240(void) {
    PfVolume *vol;

    D_00019B04 = 0;
    memset(PF_IOBUF, 0, 0x240);
    PF_IOBUF_PTR = (void *)((u32)PF_IOBUF & ~0x3F);
    if ((u32)PF_IOBUF & 0x3F) {
        PF_IOBUF_PTR = (u8 *)PF_IOBUF_PTR + 0x40;
    }

    PF_DIRBUF_PTR = ALIGN4_PTR_PF(PF_DIRBUF_RAW);
    PF_FATBUF_PTR = ALIGN4_PTR_PF(PF_FATBUF_RAW);
    PF_GEOM_PTR = ALIGN4_PTR_PF(PF_GEOM_RAW);
    PF_VOL_PTR = (u32 *)ALIGN4_PTR_PF(PF_VOL_RAW);

    memset(PF_FATBUF_PTR, 0, 0xC03);
    memset(PF_DIRBUF_PTR, 0, 0x1003);

    vol = (PfVolume *)PF_VOL_PTR;
    vol->flags = 0x4000;
    vol->fatBufSector = 0;
    *(u32 *)vol->pad8 = 0;
    vol->fatBuf = (u8 *)PF_FATBUF_PTR;
    vol->cwdSector = 0;
    vol->unk14 = (s32)PF_DIRBUF_PTR;
    *(u32 *)vol->pad18 = 0;
    vol->unk1C = 0;
    vol->fatBufSectors = 6;

    PF_DRV.ops = PF_OPS;
    PF_DRV.geometry = PF_GEOM_PTR;
    PF_DRV.vol = vol;

    PF_DRVS[0] = &PF_DRV;
    PF_DRVS[1] = NULL;

    func_000065E4();
    if (PF_VOL_PTR[0] & 0x2000) {
        s32 ret = PF_OPEN_FN();
        if (ret < 0) {
            Kprintf("ms_drv/ms_drv.c:%s:Block device Open Error:0x%x\n", "ms_driver", ret);
            return ret;
        }
    }
    return func_000075CC(PF_DRVS);
}
#undef ALIGN4_PTR_PF
#undef PF_IOBUF
#undef PF_IOBUF_PTR
#undef PF_DIRBUF_RAW
#undef PF_DIRBUF_PTR
#undef PF_FATBUF_RAW
#undef PF_FATBUF_PTR
#undef PF_GEOM_RAW
#undef PF_GEOM_PTR
#undef PF_VOL_RAW
#undef PF_VOL_PTR
#undef PF_DRV
#undef PF_DRVS
#undef PF_OPS
#undef PF_OPEN_FN
#elif FW_VERSION >= 200 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00006240);
#endif

#if FW_VERSION < 271
s32 func_000041D0(void) {
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
s32 func_00005134(void) {
    SceUID fd;
    s32 mode;

    if (D_0002B5CC != -1) {
        return 0x80000020;
    }
    strcpy(&D_00019B04, "msstor0p1:");
    mode = 3;
    fd = sceIoOpen(&D_00019B04, 3, 0);
    if (fd < 0) {
        mode = 1;
        fd = sceIoOpen(&D_00019B04, 1, 0);
        if (fd < 0) {
            __builtin_memcpy(&D_00019B04, D_000241C8, 9);
            mode = 3;
            fd = sceIoOpen(&D_00019B04, 3, 0);
            if (fd < 0) {
                mode = 1;
                fd = sceIoOpen(&D_00019B04, 1, 0);
                if (fd < 0) {
                    D_0002B5CC = -1;
                    D_00019B04 = 0;
                    D_00019B00 = 0;
                    Kprintf("ms_drv/ms_drv.c:%s:Cannot Open, err=0x%x\n", "open_block_dev", fd);
                    return fd;
                }
            }
        }
    }
    D_0002B5CC = fd;
    if (mode == 3) {
        D_00019B00 = 0;
    } else if (mode == 1) {
        D_00019B00 = 1;
    }
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00005134);
#endif

#if FW_VERSION < 151
s32 func_000041D8(void) {
    SceUID fd;
    s32 mode;

    if (D_0002B5CC != -1) {
        return 0x80000020;
    }
    strcpy(&D_00019B04, "msstor0p1:");
    mode = 3;
    fd = sceIoOpen(&D_00019B04, 3, 0);
    if (fd < 0) {
        mode = 1;
        fd = sceIoOpen(&D_00019B04, 1, 0);
        if (fd < 0) {
#if FW_VERSION == 100
            strcpy(&D_00019B04, "msstor0:");
#else
            __builtin_memcpy(&D_00019B04, D_000241C8, 9);
#endif
            mode = 3;
            fd = sceIoOpen(&D_00019B04, 3, 0);
            if (fd < 0) {
                mode = 1;
                fd = sceIoOpen(&D_00019B04, 1, 0);
                if (fd < 0) {
                    D_0002B5CC = -1;
                    D_00019B04 = 0;
                    D_00019B00 = 0;
                    Kprintf("ms_drv/ms_drv.c:%s:Cannot Open, err=0x%x\n", "open_block_dev", fd);
                    return fd;
                }
            }
        }
    }
    D_0002B5CC = fd;
    if (mode == 3) {
        D_00019B00 = 0;
    } else if (mode == 1) {
        D_00019B00 = 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_0000643C);
#endif

#if FW_VERSION == 100
static inline s32 ms_is_inserted(void) {
    s32 val;
    s32 ret;

    ret = sceIoDevctl("mscmhc0:", 0x2025801, NULL, 0, &val, 4);
    if (ret < 0) {
        return ret;
    }
    return val == 4;
}

static inline SceUID ms_open(void) {
    if (ms_is_inserted()) {
        return sceIoOpen("msstor0:", 1, 0);
    }
    return -1;
}

void func_000065E4(void) {
    SceUID fd;

    fd = ms_open();
    if (fd < 0) {
        *D_0001A07C = 0x4000;
    } else {
        *D_0001A07C |= 0x2000;
        sceIoClose(fd);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
static inline s32 ms_is_inserted(void) {
    s32 val;
    s32 ret;

    ret = sceIoDevctl("mscmhc0:", 0x2025801, NULL, 0, &val, 4);
    if (ret < 0) {
        return ret;
    }
    return val == 4;
}

static inline SceUID ms_open(void) {
    if (ms_is_inserted()) {
        return sceIoOpen(D_000241C8, 1, 0);
    }
    return -1;
}
#endif

#if FW_VERSION == 102
void func_000065E4(void) {
    SceUID fd;

    fd = ms_open();
    if (fd < 0) {
        *D_0001A17C = 0x4000;
    } else {
        *D_0001A17C |= 0x2000;
        sceIoClose(fd);
    }
}
#endif

#if FW_VERSION == 103
void func_000065E4(void) {
    SceUID fd;

    fd = ms_open();
    if (fd < 0) {
        *D_0001A1FC = 0x4000;
    } else {
        *D_0001A1FC |= 0x2000;
        sceIoClose(fd);
    }
}
#endif

#if FW_VERSION == 150
static inline s32 ms_is_inserted(void) {
    s32 val;
    s32 ret;

    ret = sceIoDevctl("mscmhc0:", 0x2025801, NULL, 0, &val, 4);
    if (ret < 0) {
        return ret;
    }
    return val == 4;
}

static inline SceUID ms_open(void) {
    if (ms_is_inserted()) {
        return sceIoOpen(D_000241C8, 1, 0);
    }
    return -1;
}

void func_000065E4(void) {
    SceUID fd;

    fd = ms_open();
    if (fd < 0) {
        *D_0001BEC0 = 0x4000;
    } else {
        *D_0001BEC0 |= 0x2000;
        sceIoClose(fd);
    }
}
#endif

#if FW_VERSION == 151
static inline s32 ms_is_inserted(void) {
    s32 val;
    s32 ret;

    ret = sceIoDevctl("mscmhc0:", 0x2025801, NULL, 0, &val, 4);
    if (ret < 0) {
        return ret;
    }
    return val == 4;
}

static inline SceUID ms_open(void) {
    if (ms_is_inserted()) {
        return sceIoOpen(D_000241C8, 1, 0);
    }
    return -1;
}

void func_000065E4(void) {
    SceUID fd;

    fd = ms_open();
    if (fd < 0) {
        *D_0001BD00 = 0x4000;
    } else {
        *D_0001BD00 |= 0x2000;
        sceIoClose(fd);
    }
}
#endif

#if FW_VERSION == 152
static inline s32 ms_is_inserted(void) {
    s32 val;
    s32 ret;

    ret = sceIoDevctl("mscmhc0:", 0x2025801, NULL, 0, &val, 4);
    if (ret < 0) {
        return ret;
    }
    return val == 4;
}

static inline SceUID ms_open(void) {
    if (ms_is_inserted()) {
        return sceIoOpen(D_000241C8, 1, 0);
    }
    return -1;
}

void func_000065E4(void) {
    SceUID fd;

    fd = ms_open();
    if (fd < 0) {
        *D_0001BD40 = 0x4000;
    } else {
        *D_0001BD40 |= 0x2000;
        sceIoClose(fd);
    }
}
#endif

#if FW_VERSION == 201
static inline s32 ms_is_inserted(void) {
    s32 val;
    s32 ret;

    ret = sceIoDevctl("mscmhc0:", 0x2025801, NULL, 0, &val, 4);
    if (ret < 0) {
        return ret;
    }
    return val == 4;
}

static inline SceUID ms_open(void) {
    if (ms_is_inserted()) {
        return sceIoOpen(D_000241C8, 1, 0);
    }
    return -1;
}

void func_000065E4(void) {
    SceUID fd;

    fd = ms_open();
    if (fd < 0) {
        *D_0002D2B8 = 0x4000;
    } else {
        *D_0002D2B8 |= 0x2000;
        sceIoClose(fd);
    }
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_000065E4);
#endif

#if FW_VERSION == 100
s32 func_00006694(s32 drive, s32 stat) {
    if (drive != 0) {
        Kprintf("ms_drv/ms_drv.c:%s:Now, driver 0 only\n", "ms_driver_set_card_stat");
        return -1;
    }
    if (stat == 0x10) {
        *D_0001A07C |= 0x2000;
        func_000041D8();
    } else if (stat == 0x20) {
        *D_0001A07C = 0x4000;
        func_00004544(drive);
    } else {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_00006694(s32 drive, s32 stat) {
    if (drive != 0) {
        Kprintf("ms_drv/ms_drv.c:%s:Now, driver 0 only\n", "ms_driver_set_card_stat");
        return -1;
    }
    if (stat == 0x10) {
        *D_0001A17C |= 0x2000;
        func_000041D8();
    } else if (stat == 0x20) {
        *D_0001A17C = 0x4000;
        func_00004544(drive);
    } else {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00006694(s32 drive, s32 stat) {
    if (drive != 0) {
        Kprintf("ms_drv/ms_drv.c:%s:Now, driver 0 only\n", "ms_driver_set_card_stat");
        return -1;
    }
    if (stat == 0x10) {
        *D_0001A1FC |= 0x2000;
        func_000041D8();
    } else if (stat == 0x20) {
        *D_0001A1FC = 0x4000;
        func_00004544(drive);
    } else {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_00006694(s32 drive, s32 stat) {
    if (drive != 0) {
        Kprintf("ms_drv/ms_drv.c:%s:Now, driver 0 only\n", "ms_driver_set_card_stat");
        return -1;
    }
    if (stat == 0x10) {
        *D_0001BEC0 |= 0x2000;
        func_000041D8();
    } else if (stat == 0x20) {
        *D_0001BEC0 = 0x4000;
        func_00004544(drive);
    } else {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION == 151
s32 func_00006694(s32 drive, s32 stat) {
    if (drive != 0) {
        Kprintf("ms_drv/ms_drv.c:%s:Now, driver 0 only\n", "ms_driver_set_card_stat");
        return -1;
    }
    if (stat == 0x10) {
        *D_0001BD00 |= 0x2000;
        func_00005134();
    } else if (stat == 0x20) {
        *D_0001BD00 = 0x4000;
        func_00004544(drive);
    } else {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00006694(s32 drive, s32 stat) {
    if (drive != 0) {
        Kprintf("ms_drv/ms_drv.c:%s:Now, driver 0 only\n", "ms_driver_set_card_stat");
        return -1;
    }
    if (stat == 0x10) {
        *D_0001BD40 |= 0x2000;
        func_00005134();
    } else if (stat == 0x20) {
        *D_0001BD40 = 0x4000;
        func_00004544(drive);
    } else {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00006694);
#endif

#if FW_VERSION < 282
s32 func_00004544(s32 unit) {
    sceIoClose(D_0002B5CC);
    D_0002B5CC = -1;
    D_00019B00 = 0;
    D_00019B04 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 300
s32 func_00006724(void) {
    if (D_0002B5CC != -1) {
        sceIoClose(D_0002B5CC);
        D_0002B5CC = -1;
    }
    D_0002BAC0 = 0;
    D_0002D730 = 0;
    return 0;
}
#endif

#if FW_VERSION == 282
s32 func_00006724(void) {
    sceIoClose(D_0002B5CC);
    D_0002B5CC = -1;
    D_0002BAC0 = 0;
    D_0002D730 = 0;
    return 0;
}
#endif

s32 func_0000676C(void) {
    s32 val;

    val = 0;
    if (D_0002B5CC == -1) {
        return -1;
    }
    if (sceIoIoctl(D_0002B5CC, 0x2125001, NULL, 0, &val, 4) < 0 || val == 0) {
        return -1;
    }
    return 0;
}

#if FW_VERSION < 282
s8 *func_000045F4(void) {
    return &D_00019B04;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000635C(void) {
    return D_00019B00;
}

s32 func_00004600(void) {
    return D_0002B5CC;
}
#endif

#if FW_VERSION < 260
s32 func_00004600(void) {
    return D_00019B00;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_000062F8);

INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00006338);

INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00006378);

INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_000063C8);
#endif

#if FW_VERSION >= 282
s8 *func_000067D4(void) {
    return &D_0002D730;
}

s32 func_000067E0(void) {
    return D_0002BAC0;
}

s32 func_000067EC(void) {
    return D_0002B5CC;
}

s32 func_000067F8(s32 a0) {
    SceMsStubMsg msg;

    msg.cmd = 0x31;
    msg.p0 = a0;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

s32 func_00006838(s32 a0) {
    SceMsStubMsg msg;

    msg.cmd = 0x32;
    msg.p2 = a0;
    if (FcpSendMsg(&msg) == -1) {
        return -1;
    }
    return msg.ret;
}

INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00006878);

INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_000068C8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00006868);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 200
s32 func_00006918(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCreateMbx("SceMsStub", 0x100U, NULL);
    g_msStubMbx = temp_v0;
    if (temp_v0 <= 0) {
        if (temp_v0 == 0) {
            return 0x80020001;
        }
        return temp_v0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00006918);
#endif

#if FW_VERSION == 100
s32 func_00006918(void) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = sceKernelCreateMbx("SceMsStubMsg", 0x100U, NULL);
    g_msStubMbx = temp_v0;
    var_v0 = 0;
    if (temp_v0 <= 0) {
        var_v0 = 0x80020001;
        if (temp_v0 != 0) {
            var_v0 = temp_v0;
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION < 282
s32 func_0000465C(void) {
    return __builtin_allegrex_min(sceKernelDeleteMbx(g_msStubMbx), 0);
}
#else
s32 func_00006960(void) {
    return __builtin_allegrex_min(sceKernelDeleteMbx(g_msStubMbx), 0);
}
#endif

s32 FcpSendMsg(SceMsStubMsg *msg) {
    SceMsStubPacket pkt;
    SceUID evf;

#if FW_VERSION >= 330
    evf = sceKernelCreateEventFlag("SceFatmsSendMsg", 1, 0, NULL);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
    evf = sceKernelCreateEventFlag("FcpSendMsg", 1, 0, NULL);
#endif

#if FW_VERSION < 201
    evf = sceKernelCreateEventFlag("FcpSendMsg", 0, 0, NULL);
#endif

    if (evf < 0) {
        return evf;
    }
    msg->evf = evf;
    pkt.hdr.msgPriority = 0;
    msg->prio = sceKernelGetThreadCurrentPriority();
    func_00007718(pkt.body, msg, sizeof(pkt.body));
    if (sceKernelSendMbx(g_msStubMbx, &pkt) != 0) {
        return -1;
    }
    sceKernelWaitEventFlag(evf, 0x105A, 0, NULL, NULL);
    sceKernelDeleteEventFlag(evf);
    func_00007718(msg, pkt.body, sizeof(pkt.body));
    return 0;
}

#if FW_VERSION < 201
s32 func_00006A54(SceSize args, void *argp)
{
    SceMsStubPacket *pkt;
    SceMsStubPacket *p;
    SceMsStubMsg *msg;
    SceUID evf;
    s32 ret;

    if (func_00006918() < 0)
        return 0x80020001;
    for (;;) {
        sceKernelChangeThreadPriority(0, 16);
        ret = sceKernelReceiveMbx(g_msStubMbx, (void **)&pkt, NULL);
        p = pkt;
        if (ret == 0) {
            msg = (SceMsStubMsg *)p->body;
            evf = msg->evf;
            if ((u32)(msg->prio - 1) < 0x7E)
                sceKernelChangeThreadPriority(0, msg->prio);
#if FW_VERSION < 150
            POWER_LOCK(0);
            func_000048B8(msg);
            POWER_UNLOCK(0);
#else
            sceKernelPowerLock(0);
            func_00005868(msg);
            sceKernelPowerUnlock(0);
#endif
            sceKernelSetEventFlag(evf, 0x105A);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00006A54);
#endif

void func_00006B10(PfDate *d, PfTime *t) {
    ScePspDateTime now;

    if (sceRtcGetCurrentClockLocalTime(&now) != 0) {
        d->year = 1985;
        d->month = 1;
        d->day = 1;
        t->hour = 0;
        t->minute = 0;
        t->second = 0;
        return;
    }
    if ((u16)(now.year - 1980) >= 128) {
        d->year = 1980;
    } else {
        d->year = now.year;
    }
    d->month = now.month;
    d->day = now.day;
    t->hour = now.hour;
    t->minute = now.minute;
    t->second = now.second;
}

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00006B44);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00006BB0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_000066BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#if FW_VERSION == 150
extern s32 D_0001BC44;
#define FATMS_TOUPPER_BYPASS D_0001BC44
#elif FW_VERSION == 151
extern s32 D_0001BA84;
#define FATMS_TOUPPER_BYPASS D_0001BA84
#elif FW_VERSION == 152
extern s32 D_0001BAC4;
#define FATMS_TOUPPER_BYPASS D_0001BAC4
#endif

typedef struct {
    s32 mode;
    s32 bypass;
} FatmsCodeMode;

s32 func_000057F0(FatmsCodeMode *codemode) {
    if (codemode == NULL) {
        return Kprintf("fcpsrv.c:%s:codemode:NULL\n", "SetCodepageMode");
    }
    if (codemode->mode >= 1 && codemode->mode <= 5) {
        D_0001B128 = codemode->mode;
    } else {
        D_0001B128 = 1;
    }
    if (codemode->bypass == 1) {
        FATMS_TOUPPER_BYPASS = codemode->bypass;
    } else {
        FATMS_TOUPPER_BYPASS = 0;
    }
    return 0;
}
#undef FATMS_TOUPPER_BYPASS
#elif FW_VERSION == 200
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_000057F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_00005868(SceMsStubMsg *msg) {
    s8 cmd = msg->cmd;

    msg->ret = 0;
    if (cmd != 0xE && cmd != 0xF) {
        func_0000A128();
    }
    switch (cmd) {
    case 0x00:
        msg->ret = (s32)func_0000CB14((const char *)msg->p2, msg->p0);
        break;
    case 0x01:
        func_000057F0(msg->p7);
        msg->ret = func_0000F95C(msg->p2, msg->p3);
        break;
    case 0x02:
        msg->ret = func_0000F7D8((void *)msg->p2);
        break;
    case 0x03:
        msg->ret = func_0000FF1C(msg->p3, msg->p0, msg->p1, msg->p2);
        break;
    case 0x04:
        msg->ret = func_00011AB4((u8 *)msg->p3, msg->p0, msg->p1, (PfFile *)msg->p2);
        break;
    case 0x05:
        msg->ret = func_00011910((PfFile *)msg->p2, msg->p1, msg->p0);
        break;
    case 0x06:
        func_000057F0(msg->p7);
        msg->ret = func_00010238((char *)msg->p2, msg->p0, (PfFindRec10238 *)msg->p3);
        break;
    case 0x07:
        func_000057F0(msg->p7);
        msg->ret = func_00012480((const char *)msg->p2);
        break;
    case 0x08:
        func_000057F0(msg->p7);
        msg->ret = func_00012964((char *)msg->p2, (char *)msg->p3);
        break;
    case 0x09:
        func_000057F0(msg->p7);
        msg->ret = func_0000DCF4((const char *)msg->p2);
        break;
    case 0x0A:
        func_000057F0(msg->p7);
        msg->ret = func_0000E5F8(msg->p2);
        break;
    case 0x0B:
        func_000057F0(msg->p7);
        msg->ret = func_0000C120((s8 *)msg->p2);
        break;
    case 0x0C:
        func_000057F0(msg->p7);
        msg->ret = func_0000D440((const char *)msg->p2, (PfStat *)msg->p3);
        break;
    case 0x0D:
        func_000057F0(msg->p7);
        msg->ret = func_00015908((const char *)msg->p2, msg->p0);
        break;
    case 0x0E:
        msg->ret = func_0000E318(msg->p2);
        break;
    case 0x0F:
        msg->ret = func_0000CC94(msg->drive, msg->p2);
        break;
    case 0x10:
        msg->ret = func_0000C7E8(msg->drive, msg->p0);
        break;
    case 0x11:
        msg->ret = func_0000F8F8((PfFile *)msg->p2);
        break;
    case 0x12:
        msg->ret = func_0000F8A4((PfFile *)msg->p2);
        break;
    case 0x13:
        msg->ret = func_0000CC88();
        break;
    case 0x14:
        msg->ret = func_0000D558(msg->drive, (PfDiskInfo *)msg->p2);
        break;
    case 0x15:
        msg->ret = func_0000EC18(msg->drive, (char *)msg->p2);
        break;
    case 0x16:
        msg->ret = func_0001815C(msg->drive, (PfVolLabel *)msg->p2);
        break;
    case 0x17:
        msg->ret = func_0000EA3C(msg->drive);
        break;
    case 0x18:
        func_000057F0(msg->p7);
        msg->ret = func_000155DC((const char *)msg->p2, msg->p0);
        break;
    case 0x19:
        msg->ret = func_0000C3C0(msg->x0);
        break;
    case 0x1A:
        msg->ret = func_00013EE0(msg->p3, msg->x1, msg->p0);
        break;
    case 0x1B:
        func_000057F0(msg->p7);
        msg->ret = func_0001337C((PfSplitReq *)msg->x2);
        break;
    case 0x22:
        func_000057F0(msg->p7);
        msg->ret = func_0000F2CC((const char *)msg->p2, (PfDate *)msg->p3, (PfTime *)msg->p4, (PfDate *)msg->p5, (PfTime *)msg->p6);
        break;
    case 0x30:
        msg->ret = func_0000E5E8();
        break;
    case 0x31:
        msg->ret = func_00015884((const char *)msg->p2);
        break;
    case 0x32:
        msg->ret = func_000158BC((const char *)msg->p2);
        break;
    default:
        msg->ret = 0xD;
        break;
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00005868);
#endif

#if FW_VERSION < 150
void func_000048B8(SceMsStubMsg *msg) {
    s8 cmd = msg->cmd;

    msg->ret = 0;
    if (cmd != 0xE && cmd != 0xF) {
        func_0000A128();
    }
    switch (cmd) {
    case 0x00:
        msg->ret = (s32)func_0000CB14((const char *)msg->p2, msg->p0);
        break;
    case 0x01:
        msg->ret = func_0000F95C(msg->p2, msg->p3);
        break;
    case 0x02:
        msg->ret = func_0000F7D8((void *)msg->p2);
        break;
    case 0x03:
        msg->ret = func_0000FF1C(msg->p3, msg->p0, msg->p1, msg->p2);
        break;
    case 0x04:
        msg->ret = func_00011AB4((u8 *)msg->p3, msg->p0, msg->p1, (PfFile *)msg->p2);
        break;
    case 0x05:
        msg->ret = func_00011910((PfFile *)msg->p2, msg->p1, msg->p0);
        break;
    case 0x06:
        msg->ret = func_00010238((char *)msg->p2, msg->p0, (PfFindRec10238 *)msg->p3);
        break;
    case 0x07:
        msg->ret = func_00012480((const char *)msg->p2);
        break;
    case 0x08:
        msg->ret = func_00012964((char *)msg->p2, (char *)msg->p3);
        break;
    case 0x09:
        msg->ret = func_0000DCF4((const char *)msg->p2);
        break;
    case 0x0A:
        msg->ret = func_0000E5F8(msg->p2);
        break;
    case 0x0B:
        msg->ret = func_0000C120((s8 *)msg->p2);
        break;
    case 0x0C:
        msg->ret = func_0000D440((const char *)msg->p2, (PfStat *)msg->p3);
        break;
    case 0x0D:
        msg->ret = func_00015908((const char *)msg->p2, msg->p0);
        break;
    case 0x0E:
        msg->ret = func_0000E318(msg->p2);
        break;
    case 0x0F:
        msg->ret = func_0000CC94(msg->drive, msg->p2);
        break;
    case 0x10:
        msg->ret = func_0000C7E8(msg->drive, msg->p0);
        break;
    case 0x11:
        msg->ret = func_0000F8F8((PfFile *)msg->p2);
        break;
    case 0x12:
        msg->ret = func_0000F8A4((PfFile *)msg->p2);
        break;
    case 0x13:
        msg->ret = func_0000CC88();
        break;
    case 0x14:
        msg->ret = func_0000D558(msg->drive, (PfDiskInfo *)msg->p2);
        break;
    case 0x15:
        msg->ret = func_0000EC18(msg->drive, (char *)msg->p2);
        break;
    case 0x16:
        msg->ret = func_0001815C(msg->drive, (PfVolLabel *)msg->p2);
        break;
    case 0x17:
        msg->ret = func_0000EA3C(msg->drive);
        break;
    case 0x18:
        msg->ret = func_000155DC((const char *)msg->p2, msg->p0);
        break;
    case 0x19:
        msg->ret = func_0000C3C0(msg->x0);
        break;
    case 0x1A:
        msg->ret = func_00013EE0(msg->p3, msg->x1, msg->p0);
        break;
    case 0x1B:
        msg->ret = func_0001337C((PfSplitReq *)msg->x2);
        break;
    case 0x22:
        msg->ret = func_0000F2CC((const char *)msg->p2, (PfDate *)msg->p3, (PfTime *)msg->p4, (PfDate *)msg->p5, (PfTime *)msg->p6);
        break;
    case 0x30:
        msg->ret = func_0000E5E8();
        break;
    default:
        msg->ret = 0xD;
        break;
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00006BBC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/fatmsmod_pf", func_00006C68);
#endif
