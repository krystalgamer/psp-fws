/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00020444);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004099C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002053C);

s32 func_000205F4(s32 arg0, void *arg1, float *arg2) {
    if (((arg0 != 0) & (arg1 != NULL)) && (((struct PafPngInfo *) arg1)->valid & 1) && (arg2 != NULL)) {
        *arg2 = ((struct PafPngInfo *) arg1)->gamma;
        return 1;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00020634);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00040B90);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00040BD4);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00040C40);
#endif

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002074C);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D22F0);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_get_IHDR);

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00040E70);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00040ED4);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00040F80);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00040FCC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_020444", png_get_PLTE);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00020B50);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_000410C4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_020444", png_get_tRNS);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_000411A8);

#if FW_VERSION < 282
u8 func_000411D4(void *arg0) {
    u8 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((struct PafPngStruct *) arg0)->unk5E4;
    }
    return var_v0;
}

s32 func_000411E8(void *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((struct PafPngStruct *) arg0)->unk5D4;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00042048(void *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((struct PafPngStruct *) arg0)->unk470;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
s32 func_000411FC_v100(void *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((struct PafPngStruct *) arg0)->unk470;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 282
s32 func_00041210(void *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((struct PafPngStruct *) arg0)->unk5FC;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
s32 func_00041224(s32 arg0) {
    return ((arg0 & 1) == 0) ? 0 : 0xFC;
}
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00041224);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004123C);

u8 func_00041264(void *arg0) {
    u8 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = (u8) ((struct PafPngStruct *) arg0)->unk5F5;
    }
    return var_v0;
}

s32 func_00041278(void *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((struct PafPngStruct *) arg0)->unk5F8;
    }
    return var_v0;
}

s32 func_0004128C(void *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((struct PafPngStruct *) arg0)->unk620;
    }
    return var_v0;
}

s32 func_000412A0(void *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((struct PafPngStruct *) arg0)->unk624;
    }
    return var_v0;
}
#else
u8 png_get_rgb_to_gray_status(struct Unk_png_get_rgb_to_gray_status_0 *arg0) {
    u8 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk5E4;
    }
    return var_v0;
}

s32 png_get_user_chunk_ptr(struct Unk_png_get_user_chunk_ptr_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk5D4;
    }
    return var_v0;
}

s32 png_get_compression_buffer_size(struct Unk_png_get_compression_buffer_size_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk470;
    }
    return var_v0;
}

s32 png_get_asm_flags(struct Unk_png_get_asm_flags_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk5FC;
    }
    return var_v0;
}

s32 png_get_asm_flagmask(s32 arg0) {
    return ((arg0 & 1) == 0) ? 0 : 0xFC;
}

INCLUDE_ASM("nonmatchings/pafmini_020444", png_get_mmx_flagmask);

u8 png_get_mmx_bitdepth_threshold(struct Unk_png_get_mmx_bitdepth_threshold_0 *arg0) {
    u8 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk5F5;
    }
    return var_v0;
}

s32 png_get_mmx_rowbytes_threshold(struct Unk_png_get_mmx_rowbytes_threshold_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk5F8;
    }
    return var_v0;
}

s32 png_get_user_width_max(struct Unk_png_get_user_width_max_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk620;
    }
    return var_v0;
}

s32 png_get_user_height_max(struct Unk_png_get_user_height_max_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk624;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_020444", png_create_struct);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_create_struct_2);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_destroy_struct);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_destroy_struct_2);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_malloc);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00020F10);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_free);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00020F94);

void func_00020FCC(struct Unk_func_00020FCC_0 *arg0) {
    s32 temp_s1;

    temp_s1 = arg0->unk42C;
    arg0->unk42C = (s32) (temp_s1 | 0x100000);
    png_malloc();
    arg0->unk42C = temp_s1;
}

void func_0002100C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sce_paf_private_memcpy(arg1, arg2, arg3);
}

void func_00021030(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sce_paf_private_memset(arg1, arg2, arg3);
}

void func_00021054(struct Unk_func_00021054_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk600 = arg1;
    arg0->unk604 = arg2;
    arg0->unk608 = arg3;
}

s32 func_00021064(struct Unk_func_00021064_0 *arg0) {
    return arg0->unk600;
}

