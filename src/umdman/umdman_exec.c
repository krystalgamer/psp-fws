/* 1.5x object: ATAPI command builders: own command name table and "umdman: " literal ahead of its strings */
/* compiler[150]: 1.5.1 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "likely.h"
#include "umdman_decls.h"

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

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D380);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D388);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D394);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D39C);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D3AC);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D3C0);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D3D0);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D3E0);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D3F0);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D400);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D410);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D424);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D42C);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D440);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D450);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D468);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D47C);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D490);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_00010C90);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D598);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D5A8);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D5B8);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D5C8);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D5DC);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D5EC);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D5FC);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D60C);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D61C);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D62C);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D640);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D648);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D650);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000D658);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_00010D68);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000FB10);

INCLUDE_RODATA("nonmatchings/umdman_exec", D_0000FB28);

s32 func_00001E14(s32 cmd, SceUmdDrive *drive, void *param) {
    s32 ret;

    switch (cmd) {
    case 0x55:
        ret = func_0000211C(drive, param);
        if (ret != 0)
            return ret;
        break;
    case 0xB6:
        ret = func_0000269C(drive, param);
        if (ret != 0)
            return ret;
        break;
    case 0xF5:
    case 0xFB:
    case 0xFD:
        ret = func_00008304(cmd, drive, param);
        if (ret != 0)
            return ret;
        break;
    default:
        Kprintf(D_0000FB10, D_0000FB28, "dataout_atapicmd", cmd);
        return 0x8021101D;
    }
    return 0;
}

s32 func_00001EC4(s32 cmd, SceUmdDrive *drive, void *param) {
    s32 ret;

    switch (cmd) {
    case 0x28:
        ret = func_00002848(cmd, drive, param);
        if (ret != 0)
            return ret;
        break;
    case 0xF1:
        ret = func_00008304(cmd, drive, param);
        if (ret != 0)
            return ret;
        break;
    default:
        Kprintf(D_0000FB10, D_0000FB28, "dmain_atapicmd", cmd);
        return 0x8021101D;
    }
    return 0;
}

s32 func_00001F3C(s32 cmd, SceUmdDrive *drive, void *param) {
    s32 ret;

    switch (cmd) {
    case 0x03:
        ret = func_00002364(drive, *(u32 *)param);
        if (ret != 0)
            return ret;
        break;
    case 0x12:
        ret = func_00002418(drive, param);
        if (ret != 0)
            return ret;
        break;
    case 0x23:
        ret = func_000022A8(drive, *(u32 *)param);
        if (ret != 0)
            return ret;
        break;
    case 0x25:
        ret = func_00002AC4(cmd, drive);
        if (ret != 0)
            return ret;
        break;
    case 0x28:
    case 0xAD:
        ret = func_00002848(cmd, drive, param);
        if (ret != 0)
            return ret;
        break;
    case 0x46:
        ret = func_000024E8(drive, param);
        if (ret != 0)
            return ret;
        break;
    case 0x4A:
        ret = func_000025C4(drive, param);
        if (ret != 0)
            return ret;
        break;
    case 0x5A:
        ret = func_00002770(drive, param);
        if (ret != 0)
            return ret;
        break;
    case 0xBD:
        ret = func_000021F0(drive, *(u32 *)param);
        if (ret != 0)
            return ret;
        break;
    case 0xF0:
    case 0xF2:
    case 0xF4:
    case 0xF5:
    case 0xF9:
    case 0xFA:
    case 0xFC:
        ret = func_00008304(cmd, drive, param);
        if (ret != 0)
            return ret;
        break;
    default:
        Kprintf(D_0000FB10, D_0000FB28, "datain_atapicmd", cmd);
        return 0x8021101D;
    }
    return 0;
}

s32 func_0000211C(SceUmdDrive *drive, SceUmdModeParam *param) {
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

s32 func_000021F0(SceUmdDrive *drive, u32 size) {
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

s32 func_000022A8(SceUmdDrive *drive, u32 size) {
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

s32 func_00002364(SceUmdDrive *drive, u32 size) {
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

s32 func_00002418(SceUmdDrive *drive, u8 *param) {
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

s32 func_000024E8(SceUmdDrive *drive, u16 *param) {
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

s32 func_000025C4(SceUmdDrive *drive, u16 *param) {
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

s32 func_0000269C(SceUmdDrive *drive, u16 *param) {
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

s32 func_00002770(SceUmdDrive *drive, SceUmdModeParam *param) {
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

s32 func_00002848(s32 cmd, SceUmdDrive *drive, void *param) {
    if (drive == NULL || drive->cmd == NULL || drive->cmd->buf == NULL || param == NULL)
        return 0x80010016;
    drive->cmd->buf[0] = cmd;
    drive->cmd->buf[2] = ((SceUmdRead10Param *)param)->lba >> 24;
    drive->cmd->buf[3] = ((SceUmdRead10Param *)param)->lba >> 16;
    drive->cmd->buf[4] = ((SceUmdRead10Param *)param)->lba >> 8;
    drive->cmd->buf[5] = ((SceUmdRead10Param *)param)->lba;
    switch (cmd) {
    case 0x28:
        drive->cmd->buf[1] = ((SceUmdRead10Param *)param)->unkA;
        drive->cmd->buf[6] = 0;
        drive->cmd->buf[7] = ((SceUmdRead10Param *)param)->sectors >> 8;
        drive->cmd->buf[8] = ((SceUmdRead10Param *)param)->sectors;
        if (drive->unk8 == 0xB0)
            drive->cmd->buf[9] = ((SceUmdRead10Param *)param)->unkB | 0x80;
        else
            drive->cmd->buf[9] = 0;
        drive->cmd->buf[10] = 0;
        drive->cmd->buf[11] = 0;
        break;
    case 0x34:
        drive->cmd->buf[1] = ((SceUmdRead10Param *)param)->unkA;
        drive->cmd->buf[6] = 0;
        drive->cmd->buf[7] = ((SceUmdRead10Param *)param)->sectors >> 8;
        drive->cmd->buf[8] = ((SceUmdRead10Param *)param)->sectors;
        drive->cmd->buf[9] = 0;
        drive->cmd->buf[10] = 0;
        drive->cmd->buf[11] = 0;
        break;
    case 0xAD:
        drive->cmd->buf[1] = 0;
        drive->cmd->buf[6] = ((SceUmdRead10Param *)param)->unkE;
        drive->cmd->buf[7] = ((SceUmdRead10Param *)param)->unkC;
        drive->cmd->buf[8] = ((SceUmdRead10Param *)param)->sectors >> 8;
        drive->cmd->buf[9] = ((SceUmdRead10Param *)param)->sectors;
        drive->cmd->buf[10] = ((SceUmdRead10Param *)param)->unkD;
        drive->cmd->buf[11] = ((SceUmdRead10Param *)param)->unkB;
        break;
    default:
        Kprintf(D_0000FB10, D_0000FB28, "create_cmd_read", cmd);
        return 0x8021101D;
    }
    return 0;
}

s32 func_00002AC4(s32 op, SceUmdDrive *drive) {
    s32 i;

    if (drive == NULL || drive->cmd == NULL || drive->cmd->buf == NULL)
        return 0x80010016;
    drive->cmd->buf[0] = op;
    for (i = 1; i < 12; i++)
        drive->cmd->buf[i] = 0;
    return 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002B18(s32 cmd, SceUmdDrive *drive, void *param) {
    s32 ret = 0x80010016;
    u32 lba;
    u8 *bytes;
    SceUmdSetSpeedParam *speed;

    switch (cmd) {
    case 0x00:
    case 0x25:
        ret = func_00002AC4(cmd, drive);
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
        ret = func_00002848(cmd, drive, param);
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
        ret = func_00008304(cmd, drive, param);
        if (ret != 0)
            return ret;
        break;
    default:
        Kprintf(D_0000FB10, D_0000FB28, "nodata_atapicmd", cmd);
        return 0x8021101D;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/umdman_exec", func_00002B18);
#endif

s32 sceUmdExecReqSenseCmd(SceUmdDrive *drive, void *buf, u32 size) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecStartStopUnitCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecInquiryCmd(SceUmdDrive *drive, u8 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

/* result checks behind the steps of a transfer: a drive that went away (bus reads 0xFx) or that timed out */
#if FW_VERSION < 152
#define UMD_DRIVE_LOST(ret) \
    func_00005E08();        \
    ret = 0x802110D0;
