/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 260
void func_0001B4A4(void *arg0, s32 arg1) {
    void *temp_s1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0005CFA0;
    M2C_FIELD(arg0, s32 *, 0x408) = 0;
    temp_s1 = arg0 + 4;
    sce_paf_private_memset(temp_s1, 0, 0x401);
    if (arg1 != 0) {
        func_0001BAB8((s32) arg0, (s32) temp_s1, 0x401, arg1);
    }
}

void func_0001B518(void *arg0, s32 arg1) {
    void *temp_s1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0005CFA0;
    M2C_FIELD(arg0, s32 *, 0x408) = 0;
    temp_s1 = arg0 + 4;
    sce_paf_private_memset(temp_s1, 0, 0x401);
    if (arg1 != 0) {
        func_0001BAB8((s32) arg0, (s32) temp_s1, 0x401, arg1);
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001B58C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001B5D4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001B61C_h);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001B66C);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001BD54);
#endif

#if FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001B780);
#endif

#if FW_VERSION < 260
s32 func_0001B800(void) {
    s32 s;
    s8 *p;

    s = func_0001B850();
    if (s != 0) {
        p = sce_paf_private_strrchr(s, '.');
        if (p != NULL) {
            p += 1;
            if (*p != 0) {
                return (s32)p;
            }
        }
        p = 0;
        return (s32)p;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001B850);

s8 *func_0001B8B0(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_s0;
    s8 *temp_v0;
    s8 *temp_v0_2;

    var_s0 = arg1;
    temp_v0 = sce_paf_private_strrchr(arg1, 0x3A);
    if (((temp_v0 == NULL) || (var_s0 = (s32) (temp_v0 + 1), var_a0 = 0, (M2C_FIELD(temp_v0, s8 *, 1) != 0))) && ((temp_v0_2 = sce_paf_private_strrchr(var_s0, 0x2F), var_a0 = 0, (temp_v0_2 == NULL)) || (var_s0 = (s32) (temp_v0_2 + 1), (M2C_FIELD(temp_v0_2, s8 *, 1) != 0)))) {
        var_a0 = var_s0;
    }
    return (s8 *) var_a0;
}

s32 func_0001B920(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;
    s8 *temp_v0_2;

    temp_v0 = func_0001B850();
    var_v0 = 0;
    if (temp_v0 != 0) {
        temp_v0_2 = sce_paf_private_strrchr(temp_v0, 0x2E);
        if (temp_v0_2 != NULL) {
            *temp_v0_2 = 0;
        }
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001B96C);

s32 func_0001B9C4(void) {
    return func_0001B800() != 0;
}

void func_0001B9E4(s32 arg0) {
    func_0001BA00(arg0, arg0 + 4);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001BA00);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001BA54);
#endif

#if FW_VERSION < 150
s32 func_0001BAB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sce_paf_private_strncpy(arg1, arg3, arg2 - 1);
    M2C_FIELD((arg2 + arg0), s8 *, 3) = 0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 func_0001BAB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sce_paf_private_strncpy(arg1, arg3, arg2 - 1);
    M2C_FIELD((arg1 + arg2), s8 *, -1) = 0;
    return 0;
}
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001BB04);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001BB90);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D3A8);

void func_0001D3D0(s32 **arg0) {
    *arg0 = &D_0005D078;
    func_0001BCE8();
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000B1C8);
#endif

#if FW_VERSION == 103
void func_0001BC1C(s32 **arg0) {
    *arg0 = &D_0005D078;
    func_0001BCE8();
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
void func_0001BC1C(s32 **arg0) {
    *arg0 = &D_00061248;
    func_0001BCE8();
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001BC1C);
#endif

#if FW_VERSION == 100
Class_0005D078::~Class_0005D078() {
    func_0001BCE8();
    func_0001D1B0((s32) this);
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
void func_0001BC54(s32 **arg0) {
    *arg0 = &D_00061248;
    func_0001BCE8();
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001BC54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001BC8C);
#endif

#if FW_VERSION < 260
void func_0001BCCC(s32 arg0) {
    func_0001E6FC();
}

s32 func_0001BCE8(void) {
    return func_0001E7E0();
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001BD04);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C4A8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C518);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C398);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C408);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
void func_0000166C(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x14) = 0;
    ((void (*)(void *)) func_0001E880)(arg0);
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000166C);
#endif

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001BE08);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001BFE4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C088);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0005CF08);

