#ifndef CHANGE_FLASH_ATTR_DECLS_H
#define CHANGE_FLASH_ATTR_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u32 microsecond;
} ScePspDateTime;

typedef struct {
    s32 st_mode; /* 0x0 */
    u32 st_attr; /* 0x4 */
    s64 st_size; /* 0x8 */
    ScePspDateTime st_ctime; /* 0x10 */
    ScePspDateTime st_atime; /* 0x20 */
    ScePspDateTime st_mtime; /* 0x30 */
    u32 st_private[6]; /* 0x40 */
} SceIoStat;

extern u8 D_00000740[0x1000];

s32 func_00000000(const char *path, s32 attr);
s32 func_000000EC(void);
void *memset(void *s, s32 c, u32 n);
s32 module_start(s32 arg0, s32 arg1);
s32 sceIoAssign(const char *dev1, const char *dev2, const char *dev3, s32 mode, void *unk1, s32 unk2);
s32 sceIoChstat(const char *file, SceIoStat *stat, s32 bits);
s32 sceIoClose(s32 fd);
s32 sceIoGetstat(const char *file, SceIoStat *stat);
s32 sceIoOpen(const char *file, s32 flags, s32 mode);
s32 sceIoRead(s32 fd, void *data, s32 size);
s32 sceIoRemove(const char *file);
s32 sceIoUnassign(const char *dev);
s32 sceIoWrite(s32 fd, const void *data, s32 size);
s32 sceKernelPowerLock(s32);
s32 sceKernelPowerUnlock(s32);

#endif
