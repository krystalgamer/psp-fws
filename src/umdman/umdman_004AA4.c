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

#if FW_VERSION < 150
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecReqSenseCmd(SceUmdDrive *drive, void *buf, u32 size) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 3, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecReqSenseCmd(SceUmdDrive *drive, void *buf, u32 size) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 3, &size);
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecStartStopUnitCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 dipsw;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 27, param);
        }
    }
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecStartStopUnitCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 dipsw;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 27, param);
        }
    }
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecInquiryCmd(SceUmdDrive *drive, u8 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 18, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[2]);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[2]);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecInquiryCmd(SceUmdDrive *drive, u8 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 18, param);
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 102 || FW_VERSION == 103
/* repeated after every step of a transfer: a drive that went away (bus reads 0xFx) or that timed out is reset */
#if FW_VERSION == 102
#define UMD_DRIVE_LOST(ret) \
    sceUmdManSPKStopCmd();  \
    sceAtaDoSoftResetBit(); \
    ret = 0x802110D0;
#else
#define UMD_DRIVE_LOST(ret) \
    sceUmdManSPKStopCmd();  \
    ret = 0x802110D0;
#endif

#define UMD_CHECK_XFER(ret, label)                                  \
    if (ret != 0) {                                                 \
        if (ret == 0x8021100F) {                                    \
            if ((*(volatile u8 *)0xBD700001 & 0xF0) == 0xF0) {      \
                UMD_DRIVE_LOST(ret)                                 \
            }                                                       \
        } else if (ret == 0x8001006E) {                             \
            UMD_DRIVE_LOST(ret)                                     \
        }                                                           \
        goto label;                                                 \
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
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0) {
#if FW_VERSION == 103
        sceKernelDelayThread(100);
#endif
        return ret;
    }
#if FW_VERSION == 103
    ret = sceUmdMan_driver_43AA300A();
    if (ret < 0)
        return ret;
#endif
    ret = func_000090CC(drive);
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
        ata = drive->ataDrive;
        ret = 0x80010016;
        if (__builtin_expect(ata == NULL || s == NULL, 1))
            goto end;
        ata->cmdState = (SceAtaCmdState *)s;
        s->unkC = (u32)a2;
        ata->cmdState->driveStat = st;
        s->unk0 = 0x28;
    }
    ret = sceAtaExecPacketCmd(ata, 1, 0x2000, 0, 0, 0x28, param);
#if FW_VERSION == 102
    UMD_CHECK_XFER(ret, end)
#else
    if (ret != 0) {
        if (ret == 0x8021100F) {
            if ((*(volatile u8 *)0xBD700001 & 0xF0) == 0xF0 && func_0000222C() != 0) {
                sceUmdManSPKStopCmd();
                ret = 0x802110D0;
            }
        } else if (ret == 0x8001006E) {
            ret = 0x802110D0;
        }
        goto end;
    }
#endif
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
    UMD_CHECK_XFER(ret, end)
    sceAta_driver_F61EAFC0();
    sceAta_driver_E3E1EED7(1);
    func_00007C3C(1);
    ret = sceUmdManSPKSetupCmd(10, xferBytes, &spk);
    UMD_CHECK_XFER(ret, end)
    ret = sceUmdManSPKStartCmd(10);
    UMD_CHECK_XFER(ret, end)
    ret = sceUmdManSPKEndCmd(10, &reply, a6);
    UMD_CHECK_XFER(ret, end)
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, bytes);
    UMD_CHECK_XFER(ret, end)
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
#if FW_VERSION == 102
    sceUmdMan_driver_815AA6D3(drive);
#else
    sceUmdMan_driver_815AA6D3(drive, ret);
    sceUmdMan_driver_10089E13();
    if (ret < 0)
        sceKernelDelayThread(100);