__asm__(".globl _ZTV14Class_0005CF08\n_ZTV14Class_0005CF08 = D_0005CF08 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0008BF80);

__asm__(".globl _ZTV14Class_0008BF80\n_ZTV14Class_0008BF80 = D_0008BF80 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0008BFA0);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0008BFA8_v250);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0008BFAC);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0008BFB8_v250);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084AFC);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084B04);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084B0C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084B20);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0005CFA0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0008C038_v250);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000B654);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C1A0);
#endif

#if FW_VERSION < 260
s32 func_0001C370(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4));
    if (temp_v0 != 0) {
        var_v1 = func_000164F0(M2C_FIELD(arg0, s32 *, 4), temp_v0);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C3A4);

s32 func_0001C410(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_v1 = func_0001EB4C(0, 0);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 103
s32 func_0001DC88(void *arg0) {
    s32 var_a2;

    var_a2 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_a2 = 0;
        if (D_00064CFC != 3) {
            var_a2 = func_0001EB4C(0, 0);
        }
    }
    return var_a2;
}
#endif

#if FW_VERSION == 150
s32 func_0001CCDC(void *arg0) {
    s32 var_a2;

    var_a2 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_a2 = 0;
        if (D_000669FC != 3) {
            var_a2 = func_0001EB4C(0, 0);
        }
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
s32 func_0001CBC0(void *arg0) {
    s32 var_a2;

    var_a2 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_a2 = 0;
        if (D_0006637C != 3) {
            var_a2 = func_0001EB4C(0, 0);
        }
    }
    return var_a2;
}
#endif

#if FW_VERSION < 260
s32 func_0001C44C(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_v1 = func_0001EBC8();
    }
    return var_v1;
}

s32 func_0001C480(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_v1 = func_0001EC08();
    }
    return var_v1;
}

s32 func_0001C4B4(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_v1 = func_0001EC48();
    }
    return var_v1;
}

s32 func_0001C4E8(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_v1 = func_0001EC88(0, 0);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
s32 func_0001C524(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_v1 = func_0001ED60(0xA);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C524);
#endif

#if FW_VERSION < 201
s32 func_0001C55C(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_v1 = func_0001ED60(-0xA);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C55C);
#endif

#if FW_VERSION < 201
s32 func_0001C594(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_v1 = func_0001ED04(0);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C594);
#endif

#if FW_VERSION < 201
s32 func_0001C5CC(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_v1 = func_0001ED04(1);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C5CC);
#endif

#if FW_VERSION < 260
s32 func_0001C604(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_v1 = func_0001EDBC();
    }
    return var_v1;
}

s32 func_0001C638(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_v1 = func_0001EDFC();
    }
    return var_v1;
}

void func_0001C66C(s32 arg0) {
    func_0001C7C4(arg0, func_0001C7B4(arg0));
    func_0001EE3C();
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001DF30);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001DFE8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001CF84);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D054);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001CE68);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001CF38);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C6A4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C72C);
#endif

#if FW_VERSION < 201
s32 func_0001C7B4(s32 arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10) & ~8;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C7B4);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0005CF08);

__asm__(".globl _ZTV14Class_0005CF08\n_ZTV14Class_0005CF08 = D_0005CF08 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0005CF20);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0005CF38);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0005CF3C);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0005CF48);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
__asm__(".globl _ZTV14Class_0005CF48\n_ZTV14Class_0005CF48 = D_0005CF48 - 8\n");
#endif

#if FW_VERSION < 150
__asm__(".globl _ZTV14Class_0005CF48\n_ZTV14Class_0005CF48 = D_0005CF48 - 8\n");
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0005CFA0);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C7C4);
#endif