#else
#define UMD_DRIVE_LOST(ret) ret = 0x802110D0;
#endif

#define UMD_CHECK_LOST(ret)                                \
    if (ret == 0x8021100F) {                               \
        if ((*(volatile u8 *)0xBD700001 & 0xF0) == 0xF0) { \
            UMD_DRIVE_LOST(ret)                            \
        }                                                  \
    } else if (ret == 0x8001006E) {                        \
        UMD_DRIVE_LOST(ret)                                \
    }

s32 sceUmdExecRead10Cmd(SceUmdDrive *drive, SceUmdRead10Param *param, void *a2, s32 a3, void *a4, void *a5, s32 a6) {
    SceUmdSpkParam spk;
    volatile SceAtaCmdState state;
    s32 stat;
    u32 reply;
    s32 ret;
    u32 bytes;
    u32 xferBytes;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    if (ret != 0) {
        if (ret == 0x8021100F) {
            if ((*(volatile u8 *)0xBD700001 & 0xF0) == 0xF0 && sceUmdManGetReadyFlag() != 0) {
                UMD_DRIVE_LOST(ret)
            }
        } else if (ret == 0x8001006E) {
            ret = 0x802110D0;
        }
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
            Kprintf("%sERROR: %s: INVALID MODE [%x]!!\n", D_0000FB28, "sceUmdExecRead10Cmd", ata2->unk8);
            ret = 0x80211005;
            goto end;
        }
        ret = sceAtaCheckXferReady(ata2->driveId, 2, 8);
    }
    if (ret != 0) {
        UMD_CHECK_LOST(ret)
        goto end;
    }
    sceAta_driver_F61EAFC0();
    sceAta_driver_E3E1EED7(1);
    func_00007C3C(1);
    ret = func_0000625C(10, xferBytes, &spk);
    if (ret != 0) {
        UMD_CHECK_LOST(ret)
        goto end;
    }
    ret = func_00005CE4(10);
    if (ret != 0) {
#if FW_VERSION >= 152
        func_00005E08();
#endif
        UMD_CHECK_LOST(ret)
        goto end;
    }
    ret = func_00005EAC(10, &reply, a6);
    if (ret != 0) {
#if FW_VERSION >= 152
        func_00005E08();
#endif
        UMD_CHECK_LOST(ret)
        else {
#if FW_VERSION < 152
            func_00005E08();
#endif
            sceAtaDoSoftResetBit();
        }
        goto end;
    }
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, bytes);
    if (ret != 0) {
#if FW_VERSION >= 152
        func_00005E08();
#endif
        UMD_CHECK_LOST(ret)
        goto end;
    }