#endif
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 102 || FW_VERSION == 103
s32 sceUmdExecReadMKICmd(SceUmdDrive *drive, void *param, s32 sectors, void *buf) {
    SceUmdSpkParam spk;
    SceAtaCmdState state;
    u32 driveStat;
    u32 endOut;
    s32 ret;
    SceAtaDrive *ataDrive;
    SceAtaDrive *ataDrive2;
    s32 size;

    if (drive == NULL || drive->ataDrive == NULL || buf == 0 || param == NULL || sectors <= 0) {
        return 0x80010016;
    }
    ret = func_000090CC(drive);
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
        if (__builtin_expect(ataDrive == NULL || st == NULL, 1)) {
            ret = 0x80010016;
            goto out;
        }
        ataDrive->cmdState = st;
        st->unkC = (u32)buf;
        ataDrive->cmdState->driveStat = statVal;
        st->unk0 = 0xF1;
    }
    ret = sceAtaExecPacketCmd(ataDrive, 1, 0x2000, 0, 0, 0xF1, param);
    UMD_CHECK_XFER(ret, out)
    func_000053F0(8, &spk, 0, size, buf, 0, 2);
    ataDrive2 = drive->ataDrive;
    if (ataDrive2->unk8 != 0xB0) {
        ret = 0x80010016;
        goto out;
    }
    {
        s32 total = size + (sectors << 4);
        ret = sceAtaCheckXferReady(ataDrive2->driveId, 2, 8);
        UMD_CHECK_XFER(ret, out)
        sceAta_driver_F61EAFC0();
        sceAta_driver_E3E1EED7(1);
        func_00007C3C(1);
        ret = sceUmdManSPKSetupCmd(8, total, &spk);
    }
    UMD_CHECK_XFER(ret, out)
    ret = sceUmdManSPKStartCmd(8);
    UMD_CHECK_XFER(ret, out)
    ret = sceUmdManSPKEndCmd(8, &endOut, 2);
    UMD_CHECK_XFER(ret, out)
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0x1000);
    UMD_CHECK_XFER(ret, out)
out:
#if FW_VERSION == 102
    sceUmdMan_driver_815AA6D3(drive);
#else
    sceUmdMan_driver_815AA6D3(drive, ret);