#if FW_VERSION < 201
s32 func_0001C8A8(void *arg0) {
    return ((u32) M2C_FIELD(arg0, u32 *, 0x10) >> 1) & 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C8A8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E1A4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D230);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D114);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C8B8);
#endif

#if FW_VERSION < 201
s32 func_0001C918(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x10) & ~8;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_v0;
    var_v1 = temp_v0;
    if (arg1 & 0xFF) {
        var_v1 = temp_v0 | 8;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_v1;
    func_0001C7C4(arg0, func_0001C7B4(arg0));
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C918);
#endif

#if FW_VERSION < 201
s32 func_0001C970(s32 arg0) {
    return ((u32) M2C_FIELD(arg0, u32 *, 0x10) >> 3) & 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C970);
#endif

#if FW_VERSION < 260
s32 func_0001C980(s32 arg0, s32 arg1) {
    D_00061FD4 = arg1;
    return 0;
}

s32 func_0001C990(s32 arg0, s32 arg1) {
    D_00061FC4 = arg1;
    return 0;
}

s32 func_0001C9A0(s32 arg0, s32 arg1) {
    D_00061FC8 = arg1;
    return 0;
}

s32 func_0001C9B0(s32 arg0, s32 arg1) {
    D_00061FCC = arg1;
    return 0;
}

s32 func_0001C9C0(s32 arg0, s32 arg1) {
    D_00061FD0 = arg1;
    return 0;
}

void func_0001C9D0(void) {
    func_0001E9D4();
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001C9EC);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D510);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000C40C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000C540);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000C670);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000C740);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D5F0);
#endif

#if FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001CBE0);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001CCB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D718);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D84C);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001CD80);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001CE3C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001CEF0);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001CFA0);
#endif

#if FW_VERSION < 201
void func_0001D038(void *arg0, s32 arg1, s32 arg2) {
    func_00016728(M2C_FIELD(arg0, s32 *, 4), func_0001689C(M2C_FIELD(arg0, s32 *, 4), arg1), arg2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D038);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D07C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D0D4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000C9EC);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D144);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D1B0);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D1F4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D31C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001DE68);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000CC28);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001DD30);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D378);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D56C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001EF94);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E108);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E1F0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E498);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001DFD0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000CFB4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E0B8);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E360);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D5F8);
#endif

#if FW_VERSION < 150
s32 func_0001D6A8(void *arg0, s32 arg1) {
    if (((M2C_FIELD(arg0, s32 *, (0x41C + LAYOUT_103_M764)) == arg1) | (arg1 == 0)) != 0) {
        M2C_FIELD(arg0, s8 *, 0x15) = 0;
        M2C_FIELD(arg0, s32 *, (0x418 + LAYOUT_103_M764)) = 0;
        M2C_FIELD(arg0, s32 *, (0x41C + LAYOUT_103_M764)) = 0;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F0A0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D6D8);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001D94C);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001DBF0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0005D078);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0005FD84);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001EB48);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001EB94);

void func_0001EBEC(s32 arg0) {
    func_0002D1C0(arg0 + 0x128, 0, 0, 0, 0, 0, 0);
    func_0001EC84(arg0, 0);
}

void func_0001EC38(s32 arg0) {
    func_0002D1C0(arg0 + 0x128, 0, 0, 0, 0, 0, 0);
    func_0001EC84(arg0, 0);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001EC84);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001ED5C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001ED64);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001EEBC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001EF74);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001EFD8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F0B8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F11C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F17C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F2E8_v150);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F2F4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F400);

void func_0001F480(void) {
    func_0001F400(1, 0xFFFF);
}

void func_0001F4A0(void) {
    func_0001F400(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001EA10);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001EA5C);
#endif

#if FW_VERSION == 152
void func_0001EAB4(s32 arg0) {
    func_0002CF18(arg0 + 0x128, 0, 0, 0, 0, 0, 0);
    func_0001EB4C_v152(arg0, 0);
}

