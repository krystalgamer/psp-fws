/* lang: c++ */
/* compiler[280-352]: 1.9.2 */

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00040C6C", func_00040C6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00049058);

__asm__(".globl _ZTV14Class_00049058\n_ZTV14Class_00049058 = D_00049058 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00049100);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00065454);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_0006546C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_0004918C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00049194);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_000657B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_000657D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_000491AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_000491CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_000491E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_000491F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00049200);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_0004920C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_0004922C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00049234);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00049244);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00049250);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00049280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00040C6C", func_00040D1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00040C6C", func_00040D6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00040C6C", func_0005A1D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00040C6C", func_00040F20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00040C6C", func_0004105C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00040C6C", func_000412E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00040C6C", func_000413A8);

#if FW_VERSION == 100
extern "C" s32 sce_paf_private_swprintf(s32, s32, s32, s32, s32);
extern char D_00065948[];
extern "C" void func_00041454(void *arg0, u32 arg1, s16 *arg2, s32 arg3);
void func_00041454(void *arg0, u32 arg1, s16 *arg2, s32 arg3) {
    void *temp_v0;
    if (arg2 != NULL) {
        if (arg1 >= M2C_FIELD(arg0, u32 *, 0xAC0)) {
            *arg2 = 0;
        } else {
            temp_v0 = (void *)((arg1 << 5) + M2C_FIELD(arg0, s32 *, 0xAB8));
            sce_paf_private_swprintf((s32) arg2, arg3, (s32) D_00065948, (s32) M2C_FIELD(temp_v0, u8 *, 1), (s32) M2C_FIELD(temp_v0, u16 *, 6));
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00040C6C", func_00041454);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000414B8(s32 a0, u32 a1);
s32 func_000414B8(s32 a0, u32 a1) {
    s32 r = 0;
    if (a1 < *(u32 *)(a0 + 0xAC0)) {
        *(u8 *)(*(s32 *)(a0 + 0xAB8) + a1 * 32) = 2;
        r = 1;
        *(s32 *)(a0 + 0xAC4) = *(s32 *)(a0 + 0xAC4) - 1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00040C6C", func_000414B8);
#endif

#if FW_VERSION == 100
void func_000414F8(u8 *arg0, u32 arg1, s32 arg2) {
    if (arg1 < *(u32 *) (arg0 + 0xAC0)) {
        *(*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20) &= 0xF;
        if (arg2 == 1) {
            *(*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20) |= 0x10;
        } else if (__builtin_expect(arg2 != 0, 0)) {
            *(*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20) |= 0x20;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00040C6C", func_000414F8);
#endif

#if FW_VERSION == 100
struct E5A { u8 f; u8 pad[0x1F]; };
struct T5A { u8 pad[0xAB8]; E5A *tab; u8 pad2[4]; u32 cnt; };
extern "C" s32 func_0005A548(T5A *t, u32 i) {
    s32 r = 2;
    if (i < t->cnt) {
        s32 f = t->tab[i].f & 0xF0;
        r = 1;
        if (f != 0x10) {
            r = 0;
            if (f > 0x10) r = 2;
            else if (f != 0) r = 2;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00040C6C", func_0005A548);
#endif

#if FW_VERSION == 100
void func_000415B4(u8 *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (arg1 < *(u32 *) (arg0 + 0xAC0)) {
        *(u16 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x14) = arg2;
        *(u8 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x16) = arg3;
        *(u8 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x17) = arg4;
        *(u8 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x18) = arg5;
        *(u8 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x19) = arg6;
        *(u32 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x1C) |= 4;
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00040C6C", func_000415B4);
#endif

void func_00041618(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_v0;

    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0xAC0)) {
        temp_v0 = (arg1 << 5) + M2C_FIELD(arg0, s32 *, 0xAB8);
        M2C_FIELD(temp_v0, s32 *, 0xC) = (s32) (((((arg2 * 0x3C) + arg3) * 0x3C) + arg4) * 0x15F90);
        M2C_FIELD(temp_v0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x1C) | 2);
    }
}

void func_00041678(void *arg0, u32 arg1, s32 arg2) {
    void *temp_v1;

    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0xAC0)) {
        temp_v1 = (arg1 << 5) + M2C_FIELD(arg0, s32 *, 0xAB8);
        M2C_FIELD(temp_v1, s32 *, 0xC) = arg2;
        M2C_FIELD(temp_v1, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x1C) | 2);
    }
}

void func_000416AC(void *arg0, u32 arg1, s32 arg2) {
    void *temp_v1;

    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0xAC0)) {
        temp_v1 = (arg1 << 5) + M2C_FIELD(arg0, s32 *, 0xAB8);
        M2C_FIELD(temp_v1, s32 *, 8) = arg2;
        M2C_FIELD(temp_v1, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x1C) | 1);
    }
}

s32 func_000416E0(void *arg0, u32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7) {
    void *temp_v1;

    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0xAC0)) {
        temp_v1 = (arg1 << 5) + M2C_FIELD(arg0, s32 *, 0xAB8);
        if (M2C_FIELD(temp_v1, s32 *, 0x1C) & 4) {
            if (arg2 != NULL) {
                *arg2 = (s32) M2C_FIELD(temp_v1, u16 *, 0x14);
            }
            if (arg3 != NULL) {
                *arg3 = (s32) M2C_FIELD(temp_v1, u8 *, 0x16);
            }
            if (arg4 != NULL) {
                *arg4 = (s32) M2C_FIELD(temp_v1, u8 *, 0x17);
            }
            if (arg5 != NULL) {
                *arg5 = (s32) M2C_FIELD(temp_v1, u8 *, 0x18);
            }
            if (arg6 != NULL) {
                *arg6 = (s32) M2C_FIELD(temp_v1, u8 *, 0x19);
            }
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00040C6C", func_0005A878);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00040C6C", func_00041828);

void func_00041874(void *arg0) {
    M2C_FIELD(arg0, s32 **, 0) = &D_00065A58;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_0004188C(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00065A58;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_000418A4(void *arg0) {
    s32 **temp_s0;
    s32 **var_v0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00065A58;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_v0 = M2C_FIELD(arg0, s32 ***, 8);
        if (var_v0 != NULL) {
            do {
                temp_s0 = M2C_FIELD(var_v0, s32 ***, 8);
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
}

void func_000418FC(void *arg0) {
    s32 **temp_s0;
    s32 **var_v0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00065A58;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_v0 = M2C_FIELD(arg0, s32 ***, 8);
        if (var_v0 != NULL) {
            do {
                temp_s0 = M2C_FIELD(var_v0, s32 ***, 8);
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
}
#endif