end:
    func_00005338(drive, ret);
    if (ret < 0)
        sceKernelDelayThread(100);
    return ret;
}

#if FW_VERSION < 152
s32 sceUmdExecReadMKICmd(SceUmdDrive *drive, void *param, s32 sectors, void *buf) {
    SceUmdSpkParam spk;
    volatile SceAtaCmdState state;
    u32 driveStat;
    u32 endOut;
    s32 ret;
    SceAtaDrive *ataDrive;
    SceAtaDrive *ataDrive2;
    s32 size;

    if (drive == NULL || drive->ataDrive == NULL || buf == 0 || param == NULL || sectors <= 0) {
        return 0x80010016;
    }
    ret = func_0000530C(drive);
    if (ret != 0) {
        return ret;
    }
    func_00004EC8(drive->ataDrive->driveId, &driveStat);
    ret = func_00004EFC(drive->ataDrive->driveId, driveStat);
    if (ret != 0) {
        goto out;
    }
    size = sectors << 11;
    ret = func_00005358(0xF1, drive);
    if (ret != 0) {
        goto out;
    }
    {
        volatile SceAtaCmdState *st = &state;
        u32 statVal = driveStat;
        ataDrive = drive->ataDrive;
        if (__builtin_expect(ataDrive == NULL || st == NULL, 1)) {
            ret = 0x80010016;
            goto out;
        }
        ataDrive->cmdState = (SceAtaCmdState *)st;
        st->unkC = (u32)buf;
        ataDrive->cmdState->driveStat = statVal;
        st->unk0 = 0xF1;
    }
    ret = sceAtaExecPacketCmd(ataDrive, 1, 0x2000, 0, 0, 0xF1, param);
    if (ret != 0) {
        UMD_CHECK_LOST(ret)
        goto out;
    }
    func_000053F0(8, &spk, 0, size, buf, 0, 2);
    ataDrive2 = drive->ataDrive;
    if (ataDrive2->unk8 != 0xB0) {
        ret = 0x80010016;
        goto out;
    }
    {
        s32 total = size + (sectors << 4);
        ret = sceAtaCheckXferReady(ataDrive2->driveId, 2, 8);
        if (ret != 0) {
            UMD_CHECK_LOST(ret)
            goto out;
        }
        sceAta_driver_F61EAFC0();
        sceAta_driver_E3E1EED7(1);
        func_00007C3C(1);
        ret = func_0000625C(8, total, &spk);
    }
    if (ret != 0) {
        UMD_CHECK_LOST(ret)
        goto out;
    }
    ret = func_00005CE4(8);
    if (ret != 0) {
#if FW_VERSION >= 152
        func_00005E08();
#endif
        UMD_CHECK_LOST(ret)
        goto out;
    }
    ret = func_00005EAC(8, &endOut, 2);
    if (ret != 0) {
#if FW_VERSION >= 152
        func_00005E08();
#endif
        UMD_CHECK_LOST(ret)
        else {
#if FW_VERSION < 152
            func_00005E08();
#endif
            sceAtaDoSoftResetBit();
        }
        goto out;
    }
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0x1000);
    if (ret != 0) {
#if FW_VERSION >= 152
        func_00005E08();
#endif
        UMD_CHECK_LOST(ret)
        goto out;
    }