void func_0001EB00(s32 arg0) {
    func_0002CF18(arg0 + 0x128, 0, 0, 0, 0, 0, 0);
    func_0001EB4C_v152(arg0, 0);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001EB4C_v152);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001EC24);
#endif

#if FW_VERSION == 152
s32 func_0001EC24(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000D9D4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000D9E0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000DA40);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000DA4C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001EC2C);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001ED84);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000DCD0);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001EE3C_v152);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001EEA0);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001EF80);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000DD98);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000DE48);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001EFE4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F044);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F1AC);
#endif

#if FW_VERSION == 152
s32 func_0001F1AC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E118);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E1B8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0003B2B4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E644);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E664);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E728);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E878);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E8A4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E900);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E94C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E9EC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000EA60);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0003B868);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000EC00);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000EC38);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000ECEC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000EDA8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000EE64);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000EF10);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E284);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E2BC);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F1B8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F2C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
Class_00084C98::~Class_00084C98() {
}
#endif

#if FW_VERSION == 152
void func_0001F340(void) {
    func_0001F2C0(1, 0xFFFF);
}

void func_0001F360(void) {
    func_0001F2C0(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E37C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E38C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E3F0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E4A0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E5A0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E6B0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E7DC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000E8F8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0002CBF8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000EA70);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", _ZN14Class_0005E038D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", _ZN14Class_0005E038D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", _ZN14Class_0005E038D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000EB44);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000EBB8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0002CDB0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0002CE34);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0002CE88);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000ED54);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000EDC4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000EE0C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0002CFB4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0002CFF0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000EECC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000EF04);

Class_00084CC8::~Class_00084CC8() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000EFC4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000F0A4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000F2B0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000F380);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000F390);
#endif

#if FW_VERSION < 150
s32 func_0001DF68(s32 arg0) {
    s32 sp[4];
    sp[0] = sceKernelSuspendDispatchThread();
    D_00061FEC = arg0;
    sceKernelResumeDispatchThread(sp[0]);
    return 0;
}

s32 func_0001DFA4(s32 arg0) {
    s32 sp[4];
    sp[0] = sceKernelSuspendDispatchThread();
    D_00061FF0 = arg0;
    D_00061FD9 = 1;
    sceKernelResumeDispatchThread(sp[0]);
    return 0;
}
#endif

#if FW_VERSION < 260
s32 func_0001DFEC(s32 arg0) {
    return ((1 << arg0) - 1) & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E000);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E064);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E0C8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FB84);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F600);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F4C0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E1A8);

Class_0005D138::~Class_0005D138() {
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E12C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E1A8);

Class_0005D138_2::~Class_0005D138_2() {
    ((Class_0005E098 *) ((u8 *) this + 0x24))->Class_0005E098::~Class_0005E098();
    ((Class_0005E088 *) ((u8 *) this + 0x1C))->Class_0005E088::~Class_0005E088();
    ((Class_0005E098 *) ((u8 *) this + 0x14))->Class_0005E098::~Class_0005E098();
    ((Class_0005E088 *) ((u8 *) this + 0xC))->Class_0005E088::~Class_0005E088();
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00010284);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000102D4);
#endif

#if FW_VERSION < 152 || FW_VERSION == 201
s32 *func_0001E318(void) {
    return &D_00062058;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E318);
#endif

#if FW_VERSION == 152
M2C_UNK *func_0001E318(void) {
    return &D_00062058;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0005D078);

__asm__(".globl _ZTV14Class_0005D078\n_ZTV14Class_0005D078 = D_0005D078 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0005D084);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0005D0A4);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0005D0C0);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0005D0E8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E324);

void func_0001E368(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x14;
    func_0002DC5C(temp_s1);
    M2C_FIELD(arg0, s8 *, 5) = 1;
    func_0002DA7C(arg0 + 0xC, -1U);
    func_0002DC98(temp_s1);
    func_0002DDA8(M2C_FIELD(arg0, s32 *, 8), arg0 + 0x1C, arg0 + 0x24, arg0 + 0x2C);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E3D0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E42C);
#endif

#if FW_VERSION == 100
void func_0001E42C(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x14;
    func_0002DC5C(temp_s1);
    M2C_FIELD(arg0, s8 *, 4) = 0;
    func_0002DA7C(arg0 + 0xC, 1U);
    func_0002DC98(temp_s1);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FC54);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FC88);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FCC0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FCF8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FD60_v103);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FD6C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FDE0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FE40);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FEA8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FEE4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FF04);