#endif
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecTestCmd(s32 cmd, SceUmdDrive *drive, u32 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x8000, 0, 0, cmd, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[1]);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
out:
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecTestCmd(s32 cmd, SceUmdDrive *drive, u32 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x8000, 0, 0, cmd, param);
            if (ret != 0)
                goto fail;
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[1]);
            else {
            fail:
                if (ret == 0x8001006E)
                    sceAtaDoSoftResetBit();
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
out:
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecAllocateFromReadCmd(SceUmdDrive *drive, void *param) {
    s8 buf[0x10];
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0xF0, param);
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
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecAllocateFromReadCmd(SceUmdDrive *drive, void *param) {
    s8 buf[0x10];
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0xF0, param);
    if (ret != 0) {
        if (ret == (s32)0x8001006E) {
            sceAtaDoSoftResetBit();
        }
        goto end;
    }
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, 2);
    if (ret != 0) {
        if (ret == (s32)0x8001006E) {
            sceAtaDoSoftResetBit();
        }
        goto end;
    }
    ret = 0x80211022;
    if (buf[0] != 0x47 && buf[0] != 8)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 2);
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecReadCapacityCmd(s32 cmd, SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, cmd, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecReadCapacityCmd(s32 cmd, SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, cmd, &size);
            if (ret != 0)
                goto fail;
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            else {
            fail:
                if (ret == 0x8001006E)
                    sceAtaDoSoftResetBit();
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecModSenseCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 90, param);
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
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecModSenseCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 90, param);
            if (ret != 0)
                goto fail;
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param->size);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param->size);
            else {
            fail:
                if (ret == 0x8001006E)
                    sceAtaDoSoftResetBit();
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecModSelectCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 85, param);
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
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecModSelectCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 85, param);
            if (ret != 0)
                goto fail;
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param->size);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param->size);
            else {
            fail:
                if (ret == 0x8001006E)
                    sceAtaDoSoftResetBit();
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecGetEventStatusCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecGetEventStatusCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            if (ret != 0)
                goto fail;
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[0]);
            if (ret == 0)
                goto end;
        fail:
            if (ret == 0x8001006E)
                sceAtaDoSoftResetBit();
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecMechaStatCmd(SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size == 0)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecMechaStatCmd(SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size == 0)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
            if (ret != 0)
                goto fail;
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            else {
            fail:
                if (ret == 0x8001006E)
                    sceAtaDoSoftResetBit();
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecPreventAllowMediaCmd(SceUmdDrive *drive, u8 prevent) {
    volatile SceAtaCmdState state;
    u8 param = prevent;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0x1E, &param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecPreventAllowMediaCmd(SceUmdDrive *drive, u8 prevent) {
    volatile SceAtaCmdState state;
    u8 param = prevent;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0x1E, &param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
            else if (ret == 0x8001006E)
                sceAtaDoSoftResetBit();
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecPrefetch10Cmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 52, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecPrefetch10Cmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 52, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
            else if (ret == 0x8001006E)
                sceAtaDoSoftResetBit();
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecReadUMDStructureCmd(SceUmdDrive *drive, SceUmdRead10Param *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat = 1;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || drive->ataDrive->driveId < 0 || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(173, drive);
    if (ret != 0)
        goto end;
    drive->ataDrive->byteLimit = sceAtaGetByteLimitCount(param->sectors);
    ret = 0x80010016;
    if (drive->ataDrive != NULL) {
        drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        drive->ataDrive->cmdState->driveStat = stat;
        ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 173, param);
        if (ret == 0) {
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, 4);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param->sectors);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param->sectors);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecReadUMDStructureCmd(SceUmdDrive *drive, SceUmdRead10Param *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || drive->ataDrive->driveId < 0 || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 173, param);
            if (ret != 0)
                goto fail;
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, 4);
            if (ret != 0)
                goto fail;
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param->sectors);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param->sectors);
            else {
            fail:
                if (ret == 0x8001006E)
                    sceAtaDoSoftResetBit();
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecReportCacheCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 0xF2, param);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[2]);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[2]);
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecReportCacheCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 0xF2, param);
    if (ret != 0)
        goto fail;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[2]);
    if (ret == 0)
        ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[2]);
    else {
    fail:
        if (ret == 0x8001006E)
            sceAtaDoSoftResetBit();
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecGetMediaInfoCmd(SceUmdDrive *drive, s32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 len = size;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size <= 0)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)sceAtaGetByteLimitCount(size), 0, 0, 0xF4, &len);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecGetMediaInfoCmd(SceUmdDrive *drive, s32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 len = size;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size <= 0)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)sceAtaGetByteLimitCount(size), 0, 0, 0xF4, &len);
    if (ret != 0)
        goto fail;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
    if (ret == 0)
        ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
    else {
    fail:
        if (ret == 0x8001006E)
            sceAtaDoSoftResetBit();
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecSetLockLengthCmd(SceUmdDrive *drive, u32 length) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0xF7, &length);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecSetLockLengthCmd(SceUmdDrive *drive, u32 length) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0xF7, &length);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
            else if (ret == 0x8001006E)
                sceAtaDoSoftResetBit();
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecSetAccessLimitCmd(SceUmdDrive *drive, u8 *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 246, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecSetAccessLimitCmd(SceUmdDrive *drive, u8 *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 246, param);
            if (ret != 0)
                goto end;
            ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
            if (ret == 0)
                goto end;
            if (ret == 0x8001006E)
                sceAtaDoSoftResetBit();
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecSetAreaLimitCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 248, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecSetAreaLimitCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    ret = 0x80010016;
    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return ret;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto cmd_err;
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 248, param);
            if (ret != 0) {
            cmd_err:
                if (ret == (s32)0x8001006E) {
                    sceAtaDoSoftResetBit();
                }
                goto end;
            }
            ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
            if (ret != 0)
                goto cmd_err;
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecClearCacheInfoCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 243, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecClearCacheInfoCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 243, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
            else if (ret == 0x8001006E)
                sceAtaDoSoftResetBit();
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecSeekCmd(SceUmdDrive *drive, u32 lba, s8 unk) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || unk < 0)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0x2B, &lba);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecSeekCmd(SceUmdDrive *drive, u32 lba, s8 unk) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || unk < 0)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0x2B, &lba);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
            else if (ret == 0x8001006E)
                sceAtaDoSoftResetBit();
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecGetErrorLogCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 0xF9, param);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[1]);
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecGetErrorLogCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 0xF9, param);
    if (ret != 0)
        goto fail;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
    if (ret == 0)
        ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[1]);
    else {
    fail:
        if (ret == 0x8001006E)
            sceAtaDoSoftResetBit();
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecSetCDSpeedCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 0xBB, param);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecSetCDSpeedCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 0xBB, param);
    if (ret != 0) {
        if (ret == 0x8001006E)
            sceAtaDoSoftResetBit();
        goto end;
    }
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION < 150
static inline s32 umdSetCmdState(SceAtaDrive *ata, volatile SceAtaCmdState *state, void *buf, s32 st) {
    if (__builtin_expect(ata == NULL, 1))
        return 0x80010016;
    ata->cmdState = (SceAtaCmdState *)state;
    state->unkC = (u32)buf;
    ata->cmdState->driveStat = st;
    return 0;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecSetStreamingCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
    ret = sceAtaExecPacketCmd(ata, 1, 0x8000, 0, 0, 0xB6, param);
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
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecSetStreamingCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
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
    ret = sceAtaExecPacketCmd(ata, 1, 0x8000, 0, 0, 0xB6, param);
    if (ret != 0) {
        if (ret == (s32)0x8001006E) {
            sceAtaDoSoftResetBit();
        }
        goto end;
    }
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[3]);
    if (ret != 0) {
        if (ret == (s32)0x8001006E) {
            sceAtaDoSoftResetBit();
        }
        goto end;
    }
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[3]);
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdExecAdjustDataCmd(s32 cmd, SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x8000, 0, 0, cmd, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
out:
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecAdjustDataCmd(s32 cmd, SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    ret = 0x80010016;
    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return ret;
    ret = func_000090CC(drive);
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
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x8000, 0, 0, cmd, param);
            if (ret != 0) {
                if (ret == (s32)0x8001006E) {
                    sceAtaDoSoftResetBit();
                }
                goto end;
            }
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
            if (ret != 0) {
                if (ret == (s32)0x8001006E) {
                    sceAtaDoSoftResetBit();
                }
                goto end;
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
out:
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000090CC(SceUmdDrive *drive) {
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    ret = sceKernelWaitSema(drive->semaId, 1, NULL);
    if (ret < 0)
        return ret;
    sceSysregAtaBusClockEnable();
    return 0;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
s32 sceUmdMan_driver_815AA6D3(SceUmdDrive *drive, s32 ret) {
    if (drive == NULL)
        return 0x80010016;
    if (ret == 0x802110D0 || ret == 0x8001006E || ret == 0x80210001)
        sceAtaDoSoftResetBit();
    sceSysregAtaBusClockDisable();
    return sceKernelSignalSema(drive->semaId, 1);
}
#endif

#if FW_VERSION == 102
s32 sceUmdMan_driver_815AA6D3(SceUmdDrive *drive) {
    s32 ret = 0x80010016;

    if (drive != NULL) {
        sceSysregAtaBusClockDisable();
        ret = sceKernelSignalSema(drive->semaId, 1);
    }
    return ret;
}
#endif

#if FW_VERSION == 103
s32 func_00009154(SceUmdDrive *drive, void *buf, u32 size) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    ret = func_00007CA8_v100(drive->ataDrive->driveId, 1);
    if (ret != 0)
        goto end;
    ret = func_00005358(3, drive);
    if (ret != 0)
        goto end;
    ret = 0x80010016;
    if (drive->ataDrive != NULL) {
        drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        drive->ataDrive->cmdState->driveStat = 1;
        ret = sceAtaExecPacketCmdIE(drive->ataDrive, 1, 0x2000, 0, 0, 3, &size);
        if (ret == 0) {
            ret = sceAtaAccessDataPortIE(drive->ataDrive, drive->ataDrive->protocol, 2, size);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdCompleteIE(drive->ataDrive, size);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}

s32 func_00009784(SceUmdDrive *drive, SceUmdRead10Param *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat = 1;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || drive->ataDrive->driveId < 0 || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    ret = func_00005358(173, drive);
    if (ret != 0)
        goto end;
    drive->ataDrive->byteLimit = sceAtaGetByteLimitCount(param->sectors);
    ret = 0x80010016;
    if (drive->ataDrive != NULL) {
        drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        drive->ataDrive->cmdState->driveStat = stat;
        ret = sceAtaExecPacketCmdIE(drive->ataDrive, 1, drive->ataDrive->byteLimit, 0, 0, 173, param);
        if (ret == 0) {
            ret = sceAtaAccessDataPortIE(drive->ataDrive, drive->ataDrive->protocol, 2, 4);
            if (ret == 0) {
                ret = sceAtaAccessDataPortIE(drive->ataDrive, drive->ataDrive->protocol, 2, param->sectors);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdCompleteIE(drive->ataDrive, param->sectors);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_00009154(SceUmdDrive *drive, void *buf, u32 size) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    ret = func_00007CA8_v100(drive->ataDrive->driveId, 1);
    if (ret != 0)
        goto end;
    ret = func_00005358(3, drive);
    if (ret != 0)
        goto end;
    ret = 0x80010016;
    if (drive->ataDrive != NULL) {
        drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        drive->ataDrive->cmdState->driveStat = 1;
        ret = sceAtaExecPacketCmdIE(drive->ataDrive, 1, 0x2000, 0, 0, 3, &size);
        if (ret != 0) {
            if (ret == (s32)0x8001006E) {
                sceAtaDoSoftResetBit();
            }
            goto end;
        }
        ret = sceAtaAccessDataPortIE(drive->ataDrive, drive->ataDrive->protocol, 2, size);
        if (ret != 0) {
            if (ret == (s32)0x8001006E) {
                sceAtaDoSoftResetBit();
            }
            goto end;
        }
        ret = sceAtaCheckPacketCmdCompleteIE(drive->ataDrive, size);
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 func_00009298(SceUmdDrive *drive, SceUmdRead10Param *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat = 1;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || drive->ataDrive->driveId < 0 || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    ret = func_00005358(173, drive);
    if (ret != 0)
        goto end;
    drive->ataDrive->byteLimit = sceAtaGetByteLimitCount(param->sectors);
    ret = 0x80010016;
    if (drive->ataDrive != NULL) {
        drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        drive->ataDrive->cmdState->driveStat = stat;
        ret = sceAtaExecPacketCmdIE(drive->ataDrive, 1, drive->ataDrive->byteLimit, 0, 0, 173, param);
        if (ret != 0)
            goto end;
        ret = sceAtaAccessDataPortIE(drive->ataDrive, drive->ataDrive->protocol, 2, 4);
        if (ret != 0) {
            if (ret == (s32)0x8001006E) {
                sceAtaDoSoftResetBit();
            }
            goto end;
        }
        ret = sceAtaAccessDataPortIE(drive->ataDrive, drive->ataDrive->protocol, 2, param->sectors);
        if (ret != 0) {
            if (ret == (s32)0x8001006E) {
                sceAtaDoSoftResetBit();
            }
            goto end;
        }
        ret = sceAtaCheckPacketCmdCompleteIE(drive->ataDrive, param->sectors);
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION == 103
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
#endif

#if FW_VERSION == 102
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 150
/* SPK DMA list for command 10 (data in up to three buffers; mode is the bit mask of those present) and 8 (MKI);
   unused entries point behind the last buffer */
void func_000053F0(s32 cmd, SceUmdSpkParam *spk, u8 *a, s32 size, u8 *b, u8 *c, s32 mode) {
    u8 *p;

    if (cmd == 10) {
        switch (mode) {
        case 0:
            break;
        case 1:
            spk->addr[0] = a;
            spk->len[0] = 0x800;
            p = a + 4;
            spk->addr[1] = p;
            spk->len[1] = 0;
            p += 4;
            spk->addr[2] = p;
            spk->len[2] = 0;
            p += 4;
            spk->addr[3] = p;
            spk->len[3] = 0;
            break;
        case 2:
            spk->addr[0] = b;
            spk->len[0] = size;
            p = b + 4;
            spk->addr[1] = p;
            spk->len[1] = 0;
            p += 4;
            spk->addr[2] = p;
            spk->len[2] = 0;
            p += 4;
            spk->addr[3] = p;
            spk->len[3] = 0;
            break;
        case 3:
            spk->addr[0] = a;
            spk->len[0] = 0x800;
            spk->addr[1] = b;
            spk->len[1] = size;
            p = b + 4;
            spk->addr[2] = p;
            spk->len[2] = 0;
            p += 4;
            spk->addr[3] = p;
            spk->len[3] = 0;
            break;
        case 4:
            spk->addr[0] = c;
            spk->len[0] = 0x800;
            p = c + 4;
            spk->addr[1] = p;
            spk->len[1] = 0;
            p += 4;
            spk->addr[2] = p;
            spk->len[2] = 0;
            p += 4;
            spk->addr[3] = p;
            spk->len[3] = 0;
            break;
        case 5:
            spk->addr[0] = a;
            spk->len[0] = 0x800;
            spk->addr[1] = c;
            spk->len[1] = 0x800;
            p = c + 4;
            spk->addr[2] = p;
            spk->len[2] = 0;
            p += 4;
            spk->addr[3] = p;
            spk->len[3] = 0;
            break;
        case 6:
            spk->addr[0] = b;
            spk->len[0] = size;
            spk->addr[1] = c;
            spk->len[1] = 0x800;
            spk->addr[2] = c;   /* not c + 4 as in the other modes: reproduces the original source */
            spk->len[2] = 0;
            p = c + 4;
            spk->addr[3] = p;
            spk->len[3] = 0;
            break;
        case 7:
            spk->addr[0] = a;
            spk->len[0] = 0x800;
            spk->addr[1] = b;
            spk->len[1] = size;
            spk->addr[2] = c;
            spk->len[2] = 0x800;
            p = c + 4;
            spk->addr[3] = p;
            spk->len[3] = 0;
            break;
        }
    } else if (cmd == 8) {
        s32 *mki = (s32 *)sceUmdManSPKGetMKI();

        sceKernelDcacheWritebackInvalidateRange(mki, size);
        spk->addr[0] = (u8 *)mki++;
        spk->len[0] = size;
        spk->addr[1] = (u8 *)mki++;
        spk->len[1] = 0;
        spk->addr[2] = (u8 *)mki++;
        spk->len[2] = 0;
        spk->addr[3] = (u8 *)mki;
        spk->len[3] = 0;
    }
}
#endif