void png_create_read_struct(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00021090(arg0, arg1, arg2, arg3, 0, 0, 0);
}

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00021090);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D23D0);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D23D8);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D23EC);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D2400);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D2414);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00021354);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_000213F0);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_read_info);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_read_update_info);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000FFE90);
#endif

#if FW_VERSION >= 150
void png_start_read_image(struct Unk_scePaf_DB1549DF_0 *arg0) {
    if (arg0->unk42C & 0x40) {

    } else {
        func_0002CD7C((s32) arg0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00042134);

INCLUDE_ASM("nonmatchings/pafmini_020444", sce_png_read);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00021BE8);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00041C30);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00042950);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_020444", png_read_image);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_read_end);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_destroy_read_struct);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002289C);

void func_00022B5C(struct Unk_func_00022B5C_0 *arg0, s32 arg1) {
    arg0->unk558 = arg1;
}

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00022B64);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00022DF8);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_set_read_fn);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_000436C8);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_000437CC);
#endif

#if FW_VERSION >= 150
s32 func_00023060(s32 arg0) {
    s32 temp_v0;

    temp_v0 = ((struct PafPngStruct *) arg0)->transformations | 0x400;
    ((struct PafPngStruct *) arg0)->transformations = temp_v0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00023070(s32 arg0) {
    s32 temp_v0;

    temp_v0 = ((struct PafPngStruct *) arg0)->transformations | 0x40000;
    ((struct PafPngStruct *) arg0)->transformations = temp_v0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00023070);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D27C4);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D10DC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000CF524);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000ED8C0);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000EBB00);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000ED880);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D27F4);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D2838);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D285C);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D2884);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_00100154);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D2894);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00023084);
#endif

#if FW_VERSION >= 151
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00043514);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00044234);
#endif

#if FW_VERSION == 282
void func_00023A7C(struct Unk_func_00023A7C_0 *arg0) {
    arg0->unk430 = (s32) (arg0->unk430 | 0x02001000);
}

void func_00023A94(struct Unk_func_00023A94_0 *arg0) {
    arg0->unk430 = (s32) (arg0->unk430 | 0x02001000);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00023AAC(struct Unk_func_00023AAC_0 *arg0) {
    arg0->unk430 |= 0x1000;
}
#endif

#if FW_VERSION == 282
void func_00023AAC(struct Unk_func_00023AAC_0 *arg0) {
    arg0->unk430 = (s32) (arg0->unk430 | 0x02000000);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000442D8(void *arg0) {
    ((struct PafPngStruct *) arg0)->transformations = (s32) (((struct PafPngStruct *) arg0)->transformations | 0x1000);
}

s32 func_00023AC0(s32 arg0) {
    s32 temp_v0;

    temp_v0 = ((struct PafPngStruct *) arg0)->transformations | 0x1000;
    ((struct PafPngStruct *) arg0)->transformations = temp_v0;
    return temp_v0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00023AC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000442F8(void *arg0) {
    ((struct PafPngStruct *) arg0)->transformations = (s32) (((struct PafPngStruct *) arg0)->transformations | 0x1000);
}
#endif

#if FW_VERSION == 282
void func_00023AD8(struct Unk_func_00023AD8_0 *arg0) {
    arg0->unk430 = (s32) (arg0->unk430 | 0x02001000);
}
#endif

#if FW_VERSION >= 150
s32 func_00023AF0(s32 arg0) {
    s32 temp_v0;

    temp_v0 = ((struct PafPngStruct *) arg0)->transformations | 0x4000;
    ((struct PafPngStruct *) arg0)->transformations = temp_v0;
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00023B00);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00023B4C);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00043764);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004447C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00023C7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00045258);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00045568);