out:
    func_00005338(drive, ret);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/umdman_exec", sceUmdExecReadMKICmd);
#endif

s32 sceUmdExecTestCmd(s32 cmd, SceUmdDrive *drive, u32 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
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
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecReadCapacityCmd(s32 cmd, SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecModSenseCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecModSelectCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecGetEventStatusCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecMechaStatCmd(SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size == 0)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecPreventAllowMediaCmd(SceUmdDrive *drive, u8 prevent) {
    volatile SceAtaCmdState state;
    u8 param = prevent;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecPrefetch10Cmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecReadUMDStructureCmd(SceUmdDrive *drive, SceUmdRead10Param *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat = 1;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || drive->ataDrive->driveId < 0 || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecReportCacheCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecGetMediaInfoCmd(SceUmdDrive *drive, s32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 len = size;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size <= 0)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecSetLockLengthCmd(SceUmdDrive *drive, u32 length) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecSetAccessLimitCmd(SceUmdDrive *drive, u8 *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    if (drive->ataDrive->unk8 != 0xB0 || param[6] == 0)
        goto end;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecSetAreaLimitCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecClearCacheInfoCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecSeekCmd(SceUmdDrive *drive, u32 lba, s8 unk) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || unk < 0)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecGetErrorLogCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

void func_00004EC8(s32 id, s32 *stat) {
    if (sceAtaIsNormalDriveStat(id) == 1)
        *stat = 0;
    else
        *stat = 1;
}

s32 func_00004EFC(s32 id, s32 stat) {
    if (stat != 0)
        return 0;
    return sceAtaIsNormalDriveStat(id) ? 0 : 0x80211018;
}

#if FW_VERSION < 152
s32 sceUmdExecSetCDSpeedCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}
#else
s32 sceUmdExecSetCDSpeedCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;
    s32 st;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 == 0xB0)
        goto end;
    st = stat;
    ret = 0x80010016;
    if (ata != NULL)
        goto body;
end:
    func_00005338(drive, ret);
    return ret;
body:
    ata->cmdState = (SceAtaCmdState *)&state;
    state.unkC = 0;
    ata->cmdState->driveStat = st;
    ata->byteLimit = sceAtaGetByteLimitCount(0x2000);
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 0xBB, param);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
    goto end;
}
#endif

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
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecAdjustDataCmd(s32 cmd, SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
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
    func_00005338(drive, ret);
out:
    return ret;
}

s32 func_0000530C(SceUmdDrive *drive) {
    if (drive == NULL)
        return 0x80010016;
    sceSysregAtaBusClockEnable();
    return 0;
}

s32 func_00005338(SceUmdDrive *drive, s32 ret) {
    if (drive == NULL)
        return 0x80010016;
    if (sceAtaIsDvdDrive()) {
        if (ret == 0x8001006E || ret == 0x80210001)
            goto reset;
    } else {
        if (ret == 0x802110D0 || ret == 0x8001006E || ret == 0x80210001)
            goto reset;
    }
    goto done;
reset:
    sceAtaWaitBusBusyIE();
    (void)*(volatile u8 *)0xBD70000E;
    sceAtaDoSoftResetBit();
done:
    sceSysregAtaBusClockDisable();
    return 0;
}

s32 func_000053F4(SceUmdDrive *drive, void *buf, u32 size) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    ret = func_00004EFC(drive->ataDrive->driveId, 1);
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
    func_00005338(drive, ret);
    return ret;
}

s32 func_0000551C(SceUmdDrive *drive, SceUmdRead10Param *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat = 1;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || drive->ataDrive->driveId < 0 || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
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
        ret = sceAtaExecPacketCmdIE(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 173, param);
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
    func_00005338(drive, ret);
    return ret;
}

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

void func_000053F0(s32 cmd, SceUmdSpkParam *spk, u8 *a, s32 size, u8 *b, u8 *c, s32 mode) {
    u8 *p;

    if (cmd == 10) {
        switch (mode) {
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
        default:
            Kprintf("%sERROR: %s: NO ADDRESS!!\n", D_0000FB28, "set_mki_sect_dec_addr");
            break;
        }
    } else if (cmd == 8) {
        s32 *mki = sceUmdManSPKGetMKI();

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
