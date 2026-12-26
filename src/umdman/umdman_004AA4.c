/* compiler[280]: 1.9.2 */
/* cflags[280]: -O2 -frename-registers -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* compiler[150]: 1.5.1 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "umdman_decls.h"

#if FW_VERSION == 100
u32 func_00001FD0(s32 cmd) {
    u32 i;

    if (cmd >= 0xF0) {
        for (i = 0; i < UMD_VCMD_TABLE_NUM; i++) {
            if (D_00010D68[i].cmd == cmd)
                return D_00010D68[i].protocol;
        }
    } else {
        for (i = 0; i < UMD_CMD_TABLE_NUM; i++) {
            if (D_00010C90[i].cmd == cmd)
                return D_00010C90[i].protocol;
        }
    }
    return 0;
}

s32 func_00004B24(s32 cmd, SceUmdDrive *drive, void *param) {
    s32 ret;

    switch (cmd) {
    case 0x55:
        ret = func_00002358(drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0xB6:
        ret = func_000028D8(drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0xF5:
    case 0xFB:
    case 0xFD:
        ret = sceUmdManLPNCreateCmd(cmd, drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    default:
        return 0x8021101D;
    }
}

s32 func_00004BB4(s32 cmd, SceUmdDrive *drive, void *param) {
    s32 ret;
    switch (cmd) {
    case 0x28:
        ret = func_000054FC(cmd, drive, param);
        break;
    case 0xF1:
        ret = sceUmdManLPNCreateCmd(cmd, drive, param);
        break;
    default:
        return 0x8021101D;
    }
    if (ret != 0) {
        return ret;
    }
    return 0;
}

s32 func_00004C0C(s32 cmd, SceUmdDrive *drive, void *param) {
    s32 ret;

    switch (cmd) {
    case 0x03:
        ret = func_000025A0(drive, *(u32 *)param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0x12:
        ret = func_00002654(drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0x23:
        ret = func_000024E4(drive, *(u32 *)param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0x25:
        ret = func_00002D00(cmd, drive);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0x28:
    case 0xAD:
        ret = func_000054FC(cmd, drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0x46:
        ret = func_00002724(drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0x4A:
        ret = func_00002800(drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0x5A:
        ret = func_000029AC(drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0xBD:
        ret = func_0000242C(drive, *(u32 *)param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0xF0:
    case 0xF2:
    case 0xF4:
    case 0xF5:
    case 0xF9:
    case 0xFA:
    case 0xFC:
        ret = sceUmdManLPNCreateCmd(cmd, drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    default:
        return 0x8021101D;
    }
}

s32 func_00002358(SceUmdDrive *drive, SceUmdModeParam *param) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0x55;
    ret = 0;
    drive->cmd->buf[1] = param->unk0;
    drive->cmd->buf[2] = 0;
    drive->cmd->buf[3] = 0;
    drive->cmd->buf[4] = 0;
    drive->cmd->buf[5] = 0;
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = param->size >> 8;
    drive->cmd->buf[8] = param->size;
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_0000242C(SceUmdDrive *drive, u32 size) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL)
        goto end;
        drive->cmd->buf[0] = 0xBD;
        ret = 0;
        drive->cmd->buf[1] = 0;
        drive->cmd->buf[2] = 0;
        drive->cmd->buf[3] = 0;
        drive->cmd->buf[4] = 0;
        drive->cmd->buf[5] = 0;
        drive->cmd->buf[6] = 0;
        drive->cmd->buf[7] = 0;
        drive->cmd->buf[8] = size >> 8;
        drive->cmd->buf[9] = size;
        drive->cmd->buf[10] = 0;
        drive->cmd->buf[11] = 0;
end:
    return ret;
}

s32 func_000024E4(SceUmdDrive *drive, u32 size) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL || drive->cmd->buf == NULL)
        goto end;
        drive->cmd->buf[0] = 0x23;
        ret = 0;
        drive->cmd->buf[1] = 0;
        drive->cmd->buf[2] = 0;
        drive->cmd->buf[3] = 0;
        drive->cmd->buf[4] = 0;
        drive->cmd->buf[5] = 0;
        drive->cmd->buf[6] = 0;
        drive->cmd->buf[7] = size >> 8;
        drive->cmd->buf[8] = size;
        drive->cmd->buf[9] = 0;
        drive->cmd->buf[10] = 0;
        drive->cmd->buf[11] = 0;
end:
    return ret;
}

s32 func_000025A0(SceUmdDrive *drive, u32 size) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL)
        goto end;
        drive->cmd->buf[0] = 3;
        ret = 0;
        drive->cmd->buf[1] = 0;
        drive->cmd->buf[2] = 0;
        drive->cmd->buf[3] = 0;
        drive->cmd->buf[4] = size;
        drive->cmd->buf[5] = 0;
        drive->cmd->buf[6] = 0;
        drive->cmd->buf[7] = 0;
        drive->cmd->buf[8] = 0;
        drive->cmd->buf[9] = 0;
        drive->cmd->buf[10] = 0;
        drive->cmd->buf[11] = 0;
end:
    return ret;
}

s32 func_00002654(SceUmdDrive *drive, u8 *param) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0x12;
    ret = 0;
    drive->cmd->buf[1] = param[0];
    drive->cmd->buf[2] = param[1];
    drive->cmd->buf[3] = 0;
    drive->cmd->buf[4] = param[2];
    drive->cmd->buf[5] = 0;
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = 0;
    drive->cmd->buf[8] = 0;
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_00002724(SceUmdDrive *drive, u16 *param) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0x46;
    ret = 0;
    drive->cmd->buf[1] = ((u8 *)param)[4];
    drive->cmd->buf[2] = param[1] >> 8;
    drive->cmd->buf[3] = param[1];
    drive->cmd->buf[4] = 0;
    drive->cmd->buf[5] = 0;
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = param[0] >> 8;
    drive->cmd->buf[8] = param[0];
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_00002800(SceUmdDrive *drive, u16 *param) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0x4A;
    ret = 0;
    drive->cmd->buf[1] = ((u8 *)param)[3] & 1;
    drive->cmd->buf[2] = 0;
    drive->cmd->buf[3] = 0;
    drive->cmd->buf[4] = ((u8 *)param)[2];
    drive->cmd->buf[5] = 0;
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = param[0] >> 8;
    drive->cmd->buf[8] = param[0];
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_000028D8(SceUmdDrive *drive, u16 *param) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0xB6;
    ret = 0;
    drive->cmd->buf[1] = 0;
    drive->cmd->buf[2] = 0;
    drive->cmd->buf[3] = 0;
    drive->cmd->buf[4] = 0;
    drive->cmd->buf[5] = 0;
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = 0;
    drive->cmd->buf[8] = ((u8 *)param)[1];
    drive->cmd->buf[9] = param[3] >> 8;
    drive->cmd->buf[10] = param[3];
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_000029AC(SceUmdDrive *drive, SceUmdModeParam *param) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0x5A;
    ret = 0;
    drive->cmd->buf[1] = param->unk0;
    drive->cmd->buf[2] = param->pageCode;
    drive->cmd->buf[3] = 0;
    drive->cmd->buf[4] = 0;
    drive->cmd->buf[5] = 0;
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = param->size >> 8;
    drive->cmd->buf[8] = param->size;
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_000054FC(s32 cmd, SceUmdDrive *drive, SceUmdRead10Param *param) {
    if (drive == NULL || drive->cmd == NULL || drive->cmd->buf == NULL || param == NULL) {
        return 0x80010016;
    }
    drive->cmd->buf[0] = cmd;
    drive->cmd->buf[2] = param->lba >> 24;
    drive->cmd->buf[3] = param->lba >> 16;
    drive->cmd->buf[4] = param->lba >> 8;
    drive->cmd->buf[5] = param->lba;
    switch (cmd) {
    case 0x28:
        drive->cmd->buf[1] = param->unkA;
        drive->cmd->buf[6] = 0;
        drive->cmd->buf[7] = param->sectors >> 8;
        drive->cmd->buf[8] = param->sectors;
        if (drive->unk8 == 0xB0) {
            drive->cmd->buf[9] = param->unkB | 0x80;
        } else {
            drive->cmd->buf[9] = 0;
        }
        drive->cmd->buf[10] = 0;
        drive->cmd->buf[11] = 0;
        break;
    case 0x34:
        drive->cmd->buf[1] = param->unkA;
        drive->cmd->buf[6] = 0;
        drive->cmd->buf[7] = param->sectors >> 8;
        drive->cmd->buf[8] = param->sectors;
        drive->cmd->buf[9] = 0;
        drive->cmd->buf[10] = 0;
        drive->cmd->buf[11] = 0;
        break;
    case 0xAD:
        drive->cmd->buf[1] = 0;
        drive->cmd->buf[6] = param->unkE;
        drive->cmd->buf[7] = param->unkC;
        drive->cmd->buf[8] = param->sectors >> 8;
        drive->cmd->buf[9] = param->sectors;
        drive->cmd->buf[10] = param->unkD;
        drive->cmd->buf[11] = param->unkB;
        break;
    default:
        return 0x8021101D;
    }
    return 0;
}

s32 func_00002D00(s32 op, SceUmdDrive *drive) {
    s32 i;

    if (drive == NULL || drive->cmd == NULL || drive->cmd->buf == NULL)
        return 0x80010016;
    drive->cmd->buf[0] = op;
    for (i = 1; i < 12; i++)
        drive->cmd->buf[i] = 0;
    return 0;
}

s32 func_000057A0(s32 cmd, SceUmdDrive *drive, void *param) {
    s32 ret = 0x80010016;
    u32 lba;
    u8 *bytes;
    SceUmdSetSpeedParam *speed;

    switch (cmd) {
    case 0x00:
    case 0x25:
        ret = func_00002D00(cmd, drive);
        if (ret != 0)
            return ret;
        break;
    case 0x2B:
        lba = *(u32 *)param;
        if (drive == NULL || drive->cmd == NULL)
            return ret;
        drive->cmd->buf[0] = cmd;
        drive->cmd->buf[1] = 0;
        drive->cmd->buf[2] = lba >> 24;
        drive->cmd->buf[3] = lba >> 16;
        drive->cmd->buf[4] = lba >> 8;
        drive->cmd->buf[5] = lba;
        drive->cmd->buf[6] = 0;
        drive->cmd->buf[7] = 0;
        drive->cmd->buf[8] = 0;
        drive->cmd->buf[9] = 0;
        drive->cmd->buf[10] = 0;
        drive->cmd->buf[11] = 0;
        break;
    case 0x1B:
        bytes = param;
        if (drive == NULL || drive->unk20 == 0 || param == NULL)
            return ret;
        drive->cmd->buf[0] = cmd;
        drive->cmd->buf[1] = bytes[0];
        drive->cmd->buf[2] = 0;
        drive->cmd->buf[3] = 0;
        drive->cmd->buf[4] = bytes[1];
        drive->cmd->buf[5] = bytes[2];
        drive->cmd->buf[6] = 0;
        drive->cmd->buf[7] = 0;
        drive->cmd->buf[8] = 0;
        drive->cmd->buf[9] = 0;
        drive->cmd->buf[10] = 0;
        drive->cmd->buf[11] = 0;
        break;
    case 0x1E:
        bytes = param;
        if (drive == NULL || drive->cmd == NULL || param == NULL)
            return ret;
        drive->cmd->buf[0] = cmd;
        drive->cmd->buf[1] = 0;
        drive->cmd->buf[2] = 0;
        drive->cmd->buf[3] = 0;
        drive->cmd->buf[4] = bytes[0];
        drive->cmd->buf[5] = 0;
        drive->cmd->buf[6] = 0;
        drive->cmd->buf[7] = 0;
        drive->cmd->buf[8] = 0;
        drive->cmd->buf[9] = 0;
        drive->cmd->buf[10] = 0;
        drive->cmd->buf[11] = 0;
        break;
    case 0x34:
        ret = func_000054FC(cmd, drive, param);
        if (ret != 0)
            return ret;
        break;
    case 0xBB:
        speed = param;
        if (drive == NULL || drive->cmd == NULL || param == NULL)
            return ret;
        drive->cmd->buf[0] = 0xBB;
        drive->cmd->buf[1] = speed->rotation & 1;
        drive->cmd->buf[2] = speed->readSpeed >> 8;
        drive->cmd->buf[3] = speed->readSpeed;
        drive->cmd->buf[4] = speed->writeSpeed >> 8;
        drive->cmd->buf[5] = speed->writeSpeed;
        drive->cmd->buf[6] = 0;
        drive->cmd->buf[7] = 0;
        drive->cmd->buf[8] = 0;
        drive->cmd->buf[9] = 0;
        drive->cmd->buf[10] = 0;
        drive->cmd->buf[11] = speed->control << 6;
        break;
    case 0xF3:
    case 0xF6:
    case 0xF7:
    case 0xF8:
        ret = sceUmdManLPNCreateCmd(cmd, drive, param);
        if (ret != 0)
            return ret;
        break;
    default:
        return 0x8021101D;
    }
    return 0;
}

s32 sceUmdExecReqSenseCmd(SceUmdDrive *drive, void *buf, u32 size) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(3, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 3, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecStartStopUnitCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 dipsw;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002750();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(27, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 27, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecInquiryCmd(SceUmdDrive *drive, u8 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(18, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 18, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[2]);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[2]);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecRead10Cmd(SceUmdDrive *drive, SceUmdRead10Param *param, void *a2, s32 a3, void *a4, void *a5, s32 a6) {
    SceUmdSpkParam spk;
    volatile SceAtaCmdState state;
    s32 stat;
    u32 reply;
    s32 dipsw;
    s32 ret;
    u32 bytes;
    u32 xferBytes;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002750();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(0x28, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        volatile SceAtaCmdState *s = &state;
        SceAtaDrive *ata = drive->ataDrive;
        ret = 0x80010016;
        if (__builtin_expect(ata == NULL || s == NULL, 1))
            goto end;
        ata->cmdState = (SceAtaCmdState *)s;
        s->unkC = (u32)a2;
        ata->cmdState->driveStat = st;
        s->unk0 = 0x28;
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 0x28, param);
    if (ret != 0) {
        sceUmdManSPKStopCmd();
        goto end;
    }
    bytes = param->sectors << 11;
    func_000053F0(10, &spk, a2, a3, a4, a5, a6);
    {
        SceAtaDrive *ata2 = drive->ataDrive;
        if (ata2->unk8 == 0xB0) {
            xferBytes = bytes + (param->sectors << 4);
        } else if (ata2->unk8 == 0xC0) {
            xferBytes = bytes;
        } else {
            ret = 0x80211005;
            goto end;
        }
        ret = sceAtaCheckXferReady(ata2->driveId, 2, 8);
    }
    if (ret != 0) {
        sceUmdManSPKStopCmd();
        goto end;
    }
    if (sceAtaGetIntrFlag() == 1) {
        ret = 0x80211018;
        goto end;
    }
    sceAta_driver_F61EAFC0();
    sceAta_driver_E3E1EED7(1);
    func_00007C3C(1);
    ret = sceUmdManSPKSetupCmd(10, xferBytes, &spk);
    if (ret != 0)
        goto end;
    ret = sceUmdManSPKStartCmd(10);
    if (ret != 0) {
        sceUmdManSPKStopCmd();
        goto end;
    }
    ret = sceUmdManSPKEndCmd(10, &reply, a6);
    if (ret != 0) {
        sceUmdManSPKStopCmd();
        if (ret == (s32)0x8021100F && (*(volatile u8 *)0xBD700001 & 0xF0) == 0xF0) {
            sceAtaDoSoftResetBit();
            ret = 0x802110D0;
        }
        goto end;
    }
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, bytes);
    if (ret != 0) {
        if (ret == (s32)0x8021100F) {
            sceUmdManSPKStopCmd();
        }
    }
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecReadMKICmd(SceUmdDrive *drive, void *param, s32 sectors, void *buf) {
    SceUmdSpkParam spk;
    SceAtaCmdState state;
    u32 driveStat;
    u32 endOut;
    s32 ret;
    SceAtaDrive *ataDrive;
    s32 size;

    if (drive == NULL || drive->ataDrive == NULL || buf == 0 || param == NULL || sectors <= 0) {
        return 0x80010016;
    }
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0) {
        return ret;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &driveStat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, driveStat);
    if (ret != 0) {
        goto out;
    }
    size = sectors << 11;
    ret = func_00005358(0xF1, drive);
    if (ret != 0) {
        goto out;
    }
    {
        SceAtaCmdState *st = &state;
        u32 statVal = driveStat;
        ataDrive = drive->ataDrive;
        if (ataDrive == NULL || st == NULL) {
            ret = 0x80010016;
            goto out;
        }
        ataDrive->cmdState = st;
        st->unkC = (u32)buf;
        st->unk0 = 0xF1;
        ataDrive->cmdState->driveStat = statVal;
    }
    while (func_00005BD0() == 1) {
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 0xF1, param);
    if (ret != 0) {
        goto out;
    }
    func_000053F0(8, &spk, 0, size, buf, 0, 2);
    ataDrive = drive->ataDrive;
    if (ataDrive->unk8 != 0xB0) {
        ret = 0x80010016;
        goto out;
    }
    {
        s32 total = size + (sectors << 4);
        ret = sceAtaCheckXferReady(ataDrive->driveId, 2, 8);
        if (ret != 0) {
            goto out;
        }
        sceAta_driver_F61EAFC0();
        sceAta_driver_E3E1EED7(1);
        func_00007C3C(1);
        ret = sceUmdManSPKSetupCmd(8, total, &spk);
    }
    if (ret != 0) {
        goto out;
    }
    ret = sceUmdManSPKStartCmd(8);
    if (ret != 0) {
        goto out;
    }
    ret = sceUmdManSPKEndCmd(8, &endOut, 2);
    if (ret != 0) {
        sceUmdManSPKStopCmd();
        goto out;
    }
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0x1000);
out:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecTestCmd(s32 cmd, SceUmdDrive *drive, u32 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    if (cmd == 0xFA)
        ata->protocol = 2;
    else if (cmd == 0xFB)
        ata->protocol = 4;
    else
        return 0x80010016;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata != NULL) {
            ata->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            ata->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x8000, 0, 0, cmd, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[1]);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
out:
    return ret;
}

s32 sceUmdExecAllocateFromReadCmd(SceUmdDrive *drive, void *param) {
    s8 buf[0x10];
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(0xF0, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        volatile SceAtaCmdState *s = &state;
        SceAtaDrive *ata = drive->ataDrive;
        ret = 0x80010016;
        state.unk0 = 0xF0;
        if (ata == NULL || s == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)s;
        s->unkC = (u32)buf;
        ata->cmdState->driveStat = st;
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 0xF0, param);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, 2);
    if (ret != 0)
        goto end;
    ret = 0x80211022;
    if (buf[0] != 0x47 && buf[0] != 8)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 2);
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecReadCapacityCmd(s32 cmd, SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(cmd, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, cmd, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecModSenseCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002774();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(90, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 90, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param->size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param->size);
            }
        }
    }
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecModSelectCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002774();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(85, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 85, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param->size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param->size);
            }
        }
    }
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecGetEventStatusCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(74, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 74, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[0]);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[0]);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecMechaStatCmd(SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size == 0)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(189, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 189, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecPreventAllowMediaCmd(SceUmdDrive *drive, u8 prevent) {
    volatile SceAtaCmdState state;
    u8 param = prevent;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(0x1E, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 0x1E, &param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecPrefetch10Cmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(52, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 52, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecReadUMDStructureCmd(SceUmdDrive *drive, SceUmdRead10Param *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || drive->ataDrive->driveId < 0 || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(173, drive);
    if (ret != 0)
        goto end;
    drive->ataDrive->byteLimit = sceAtaGetByteLimitCount(param->sectors);
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, (u16)drive->ataDrive->byteLimit, 0, 0, 173, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, 4);
                if (ret == 0) {
                    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param->sectors);
                    if (ret == 0)
                        ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param->sectors);
                }
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecReportCacheCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(242, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        SceAtaDrive *ata = drive->ataDrive;
        ret = 0x80010016;
        if (ata == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        ata->cmdState->driveStat = st;
        ata->byteLimit = sceAtaGetByteLimitCount(param[2]);
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 0, (u16)drive->ataDrive->byteLimit, 0, 0, 0xF2, param);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[2]);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[2]);
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecGetMediaInfoCmd(SceUmdDrive *drive, s32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 len = size;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size <= 0)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(244, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive == NULL)
            goto end;
        drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        drive->ataDrive->cmdState->driveStat = st;
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 0, (u16)sceAtaGetByteLimitCount(size), 0, 0, 0xF4, &len);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecSetLockLengthCmd(SceUmdDrive *drive, u32 length) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(0xF7, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 0xF7, &length);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecSetAccessLimitCmd(SceUmdDrive *drive, u8 *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    if (drive->ataDrive->unk8 != 0xB0 || param[6] == 0)
        goto end;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(246, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 246, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecSetAreaLimitCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(248, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 248, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecClearCacheInfoCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(243, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 243, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecSeekCmd(SceUmdDrive *drive, u32 lba, s8 unk) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || unk < 0)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(0x2B, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 0x2B, &lba);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecGetErrorLogCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        ata->cmdState->driveStat = st;
        ata->byteLimit = sceAtaGetByteLimitCount(param[1]);
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 0, (u16)drive->ataDrive->byteLimit, 0, 0, 0xF9, param);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[1]);
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

void func_00007C30_v100(s32 id, s32 *stat) {
    s32 dipsw = sceKernelDipswAll();

    if (sceAtaIsNormalDriveStat(id) == 1) {
        *stat = 0;
        return;
    }
    if ((dipsw & 0x10000) != 0) {
        *stat = 1;
        return;
    }
    if (func_00002670() == 1) {
        *stat = 1;
        return;
    }
    *stat = 0;
}

s32 func_00007CA8_v100(s32 id, s32 stat) {
    if (stat != 0)
        return 0;
    return sceAtaIsNormalDriveStat(id) ? 0 : 0x80211018;
}

s32 sceUmdExecSetCDSpeedCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002774();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)&state;
        state.unkC = 0;
        ata->cmdState->driveStat = st;
        ata->byteLimit = sceAtaGetByteLimitCount(0x2000);
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 0, (u16)drive->ataDrive->byteLimit, 0, 0, 0xBB, param);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

static inline s32 umdSetCmdState(SceAtaDrive *ata, volatile SceAtaCmdState *state, void *buf, s32 st) {
    if (__builtin_expect(ata == NULL, 1))
        return 0x80010016;
    ata->cmdState = (SceAtaCmdState *)state;
    state->unkC = (u32)buf;
    ata->cmdState->driveStat = st;
    return 0;
}

s32 sceUmdExecSetStreamingCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002774();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 == 0xB0)
        goto end;
    ata->protocol = 4;
    ret = umdSetCmdState(ata, &state, buf, stat);
    if (ret != 0)
        goto end;
    ret = sceAtaExecPacketCmd(ata, 0, 0x8000, 0, 0, 0xB6, param);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[3]);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[3]);
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecAdjustDataCmd(s32 cmd, SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    if (cmd == 0xFC)
        ata->protocol = 2;
    else if (cmd == 0xFD)
        ata->protocol = 4;
    else
        return 0x80010016;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata != NULL) {
            ata->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            ata->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x8000, 0, 0, cmd, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[1]);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
out:
    return ret;
}

s32 sceUmdManProbeRemainIcache(SceUmdDrive *drive) {
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    ret = sceKernelWaitSema(drive->semaId, 1, NULL);
    if (ret < 0)
        return ret;
    sceSysregAtaBusClockEnable();
    while ((*(volatile u32 *)0xBC100050 & 0x100) == 0)
        ;
    return 0;
}

s32 sceUmdMan_driver_815AA6D3(SceUmdDrive *drive) {
    s32 ret = 0x80010016;

    if (drive != NULL) {
        sceSysregAtaBusClockDisable();
        while ((*(volatile u32 *)0xBC100050 & 0x100) != 0)
            ;
        ret = sceKernelSignalSema(drive->semaId, 1);
    }
    return ret;
}

/* looks up the data-phase protocol of a packet command and stores it in the drive descriptor */
s32 func_00005358(s32 cmd, SceUmdDrive *drive) {
    const SceUmdCmdInfo *p;
    const SceUmdCmdInfo *e;

    if (drive == NULL) {
        return 0x80010016;
found: /* shared exit inside the first if: reproduces the original source */
        drive->ataDrive->protocol = e->protocol;
        return 0;
    }
    if (cmd >= 0xF0) {
        u32 i;

        p = D_00010D68;
        for (i = 0, e = p; i < UMD_VCMD_TABLE_NUM; i++, p++, e++) {
            if (p->cmd == cmd)
                goto found;
        }
    } else {
        u32 i;

        /* indexed here, stepped above: reproduces the original source */
        p = D_00010C90;
        for (i = 0, e = p; i < UMD_CMD_TABLE_NUM; e++, i++) {
            if (p[i].cmd == cmd)
                goto found;
        }
    }
    return 0x8021101D;
}

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D380);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D388);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D394);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D39C);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D3AC);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D3C0);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D3D0);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D3E0);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D3F0);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D400);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D410);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D424);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D42C);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D440);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D450);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D468);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D47C);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D490);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_00010C90);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D598);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D5A8);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D5B8);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D5C8);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D5DC);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D5EC);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D5FC);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D60C);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D61C);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D62C);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D640);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D648);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D650);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_0000D658);