void func_00045A1C(void *arg0, s32 arg1) {
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s8 *var_a0;
    s8 *var_a0_2;
    s8 *var_a0_3;
    u32 temp_a2;
    u32 var_a3;
    u32 var_a3_2;
    u32 var_a3_3;
    u8 *var_a1;
    u8 *var_a1_2;
    u8 *var_a1_3;
    u8 temp_v1;

    temp_v1 = ((struct PafPngRowInfo *) arg0)->bit_depth;
    if (temp_v1 < 8U) {
        temp_a2 = ((struct PafPngRowInfo *) arg0)->width;
        switch (temp_v1) {                          /* irregular */
        case 1:
            var_a1 = arg1 + ((u32) (temp_a2 - 1) >> 3);
            var_a0 = (arg1 + temp_a2) - 1;
            var_v1 = ~(temp_a2 + 7) & 7;
            var_a3 = 0;
            if (temp_a2 != 0) {
                do {
                    *var_a0 = ((s32) *var_a1 >> var_v1) & 1;
                    if (var_v1 != 7) {
                        var_v1 += 1;
                    } else {
                        var_v1 = 0;
                        var_a1 -= 1;
                    }
                    var_a3 += 1;
                    var_a0 -= 1;
                } while (var_a3 < temp_a2);
            }
            break;
        case 4:
            var_a1_2 = arg1 + ((u32) (temp_a2 - 1) >> 1);
            var_a0_2 = (arg1 + temp_a2) - 1;
            var_v1_2 = (~(temp_a2 + 1) & 1) * 4;
            var_a3_2 = 0;
            if (temp_a2 != 0) {
                do {
                    *var_a0_2 = ((s32) *var_a1_2 >> var_v1_2) & 0xF;
                    if (var_v1_2 != 4) {
                        var_v1_2 = 4;
                    } else {
                        var_v1_2 = 0;
                        var_a1_2 -= 1;
                    }
                    var_a3_2 += 1;
                    var_a0_2 -= 1;
                } while (var_a3_2 < temp_a2);
            }
            break;
        case 2:
            var_a1_3 = arg1 + ((u32) (temp_a2 - 1) >> 2);
            var_a0_3 = (arg1 + temp_a2) - 1;
            var_v1_3 = (~(temp_a2 + 3) & 3) * 2;
            var_a3_3 = 0;
            if (temp_a2 != 0) {
                do {
                    *var_a0_3 = ((s32) *var_a1_3 >> var_v1_3) & 3;
                    if (var_v1_3 != 6) {
                        var_v1_3 += 2;
                    } else {
                        var_v1_3 = 0;
                        var_a1_3 -= 1;
                    }
                    var_a3_3 += 1;
                    var_a0_3 -= 1;
                } while (var_a3_3 < temp_a2);
            }
            break;
        }
        ((struct PafPngRowInfo *) arg0)->bit_depth = 8U;
        ((struct PafPngRowInfo *) arg0)->pixel_depth = (s8) (((struct PafPngRowInfo *) arg0)->channels * 8);
        ((struct PafPngRowInfo *) arg0)->rowbytes = (s32) (temp_a2 * ((struct PafPngRowInfo *) arg0)->channels);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00045BBC);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00045E14);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00045E94);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004608C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00025030);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_020444", func_000461D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00046618);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_020444", png_read_transform_info);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_do_read_transformations);

