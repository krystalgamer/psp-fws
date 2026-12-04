/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001B61C_h);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001B66C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001B780);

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

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001B850);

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

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001B96C);

s32 func_0001B9C4(void) {
    return func_0001B800() != 0;
}

void func_0001B9E4(s32 arg0) {
    func_0001BA00(arg0, arg0 + 4);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001BA00);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001BA54);

s32 func_0001BAB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sce_paf_private_strncpy(arg1, arg3, arg2 - 1);
    M2C_FIELD((arg2 + arg0), s8 *, 3) = 0;
    return 0;
}

extern "C" void func_0001BB04(char *arg0, s32 arg1) {
    *(s32 *)(arg0 + 4) = arg1;
    *(s32 **)arg0 = &D_0005D078;
    *(s32 *)(arg0 + 8) = 0;
    *(s32 *)(arg0 + 0xC) = 0;
    *(s32 *)(arg0 + 0x10) = 0;
    *(s8 *)(arg0 + 0x14) = 0;
    func_0001BCCC((s32)arg0);
    *(s32 *)&D_00061FC0 = 0;
    D_00061FC4 = 0;
    D_00061FC8 = 0;
    D_00061FCC = 0;
    D_00061FD0 = 0;
    D_00061FD4 = 0;
    func_0001D6A8(arg0, 0);
    func_0001C918((s32)arg0, 1);
}

extern "C" void func_0001BB90(char *arg0, s32 arg1) {
    *(s32 *)(arg0 + 4) = arg1;
    *(s32 **)arg0 = &D_0005D078;
    *(s32 *)(arg0 + 8) = 0;
    *(s32 *)(arg0 + 0xC) = 0;
    *(s32 *)(arg0 + 0x10) = 0;
    *(s8 *)(arg0 + 0x14) = 0;
    func_0001BCCC((s32)arg0);
    *(s32 *)&D_00061FC0 = 0;
    D_00061FC4 = 0;
    D_00061FC8 = 0;
    D_00061FCC = 0;
    D_00061FD0 = 0;
    D_00061FD4 = 0;
    func_0001D6A8(arg0, 0);
    func_0001C918((s32)arg0, 1);
}

Class_0005D078::~Class_0005D078() {
    func_0001BCE8();
    func_0001D1B0((s32) this);
}

void func_0001BCCC(s32 arg0) {
    func_0001E6FC();
}

s32 func_0001BCE8(void) {
    return func_0001E7E0();
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001BD04);

void func_0000166C(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x14) = 0;
    ((void (*)(void *)) func_0001E880)(arg0);
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001BE08);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001BFE4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001C088);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001C1A0);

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

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001C3A4);

s32 func_0001C410(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, (8 + LAYOUT_201_P4)) != 0) {
        var_v1 = func_0001EB4C(0, 0);
    }
    return var_v1;
}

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

s32 func_0001C524(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_v1 = func_0001ED60(0xA);
    }
    return var_v1;
}

s32 func_0001C55C(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_v1 = func_0001ED60(-0xA);
    }
    return var_v1;
}

s32 func_0001C594(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_v1 = func_0001ED04(0);
    }
    return var_v1;
}

s32 func_0001C5CC(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_v1 = func_0001ED04(1);
    }
    return var_v1;
}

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

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001C6A4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001C72C);

s32 func_0001C7B4(s32 arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10) & ~8;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0001B61C", D_0005CF08);

__asm__(".globl _ZTV14Class_0005CF08\n_ZTV14Class_0005CF08 = D_0005CF08 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0001B61C", D_0005CF20);

__asm__(".globl _ZTV14Class_0005CF20\n_ZTV14Class_0005CF20 = D_0005CF20 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0001B61C", D_0005CF38);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B61C", D_0005CF3C);

INCLUDE_RODATA("nonmatchings/music_plugin_0001B61C", D_0005CF48);

__asm__(".globl _ZTV14Class_0005CF48\n_ZTV14Class_0005CF48 = D_0005CF48 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0001B61C", D_0005CFA0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001C7C4);

s32 func_0001C8A8(void *arg0) {
    return ((u32) M2C_FIELD(arg0, u32 *, 0x10) >> 1) & 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001C8B8);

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

s32 func_0001C970(s32 arg0) {
    return ((u32) M2C_FIELD(arg0, u32 *, 0x10) >> 3) & 1;
}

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

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001C9EC);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001CBE0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001CCB0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001CD80);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001CE3C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001CEF0);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001CFA0);

void func_0001D038(void *arg0, s32 arg1, s32 arg2) {
    func_00016728(M2C_FIELD(arg0, s32 *, 4), func_0001689C(M2C_FIELD(arg0, s32 *, 4), arg1), arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001D07C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001D0D4);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001D144);
#endif