INCLUDE_RODATA("nonmatchings/umdman_004AA4", D_00010D68);

INCLUDE_ASM("nonmatchings/umdman_004AA4", func_000053F0);

INCLUDE_ASM("nonmatchings/umdman_004AA4", func_000055F4);

/* size of the UMD drive table in idstorage (header 0xC0 + count * 20), rounded up to whole 512-byte leaves */
s32 func_000057C0(void) {
    s32 count = 0;
    s32 ret;
    u32 size;
    s32 leaves;

    ret = sceIdStorageLookup(0x102, 0x8C, &count, 4);
    if (ret < 0) {
        return ret;
    }
    size = count * 20 + 0xC0;
    if (size & 0x1FF) {
        leaves = size >> 9;
        leaves++;
        return leaves << 9;
    }
    leaves = size >> 9;
    return leaves << 9;
}

/* load the UMD drive table (size bytes, idstorage leaves 0x102...) into D_0000EC80 */
s32 func_00005828(u32 size) {
    s32 leaves;
    s32 i;
    s32 ret;

    if (size & 0x1FF) {
        leaves = size >> 9;
        leaves++;
    } else {
        leaves = size >> 9;
    }
    for (i = 0; i < leaves; i++) {
        ret = sceIdStorageLookup(i + 0x102, 0, D_0000EC80 + i * 0x200, 0x200);
        if (ret < 0) {
            return ret;
        }
    }
    sceKernelDcacheWritebackRange(D_0000EC80, leaves << 9);
    sceKernelDelayThread(5000);
    return 0;
}