void png_do_unpack(struct Unk_png_do_unpack_0 *arg0, s32 arg1) {
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s8 *var_a0;
    s8 *var_a0_2;
    s8 *var_a0_3;
    u32 temp_a2;
    u32 var_a3;
    u32 var_a3_2;
    u32 var_a3_3;
    u8 *var_a1;
    u8 *var_a1_2;
    u8 *var_a1_3;
    u8 temp_v1;

    temp_v1 = arg0->unk9;
    if (temp_v1 < 8U) {
        temp_a2 = arg0->unk0;
        switch (temp_v1) {                          /* irregular */
        case 1:
            var_a1 = arg1 + ((u32) (temp_a2 - 1) >> 3);
            var_a0 = (arg1 + temp_a2) - 1;
            var_v1 = ~(temp_a2 + 7) & 7;
            var_a3 = 0;
            if (temp_a2 != 0) {
                do {
                    *var_a0 = ((s32) *var_a1 >> var_v1) & 1;
                    if (var_v1 != 7) {
                        var_v1 += 1;
                    } else {
                        var_v1 = 0;
                        var_a1 -= 1;
                    }
                    var_a3 += 1;
                    var_a0 -= 1;
                } while (var_a3 < temp_a2);
            }
            break;
        case 4:
            var_a1_2 = arg1 + ((u32) (temp_a2 - 1) >> 1);
            var_a0_2 = (arg1 + temp_a2) - 1;
            var_v1_2 = (~(temp_a2 + 1) & 1) * 4;
            var_a3_2 = 0;
            if (temp_a2 != 0) {
                do {
                    *var_a0_2 = ((s32) *var_a1_2 >> var_v1_2) & 0xF;
                    if (var_v1_2 != 4) {
                        var_v1_2 = 4;
                    } else {
                        var_v1_2 = 0;
                        var_a1_2 -= 1;
                    }
                    var_a3_2 += 1;
                    var_a0_2 -= 1;
                } while (var_a3_2 < temp_a2);
            }
            break;
        case 2:
            var_a1_3 = arg1 + ((u32) (temp_a2 - 1) >> 2);
            var_a0_3 = (arg1 + temp_a2) - 1;
            var_v1_3 = (~(temp_a2 + 3) & 3) * 2;
            var_a3_3 = 0;
            if (temp_a2 != 0) {
                do {
                    *var_a0_3 = ((s32) *var_a1_3 >> var_v1_3) & 3;
                    if (var_v1_3 != 6) {
                        var_v1_3 += 2;
                    } else {
                        var_v1_3 = 0;
                        var_a1_3 -= 1;
                    }
                    var_a3_3 += 1;
                    var_a0_3 -= 1;
                } while (var_a3_3 < temp_a2);
            }
            break;
        }
        arg0->unk9 = 8U;
        arg0->unkB = (s8) (arg0->unkA * 8);
        arg0->unk4 = (s32) (temp_a2 * arg0->unkA);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_020444", png_do_unshift);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_do_chop);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_do_read_swap_alpha);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_do_read_invert_alpha);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_do_read_filler);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_do_gray_to_rgb);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00026138);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00046390);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_000470C8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_000269DC);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00027C94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00048968);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00048CAC);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00049214);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_000493D8);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00049CCC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_020444", png_do_expand_palette);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_do_expand);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_do_dither);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_build_gamma_table);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_do_read_intrapixel);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_0002963C(s32 arg0, Unk_func_00029694_0 *arg1) {
    s32 temp_v0;

    temp_v0 = func_00029694(arg1);
    if (temp_v0 >= 0) {

    } else {
        png_error(arg0, (s32) "PNG unsigned integer out of range.\n");
    }
    return temp_v0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002963C);
#endif

#if FW_VERSION >= 150
s32 func_00029694(struct Unk_func_00029694_0 *arg0) {
    return (arg0->unk0 << 0x18) + (arg0->unk1 << 0x10) + (arg0->unk2 << 8) + arg0->unk3;
}

s32 func_000296C0(struct Unk_func_000296C0_0 *arg0) {
    return (arg0->unk0 << 0x18) + (arg0->unk1 << 0x10) + (arg0->unk2 << 8) + arg0->unk3;
}

s32 func_000296EC(struct Unk_func_000296EC_0 *arg0) {
    return (arg0->unk1 + (arg0->unk0 << 8)) & 0xFFFF;
}

void func_00029704(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_00022DF8();
    func_0001F4BC(arg0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00029750);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002983C);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_000298C8);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00029C64);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00029DF4);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00029FFC);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002A080);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D2C14);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D2C4C);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002A210);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002A38C);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D2DB8);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D2DF0);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002A79C);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002A9E0);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002AC34);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002AEF4);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002B0E8);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002B2D4);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002B434);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002B538);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002B63C);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002B964);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002BAF4);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002BCEC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0002BEAC(s32 arg0, void *arg1) {
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_4;

    temp_v1 = ((u8 *) arg1)[0];
    if (((((u32) (temp_v1 - 0x41) >= 0x3AU) | ((u32) (temp_v1 - 0x5B) < 6U)) != 0) || (temp_v1_2 = ((u8 *) arg1)[1], ((((u32) (temp_v1_2 - 0x41) >= 0x3AU) | ((u32) (temp_v1_2 - 0x5B) < 6U)) != 0)) || (temp_v1_3 = ((u8 *) arg1)[2], ((((u32) (temp_v1_3 - 0x41) >= 0x3AU) | ((u32) (temp_v1_3 - 0x5B) < 6U)) != 0)) || (temp_v1_4 = ((u8 *) arg1)[3], ((((u32) (temp_v1_4 - 0x41) >= 0x3AU) | ((u32) (temp_v1_4 - 0x5B) < 6U)) != 0))) {
        func_000404A8(arg0, (s32) "invalid chunk type");
    }
}
#endif