void func_0001FF0C(void) {

}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F6D0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F704);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F73C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F774);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F7DC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F7E8_v150);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F85C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F8BC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F924);

void func_0001F960(void *arg0) {
    M2C_FIELD(arg0, s8 *, 5) = 0;
    func_0001F99C((s32) arg0);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F980);

void func_0001F988(void) {

}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F590);

void func_0001F5C4(void) {
    vshIoDevctl(&D_00061254, 0x01E080D4, 0, 0, 0, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000F634);
#endif

#if FW_VERSION == 152
void func_0001F5FC_v152(void) {
    vshIoDevctl(&D_00061254, 0x01E000D5, 0, 0, 0, 0);
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F634);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F69C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F6A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000F754);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F71C_v152);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F77C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F7E4);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
void func_0001F820(void *arg0) {
    M2C_FIELD(arg0, s8 *, 5) = 0;
    func_0001F85C((s32) arg0);
}

void func_0001F840(void) {

}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
void func_0001F848(void) {

}
#endif

#if FW_VERSION < 260
u8 func_0001E47C(void *arg0) {
    return *(volatile u8 *) ((u8 *) arg0 + 4);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FF20);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FF34);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FFD4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FFDC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FFE4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00020024);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F99C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F9B0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FA50);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FA58);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FA60);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001FAA0);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F85C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F870);

s32 func_0001F910(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_0001F918(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F920);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001F960);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E488);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E554);

void func_0001E5D0(void) {
    func_0001E554(1, 0xFFFF);
}

void func_0001E5F0(void) {
    func_0001E554(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000FAE4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000FBA0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", _ZN14Class_0005FA90D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", _ZN14Class_0005FA90D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", _ZN14Class_0005FA90D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000FE98);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000FF14);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0000FF54);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00010064);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000101E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0001E610(void) {
    func_0001F144();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E610);
#endif

#if FW_VERSION < 150
s32 func_0001E610(void) {
    return func_0001F144();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00010298);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00010304);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00010370);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000103DC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00010448);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000104C8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000105DC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001081C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00010B6C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00010E18);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00010FB0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000112A4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00011488);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000114A8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000114B4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000115EC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001167C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0008C148);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0008C150);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0008C154);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0008C160);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0008C16C);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0008C178_v250);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0008C184);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0008C188);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0008C18C);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0008C194);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00061248);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084C98);

__asm__(".globl _ZTV14Class_00084C98\n_ZTV14Class_00084C98 = D_00084C98 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084CA8);

__asm__(".globl _ZTV14Class_0005E038\n_ZTV14Class_0005E038 = D_00084CA8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084CC8);

__asm__(".globl _ZTV14Class_00084CC8\n_ZTV14Class_00084CC8 = D_00084CC8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084CE8);
#endif

#if FW_VERSION < 201
void func_0001E62C(u8 *buf, s32 val, s32 *off, s32 n) {
    for (n--; n >= 0; n--) {
        buf[*off] = val >> (n * 8);
        (*off)++;
    }
}
#endif

#if FW_VERSION < 152
s32 func_0001E668(void) {
    return -(D_00062094 == 0) & 0x5002;
}
#endif

#if FW_VERSION == 152
s32 func_0001E668(void) {
    return (D_00062094 != 0) ? 0 : 0x5002;
}
#endif

#if FW_VERSION < 201
void func_0001E680(void) {
    if (sceKernelDeleteEventFlag(D_00062090) == 0) {
        D_00062090 = -1;
    }
    if (sceKernelTerminateDeleteThread(D_0006208C) == 0) {
        D_0006208C = -1;
    }
    if (sceKernelDeleteMbx(D_00062088) == 0) {
        D_00062088 = -1;
    }
}
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_000618B0);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_000618BC);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00061248);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00061254);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0005D138);
#endif