s32 func_000058D8(void) {
    __asm__ volatile("sync");
    if (*(volatile u32 *)0xBDF00008 == 0) {
        *(volatile u32 *)0xBDF00008 |= 1;
        __asm__ volatile("sync");
    }
    return 0;
}

s32 func_000087C4(u32 *out)
{
    u32 v;

    if (out == NULL)
        return 0x80010016;
    __asm__ volatile("sync");
    v = *(volatile u32 *)0xBDF00030;
    *out = v;
    __asm__ volatile("sync");
    if (v == 0)
        goto ok;
    if (v == 1)
        return 0x80211023;
    if (v - 2 < 7 || v == 10)
        return 0x80211021;
    if (v == 9 || v == 11)
        return 0xC021A006;
    if (v - 12 < 2)
        return 0x80211022;
ok:
    return 0;
}

s32 sceUmdManSPKStartCmd(s32 cmd) {
    s32 n = cmd & 0xF;
    s32 alarm;
    s32 r;

    if (n == 0 || n >= 13)
        return 0x80211006;
    if (sceAtaGetIntrFlag() == 1 && n == 0xA)
        return 0x80211006;
    alarm = sceUmdManSetAlarm(320000000);
    sceUmdManSPKEnableIntr(0xE0073);
    while ((r = func_00005BD0()) == 1) {
        if (sceUmdManGetCommandTimerFlag() == r)
            return 0x80211007;
    }
    sceUmdManCancelAlarm(alarm);
    __asm__ volatile("sync");
    D_00012C20 = n;
    *(volatile u32 *)0xBDF00010 = n | 0x100;
    __asm__ volatile("sync");
    return 0;
}

s32 sceUmdManSPKStopCmd(void) {
    u32 busy;
    u32 stat;
    u32 en;

    __asm__ volatile("sync");
    busy = *(volatile u32 *)0xBDF00014;
    en = *(volatile u32 *)0xBDF0001C;
    stat = *(volatile u32 *)0xBDF00010;
    if (!(en & 1) || !(stat & 0xA))
        return 0;
    if (busy != 0)
        return 0x80211016;
    do {
        *(volatile u32 *)0xBDF00014 |= 1;
        busy = *(volatile u32 *)0xBDF00014;
    } while (busy != 0);
    sceAta_driver_E3E1EED7(0);
    __asm__ volatile("sync");
    return 0;
}

s32 sceUmdManSPKEndCmd(s32 n, void *reply, s32 a2) {
    s32 ret;

    *(u32 *)reply = 0;
    if (sceAtaGetIntrFlag() == 1 && n == 0xA)
        return 0x80211006;
    ret = func_0000A630(n, a2);
    if (ret != 0) {
        sceAtaAhbEnableIntr(0x1330000);
        return ret;
    }
    func_000087C4(reply);
    sceAtaAhbEnableIntr(0x1330000);
    return 0;
}

u32 func_00005BD0(void) {
    u32 v;

    __asm__ volatile("sync");
    v = *(volatile u32 *)0xBDF0001C;
    __asm__ volatile("sync");
    if (v & 1)
        return 1;
    return 0;
}

s32 func_00005BE8(s32 arg0) {
    u32 val;

    if (arg0 < 0) {
        return 0x80211005;
    }
    __asm__ volatile("sync");
    val = *(volatile u32 *)0xBDF00018;
    if (!(val & 0x10)) {
        if (arg0 == 0xB0) {
            return 0;
        }
        return 0x80211005;
    }
    sceKernelWaitSema(D_00012C10, 1, NULL);
    if (val & 0x100) {
        if (arg0 == 0xB0) {
            *(volatile u32 *)0xBDF00018 = *(volatile u32 *)0xBDF00018;
        }
    } else {
        if (arg0 != 0xB0) {
            *(volatile u32 *)0xBDF00018 |= 1;
        }
    }
    sceKernelSignalSema(D_00012C10, 1);
    __asm__ volatile("sync");
    return 0;
}