#if FW_VERSION == 282
void func_0002BEAC(s32 arg0, void *arg1) {
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_4;

    temp_v1 = ((u8 *) arg1)[0];
    if (((((u32) (temp_v1 - 0x41) >= 0x3AU) | ((u32) (temp_v1 - 0x5B) < 6U)) != 0) || (temp_v1_2 = ((u8 *) arg1)[1], ((((u32) (temp_v1_2 - 0x41) >= 0x3AU) | ((u32) (temp_v1_2 - 0x5B) < 6U)) != 0)) || (temp_v1_3 = ((u8 *) arg1)[2], ((((u32) (temp_v1_3 - 0x41) >= 0x3AU) | ((u32) (temp_v1_3 - 0x5B) < 6U)) != 0)) || (temp_v1_4 = ((u8 *) arg1)[3], ((((u32) (temp_v1_4 - 0x41) >= 0x3AU) | ((u32) (temp_v1_4 - 0x5B) < 6U)) != 0))) {
        func_0001FF44(arg0, (s32) "invalid chunk type");
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004C714);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002BF60);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002C2F0);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002C7B0);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002C9EC);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002CD7C);

void func_0002D0C8(s32 arg0, struct Unk_func_0002D0C8_1 *arg1, M2C_UNK arg2) {
    if (((arg0 == 0) | (arg1 == NULL)) == 0) {
        sce_paf_private_memcpy((u8 *)arg1 + 0x52, arg2, 0xA);
        arg1->unk8 = (s32) (arg1->unk8 | 0x20);
    }
}

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D366C);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3670);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3674);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D36A8);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D36E8);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3704);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3714);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3734);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3764);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3790);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D37B8);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D37E0);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D37FC);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D382C);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3848);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3864);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3888);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D38AC);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D38E0);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3900);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3920);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3954);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D397C);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D39A0);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D39C8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D39F0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3A08);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3A38);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3A64);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3A88);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3AA4);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3AC4);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3AEC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D0800);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002D124);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002D328);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002D4D4);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002D5A0);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002D644);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002D744);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002DB10);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002DB44);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004E4D8);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002DD58);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002DD8C);

void func_0002DE84(s32 arg0, struct Unk_func_0002DE84_1 *arg1, M2C_UNK arg2) {
    if (((arg0 == 0) | (arg1 == NULL)) == 0) {
        sce_paf_private_memcpy((u8 *)arg1 + 0x3C, arg2, 5);
        arg1->unk8 = (s32) (arg1->unk8 | 2);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004E660);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_020444", png_set_sRGB);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002DF0C);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002DFFC);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004E8D0);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002E194);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002E3FC);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002E4E0);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002E658);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004EF38);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002E820);

s32 func_0002E840(struct Unk_func_0002E840_0 *arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_v0;

    temp_a1 = arg1 & 5;
    var_v0 = 0;
    if (arg0 != NULL) {
        arg0->unk5EC = temp_a1;
        var_v0 = temp_a1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002E85C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004F11C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002E9BC);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002EA28);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004F1FC);
#endif