#if FW_VERSION == 100
__asm__(".globl _ZTV16Class_0005D138_2\n_ZTV16Class_0005D138_2 = D_0005D138 - 8\n");
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
__asm__(".globl _ZTV14Class_0005D138\n_ZTV14Class_0005D138 = D_0005D138 - 8\n");
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084D10);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084D2C);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084D44);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084D68);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084D88);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084DA8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00011688);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001173C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001175C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001177C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000117CC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001188C);

Class_00084E40::~Class_00084E40() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000118E8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000118F4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00011CE8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00011DD4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00011E50);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00011E70);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00011E90);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00011F4C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00012008);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000120A4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00012140);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084E00);

__asm__(".globl _ZTV14Class_0005FA90\n_ZTV14Class_0005FA90 = D_00084E00 - 8\n");
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084E34);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084E40);

__asm__(".globl _ZTV14Class_00084E40\n_ZTV14Class_00084E40 = D_00084E40 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000121F4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000124A8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000125A8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00012724);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000127F0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000128F8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000129D8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000129E8);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084E9C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0003F9D8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00012B08);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00012B78);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00012BE8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", _ZN14Class_00084EE0D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", _ZN14Class_00084EE0D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", _ZN14Class_00084EE0D0Ev);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013AC4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013C88);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00012E34);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013068);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000132EC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001333C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013344);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001334C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000133C8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013444);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001344C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013454);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013508);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013574);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000135B0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000135EC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013C84);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013CA0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013CBC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013CC4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013CCC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013CE8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013D04);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013D58);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013DAC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013E40);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", _ZN14Class_00084FB8D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", _ZN14Class_00084FB8D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", _ZN14Class_00084FB8D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00013F78);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00014004);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00014054);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001406C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001486C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00014970);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001407C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001408C);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084EE0);

__asm__(".globl _ZTV14Class_00084EE0\n_ZTV14Class_00084EE0 = D_00084EE0 - 8\n");

__asm__(".globl _ZTV14Class_00084EE0\n_ZTV14Class_00084EE0 = D_00084EE0 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084F60);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001428C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001446C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", _ZN14Class_00084FF8D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", _ZN14Class_00084FF8D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", _ZN14Class_00084FF8D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000145D4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000145F8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00014B98);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001461C_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00014640);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00014CE4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00014DD0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00014768);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000147D4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00014830);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000148A8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001491C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00014948);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00014988);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000149C8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00014A68);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00014C68);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_0008C3F0);

__asm__(".globl _ZTV14Class_00084EE0\n_ZTV14Class_00084EE0 = D_0008C3F0 - 8\n");

__asm__(".globl _ZTV14Class_00084EE0\n_ZTV14Class_00084EE0 = D_0008C3F0 - 8\n");
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084FB8);

__asm__(".globl _ZTV14Class_00084FB8\n_ZTV14Class_00084FB8 = D_00084FB8 - 8\n");
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00014DBC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001553C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_000157C0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00015BE4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00015C44);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00015D78);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00015DB8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00015DF8);

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_00015E20);

void func_0001E62C(u8 *buf, s32 val, s32 *off, s32 n) {
    for (n--; n >= 0; n--) {
        buf[*off] = val >> (n * 8);
        (*off)++;
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E668);

void func_0001E680(void) {
    if (sceKernelDeleteEventFlag(D_00062090) == 0) {
        D_00062090 = -1;
    }
    if (sceKernelTerminateDeleteThread(D_0008D2E4) == 0) {
        D_0008D2E4 = -1;
    }
    if (sceKernelDeleteMbx(D_00062088) == 0) {
        D_00062088 = -1;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00084FF8);

__asm__(".globl _ZTV14Class_00084FF8\n_ZTV14Class_00084FF8 = D_00084FF8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0001B4A4", D_00085008);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001B4A4", func_0001E6FC);
#endif