s32 func_00005CBC(s32 a0, s32 s0, s32 a1, s32 s1, s32 a2, s32 s2, s32 a3, s32 s3, s32 a4, s32 s4, s32 a5, s32 s5) {
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00060 = __builtin_allegrex_ext(a0, 0, 29);
    *(volatile unsigned long *)0xBDF00064 = s0;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00068 = __builtin_allegrex_ext(a1, 0, 29);
    *(volatile unsigned long *)0xBDF0006C = s1;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00070 = __builtin_allegrex_ext(a2, 0, 29);
    *(volatile unsigned long *)0xBDF00074 = s2;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00078 = __builtin_allegrex_ext(a3, 0, 29);
    *(volatile unsigned long *)0xBDF0007C = s3;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00080 = __builtin_allegrex_ext(a4, 0, 29);
    *(volatile unsigned long *)0xBDF00084 = s4;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00088 = __builtin_allegrex_ext(a5, 0, 29);
    *(volatile unsigned long *)0xBDF0008C = s5;
    __asm__ volatile("sync");
    return 0;
}

void func_00005DCC(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9) {
    __asm__ volatile("sync");
    if (a0 != 0) {
        *(volatile u32 *)0xBDF00028 |= 0x1;
    }
    if (a1 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x2;
    }
    if (a2 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x10;
    }
    if (a3 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x20;
    }
    if (a4 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x40;
    }
    if (a5 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x80;
    }
    if (a6 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x10000;
    }
    if (a7 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x20000;
    }
    if (a8 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x40000;
    }
    if (a9 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x80000;
    }
    __asm__ volatile("sync");
}

void func_00005F0C(u32 *out) {
    __asm__ volatile("sync");
    *out = *(volatile u32 *)0xBDF00020;
    __asm__ volatile("sync");
}

s32 sceUmdManSPKSetupCmd(s32 cmd, s32 a1, void *param) {
    s32 ret = 0;

    if (sceAtaGetIntrFlag() == 1 && cmd == 10) {
        return (s32)0x80211006;
    }
    switch (cmd) {
    case 1:
        ret = func_00008F0C(param);
        break;
    case 2:
    case 3:
    case 6:
    case 7:
    case 11:
    case 12:
        break;
    case 4:
    case 5:
        ret = func_000091F8(param);
        break;
    case 8:
        ret = func_00009138(a1, param);
        break;
    case 9:
        if (&D_00012D00 == NULL) {
            return (s32)0xC021A006;
        }
        if (&D_0001AD8C == NULL) {
            return (s32)0x80211020;
        }
        ret = func_000092A4(&D_00012D00, &D_0001AD8C, param);
        if (ret != 0) {
            return ret;
        }
        ret = func_00006250(param);
        break;
    case 10:
        ret = func_00009018(a1, param);
        break;
    default:
        func_00009968();
        func_00009970(param);
        func_00009978(a1, param);
        break;
    }
    return ret;
}

s32 func_00008F0C(s32 *p) {
    u32 a0, s0, a1, s1, a2, s2, a3, s3;

    func_00005CBC(p[0], p[6], p[1], p[7], p[2], p[8], p[3], p[9], p[4], p[10], p[5], p[11]);
    a0 = p[12];
    s0 = p[16];
    a1 = p[13];
    s1 = p[17];
    a2 = p[14];
    s2 = p[18];
    a3 = p[15];
    s3 = p[19];
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00040 = __builtin_allegrex_ext(a0, 0, 29);
    *(volatile unsigned long *)0xBDF00044 = s0;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00048 = __builtin_allegrex_ext(a1, 0, 29);
    *(volatile unsigned long *)0xBDF0004C = s1;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00050 = __builtin_allegrex_ext(a2, 0, 29);
    *(volatile unsigned long *)0xBDF00054 = s2;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00058 = __builtin_allegrex_ext(a3, 0, 29);
    *(volatile unsigned long *)0xBDF0005C = s3;
    __asm__ volatile("sync");
    return 0;
}

s32 func_00009018(u32 a0, SceUmdSpkParam *param) {
    u32 addr0 = (u32)param->addr[0];
    u32 len0 = param->len[0];
    u32 addr1 = (u32)param->addr[1];
    u32 len1 = param->len[1];
    u32 addr2 = (u32)param->addr[2];
    u32 len2 = param->len[2];
    u32 addr3 = (u32)param->addr[3];
    u32 len3 = param->len[3];

    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00040 = __builtin_allegrex_ext(addr0, 0, 29);
    *(volatile u32 *)0xBDF00044 = len0;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00048 = __builtin_allegrex_ext(addr1, 0, 29);
    *(volatile u32 *)0xBDF0004C = len1;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00050 = __builtin_allegrex_ext(addr2, 0, 29);
    *(volatile u32 *)0xBDF00054 = len2;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00058 = __builtin_allegrex_ext(addr3, 0, 29);
    *(volatile u32 *)0xBDF0005C = len3;
    __asm__ volatile("sync");
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00090 = a0;
    __asm__ volatile("sync");
    return 0;
}

s32 func_00006250(s32 *p) {
    func_00005CBC(p[0], p[6], p[1], p[7], p[2], p[8], p[3], p[9], p[4], p[10], p[5], p[11]);
    return 0;
}

s32 func_00009138(u32 a0, SceUmdSpkParam *param) {
    u32 addr0 = (u32)param->addr[0];
    u32 len0 = param->len[0];
    u32 addr1 = (u32)param->addr[1];
    u32 len1 = param->len[1];
    u32 addr2 = (u32)param->addr[2];
    u32 len2 = param->len[2];
    u32 addr3 = (u32)param->addr[3];
    u32 len3 = param->len[3];

    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00040 = __builtin_allegrex_ext(addr0, 0, 29);
    *(volatile u32 *)0xBDF00044 = len0;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00048 = __builtin_allegrex_ext(addr1, 0, 29);
    *(volatile u32 *)0xBDF0004C = len1;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00050 = __builtin_allegrex_ext(addr2, 0, 29);
    *(volatile u32 *)0xBDF00054 = len2;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00058 = __builtin_allegrex_ext(addr3, 0, 29);
    *(volatile u32 *)0xBDF0005C = len3;
    __asm__ volatile("sync");
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00090 = a0;
    __asm__ volatile("sync");
    return 0;
}

s32 func_000091F8(SceUmdSpkParam *param) {
    u32 addr0 = (u32)param->addr[0];
    u32 len0 = param->len[0];
    u32 addr1 = (u32)param->addr[1];
    u32 len1 = param->len[1];
    u32 addr2 = (u32)param->addr[2];
    u32 len2 = param->len[2];
    u32 addr3 = (u32)param->addr[3];
    u32 len3 = param->len[3];

    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00040 = __builtin_allegrex_ext(addr0, 0, 29);
    *(volatile u32 *)0xBDF00044 = len0;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00048 = __builtin_allegrex_ext(addr1, 0, 29);
    *(volatile u32 *)0xBDF0004C = len1;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00050 = __builtin_allegrex_ext(addr2, 0, 29);
    *(volatile u32 *)0xBDF00054 = len2;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00058 = __builtin_allegrex_ext(addr3, 0, 29);
    *(volatile u32 *)0xBDF0005C = len3;
    __asm__ volatile("sync");
    return 0;
}

INCLUDE_ASM("nonmatchings/umdman_004AA4", func_000092A4);

s32 func_00009370(u8 *discBuf, u32 numDisc, u8 *devBuf, u32 numDev, SceUmdKeyPair *out) {
    SceUmdDiscKeyEnt *discEnt = (SceUmdDiscKeyEnt *)(discBuf + 0x10);
    s64 *devIds = (s64 *)(devBuf + 8);
    u8 *devKeys = (u8 *)(devIds + numDev);
    u32 i, j;

    devKeys += 0x10;

    out->p5 = NULL;
    out->p3 = NULL;
    out->p2 = NULL;
    out->p1 = NULL;

    for (i = 0; i < numDisc; i++) {
        s64 id = discEnt[i].id;
        u8 *discKey;

        func_00009998(id);
        discKey = discEnt[i].key;
        if (id < 0 && out->p1 == NULL && out->p3 == NULL) {
            for (j = 0; j < numDev; j++) {
                s64 did = devIds[j];
                if (did < 0) {
                    if (out->p1 == NULL) {
                        if (out->p3 == NULL && did == id) {
                            out->p1 = devKeys + j * 0x10;
                            out->len1 = 0x10;
                            out->len3 = 0x10;
                            out->p3 = discKey;
                            break;
                        }
                    }
                }
            }
        } else if (id >= 0 && out->p2 == NULL && out->p5 == NULL) {
            for (j = 0; j < numDev; j++) {
                s64 did = devIds[j];
                if (did >= 0) {
                    if (out->p2 == NULL) {
                        if (out->p5 == NULL && did == id) {
                            out->p2 = devKeys + j * 0x10;
                            out->len2 = 0x10;
                            out->len5 = 0x10;
                            out->p5 = discKey;
                            break;
                        }
                    }
                }
            }
        }
        if (out->p0 != NULL && out->p1 != NULL && out->p2 != NULL &&
            out->p3 != NULL && out->p4 != NULL && out->p5 != NULL) {
            break;
        }
    }

    if (out->p0 == NULL || out->p1 == NULL || out->p2 == NULL ||
        out->p3 == NULL || out->p4 == NULL || out->p5 == NULL) {
        return 0xC021A006;
    }
    return 0;
}