#if FW_VERSION >= 150
void func_0002EABC(void) {
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002EAC4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0002EAC4(void *arg0, s8 arg1, s32 arg2) {
    ((struct PafPngStruct *) arg0)->unk5F5 = arg1;
    ((struct PafPngStruct *) arg0)->unk5F8 = arg2;
}
#endif

#if FW_VERSION >= 150
void func_0002EADC(struct Unk_func_0002EADC_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk620 = arg1;
    arg0->unk624 = arg2;
}

void func_0002EAE8(struct Unk_func_0002EAE8_0 *arg0) {
    arg0->unk430 = (s32) (arg0->unk430 | 1);
}

void func_0002EAF8(struct Unk_func_0002EAF8_0 *arg0) {
    if (arg0->unk4E7 == 0x10) {
        arg0->unk430 = (s32) (arg0->unk430 | 0x10);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_020444", png_set_packing);

void png_set_packswap(struct Unk_scePaf_C6624F24_0 *arg0) {
    if ((u8) arg0->unk4E7 < 8U) {
        arg0->unk430 = (s32) (arg0->unk430 | 0x10000);
    }
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004E560);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004F2C4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002EB68);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002EB90);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002EBB8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0004F394(void *arg0) {
    ((struct PafPngStruct *) arg0)->transformations = (s32) (((struct PafPngStruct *) arg0)->transformations | 0x20000);
}

void func_0004F3A8(void *arg0) {
    ((struct PafPngStruct *) arg0)->transformations = (s32) (((struct PafPngStruct *) arg0)->transformations | 0x80000);
}

void func_0004F3BC(void *arg0) {
    ((struct PafPngStruct *) arg0)->transformations = (s32) (((struct PafPngStruct *) arg0)->transformations | 0x20);
}

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004F3CC);

void func_0004F488(void *arg0, void *arg1) {
    u32 temp_lo;
    u32 var_a2;
    u8 temp_v0;
    void *var_a1;

    var_a1 = arg1;
    if (((struct PafPngRowInfo *) arg0)->bit_depth == 0x10) {
        temp_lo = (s32) ((struct PafPngRowInfo *) arg0)->width * ((struct PafPngRowInfo *) arg0)->channels;
        var_a2 = 0;
        if (temp_lo != 0) {
            do {
                temp_v0 = ((u8 *) var_a1)[0];
                var_a2 += 1;
                ((u8 *) var_a1)[0] = (u8) ((u8 *) var_a1)[1];
                ((u8 *) var_a1)[1] = temp_v0;
                var_a1 += 2;
            } while (var_a2 < temp_lo);
        }
    }
}

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004F4DC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002E398);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004F560);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004F8A8);

void func_0004F9D4(void *arg0, s32 arg1, s8 arg2, s8 arg3) {
    ((struct PafPngStruct *) arg0)->unk420 = arg1;
    ((struct PafPngStruct *) arg0)->unk424 = arg2;
    ((struct PafPngStruct *) arg0)->unk425 = arg3;
}

s32 func_0004F9E4(void *arg0) {
    return ((struct PafPngStruct *) arg0)->unk420;
}

M2C_UNK *get_crc_table(void) {
    return &D_000D3E64;
}

INCLUDE_ASM("nonmatchings/pafmini_020444", crc32);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004FA24);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0004FE18);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002F0E0);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002F10C);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002F174);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", inflateReset);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0002F2E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_000502A8);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_000503C0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_020444", func_000503E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_000503E4(void *arg0) {
    ((struct PafPngStruct *) arg0)->lencode = &D_000D5E64;
    ((struct PafPngStruct *) arg0)->lenbits = 9;
    ((struct PafPngStruct *) arg0)->distcode = &D_000D6664;
    ((struct PafPngStruct *) arg0)->distbits = 5;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00050410);
#endif

#if FW_VERSION == 282
void png_set_swap_alpha(struct Unk_png_set_swap_alpha_0 *arg0) {
    arg0->unk430 = (s32) (arg0->unk430 | 0x20000);
}

void png_set_invert_alpha(struct Unk_png_set_invert_alpha_0 *arg0) {
    arg0->unk430 = (s32) (arg0->unk430 | 0x80000);
}

void png_set_invert_mono(struct Unk_png_set_invert_mono_0 *arg0) {
    arg0->unk430 = (s32) (arg0->unk430 | 0x20);
}

INCLUDE_ASM("nonmatchings/pafmini_020444", png_do_invert);

void png_do_swap(struct Unk_png_do_swap_0 *arg0, void *arg1) {
    u32 temp_lo;
    u32 var_a2;
    u8 temp_v0;
    void *var_a1;

    var_a1 = arg1;
    if (arg0->unk9 == 0x10) {
        temp_lo = arg0->unk0 * arg0->unkA;
        var_a2 = 0;
        if (temp_lo != 0) {
            do {
                temp_v0 = ((u8 *) var_a1)[0];
                var_a2 += 1;
                ((u8 *) var_a1)[0] = (u8) ((u8 *) var_a1)[1];
                ((u8 *) var_a1)[1] = temp_v0;
                var_a1 += 2;
            } while (var_a2 < temp_lo);
        }
    }
}

