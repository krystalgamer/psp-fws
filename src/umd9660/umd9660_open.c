/* cflags: -O2 -frename-registers -fno-strict-aliasing */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "umd9660_decls.h"
#include "umd9660_int.h"

#if FW_VERSION == 100 || FW_VERSION == 102
s32 umd9660_open(SceIoIob *iob, char *path, s32 flags, SceMode mode) {
    SceUmd9660Mgr *mgr = func_000026E4();
    SceUmd9660Drive *drive;
    SceUmd9660File *file;
    char name[0x20];
    s32 ret;
    umd9660Assert(iob != NULL, D_00005AFC, "umd9660_open", UMD9660_V(0x2A7, 690, 690, 0x2A7, 0x2A7));
    umd9660Assert(path != NULL, D_00005AFC, "umd9660_open", UMD9660_V(0x2A8, 691, 691, 0x2A8, 0x2A8));
    if (iob->i_unit >= 8) {
        return 0x8001B002;
    }
    sceKernelWaitSema(mgr->semaId, 1, NULL);
    drive = sceUmd9660GetDrive(iob->i_unit);
    if (drive == NULL) {
        sceKernelSignalSema(mgr->semaId, 1);
        return 0x80010013;
    }
    sceKernelSignalSema(mgr->semaId, 1);
    sceKernelWaitSema(drive->semaId, 1, NULL);
    ret = 0x80010016;
    if (iob == NULL || path == NULL) {
        goto end;
    }
    ret = func_00000964(flags);
    if (ret != 0) {
        goto end;
    }
    memset(name, 0, sizeof(name));
    sprintf(name, "%s%01d:", D_00005AF0, iob->i_unit);
    ret = func_00003F7C(name);
    if (ret != 0) {
        goto end;
    }
    file = func_00002910(iob);
    if (file == NULL) {
        ret = 0x80010013;
        goto end;
    }
    func_000022E8();
    drive = sceUmd9660GetDrive(iob->i_unit);
    file->mode = func_00000984(flags);
    file->drive = drive;
    file->iob = iob;
    file->pos = func_00005420(0);
    file->numSectors = drive->disc.numSectors;
    file->size = drive->disc.numSectors << 11;
    memcpy(file->devName, path, strlen(name));
    memcpy(file->path, path, strlen(name));
    file->devName[strlen(name)] = '\0';
    file->path[strlen(name)] = '\0';
    iob->i_private = file;
end:
    sceKernelSignalSema(drive->semaId, 1);
    return ret;
}
#endif
