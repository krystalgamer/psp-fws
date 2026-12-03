/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
void func_00013D04(s32 arg) {
    if (D_00022F14 != NULL) {
        D_00022F14(arg);
    }
}

void func_00011A84(void *arg0) {
    sce_paf_private_memset((s32) &D_00022F0C, 0, 0x10);
    sce_paf_private_memcpy(&D_00022F0C, arg0, 0x10);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011AD4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227B8);

__asm__(".globl _ZTV14Class_000227B8\n_ZTV14Class_000227B8 = D_000227B8 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000212C0);

__asm__(".globl _ZTV14Class_000212C0\n_ZTV14Class_000212C0 = D_000212C0 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022738);

__asm__(".globl _ZTV14Class_00022738\n_ZTV14Class_00022738 = D_00022738 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021330);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021340);

__asm__(".globl _ZTV14Class_00021340\n_ZTV14Class_00021340 = D_00021340 - 8\n");

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011C78);

s32 func_00011D08(void) {
    s32 fd = sceIoOpen((void *) "msstor0p1:/", 3, 0);
    if (fd < 0) {
        return -1;
    }
    sceIoClose(fd);
    sceIoAssign((const char *) &D_000227E0, "msstor0p1:/", (const char *) &D_00021364, 0, 0, 0);
    return 0;
}

void func_00011D7C(void) {
    sceIoUnassign(&D_000227E0);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227E0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021364);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011D9C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022800);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011F30);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014038);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014358);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000213EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000213F8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000143D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022838);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001445C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002287C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012568);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012624);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012694);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012894);

u32 func_00012B50(u16 mode) {
    if (mode & 0x10) {
        return (mode & 0xE00) | 0x100;
    }
    return mode & 0xE00;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014B24);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014D58);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012E90);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012F9C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014FB0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013118);

s32 func_00015068(const char *path) {
    u8 stat[0x58];
    s32 ret;

    ret = sceIoGetstat(path, stat);
    if (ret < 0) {
        return ret;
    }
    return 1;
}

s32 func_000131E0(const char *path, u32 size) {
    u8 stat[0x58];

    if (sceIoGetstat(path, stat) < 0) {
        return 0;
    }
    if (M2C_FIELD(stat, s64 *, 8) == size) {
        return 1;
    }
    return -1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013234);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015094);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000150F8);

s32 func_00015180(const char *path) {
    s32 len = sce_paf_private_strlen(path);
    s32 n = 0;
    s32 i;

    for (i = 0; i < len; i++) {
        if (path[i] == '/') {
            n++;
        }
    }
    if (n >= 2) {
        return -1;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000151EC);

s32 func_00015280(const char *s, s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        if (s[i] == 0) {
            return i + 1;
        }
    }
    return -1;
}

s32 func_00013528(void) {
    return 0x1330;
}

void func_00013530(s32 arg0, s32 arg1) {
    func_0001445C(arg0, (s32) &D_000213EC, arg1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013554);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013630);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228DC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001378C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000139C4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013B3C);

s32 func_00013E50(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_00013E84(void *arg0, s32 *arg1, s32 *arg2) {
    s32 var_v0;

    var_v0 = 0x80084002;
    if (arg0 != NULL) {
        if (arg2 != NULL) {
            *arg2 = M2C_FIELD(arg0, s32 *, 0x138);
        }
        if (arg1 != NULL) {
            *arg1 = M2C_FIELD(arg0, s32 *, 0x134);
        }
        var_v0 = 0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013EBC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013F38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021530);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002153C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021558);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021564);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021588);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021598);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000215A8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000215C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000215E0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000215E8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021608);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014040);

s32 func_00014144(s32 a, s32 b) {
    return func_000141D4(&D_000228C8, "_NEW_", a, b);
}

s32 func_00014174(s32 a, s32 b) {
    return func_000141D4(&D_000228C8, "_OLD_", a, b);
}

s32 func_000141A4(s32 a, s32 b) {
    return func_000141D4(&D_000228C8, "_OWRITE_", a, b);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000141D4);
#endif