INCLUDE_ASM("nonmatchings/pafmini_020444", png_do_packswap);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_do_strip_filler);

INCLUDE_ASM("nonmatchings/pafmini_020444", png_do_bgr);

void png_set_user_transform_info(struct Unk_png_set_user_transform_info_0 *arg0, s32 arg1, s8 arg2, s8 arg3) {
    arg0->unk420 = arg1;
    arg0->unk424 = arg2;
    arg0->unk425 = arg3;
}

s32 png_get_user_transform_ptr(struct Unk_png_get_user_transform_ptr_0 *arg0) {
    return arg0->unk420;
}

M2C_UNK *get_crc_table(void) {
    return &D_000D3E64;
}

INCLUDE_ASM("nonmatchings/pafmini_020444", crc32);

INCLUDE_ASM("nonmatchings/pafmini_020444", crc32_little);

INCLUDE_ASM("nonmatchings/pafmini_020444", crc32_big);

INCLUDE_ASM("nonmatchings/pafmini_020444", gf2_matrix_times);

INCLUDE_ASM("nonmatchings/pafmini_020444", gf2_matrix_square);

INCLUDE_ASM("nonmatchings/pafmini_020444", crc32_combine);

INCLUDE_ASM("nonmatchings/pafmini_020444", inflateReset);

INCLUDE_ASM("nonmatchings/pafmini_020444", inflatePrime);

INCLUDE_ASM("nonmatchings/pafmini_020444", inflateInit2_);

INCLUDE_ASM("nonmatchings/pafmini_020444", inflateInit_);

void fixedtables(struct Unk_fixedtables_0 *arg0) {
    arg0->unk4C = &D_000D5E64;
    arg0->unk54 = 9;
    arg0->unk50 = &D_000D6664;
    arg0->unk58 = 5;
}

INCLUDE_ASM("nonmatchings/pafmini_020444", updatewindow);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3B64);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3C64);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3D64);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D3E64);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D5E64);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000F0D70);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000F0DE0);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000F0E00);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D6664);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D66E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00050574);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_020444", inflate);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00031824);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00051BF4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00051CFC);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00051D80);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00051ED4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00051F14);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00050FE8);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0005113C);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00051174);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_000319EC);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00031D6C);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D6944);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D6974);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D69B4);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D69F4);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D6A34);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_020444", func_000322E0);

s32 zlibCompileFlags(void) {
    return 0x55;
}

INCLUDE_ASM("nonmatchings/pafmini_020444", zError);

INCLUDE_ASM("nonmatchings/pafmini_020444", zcalloc);

INCLUDE_ASM("nonmatchings/pafmini_020444", zcfree);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00032420);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D6A7C);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D6A8C);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D6A98);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D6A9C);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D6AA8);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D6AB8);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D6AC4);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D6AD8);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D6AE8);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D6B00);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_020444", func_000312F0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00030310);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_020444", func_000520DC);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00051854);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00052604);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00052610(void) {
    return 0x55;
}

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00052618);

void func_00052638(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_malloc(arg1 * arg2);
}

void func_00052658(s32 arg0, s32 arg1) {
    sce_paf_private_free(arg1);
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_020444", func_000318D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00052674);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D6B28);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_020444", func_0003285C);

INCLUDE_ASM("nonmatchings/pafmini_020444", File_Save);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00032E48);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_020444", File_Load);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_020444", func_00052E8C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_020444", File_AllocLoad);

s32 func_000330B8(s32 arg0) {
    s32 var_a1;

    var_a1 = 1;
    if ((arg0 < 0) || (arg0 >= D_000E15C8)) {
        var_a1 = 0;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/pafmini_020444", func_000330E0);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0003316C);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_00033320);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D6B88);

INCLUDE_RODATA("nonmatchings/pafmini_020444", D_000D6B8C);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_000333D8);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_0003350C);

INCLUDE_ASM("nonmatchings/pafmini_020444", func_000335A0);

INCLUDE_ASM("nonmatchings/pafmini_020444", Job_Start);

s32 func_000337A4(void) {
    return D_000E15C8;
}
#endif