s32 sceUmdManSPKStartStep2(void) {
    u8 buf[0x20];
    u8 reply[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    sceUmdManSPKStopCmd();
    ret = func_00008410(4, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKSetupCmd(4, 8, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(4);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(4, reply, 0);
}

s32 sceUmdManSPKStartStep3(void) {
    u8 buf[0x20];
    u8 reply[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    sceUmdManSPKStopCmd();
    ret = func_00008410(5, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKSetupCmd(5, 0x10, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(5);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(5, reply, 0);
}

s32 sceUmdManSPKStartStep4(SceUmdDrive *drive, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    SceUmdMkiParam param;
    u8 sense[0x20];
    s32 alarm;
    s32 ret;
    void *buf = &D_00012D00;

    if (drive == NULL || buf == NULL) {
        return 0x80010016;
    }
    param.unk0 = a1;
    param.unk2 = a2;
    param.unk4 = a3;
    param.unk5 = a4;
    param.unk6 = a5;
    sceUmdManSPKEnableIntr(0xF0013);
    sceUmdManSPKStopCmd();
    D_0000EC40 = 0;
    alarm = sceUmdManSetAlarm(0xE4E1C00);
    while (1) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            return 0x8001006E;
        }
        ret = sceUmdExecReadMKICmd(drive, &param, param.unk2, buf);
        if (ret == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(drive, sense, 0x12);
        if ((sense[2] & 0xF) == 9 && sense[12] == 5) {
            ret = 0xC0210004;
            break;
        }
        if ((sense[2] & 0xF) == 2 && sense[12] == 0x3A) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            ret = 0x802110A0;
            break;
        }
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}

s32 sceUmdManSPKStartStep5(void) {
    u8 buf[0x30];
    u8 reply[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    ret = sceUmdManSPKSetupCmd(9, 0, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(9);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(9, reply, 0);
}

s32 func_00006CE0(void) {
    u8 reply[0x10];
    s32 ret;

    sceUmdManSPKEnableIntr(0xF0003);
    ret = sceUmdManSPKStartCmd(0xB);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(0xB, reply, 0);
}

M2C_UNK *func_00006D6C(void) {
    return &D_00012CC0;
}

M2C_UNK *func_0000995C(void) {
    return &D_0000EBF0;
}

s32 func_00009968(void) {
    return 0;
}

s32 func_00009970(void *param) {
    return 0;
}

s32 func_00009978(s32 a1, void *param) {
    return 0;
}

M2C_UNK *func_00009980(void) {
    return &D_0000EC20;
}

M2C_UNK *func_0000998C(void) {
    return &D_0000EC30;
}

void func_00009998(s64 arg) {
    s32 mediaType;
    u32 val;

    if (arg >= 0) {
        return;
    }
    mediaType = (s32)arg;
    Kprintf("MediaType %x\n", mediaType);
    switch (mediaType) {
    case 0x00: val = 0x10; break;
    case 0x01: val = 0x11; break;
    case 0x02: val = 0x12; break;
    case 0x0F: val = 0x1F; break;
    case 0x10: val = 0x40; break;
    case 0x11: val = 0x41; break;
    case 0x12: val = 0x42; break;
    case 0x1F: val = 0x4F; break;
    case 0x20: val = 0x20; break;
    case 0x21: val = 0x21; break;
    case 0x22: val = 0x22; break;
    case 0x2F: val = 0x2F; break;
    case 0x30: val = 0x100; break;
    case 0x31: val = 0x101; break;
    case 0x32: val = 0x102; break;
    case 0x3F: val = 0x10F; break;
    case 0x40: val = 0x200; break;
    case 0x41: val = 0x201; break;
    case 0x42: val = 0x202; break;
    case 0x4F: val = 0x20F; break;
    case 0x1000000F: val = 0x100F; break;
    case 0x1000001F: val = 0x200F; break;
    case 0x1000002F: val = 0x400F; break;
    case 0x1000003F: val = 0x1000F; break;
    case 0x1000004F: val = 0x2000F; break;
    case 0x20000000: val = 0x8F; break;
    default: val = 0; break;
    }
    func_00009B70(val);
}

void func_00009B70(u32 mask) {
    s32 intr = sceKernelCpuSuspendIntr();

    Kprintf("MEDIATYPE %x\n", mask);
    D_0000EC40 |= mask;
    sceKernelCpuResumeIntr(intr);
}

s32 func_00007184(void) {
    s32 ret;

    ret = sceKernelRegisterSubIntrHandler(6, 1, func_00008284, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 2, func_000082AC, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 3, func_000082D4, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 4, func_000082FC, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 5, func_00008324, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 6, func_0000834C, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 7, func_000073D4, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    sceKernelEnableSubIntr(6, 1);
    sceKernelEnableSubIntr(6, 2);
    sceKernelEnableSubIntr(6, 3);
    sceKernelEnableSubIntr(6, 4);
    sceKernelEnableSubIntr(6, 5);
    sceKernelEnableSubIntr(6, 6);
    sceKernelEnableSubIntr(6, 7);
    return 0;
}

s32 func_00009D24(void) {
    s32 var_v0;

    sceKernelDisableSubIntr(6, 1);
    sceKernelDisableSubIntr(6, 2);
    sceKernelDisableSubIntr(6, 3);
    sceKernelDisableSubIntr(6, 4);
    sceKernelDisableSubIntr(6, 5);
    sceKernelDisableSubIntr(6, 6);
    sceKernelDisableSubIntr(6, 7);
    var_v0 = sceKernelReleaseSubIntrHandler(6, 1);
    if (var_v0 >= 0) {
        var_v0 = sceKernelReleaseSubIntrHandler(6, 2);
        if (var_v0 >= 0) {
            var_v0 = sceKernelReleaseSubIntrHandler(6, 3);
            if (var_v0 >= 0) {
                var_v0 = sceKernelReleaseSubIntrHandler(6, 4);
                if (var_v0 >= 0) {
                    var_v0 = sceKernelReleaseSubIntrHandler(6, 5);
                    if (var_v0 >= 0) {
                        var_v0 = sceKernelReleaseSubIntrHandler(6, 6);
                        if (var_v0 >= 0) {
                            var_v0 = __builtin_allegrex_min(sceKernelReleaseSubIntrHandler(6, 7), 0);
                        }
                    }
                }
            }
        }
    }
    return var_v0;
}

s32 func_00008284(s32 unused, s32 *arg) {
    sceKernelSetEventFlag(D_00012C00, 0x10);
    if (*arg == 0xA && sceAtaIsNormalDriveStat(0) == 0)
        sceUmdManSPKStopCmd();
    return 0;
}

s32 func_000073D4(s32 unused, s32 *arg) {
    u32 st[2];
    s32 ret;

    func_000087C4(&st[0]);
    if (*arg == 8 || *arg == 0xA) {
    } else if (*arg == 6 || *arg == 7) {
        if (sceUmdManSPKStartCmd(0xC) != 0)
            func_000087C4(&st[1]);
    }
    ret = sceKernelSetEventFlag(D_00012C00, 0x400);
    if (ret >= 0)
        return 0;
    return ret;
}

void sceUmdManSPKEnableIntr(u32 mask) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00028 |= mask;
    __asm__ volatile("sync");
}

s32 sceUmdManSPKAuthentication(void) {
    u8 buf[0x10];
    s32 ret = 0;

    if (*(volatile u32 *)0xBDF0001C < 0x11) {
        sceUmdManSPKEnableIntr(0xF0003);
        ret = sceUmdManSPKStartCmd(2);
        if (ret != 0)
            ret = func_000087C4(buf);
        else
            ret = sceUmdManSPKEndCmd(2, buf, 0);
    }
    return ret;
}

void sceUmdManSPKInitConfiguration(void) {
    u32 v = *(volatile u32 *)0xBDF00038;

    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00038 = v | 4;
    __asm__ volatile("sync");
}

s32 func_00009FC4(void) {
    return __builtin_allegrex_min(sceKernelAllocateFpl(D_0000EC10, &D_0000EC80, NULL), 0);
}

s32 func_000076B4(void) {
    return 0;
}

s32 *sceUmdManSPKGetMKI(void) {
    return &D_00012D00;
}

M2C_UNK *func_000079B8(void) {
    return &D_0001AD8C;
}

void func_000079C4(u32 v) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00090 = v;
    __asm__ volatile("sync");
}

s32 func_000079E0(u32 *out) {
    if (out == NULL)
        return 0x80010016;
    __asm__ volatile("sync");
    *out = *(volatile u32 *)0xBDF0001C;
    __asm__ volatile("sync");
    return 0;
}

u32 func_00007A0C(void) {
    __asm__ volatile("sync");
    return *(volatile u32 *)0xBDF00000;
}

u32 func_00007A1C(void) {
    __asm__ volatile("sync");
    return *(volatile u32 *)0xBDF00004;
}

s32 func_0000A084(void) {
    u32 v;

    __asm__ volatile("sync");
    v = *(volatile u32 *)0xBDF00018 & 0x1FF;
    __asm__ volatile("sync");
    return (v == 0x111) ? 0xC0 : 0xB0;
}

s32 func_0000A0B4(u32 addr0, u32 len0, u32 addr1, u32 len1, u32 addr2, u32 len2, u32 addr3, u32 len3) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00040 = __builtin_allegrex_ext(addr0, 0, 29);
    *(volatile u32 *)0xBDF00044 = len0;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00048 = __builtin_allegrex_ext(addr1, 0, 29);
    *(volatile u32 *)0xBDF0004C = len1;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00050 = __builtin_allegrex_ext(addr2, 0, 29);
    *(volatile u32 *)0xBDF00054 = len2;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00058 = __builtin_allegrex_ext(addr3, 0, 29);
    *(volatile u32 *)0xBDF0005C = len3;
    __asm__ volatile("sync");
    return 0;
}

void func_00007AF0(u32 v) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00028 = v & 0xFFFF;
    __asm__ volatile("sync");
}

void func_00007B10(u32 mask) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00024 |= mask;
    __asm__ volatile("sync");
}

s32 func_00007B34(void) {
    __asm__ volatile("sync");
    return *(volatile s32 *)0xBDF00044;
}

s32 func_00007B48(void) {
    __asm__ volatile("sync");
    return *(volatile s32 *)0xBDF000B8;
}

s32 sceUmdManSPKStartStep0(void) {
    s32 ret = func_000057C0();

    if (ret < 0)
        return ret;
    return func_00005828(ret);
}

s32 sceUmdManSPKStartStep1(void) {
    u8 buf[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    sceUmdManSPKStopCmd();
    ret = sceUmdManSPKStartCmd(3);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(3, buf, 0);
}

s32 func_00007B94(void) {
    s32 temp_s0;

    temp_s0 = func_00006CE0();
    sceKernelDeleteSema(D_00012C10);
    return temp_s0;
}

void func_00007BC8(u32 *src, u32 size) {
    u32 i;

    for (i = 0; i < size / 4; i++)
        D_00012CC0[i] = src[i];
}

void func_0000A2B8(s32 arg0, s32 arg1) {
    func_00007F24(arg0, arg1);
}

M2C_UNK *func_00007C24(void) {
    return &D_00012C20;
}

M2C_UNK *func_00007C30(void) {
    return &D_00012C00;
}

void func_00007C3C(u32 v) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00094 = v & 1;
    __asm__ volatile("sync");
}

s32 func_0000A30C(void) {
    return D_0000EC40;
}

void sceUmdManSPKDisableIntr(u32 mask) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF0002C |= mask;
    __asm__ volatile("sync");
}

void func_0000A33C(void) {
    sceKernelWaitSema(D_00012C10, 1, NULL);
}

void func_0000A364(void) {
    sceKernelSignalSema(D_00012C10, 1);
}

#if FW_VERSION == 100
typedef struct {
    u32 *f00[6];
    u32 f18;
    u32 f1C[5];
    u32 *f30[4];
    u32 f40;
    u32 f44[3];
} SceUmdManSpkInit;

s32 func_00007CF4(s32 arg0) {
    u32 *p1 = (u32 *)func_00006D6C();
    u32 *p2 = (u32 *)func_0000995C();
    SceUmdManSpkInit st;
    s32 ret;

    st.f00[0] = p1++;
    st.f00[1] = p1++;
    st.f00[2] = p1++;
    st.f00[3] = p1++;
    st.f00[4] = p1++;
    st.f00[5] = p1;
    st.f18 = 0x1C;
    st.f1C[0] = 0;
    st.f1C[1] = 0;
    st.f1C[2] = 0;
    st.f1C[3] = 0;
    st.f1C[4] = 0;
    st.f30[0] = p2++;
    st.f30[1] = p2++;
    st.f30[2] = p2++;
    st.f30[3] = p2;
    st.f40 = 0x1C;
    st.f44[0] = 0;
    st.f44[1] = 0;
    st.f44[2] = 0;

    ret = func_00005BE8(arg0);
    if (ret < 0) {
        return ret;
    }
    return func_000081EC(&st);
}
#else
INCLUDE_ASM("nonmatchings/umdman_004AA4", func_00007CF4);
#endif

s32 func_00007DC0(s32 arg0) {
    sceSysregAtaBusClockEnable();
    func_000058D8();
    func_00006CE0();
    func_000058D8();
    sceUmdManSPKInitConfiguration();
    sceKernelEnableIntr(6);
    sceKernelEnableSubIntr(6, 1);
    sceKernelEnableSubIntr(6, 2);
    sceKernelEnableSubIntr(6, 3);
    sceKernelEnableSubIntr(6, 4);
    sceKernelEnableSubIntr(6, 5);
    sceKernelEnableSubIntr(6, 6);
    sceKernelEnableSubIntr(6, 7);
    func_00007CF4(arg0);
    func_00005DCC(1, 1, 1, 1, 1, 1, 1, 1, 1, 1);
    sceUmdManSPKAuthentication();
    D_0000EC40 = 0;
    return 0;
}

s32 func_00007E38(s32 a, s32 b)
{
    s32 *p = &D_00012D00;
    s32 n = p[3];
    s32 r = func_00008374(&p[6], n, a, b);
    if (r != 1)
        r = 0;
    return r;
}

s32 func_00007F24(u32 *stat, u32 *out) {
    func_00005F0C(stat);
    func_000087C4(out);
    if (*stat & 0x80000) {
        return 0x8021100A;
    } else if (*stat & 0x40000) {
        return 0x8021100B;
    } else if (*stat & 0x10000) {
        return 0x80211006;
    } else if (*stat & 0x20000) {
        return 0x8021100C;
    } else if (*stat & 1) {
        return 0;
    }
    return 0x80211006;
}

INCLUDE_ASM("nonmatchings/umdman_004AA4", func_0000A630);

s32 func_000081EC(void *buf) {
    u8 reply[0x10];
    s32 ret;

    if (buf == NULL)
        return 0x80010016;
    sceUmdManSPKEnableIntr(0xF0003);
    ret = sceUmdManSPKSetupCmd(1, 0, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(1);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(1, reply, 0);
}

s32 func_0000A918(s32 arg0) {
    return (-(arg0 != 0) & 0x7FFEFFEA) - 0x7FFEFFEA;
}

s32 func_000082AC(void) {
    sceKernelSetEventFlag(D_00012C00, 0x20U);
    return 0;
}

s32 func_000082D4(void) {
    return __builtin_allegrex_min(sceKernelSetEventFlag(D_00012C00, 0x40U), 0);
}

s32 func_000082FC(void) {
    return __builtin_allegrex_min(sceKernelSetEventFlag(D_00012C00, 0x80U), 0);
}

s32 func_00008324(void) {
    return __builtin_allegrex_min(sceKernelSetEventFlag(D_00012C00, 0x100U), 0);
}

s32 func_0000834C(void) {
    return __builtin_allegrex_min(sceKernelSetEventFlag(D_00012C00, 0x200U), 0);
}

s32 func_00008374(void *p, s32 n, s32 a, s32 b) {
    u32 i;
    volatile UmdLbaRange *e = (volatile UmdLbaRange *)((u8 *)p + 0x10);

    for (i = 0; i < n; i++) {
        if (func_000084A0(e[i].a, e[i].b, a, b) == 1) {
            return 1;
        }
    }
    return 0;
}

s32 func_00008410(s32 n, struct UmdManBuf8410 *out)
{
    u8 *base;

    if (n == 4) {
        base = (u8 *)func_00009980();
        out->count = 8;
    } else if (n == 5) {
        base = (u8 *)func_0000998C();
        out->count = 16;
    } else {
        return 0x8021101D;
    }
    out->p0 = base;
    out->p1 = base + 4;
    out->p2 = base + 8;
    out->unk14 = 0;
    out->unk18 = 0;
    out->p3 = base + 12;
    out->unk1C = 0;
    return 0;
}

INCLUDE_ASM("nonmatchings/umdman_004AA4", func_000084A0);

s32 sceUmdManLPNCreateCmd(s32 cmd, SceUmdDrive *drive, void *param) {
    s32 ret;

    switch (cmd) {
    case 0xF0:
        ret = func_00008A3C(drive, param);
        if (ret != 0)
            return ret;
        return 0;
    case 0xF1:
        ret = func_0000B308(drive, param);
        if (ret != 0)
            return ret;
        return 0;
    case 0xF2:
        ret = func_0000879C(drive, param);
        if (ret != 0)
            return ret;
        return 0;
    case 0xF3:
        ret = func_0000AFF0(drive, param);
        if (ret != 0)
            return ret;
        return 0;
    case 0xF4:
        ret = func_0000AF24(drive, param);
        if (ret != 0)
            return ret;
        return 0;
    case 0xF5:
    case 0xFA:
    case 0xFB:
        ret = func_000085D8(cmd, drive, param);
        if (ret != 0)
            return ret;
        return 0;
    case 0xF6:
    case 0xF7:
    case 0xF8:
        ret = func_0000B1C0(cmd, drive, param);
        if (ret != 0)
            return ret;
        return 0;
    case 0xF9:
        ret = func_0000B3F4(drive, param);
        if (ret != 0)
            return ret;
        return 0;
    case 0xFC:
    case 0xFD:
        ret = func_000086D0(cmd, drive, param);
        if (ret != 0)
            return ret;
        return 0;
    default:
        return (s32)0x8021101D;
    }
}

s32 func_000085D8(s32 op, SceUmdDrive *drive, u32 *param)
{
    s32 ret = 0x80010016;

    if (drive == NULL || drive->unk20 == 0 || param == NULL)
        return ret;
    drive->cmd->buf[0] = op;
    ret = 0;
    drive->cmd->buf[1] = ((u8 *)param)[0];
    drive->cmd->buf[2] = ((u16 *)param)[1] >> 8;
    drive->cmd->buf[3] = ((u8 *)param)[2];
    drive->cmd->buf[4] = ((u8 *)param)[7];
    drive->cmd->buf[5] = param[1] >> 16;
    drive->cmd->buf[6] = param[1] >> 8;
    drive->cmd->buf[7] = ((u8 *)param)[4];
    drive->cmd->buf[8] = ((u8 *)param)[11];
    drive->cmd->buf[9] = param[2] >> 16;
    drive->cmd->buf[10] = param[2] >> 8;
    drive->cmd->buf[11] = ((u8 *)param)[8];
    return ret;
}

s32 func_000086D0(s32 op, SceUmdDrive *drive, u16 *param) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->unk20 == 0 || param == NULL)
        return ret;
    drive->cmd->buf[0] = op;
    ret = 0;
    drive->cmd->buf[1] = 0;
    drive->cmd->buf[2] = 0;
    drive->cmd->buf[3] = 0;
    drive->cmd->buf[4] = 0;
    drive->cmd->buf[5] = 0;
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = param[1] >> 8;
    drive->cmd->buf[8] = param[1];
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_0000879C(SceUmdDrive *drive, u16 *param)
{
    s32 ret = 0x80010016;

    if (drive == NULL || drive->unk20 == 0 || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0xF2;
    ret = 0;
    drive->cmd->buf[1] = ((u8 *)param)[6] & 3;
    drive->cmd->buf[2] = param[2] >> 8;
    drive->cmd->buf[3] = param[2];
    drive->cmd->buf[4] = param[0] >> 8;
    drive->cmd->buf[5] = param[0];
    drive->cmd->buf[6] = param[1] >> 8;
    drive->cmd->buf[7] = param[1];
    drive->cmd->buf[8] = 0;
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_0000AF24(SceUmdDrive *drive, u8 *param) {
    s32 ret = 0x80010016;

    if (drive != NULL) {
        SceAtaCmd *cmd = drive->cmd;
        if (cmd != NULL) {
            u8 *buf = cmd->buf;
            if (((buf == NULL) | (param == NULL)) == 0) {
                buf[0] = 0xF4;
                ret = 0;
                drive->cmd->buf[1] = *param;
                drive->cmd->buf[2] = 0;
                drive->cmd->buf[3] = 0;
                drive->cmd->buf[4] = 0;
                drive->cmd->buf[5] = 0;
                drive->cmd->buf[6] = 0;
                drive->cmd->buf[7] = 0;
                drive->cmd->buf[8] = 0;
                drive->cmd->buf[9] = 0;
                drive->cmd->buf[10] = 0;
                drive->cmd->buf[11] = 0;
            }
        }
    }
    return ret;
}

s32 func_0000AFF0(SceUmdDrive *drive, SceUmdCmdParam7 *param) {
    s32 ret = 0x80010016;

    if (drive != NULL) {
        SceAtaCmd *cmd = drive->cmd;
        if (cmd != NULL) {
            u8 *buf = cmd->buf;
            if (((buf == NULL) | (param == NULL)) == 0) {
                buf[0] = 0xF3;
                ret = 0;
                drive->cmd->buf[1] = param->unk6;
                drive->cmd->buf[2] = param->unk0 >> 8;
                drive->cmd->buf[3] = param->unk0;
                drive->cmd->buf[4] = param->unk2 >> 8;
                drive->cmd->buf[5] = param->unk2;
                drive->cmd->buf[6] = 0;
                drive->cmd->buf[7] = 0;
                drive->cmd->buf[8] = 0;
                drive->cmd->buf[9] = 0;
                drive->cmd->buf[10] = 0;
                drive->cmd->buf[11] = 0;
            }
        }
    }
    return ret;
}

s32 func_00008A3C(SceUmdDrive *drive, u32 *param)
{
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL || drive->cmd->buf == NULL || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0xF0;
    ret = 0;
    drive->cmd->buf[1] = ((u8 *)param)[6];
    drive->cmd->buf[2] = ((u16 *)param)[2] >> 8;
    drive->cmd->buf[3] = ((u8 *)param)[4];
    drive->cmd->buf[4] = ((u8 *)param)[3];
    drive->cmd->buf[5] = param[0] >> 16;
    drive->cmd->buf[6] = param[0] >> 8;
    drive->cmd->buf[7] = ((u8 *)param)[0];
    drive->cmd->buf[8] = 0;
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_0000B1C0(s32 cmd, SceUmdDrive *drive, u8 *p) {
    if (drive == NULL || drive->cmd == NULL || drive->cmd->buf == NULL || p == NULL) {
        return 0x80010016;
    }
    drive->cmd->buf[0] = cmd;
    if (cmd == 0xF6) {
        drive->cmd->buf[1] = p[6];
        drive->cmd->buf[2] = p[3];
        drive->cmd->buf[3] = (*(u32 *)&p[0]) >> 16;
        drive->cmd->buf[4] = (*(u32 *)&p[0]) >> 8;
        drive->cmd->buf[5] = p[0];
    } else if (cmd == 0xF7 || cmd == 0xF8) {
        drive->cmd->buf[1] = (*(u16 *)&p[0]) >> 8;
        drive->cmd->buf[2] = p[0];
        drive->cmd->buf[3] = 0;
        drive->cmd->buf[4] = 0;
        drive->cmd->buf[5] = 0;
    } else {
        return 0x8021101D;
    }
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = 0;
    drive->cmd->buf[8] = 0;
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return 0;
}

s32 func_0000B308(SceUmdDrive *drive, SceUmdCmdParam7 *param) {
    s32 ret = 0x80010016;

    if (drive != NULL) {
        SceAtaCmd *cmd = drive->cmd;
        if (cmd != NULL) {
            u8 *buf = cmd->buf;
            if (((buf == NULL) | (param == NULL)) == 0) {
                buf[0] = 0xF1;
                ret = 0;
                drive->cmd->buf[1] = param->unk4;
                drive->cmd->buf[2] = param->unk5;
                drive->cmd->buf[3] = 0;
                drive->cmd->buf[4] = param->unk0 >> 8;
                drive->cmd->buf[5] = param->unk0;
                drive->cmd->buf[6] = param->unk2 >> 8;
                drive->cmd->buf[7] = param->unk2;
                drive->cmd->buf[8] = param->unk6;
                drive->cmd->buf[9] = 0;
                drive->cmd->buf[10] = 0;
                drive->cmd->buf[11] = 0;
            }
        }
    }
    return ret;
}

s32 func_0000B3F4(SceUmdDrive *drive, SceUmdCmdParam4 *param) {
    s32 ret = 0x80010016;

    if (drive != NULL) {
        SceAtaCmd *cmd = drive->cmd;
        if (cmd != NULL) {
            u8 *buf = cmd->buf;
            if (((buf == NULL) | (param == NULL)) == 0) {
                buf[0] = 0xF9;
                ret = 0;
                drive->cmd->buf[1] = param->unk0;
                drive->cmd->buf[2] = param->unk2 >> 8;
                drive->cmd->buf[3] = param->unk2;
                drive->cmd->buf[4] = 0;
                drive->cmd->buf[5] = 0;
                drive->cmd->buf[6] = 0;
                drive->cmd->buf[7] = 0;
                drive->cmd->buf[8] = 0;
                drive->cmd->buf[9] = 0;
                drive->cmd->buf[10] = 0;
                drive->cmd->buf[11] = 0;
            }
        }
    }
    return ret;
}

s32 sceUmdManLPNAssertWakeup(void) {
    return sceUmdAssertLeptonWakeup();
}

s32 sceUmdManLPNReadAlive(void) {
    return (sceGpioPortRead() >> 0x18) & 1;
}

s32 sceUmdManLPNNegateWakeup(void) {
    return sceUmdNegateLeptonWakeup();
}

s32 sceUmdManLPNSetVersion(SceUmdDrive *drive)
{
    u8 buf[0x38];
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    ret = sceUmdManGetInquiry(drive, 0x38, buf);
    if (ret != 0)
        return ret;
    D_0000FC80[0] = *(u32 *)&buf[0x24];
    D_0000FC80[1] = *(u32 *)&buf[0x28];
    D_0000FC80[2] = *(u32 *)&buf[0x2C];
    D_0000FC80[3] = *(u32 *)&buf[0x30];
    D_0000FC80[4] = *(u32 *)&buf[0x34];
    return 0;
}

u32 *sceUmdManLPNGetVersion(void) {
    return D_0000FC80;
}

s32 func_0000B5A4(const SceUmdBlock256 *src) {
    if (src == NULL)
        return 0x80010016;
    D_0000FCC0 = *src;
}

M2C_UNK *func_0000B634(void) {
    return &D_0000FCC0;
}

#if FW_VERSION == 100
s32 sceUmdManPowerOnOff(s32 on, s32 b) {
    s32 prio;
    SceUID thid;
    s32 ret;

    if (sceKernelDipswAll() & 0x10000) {
        return 0;
    }
    prio = sceKernelGetThreadCurrentPriority();
    thid = sceKernelGetThreadId();
    sceKernelChangeThreadPriority(thid, 8);
    if (on == 1) {
        sceSysregAtaIoEnable();
        ret = sceSysconGetLeptonPowerCtrl();
        if (ret != 1) {
            ret = sceSysconCtrlLeptonPower(1);
            if (ret < 0) {
                sceKernelChangeThreadPriority(thid, prio);
                return ret;
            }
            ret = sceClockgenLeptonClkEnable();
            if (ret < 0) {
                sceKernelChangeThreadPriority(thid, prio);
                return ret;
            }
            ret = sceSysconResetDevice(2, 0);
            if (ret < 0) {
                sceKernelChangeThreadPriority(thid, prio);
                return ret;
            }
        }
        sceUmdManSetPowerOnOffStat(1);
    } else {
        if (sceSysconGetLeptonPowerCtrl() == 0) {
            sceUmdManSetPowerOnOffStat(0);
        } else {
            sceUmdManChangePowerMode(sceUmdManGetUmdDrive(0), 0x100);
            while (sceUmdManLPNNegateWakeup() != 0) {
            }
            func_0000C390();
            sceAtaDisableClkIo(0x80);
            sceAta_driver_4D225674();
            sceSysconResetDevice(2, 1);
            sceClockgenLeptonClkDisable();
            sceSysconCtrlLeptonPower(0);
            sceUmdManSetPowerOnOffStat(0);
            func_000019DC(0);
        }
    }
    sceKernelChangeThreadPriority(thid, prio);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/umdman_004AA4", sceUmdManPowerOnOff);
#endif

s32 sceUmdManGetPowerStat(s32 id) {
    SceUmdEventCmd cmd;
    u8 buf[0x10];
    SceUmdDrive *drive;
    u8 stat;

    if ((u32)id >= 2) {
        return 0x80010013;
    }
    drive = sceUmdManGetUmdDrive(id);
    cmd.unk3 = 1;
    cmd.unk2 = 4;
    cmd.len = 8;
    for (;;) {
        if (sceUmdExecGetEventStatusCmd(drive, (u16 *)&cmd, buf) == 0) {
            break;
        }
        sceKernelDelayThread(30);
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
    }
    stat = buf[5];
    if (sceKernelDipswAll() & 0x10000) {
        switch (stat) {
        case 1:
            drive->unk4 = 1;
            break;
        case 2:
            drive->unk4 = 8;
            break;
        case 3:
            drive->unk4 = 0x40;
            break;
        case 4:
            drive->unk4 = 0x100;
            break;
        default:
            return 0x80010016;
        }
    } else {
        switch (stat) {
        case 1:
            drive->unk4 = 1;
            break;
        case 2:
        case 6:
            drive->unk4 = 8;
            break;
        case 3:
        case 9:
        case 10:
            drive->unk4 = 0x40;
            break;
        case 4:
            drive->unk4 = 0x100;
            break;
        case 5:
            drive->unk4 = 2;
            break;
        case 7:
            drive->unk4 = 0x10;
            break;
        case 8:
            drive->unk4 = 0x20;
            break;
        default:
            return 0x80010016;
        }
    }
    return 0;
}

s32 sceUmdManChangePowerMode(SceUmdDrive *drive, s32 mode) {
    u8 param[4];
    s32 ret;

    if (drive == NULL) {
        return 0x80010016;
    }
    ret = sceUmdManGetPowerStat(drive->ataDrive->driveId);
    if (ret != 0) {
        return ret;
    }
    if (drive->unk4 == mode) {
        return 0;
    }
    param[0] = 1;
    param[2] = 0;
    if (sceKernelDipswAll() & 0x10000) {
        switch (mode) {
        case 0x8:
            param[1] = 0x20;
            break;
        case 0x40:
            param[1] = 0x30;
            break;
        case 0x100:
            param[1] = 0x50;
            return 0;
        default:
            return 0x80010016;
        }
        while (sceUmdExecStartStopUnitCmd(drive, param) != 0) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
            sceKernelDelayThread(1000);
        }
        drive->unk4 = mode;
        return 0;
    } else {
        if (mode != 0x100 && sceAtaGetIntrFlag() != 0x10) {
            ((s32 (*)(void))func_0000C370)();
            ((s32 (*)(void))func_0000C31C)();
            sceUmdEnableUMDDetectIntr();
        }
        switch (mode) {
        case 0x8:
            param[1] = 0x20;
            ret = func_0000BC1C(drive, param, 2);
            break;
        case 0x10:
            param[1] = 0x60;
            ret = func_0000BC1C(drive, param, 7);
            break;
        case 0x20:
            param[1] = 0x70;
            ret = func_0000BC1C(drive, param, 8);
            break;
        case 0x100:
            param[1] = 0x50;
            sceUmdDisableUMDDetectIntr();
            ret = func_0000BAE8(drive, param);
            break;
        default:
            return 0x80010016;
        }
        if (ret == 0) {
            drive->unk4 = mode;
        }
        return ret;
    }
}

s32 func_0000BAE8(SceUmdDrive *drive, void *arg1) {
    struct {
        u16 len;
        u8 unk2;
        u8 unk3;
    } cmd;
    u8 buf[0x10];

    if (drive == NULL || arg1 == NULL) {
        return 0x80010016;
    }
    while (sceUmdExecStartStopUnitCmd(drive, arg1) != 0) {
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(5000);
    }
    cmd.unk3 = 1;
    cmd.len = 8;
    cmd.unk2 = 4;
    while (1) {
        if (sceUmdExecGetEventStatusCmd(drive, (u16 *)&cmd, buf) != 0) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
            sceKernelDelayThread(5000);
            continue;
        }
        if ((buf[4] & 0xF) == 1 && buf[5] == 4) {
            break;
        }
        sceKernelDelayThread(5000);
    }
    (void)*(volatile u8 *)0xBD700007;
    while (sceUmdManLPNReadAlive() != 0) {
    }
    func_0000C350();
    sceKernelDelayThread(10000);
    return 0;
}

s32 func_0000BC1C(SceUmdDrive *drive, void *arg1, u32 expected) {
    u8 cmd[0x10];
    u8 resp[0x10];

    if (drive == NULL || arg1 == NULL) {
        return 0x80010016;
    }
    while (sceUmdExecStartStopUnitCmd(drive, arg1) != 0) {
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    cmd[3] = 1;
    *(u16 *)&cmd[0] = 8;
    cmd[2] = 4;
    for (;;) {
        if (sceUmdExecGetEventStatusCmd(drive, cmd, resp) == 0 && (resp[4] & 0xF) == 1 && resp[5] == expected) {
            return 0;
        }
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
}

s32 sceUmdMan_driver_F4AFF62D(SceUmdDrive *drive, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    SceUmdModCmd cmd;
    u8 buf[0x20];
    s32 ret;

    if (drive == NULL) {
        return 0x80010016;
    }
    cmd.flags = 8;
    cmd.page = 0x1A;
    if (drive->ataDrive->unk8 == 0xB0) {
        cmd.len = 0x1C;
    } else {
        cmd.len = 0x14;
    }
    while (sceUmdExecModSenseCmd(drive, &cmd, buf) != 0)
        ;
    ret = func_00009FF4(drive->ataDrive->unk8, a1, a2, a3, a4, buf);
    if (ret != 0) {
        return ret;
    }
    cmd.flags = (a5 & 1) | 0x10;
    if (drive->ataDrive->unk8 == 0xB0) {
        cmd.len = 0x1C;
    } else {
        cmd.len = 0x14;
    }
    for (;;) {
        if (sceUmdExecModSelectCmd(drive, &cmd, buf) == 0) {
            return 0;
        }
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
    }
}

void sceUmdManSetPowerOnOffStat(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000FDC0 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 sceUmdManGetPowerOnOffStat(void) {
    return D_0000FDC0;
}

s32 sceUmdManGetPower(void) {
    return D_0000FDC0 == 1;
}

s32 func_00009FF4(s32 type, u32 a, u32 b, u32 c, u32 d, u8 *out) {
    out[0xB] = 2;
    out[0xC] = a >> 24;
    out[0xD] = a >> 16;
    out[0xE] = a >> 8;
    out[0xF] = a;
    if (type == 0xB0) {
        out[0x14] = b >> 24;
        out[0x15] = b >> 16;
        out[0x16] = b >> 8;
        out[0x17] = b;
        out[0x18] = c >> 24;
        out[0x19] = c >> 16;
        out[0x1A] = c >> 8;
        out[0x1B] = c;
    } else if (type == 0xC0) {
        out[0x10] = d >> 24;
        out[0x11] = d >> 16;
        out[0x12] = d >> 8;
        out[0x13] = d;
    } else
        return 0x80010016;
    return 0;
}

s32 func_0000BF5C(void) {
    void *arg = func_00007C24();
    s32 ret;

    ret = func_0000C01C();
    if (ret != 0)
        return ret;
    ret = sceKernelRegisterIntrHandler(6, 1, func_0000A190, arg, D_0000E900);
    if (ret < 0)
        return ret;
    ret = func_00007184();
    if (ret != 0)
        return ret;
    ret = func_0000BFF0();
    if (ret != 0)
        return ret;
    return sceKernelEnableIntr(6);
}

s32 func_0000BFF0(void) {
    return sceKernelRegisterSubIntrHandler(4, 0x18, sceUmdManLeptonAliveOnOff, 0);
}

s32 func_0000C01C(void) {
    s32 id = sceSTimerAlloc();

    if (id < 0)
        return id;
    if (id > 0)
        D_0000FE00 = id;
    sceSTimerSetPrscl(D_0000FE00, 1, 0x200);
    func_0000C06C(0);
    return 0;
}

void func_0000C06C(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000FE10 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 sceUmdManGpioIntrStart(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceKernelEnableSubIntr(4, 0x18);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}

void sceUmdManCancelAlarm(s32 arg0) {
    func_0000C06C(0);
    sceKernelCancelAlarm(arg0);
}

void func_0000C118(s32 arg0) {
    D_0001BE68 = 0;
    sceKernelCancelAlarm(arg0);
}

s32 sceUmdManSetAlarm(u32 arg0) {
    func_0000C06C(0);
    return sceKernelSetAlarm(arg0, (s32) &func_0000B2FC, NULL);
}

s32 func_0000C174(u32 arg0) {
    D_0001BE68 = 0;
    return sceKernelSetAlarm(arg0, (s32) &func_0000B330, NULL);
}

s32 sceUmdMan_driver_0BDD5754(void) {
    return D_0000FE00;
}

s32 sceUmdManGetCommandTimerFlag(void) {
    return D_0000FE10;
}

s32 func_0000C1B8(void) {
    return D_0001BE68;
}

void sceUmdManSetCommandTimer(s32 arg0) {
    sceSTimerSetHandler(D_0000FE00, arg0, &func_0000FB38, 0);
}

void sceUmdManStartCommandTimer(void) {
    func_0000C06C(0);
    sceSTimerStartCount(D_0000FE00);
}

void sceUmdManStopCommandTimer(void) {
    sceSTimerStopCount(D_0000FE00);
    sceSTimerResetCount(D_0000FE00);
}

void sceUmdManGpioIntrStop(void) {
    sceKernelDisableSubIntr(4, 0x18);
}

void func_0000C270(void) {
    s32 temp_s0;

    temp_s0 = sceKernelCpuSuspendIntr();
    sceKernelReleaseSubIntrHandler(4, 0x18);
    sceKernelCpuResumeIntr(temp_s0);
}

void func_0000C2A8(s32 arg0) {
    func_00007AF0(~arg0 & 0xFFFF);
}

s32 func_0000C2C8(void) {
    s32 temp_s0;

    temp_s0 = sceKernelCpuSuspendIntr();
    sceKernelReleaseSubIntrHandler(4, 0x18);
    sceKernelCpuResumeIntr(temp_s0);
    func_00009D24();
    sceSTimerFree(D_0000FE00);
    return sceKernelDisableIntr(6);
}

void func_0000C31C(void) {
    if (sceGpioSetPortMode(0x18, 1) >= 0) {
        sceGpioSetIntrMode(0x18, 4);
    }
}

void func_0000C350(void) {
    sceGpioSetPortMode(0x18, 2);
}

void func_0000C370(void) {
    sceGpioSetPortMode(0x19, 0);
}

void func_0000C390(void) {
    sceGpioSetPortMode(0x19, 2);
}

s32 func_0000A190(s32 arg0, s32 arg1, s32 arg2) {
    func_0000C424(arg0, arg1, arg2);
    return -1;
}

u32 func_0000B2FC(void *common) {
    func_0000C06C(1);
    return 0;
}

u32 func_0000B330(void *common) {
    D_0001BE68 = 1;
    return 0;
}

s32 func_0000FB38(void) {
    func_0000C06C(1);
    return 0;
}

s32 func_0000C424(s32 intr, s32 *arg1, s32 arg2) {
    u32 stat;
    s32 ret;

    func_00005F0C(&stat);
    if (stat & 2) {
        sceUmdManSPKDisableIntr(2);
        ret = sceKernelCallSubIntrHandler(intr, 2, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(2);
            return ret;
        }
        func_00007B10(2);
    }
    if (stat & 0x10) {
        sceUmdManSPKDisableIntr(0x10);
        ret = sceKernelCallSubIntrHandler(intr, 3, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x10);
            return ret;
        }
        func_00007B10(0x10);
    }
    if (stat & 0x20) {
        sceUmdManSPKDisableIntr(0x20);
        ret = sceKernelCallSubIntrHandler(intr, 4, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x20);
            return ret;
        }
        func_00007B10(0x20);
    }
    if (stat & 0x40) {
        sceUmdManSPKDisableIntr(0x40);
        ret = sceKernelCallSubIntrHandler(intr, 5, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x40);
            return ret;
        }
        func_00007B10(0x40);
    }
    if (stat & 0x80) {
        sceUmdManSPKDisableIntr(0x80);
        ret = sceKernelCallSubIntrHandler(intr, 6, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x80);
            return ret;
        }
        func_00007B10(0x80);
    }
    if (stat & 0x20000) {
        sceUmdManSPKDisableIntr(0x20000);
        func_00007B10(0x20000);
        ret = sceKernelCallSubIntrHandler(intr, 7, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x20000);
            return ret;
        }
        func_00007B10(0x20000);
    }
    if (stat & 0x40000) {
        sceUmdManSPKDisableIntr(0x40000);
        func_00007B10(0x40000);
        ret = sceKernelCallSubIntrHandler(intr, 7, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x40000);
            return ret;
        }
        func_00007B10(0x40000);
    }
    if (stat & 0x80000) {
        sceUmdManSPKDisableIntr(0x80000);
        ret = sceKernelCallSubIntrHandler(intr, 7, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x80000);
            return ret;
        }
        func_00007B10(0x80000);
    }
    if (stat & 1) {
        sceUmdManSPKDisableIntr(1);
        ret = sceKernelCallSubIntrHandler(intr, 1, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(1);
            return ret;
        }
        func_00007B10(1);
        return 0;
    }
    if (stat & 0x10000) {
        sceUmdManSPKDisableIntr(0x10000);
        ret = sceKernelCallSubIntrHandler(intr, 7, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x10000);
            return ret;
        }
        func_00007B10(0x10000);
    }
    return 0;
}
#endif
