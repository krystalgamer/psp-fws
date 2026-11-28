/* lang: c++ */
#include "common.h"
#include "lftv_main_plugin_decls.h"

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002433C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000243DC);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0001F500);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0001F680);
#else
void func_0002443C(s32 arg0) {
    if (D_0005F850 == 0) {

    } else {
        func_0002D1AC(D_0005F850, arg0);
    }
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024474);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005A898);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005A8B8);

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043E44);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0004340C);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_000433CC);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043664);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043E5C);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000244B8);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0001F7A0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0001F928);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0001F9B0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005A900);
#endif

#if FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005A850);

__asm__(".globl _ZTV14Class_0005A850\n_ZTV14Class_0005A850 = D_0005A850 - 8\n");
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0001FA70);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0001FBF8);

s32 func_0001FCFC(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0001FD04);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0001FD60);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00020D64_v260);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0001FE14_v250);
#endif

#if FW_VERSION < 270
Class_0005A900::~Class_0005A900() {
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000244FC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024868);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000248F4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024B10);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024BE0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024D20);
#endif

#if FW_VERSION >= 270
void func_00024EA0(M2C_UNK **arg0) {
    *arg0 = &D_0005A900;
    func_0002CD70((s32) arg0);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024EC8);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
void func_00024EC8(M2C_UNK **arg0) {
    *arg0 = &D_0005A900;
    func_0002CD70((s32) arg0);
    _ZdlPv(arg0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005A900);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024F00);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024F94);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0001FFBC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000200DC);
#endif

#if FW_VERSION == 250
void func_000200DC(s32 arg0, void *arg1) {
    Unk_D_0005F114 *temp_s0;

    if (!(((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80)) {
        temp_s0 = D_0005F114;
        if (temp_s0 != NULL) {
            func_0002CF90((s32) temp_s0);
            func_0002D0DC((Unk_func_0001879C_temp_s0 *) temp_s0);
        }
        if (D_0005F854 == 0) {

        } else {
            func_0002CFF8(D_0005F854);
        }
    }
}
#endif

#if FW_VERSION < 282
void func_00020148(void) {
    func_0002B8B0(1, 3);
}
#else
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024FF4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025174);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005A994);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005A9AC);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005A9C4);

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005DCA4);
#endif

#if FW_VERSION == 340
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005D7F4);
#endif

#if FW_VERSION == 330
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005DDB4);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005C19C);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BD14);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00020168);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005A9DC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002524C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025290);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025444);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000254D8);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AA70);
#endif

#if FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005A900);

__asm__(".globl _ZTV14Class_0005A900\n_ZTV14Class_0005A900 = D_0005A900 - 8\n");

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002033C);

Class_0005AA70::~Class_0005AA70() {
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000255A4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000256B8);

s32 func_000257CC(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000257D4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025848);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_00025848(struct Unk_func_00025848_0 *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk20 != 0) {
        var_v1 = 1;
    } else if (D_0005F858 != NULL) {
        var_v1 = D_0005F858->unkC != 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002587C);
#endif

#if FW_VERSION >= 270
void func_00025944(M2C_UNK **arg0) {
    *arg0 = &D_0005AA70;
    func_0002CD70((s32) arg0);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002596C);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
void func_0002596C(M2C_UNK **arg0) {
    *arg0 = &D_0005AA70;
    func_0002CD70((s32) arg0);
    _ZdlPv(arg0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AA70);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000259A4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025A30);

#if FW_VERSION < 282
void func_000204F0(s32 arg0) {
    if (D_0005F858 == NULL) {

    } else {
        func_0002D1AC((s32) D_0005F858, arg0);
    }
}

void func_00020528(void) {
    if (D_0005F858 == NULL) {

    } else {
        func_0002CFF8((s32) D_0005F858);
    }
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002055C);
#endif

#if FW_VERSION == 250
s32 func_0002078C(void) {
    return 1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025A90);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025BAC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025C18);
#endif

#if FW_VERSION >= 282
void func_00025C18(void) {
    func_00038B30(1, 3, 1);
}
#endif

#if FW_VERSION == 250
void func_000207B0(void) {

}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000207B8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00020814);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00020840);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000208C4);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AB30);
#endif

#if FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AA70);

__asm__(".globl _ZTV14Class_0005AA70\n_ZTV14Class_0005AA70 = D_0005AA70 - 8\n");
#endif

#if FW_VERSION < 282
void func_00020934(void) {
    void *temp_v0;

    if ((D_0005F858 != NULL) && (D_0005F858->unkC != 0)) {
        temp_v0 = M2C_FIELD(D_0005F858, void **, 0x1C);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s8 *, 0x1FD) = 1;
            M2C_FIELD(temp_v0, s8 *, 0x1FE) = 1;
            _ZN3paf8PhWidget13UpdateCamerasEv(temp_v0);
        }
    }
}

void func_0002097C(void) {
    u8 var_v0;
    void *temp_v1;
    void *temp_v1_2;

    if (D_0005F858 != NULL) {
        temp_v1 = M2C_FIELD(D_0005F858, void **, 0x10);
        if (temp_v1 == NULL) {
            var_v0 = D_0005F858->unkC;
        } else {
            var_v0 = M2C_FIELD(temp_v1, u8 *, 0x1FD);
        }
        if (var_v0 != 0) {
            temp_v1_2 = M2C_FIELD(D_0005F858, void **, 0x1C);
            if (temp_v1_2 != NULL) {
                if (M2C_FIELD(temp_v1_2, u8 *, 0x1FD) == 0) {

                } else {
                    M2C_FIELD(temp_v1_2, u8 *, 0x1FD) = 0U;
                    M2C_FIELD(temp_v1_2, s8 *, 0x1FE) = 0;
                    _ZN3paf8PhWidget13UpdateCamerasEv(temp_v1_2);
                }
            }
        }
    }
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000209E8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00020A50);
#endif

#if FW_VERSION < 270
void func_00020B24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0002CC00(arg0, arg1, arg2, arg3 & 0xFF, arg4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0005AB30;
    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
}

Class_0005AB30::~Class_0005AB30() {
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AB00);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025C3C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025D1C);
#endif

#if FW_VERSION >= 270
void func_00025DE8(M2C_UNK **arg0) {
    *arg0 = &D_0005AB30;
    func_0002CD70((s32) arg0);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025E10);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026F24_v352);
#endif

#if FW_VERSION == 351
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026F24_v351);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
void func_00025E10(M2C_UNK **arg0) {
    *arg0 = &D_0005AB30;
    func_0002CD70((s32) arg0);
    _ZdlPv(arg0);
}
#endif

#if FW_VERSION == 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026F24_v350);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AB30);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025E48);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025EDC);

void func_00025F3C(s32 arg0) {
    if (D_0005F85C == 0) {

    } else {
        func_0002D1AC(D_0005F85C, arg0);
    }
}

void func_00025F74(void) {
    if (D_0005F85C == 0) {

    } else {
        func_0002CFF8(D_0005F85C);
    }
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025FA8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000261BC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026218);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026244);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000262C8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026338);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00026338(void) {
    struct Unk_func_00026338_temp_v0 *temp_v0;

    if ((D_0005F85C != 0) && (D_0005F85C->unkC != 0)) {
        temp_v0 = D_0005F85C->unk1C;
        if (temp_v0 != NULL) {
            temp_v0->unk1FD = 1;
            temp_v0->unk1FE = 1;
            _ZN3paf8PhWidget13UpdateCamerasEv(temp_v0);
        }
    }
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026380);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_00026380(void) {
    s32 var_v0;
    struct Unk_func_00026380_temp_v1 *temp_v1;
    struct Unk_func_00026380_temp_v1_2 *temp_v1_2;

    var_v0 = D_0005F85C;
    if (var_v0 != 0) {
        temp_v1 = M2C_FIELD(var_v0, void **, 0x10);
        if (temp_v1 == NULL) {
            var_v0 = (s32) M2C_FIELD(var_v0, u8 *, 0xC);
        } else {
            var_v0 = (s32) temp_v1->unk1FD;
        }
        if (var_v0 != 0) {
            var_v0 = D_0005F85C;
            temp_v1_2 = M2C_FIELD(var_v0, void **, 0x1C);
            if (temp_v1_2 != NULL) {
                var_v0 = (s32) temp_v1_2->unk1FD;
                if (var_v0 == 0) {

                } else {
                    temp_v1_2->unk1FD = 0U;
                    temp_v1_2->unk1FE = 0;
                    var_v0 = _ZN3paf8PhWidget13UpdateCamerasEv(temp_v1_2);
                }
            }
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000263EC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026454);

void func_000264EC(M2C_UNK **arg0) {
    *arg0 = &D_0005ABB0;
    func_0002CD70((s32) arg0);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026514);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00026514(M2C_UNK **arg0) {
    *arg0 = &D_0005ABB0;
    func_0002CD70((s32) arg0);
    _ZdlPv(arg0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005ABB0);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002654C);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043628);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_000435E8);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043880);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00044078);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000265E0);

void func_00026640(s32 arg0) {
    if (D_0005F860 == 0) {

    } else {
        func_0002D1AC(D_0005F860, arg0);
    }
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026678);

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000266A4);
#else
void func_000266A4(s32 arg0, void *arg1) {
    if ((((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) || (D_0005F860 == NULL)) {

    } else {
        func_0002CFF8((s32) D_0005F860);
    }
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000266E8);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_000266E8(void) {
    D_0005F860->unk1C = 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000266F8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000267A4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000267D4);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005ABF8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AC04);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AC10);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AC1C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AC28);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AC34);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AC40);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AC4C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AC58);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AC64);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AC70);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AC98);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005ACA0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005ACAC);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00020D7C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00020E54);

void func_00020F40(void) {
    D_0005F860->unk1C = 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00021E4C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00020F50);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00020FE0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00021010);
#else
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005ACB8);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026814);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026C74);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B8C0);
#endif

#if FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AB30);

__asm__(".globl _ZTV14Class_0005AB30\n_ZTV14Class_0005AB30 = D_0005AB30 - 8\n");

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00021744);

Class_0005B8C0::~Class_0005B8C0() {
}
#endif

#if FW_VERSION >= 282
void func_00026EBC(void) {
}
#endif

#if FW_VERSION >= 270
void func_00026EC4(M2C_UNK **arg0) {
    *arg0 = &D_0005B8C0;
    func_0002CD70((s32) arg0);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026EEC);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
void func_00026EEC(M2C_UNK **arg0) {
    *arg0 = &D_0005B8C0;
    func_0002CD70((s32) arg0);
    _ZdlPv(arg0);
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00021808);
#else
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026F24);

s32 func_00026F4C(s32 arg0) {
    func_0002DB50();
    return arg0;
}

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005ACE0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026F74);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027038);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000218F4);
#else
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027098);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027548);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027580);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000275B8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000275F8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027638);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027670);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000276A8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000276E8);

void func_00027714(struct Unk_func_00027714_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027724);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000277D0);

void func_00027884(void) {
}

void func_0002788C(void) {
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027894);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000278E4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_000278E4(s32 arg0) {
    func_00027894(arg0 - 0x1C);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027900);
#endif

#if FW_VERSION < 282 || FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027958);
#else
void func_00027958(s32 arg0) {
    func_00027900(arg0 - 0x1C);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027974);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AE20);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AE88);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002799C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027A08);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027A48);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027A9C);

s32 func_00027B48(s32 arg0) {
    func_0002DB50();
    return arg0;
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027B70);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027C5C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027CBC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000289E0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028A18);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028A50);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00028A50(s32 arg0, s32 arg1) {
    if (D_0005F868 == 0) {

    } else {
        func_0002F0A0(D_0005F868 + 0x1C, arg0, arg1);
        func_000302A8(D_0005F868 + 0x38, arg0);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028AB0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028AF0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028B4C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028B84);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028BC4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00028BC4(s32 arg0) {
    func_000301A0(arg0 + 0x38);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028BE0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00028BE0(s32 arg0) {
    func_00030098(arg0 + 0x38);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028BFC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028C88);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028CB4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00028CB4(s32 arg0) {
    func_00028BC4(arg0 - 0x1C);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028CD0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00028CD0(s32 arg0) {
    func_00028BE0(arg0 - 0x1C);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028CEC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00028CEC(s32 arg0) {
    func_00028BFC(arg0 - 0x38);
}
#endif

#if FW_VERSION >= 282
void func_00028D08(struct Unk_func_00028D08_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028D18);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028DD0);

void func_00028E90(void) {
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028E98);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028EF8);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00028EF8(s32 arg0) {
    func_00028E98(arg0 - 0x38);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028F14);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00028F14(s32 arg0) {
    func_00028E98(arg0 - 0x1C);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028F30);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028F98);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00028F98(s32 arg0) {
    func_00028F30(arg0 - 0x38);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028FB4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00028FB4(s32 arg0) {
    func_00028F30(arg0 - 0x1C);
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AEC8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AED0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AED8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AEE0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AEE8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AEF0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AEF8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AF10);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AF18);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AF30);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AF38);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AF44);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AF4C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AF50);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AF54);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AF58);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AF64);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AF68);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AF74);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AF7C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AF84);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AF90);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AF94);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AF9C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AFA4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AFAC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AFB4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AFBC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AFC4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AFD0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AFD8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AFE0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AFE8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AFF0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005AFF8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B000);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B008);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B010);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B018);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B020);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B028);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B030);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B038);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B040);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B048);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B050);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B058);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B064);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B06C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B074);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B080);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B08C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B094);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B09C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B0A4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B0B0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B0BC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B0C0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B0C8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028FD0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B0E8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B170);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00028FF8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00029064);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000290A4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000290F8);

s32 func_000291B0(s32 arg0) {
    func_0002DB50();
    return arg0;
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000291D8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000292C4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B1A0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B1A8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B1B0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B1B8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00029324);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002A534);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002A56C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002A5A4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002A5A4(s32 arg0, s32 arg1) {
    if (D_0005F86C == 0) {

    } else {
        func_0002F0A0(D_0005F86C + 0x1C, arg0, arg1);
        func_000302A8(D_0005F86C + 0x38, arg0);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002A604);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002A644);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002A6A0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002A6D8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002A718);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002A718(s32 arg0) {
    func_000301A0(arg0 + 0x38);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002A734);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002A734(s32 arg0) {
    func_00030098(arg0 + 0x38);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002A750);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002A994);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002A9C0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002A9C0(s32 arg0) {
    func_0002A718(arg0 - 0x1C);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002A9DC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002A9DC(s32 arg0) {
    func_0002A734(arg0 - 0x1C);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002A9F8);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002A9F8(s32 arg0) {
    func_0002A750(arg0 - 0x38);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002AA14);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002AA74);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002AA74(s32 arg0) {
    func_0002AA14(arg0 - 0x38);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002AA90);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002AA90(s32 arg0) {
    func_0002AA14(arg0 - 0x1C);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002AAAC);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002AB14);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002AB14(s32 arg0) {
    func_0002AAAC(arg0 - 0x38);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002AB30);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002AB30(s32 arg0) {
    func_0002AAAC(arg0 - 0x1C);
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B1C8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B1D0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B1D8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B1E4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B1EC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B1F4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B1FC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B204);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B20C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B210);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B228);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B240);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B244);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B25C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B260);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B26C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B270);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B27C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B284);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B28C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B290);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B29C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B2A8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B2B0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B2B8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B2BC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B2C4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B2CC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B2D4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B2DC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B2E4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B2F0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B2F8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B304);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B30C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B314);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B31C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B324);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B32C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B334);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B33C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B344);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B34C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B358);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B364);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B370);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B37C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B388);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B390);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B39C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B3A4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B3AC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B3B4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B3C0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B3CC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B3D4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B3DC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B3E4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B3EC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B3F4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B3FC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B404);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B40C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B414);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B41C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B424);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B42C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B434);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B43C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B444);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B44C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B454);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B460);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B468);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B470);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B47C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B484);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B48C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B494);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B4A0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B4AC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B4B0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B4B8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B4C0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002AB4C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B4E8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002AB74);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002ABE0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002AC74);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B578);

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002ACD4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002ADAC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002ADDC);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B5A0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B5B4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002AE0C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002AF4C);

#if (FW_VERSION >= 260 && FW_VERSION < 282) || FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002B030);
#endif

#if FW_VERSION == 250
void func_0002B030(void) {
    D_000482B3 = 0;
    if (D_0005F864 != NULL) {
        M2C_FIELD(D_0005F864, s8 *, 0x1C) = 0;
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002B030(void) {
    if (D_0005F870 != NULL) {
        D_0005F870->unk1C = 0;
    }
}
#endif

#if (FW_VERSION >= 260 && FW_VERSION < 282) || FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002B048);
#else
void func_0002B048(struct Unk_func_0002B048_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->unk4;
    if (temp_v0 != 0) {
        temp_v0_2 = _ZNK3paf4View8PageRootEPKc(temp_v0, &D_0005B578);
        if (temp_v0_2 != 0) {
            _ZN3paf9PhHandler11KillTimerCBEi(temp_v0_2, 0x3E8);
        }
    }
    func_0002D230((Class_0005B860*) arg0);
}
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002B0A8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002B14C);

s32 func_0002B210(u32 arg0) {
    sceKernelDelayThread((arg0 > 0xF4240U) ? 0xF4240U : arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002B23C);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043798);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024DC0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024DE8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024E20);
#endif

#if FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B8C0);

__asm__(".globl _ZTV14Class_0005B8C0\n_ZTV14Class_0005B8C0 = D_0005B8C0 - 8\n");

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00021E54);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00021E98);
#endif

#if FW_VERSION == 250
void func_00021E98(M2C_UNK **arg0) {
    *arg0 = &D_00044298;
    func_0002294C((s32) ((u8 *) arg0 + 0x1C));
    _ZN14Class_0005B860D2Ev((s32) arg0);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00021ED4);
#endif

#if FW_VERSION == 250
void func_00021ED4(M2C_UNK **arg0) {
    *arg0 = &D_00044298;
    func_0002294C((s32) ((u8 *) arg0 + 0x1C));
    _ZN14Class_0005B860D2Ev((s32) arg0);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00021F10);
#endif

#if FW_VERSION == 250
void func_00021F10(M2C_UNK **arg0) {
    *arg0 = &D_00044298;
    func_0002294C((s32) ((u8 *) arg0 + 0x1C));
    _ZN14Class_0005B860D2Ev((s32) arg0);
    _ZdlPv(arg0);
}
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00021F54);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00021FE0);

void func_00022040(s32 arg0) {
    if (D_000490B8 == 0) {

    } else {
        func_0002D1AC(D_000490B8, arg0);
    }
}

void func_00022078(void) {

}

void func_00022080(s32 arg0, void *arg1) {
    if (arg1 != NULL) {
        if (arg0 == 0) {
            M2C_FIELD(arg1, s32 *, 4) = 0;
        } else if (arg0 != 1) {
            M2C_FIELD(arg1, s32 *, 4) = -1;
        } else {
            M2C_FIELD(arg1, s32 *, 4) = arg0;
        }
        if (D_000490B8 == 0) {

        } else {
            func_00022254(D_000490B8, (s32) arg1);
        }
    }
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000220DC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00022254);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000223BC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00022814);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043808);
#endif

#if FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00044298);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000237A8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000237C8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000228A8);
#endif

#if FW_VERSION < 282
void func_0002293C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002294C);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002298C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00022A00);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00022AEC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00022B40);
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00022C38);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00022C70);
#endif

#if FW_VERSION < 270
Class_0005B608::~Class_0005B608() {
}
#endif

#if FW_VERSION >= 282
void func_0002B288(M2C_UNK **arg0) {
    *arg0 = &D_0005B608;
    func_0002CD70((s32) arg0);
}
#endif

#if (FW_VERSION >= 270 && FW_VERSION < 282) || FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002B2B0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002B2B0(M2C_UNK **arg0) {
    *arg0 = &D_0005B608;
    func_0002CD70((s32) arg0);
    _ZdlPv(arg0);
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025B80);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B608);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002B2E8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002B380);

void func_0002B3E8(s32 arg0) {
    if (D_0005F874 == 0) {

    } else {
        func_0002D1AC(D_0005F874, arg0);
    }
}

void func_0002B420(void) {
}

void func_0002B428(s32 arg0, struct Unk_func_0002B428_1 *arg1) {
    if (arg1 != NULL) {
        if (arg0 == 0) {
            arg1->unk4 = 0;
        } else if (arg0 != 1) {
            arg1->unk4 = -1;
        } else {
            arg1->unk4 = arg0;
        }
        if (D_0005F874 == 0) {

        } else {
            func_0002B600(D_0005F874, (s32) arg1);
        }
    }
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002B484);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002B600);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B650);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002B774);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002BBE0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002BD94);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002BF5C);

s32 func_0002BFF0(void) {
    func_0002C010();
    return 1;
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002C010);

void func_0002C0CC(struct Unk_func_0002C0CC_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002C0DC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002C150);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002C23C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002C290);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002C350);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002C38C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002C3D0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B698);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002C410);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002C4A0);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D6AC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D6E4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D728);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D764);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002CA48);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002DB64);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002CBA0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002CBC8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002DBE4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002CD70);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002CE20);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002CED0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002CF90);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002CFF8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E0FC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D0DC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E19C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D1AC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D1D8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E2AC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D230);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D278);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D2C4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D2FC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D330);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E400);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E4CC);
#else
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B6E0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B6F8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B714);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B734);

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B73C);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0004435C);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B75C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B764);

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B778);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B798);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B7B8);

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005EA50);
#else
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002C500);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002C620);
#endif

#if FW_VERSION == 250
void func_0002C620(s32 arg0, void *arg1) {
    if ((((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) || (D_0005F878 == 0)) {

    } else {
        func_0002CFF8(D_0005F878);
    }
}
#endif

#if FW_VERSION < 270
void func_00022F48(void) {

}
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002C664);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002C6A0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002CA48);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043980);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026348);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026370);
#endif

#if FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B608);

__asm__(".globl _ZTV14Class_0005B608\n_ZTV14Class_0005B608 = D_0005B608 - 8\n");
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002CBA0(M2C_UNK **arg0) {
    *arg0 = &D_0005B810;
    func_0002CD70((s32) arg0);
}

void func_0002CBC8(M2C_UNK **arg0) {
    *arg0 = &D_0005B810;
    func_0002CD70((s32) arg0);
    _ZdlPv(arg0);
}
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002CC00);
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", _ZN14Class_0005B860D2Ev);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002CD70);
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", _ZN14Class_0005B860D1Ev);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002CE20);
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", _ZN14Class_0005B860D0Ev);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002CED0);
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002CF90);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002CFF8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D09C);

s32 func_0002D0DC(struct Unk_func_0001879C_temp_s0 *arg0) {
    if (arg0->unkC != 0) {
        if (arg0->unk14 == 0) {

        } else {
            func_0002D09C();
        }
        arg0->unk0->unk10(arg0);
    }
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D134);
#endif

#if FW_VERSION == 250 || (FW_VERSION >= 282 && FW_VERSION < 350)
s32 func_0002D134(struct Unk_func_0002D134_0 *arg0) {
    s32 temp_v0;

    if (arg0->unkC != 0) {
        if (arg0->unk14 == 0) {

        } else if ((func_0002D370() == 0) && (temp_v0 = func_0002D43C(arg0), (temp_v0 != 0))) {
            func_0002D09C(temp_v0);
        }
        arg0->unk0->unk14(arg0);
    }
    return 0;
}
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D1AC);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D1D8);
#endif

#if FW_VERSION < 300
s32 func_0002D1D8(struct Unk_func_0002D1D8_0 *arg0) {
    s32 temp_a0;
    s32 temp_v0;

    temp_a0 = arg0->unk4;
    if (temp_a0 != 0) {
        temp_v0 = arg0->unk8;
        if (temp_v0 == 0) {

        } else {
            arg0->unk10 = 0;
            _ZN3paf4View9PageCloseEPv(temp_a0, temp_v0);
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 350
s32 func_0002D21C(struct Unk_func_0002D21C_0 *arg0, s32 arg1) {
    arg0->unk14 = (s8) ((arg1 & 0xFF) != 0);
    return 0;
}

void func_0002D230(Class_0005B860 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk4;
    if (temp_v1 != 0) {
        temp_v0 = arg0->unk8;
        if (temp_v0 == 0) {

        } else {
            _ZN3paf4View8PageOpenEPvii(temp_v1, temp_v0, 0, 0);
        }
    }
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D278);
#endif

#if FW_VERSION == 250
void func_0002D278(void *arg0) {
    s32 temp_a0;
    s32 temp_v0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_a0 != 0) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_v0 == 0) {

        } else {
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
            _ZN3paf4View9PageCloseEPv(temp_a0, temp_v0);
        }
    }
}
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D2C4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D2FC);

void func_0002D330(Class_0005B860 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk4;
    if (temp_v1 != 0) {
        temp_v0 = arg0->unk8;
        if (temp_v0 == 0) {

        } else {
            _ZN3paf4View12PageActivateEPv(temp_v1, temp_v0);
        }
    }
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D370);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D43C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B810);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D4F4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D64C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D754);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D858);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D8D4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D99C);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002D9C0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027194);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000271C0);
#endif

#if FW_VERSION == 250
s32 func_000242F8(void) {
    return 0;
}
#endif

#if FW_VERSION >= 282
void func_0002D9C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002DA18(arg0, 0, arg1, arg2, arg3);
}

void func_0002D9EC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002DA18(arg0, 1, arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002DA18);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002DB1C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002DB50);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002EC28);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002EC34);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002EC80);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002ECC8);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002ED30_v352);
#endif

#if FW_VERSION == 351
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002ED30_v351);
#endif

#if FW_VERSION == 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002ED30_v350);
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002437C);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002DB98);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002DC0C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002DCF8);

void func_0002DD38(struct Unk_func_0002DD38_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002DD48);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002463C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024678);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024724);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000247D0);
#endif

#if FW_VERSION == 250
void func_000247D0(M2C_UNK **arg0) {
    *arg0 = &D_0005BCC0;
    func_0000ABA4((s32) ((u8 *) arg0 + 0x94));
    func_000366E8((s32) ((u8 *) arg0 + 0x10));
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000344C0);
#endif

#if FW_VERSION == 250
void func_000344C0(M2C_UNK **arg0) {
    *arg0 = &D_0005BCC0;
    func_0000ABA4((s32) ((u8 *) arg0 + 0x94));
    func_000366E8((s32) ((u8 *) arg0 + 0x10));
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003456C);
#endif

#if FW_VERSION == 250
void func_0003456C(M2C_UNK **arg0) {
    *arg0 = &D_0005BCC0;
    func_0000ABA4((s32) ((u8 *) arg0 + 0x94));
    func_000366E8((s32) ((u8 *) arg0 + 0x10));
    _ZdlPv(arg0);
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024894);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002499C);
#endif

#if FW_VERSION == 250
s32 func_0002499C(void *arg0) {
    s32 var_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0xA0);
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = M2C_FIELD(temp_v1, s32 *, 4);
    }
    return var_v0;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000249B4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024A50);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024EE4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00024FC4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000250C4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025228);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025380);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000254C4);
#endif

#if FW_VERSION == 250
s32 func_000254C4(void *arg0, u8 *arg1) {
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(arg0, u8 *, 0x78);
    }
    return M2C_FIELD(arg0, s32 *, 0xA4);
}
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B860);

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002DE08);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002DEF4);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E308);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E38C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E4D4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002F574);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002F6B0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002DFDC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E004);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E03C);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005CBF4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005CBF8);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E6B0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E7EC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002DFDC(M2C_UNK **arg0) {
    *arg0 = &D_0005B8C0;
    func_0002CD70((s32) arg0);
}

void func_0002E004(M2C_UNK **arg0) {
    *arg0 = &D_0005B8C0;
    func_0002CD70((s32) arg0);
    _ZdlPv(arg0);
}

s32 func_0002E03C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B8C0);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002EAC4);
#endif

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E954_v303);
#endif

#if FW_VERSION == 302
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E954_v302);
#endif

#if FW_VERSION == 301
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E954_v301);
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E954_v300);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E044);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_0002E044(s32 arg0) {
    return sce_paf_private_strncmp((M2C_UNK*) ("TAB"), arg0, 3) == 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E070);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E0F4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E154);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E29C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E3E4);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B904);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B90C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B914);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043A44);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000254DC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00032680);
#endif

#if FW_VERSION == 250
s32 *func_00032680(s32 *arg0, s32 arg1, s32 arg2) {
    return (s32 *) ((u32) M2C_FIELD(M2C_FIELD(&arg0[func_00002D78(&D_0005EEA0)], void **, 0x60), u32 *, 0x24) >= 2U);
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B918);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E74C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E858);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002E858(struct Unk_func_0002E858_0 *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk14;
    if (temp_v0 != 0) {
        _ZdaPv(temp_v0);
    }
    arg0->unk14 = func_0002E0F4(arg1);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E8AC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002E8AC(struct Unk_func_0002E8AC_0 *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk18;
    if (temp_v0 != 0) {
        _ZdaPv(temp_v0);
    }
    arg0->unk18 = func_0002E0F4(arg1);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E900);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002E900(struct Unk_func_0002E900_0 *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        _ZdaPv(temp_v0);
    }
    arg0->unk1C = func_0002E0F4(arg1);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E954);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0002E954(struct Unk_func_0002E954_0 *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk20;
    if (temp_v0 != 0) {
        _ZdaPv(temp_v0);
    }
    arg0->unk20 = func_0002E0F4(arg1);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002E9A8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002ED30);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002EDD4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002EE5C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002EE98);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002F064);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002F0A0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002F248);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002F358);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002F534);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002F764);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00030380);
#endif

#if FW_VERSION >= 282
s32 *func_0002F830(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0002FB7C(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002F868);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002F888);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002F948);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002F9BC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002FA94);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002FB7C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002FC54);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B950);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002FD14);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002FE4C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002FFDC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00030054);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00030098);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000301A0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000302A8);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005EBF4);
#endif

#if FW_VERSION == 340
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005E7BC);
#endif

#if FW_VERSION == 330
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005ED7C);
#endif

#if FW_VERSION >= 282
void func_000304D8(struct Unk_func_000304D8_0 *arg0, s32 arg1) {
    arg0->unk14 = arg1;
}

s32 func_000304E0(struct Unk_func_000304E0_0 *arg0) {
    return arg0->unk14;
}

s32 func_000304E8(struct Unk_func_000304E8_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk14 + 1;
    arg0->unk14 = temp_v0;
    if (temp_v0 == arg0->unk8) {
        arg0->unk14 = 0;
    }
    return arg0->unk14;
}

s32 func_0003050C(struct Unk_func_0003050C_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk14 - 1;
    arg0->unk14 = temp_v0;
    if (temp_v0 == -1) {
        arg0->unk14 = (s32) (arg0->unk8 - 1);
    }
    return arg0->unk14;
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00030538);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000305AC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003066C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000306DC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000307A0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00030864);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00030930);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00030AC8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00030D38);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00030D94);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00030E78);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00030FC4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00031028);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00031098);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00031108);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00031180);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000311E0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B970);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00031254);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B980);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B984);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B98C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B9A4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B9B0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B9BC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B9C8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B9D4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B9E4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005B9F4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000312F4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00031414);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003148C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00031504);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000315B8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00031944);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000319B4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00031C38);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00031D20);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00031D80);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00031E10);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00031E9C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00031EEC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00031F8C);

void func_000321B4(void) {
    func_00031F8C(1, 0xFFFF);
}

void func_000321D4(void) {
    func_00031F8C(0, 0xFFFF);
}

void func_000321F4(struct Unk_func_000321F4_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00032204);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00032278);

void func_0003250C(void) {
    func_00032A10();
}

void func_00032528(void) {
    func_00032A68();
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00032544);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000325C4);

s32 *func_00032680(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_00032A94(arg1, arg2);
    return arg0;
}
#else
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000257D4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000258E0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000259EC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000326B8);

void func_000326E8(s32 arg0, s32 *arg1) {
    s32 temp_v0;

    temp_v0 = *arg1;
    if (temp_v0 == 0) {

    } else {
        func_00032D3C(arg0, temp_v0 + 0xC);
    }
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00032718);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00032804);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00032860);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00032950);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00032A10);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00032A68);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00032A94);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00032B6C);

void func_00032D3C(s32 arg0, s32 arg1) {
    struct Unk_func_00032D3C_temp_v0 *temp_v0;

    temp_v0 = func_00032A94(arg0, arg1);
    if (temp_v0->unk15 != 0) {

    } else {
        func_00032EB8(arg0, temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00032D80);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00032EB8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000330E4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033138);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003318C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033354);

void func_00033430(void) {
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033438);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000334E4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033598);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000335C0);

s32 func_000335FC(struct Unk_func_000335FC_0 *arg0) {
    return arg0->unk10 != 0;
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033608);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033648);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003369C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003376C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000337A8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000337E0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033818);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033840);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033868);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000338A4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033904);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033974);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033A00);

void func_00033AE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00033A00(arg0, arg1, arg2, 0, arg3);
}

void func_00033B00(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00033A00(arg0, arg1, 0, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033B24);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033BDC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00033BDC(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    struct Unk_D_0005F8E8 *temp_s0_2;

    if (arg1 != 1) {
        if (D_0005F8E8 != NULL) {
            if (D_0005F8E8->unk4 != 4) {
                temp_v0 = func_00008F70();
                if (temp_v0 != 0) {
                    M2C_FIELD(temp_v0, s8 *, 0xC) = 1;
                }
            }
            if (D_0005F874 != 0) {
                if (arg0 != 0) {
                    if (D_0005F8E8->unk4 != 0) {

                    } else if (((sceNetApctlGetState(&sp0) != 0) || (sp0 != 4)) && (temp_s0 = D_0005F110, (temp_s0 != 0))) {
                        func_0002CF90(temp_s0);
                        func_0002D0DC((void *) temp_s0);
                    }
                } else {
                    _ZN3vsh12BusyIcon_IncEv();
                    InputDevice_PspPad_Lock();
                    temp_s0_2 = D_0005F8E8;
                    if ((temp_s0_2 == NULL) || (temp_v0_2 = Job_Start(0, &func_00033D08, 0, -1, -1, (s32 *) func_00033DB4), temp_s0_2->unkC = temp_v0_2, (temp_v0_2 == 0))) {
                        InputDevice_PspPad_Unlock();
                        _ZN3vsh12BusyIcon_DecEv();
                    }
                }
            }
        }
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033D08);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033DB4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00033DB4(s32 arg0) {
    if (D_0005F8E8 != NULL) {
        D_0005F8E8->unkC = 0;
    }
    InputDevice_PspPad_Unlock();
    _ZN3vsh12BusyIcon_DecEv();
    if (arg0 != 0) {

    } else {
        Job_Start(0, &func_00033E28, 0, -1, -1, &func_00033EA4);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033E28);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033EA4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BA1C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BA30);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BA50);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BA60);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BA80);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BA90);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00033F6C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000340AC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000343D8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00034414);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000344C0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003456C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00034620);

void func_00034648(struct Unk_func_00034648_0 *arg0) {
    s32 temp_a1;
    s32 temp_v0;

    temp_a1 = arg0->unk8;
    if (temp_a1 >= 2) {
        temp_v0 = arg0->unk14 + 1;
        arg0->unk14 = temp_v0;
        arg0->unk14 = (s32) (temp_v0 % temp_a1);
        return;
    }
    if (temp_a1 > 0) {
        arg0->unk14 = 0;
    }
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003468C);

void func_000346B4(struct Unk_func_000346B4_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000346C4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00034704);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00034758);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000347CC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003488C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00034938);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000349B0);
#endif

#if FW_VERSION == 282
Class_0005BD70::~Class_0005BD70() {
    sceKernelDeleteSema(this->unk24);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000349D8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00034A00);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BB40);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BB54);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BB6C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BB88);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BBA4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BBBC);

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BBD8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BBDC);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BBE0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BBFC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BC20);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BC44);

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005EF04);
#endif

#if FW_VERSION == 340
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005EACC);
#endif

#if FW_VERSION == 330
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005F08C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005D474);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005CFD0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043BDC);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043B9C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043E40);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00044638);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BC60);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BCB0);

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00044678);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00044684);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00044694);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025BF8);

s32 func_00025DBC(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025DC4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026E78);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000290C0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043F24);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026F90);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027068);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027244);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00025F30);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000260FC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000261CC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026410);

s32 func_000264B4(void) {
    return 0;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000264BC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026520);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027404);
#endif

#if FW_VERSION == 250
void func_000265C4(void) {
    sceKernelPowerUnlock(0);
    if (D_000490C8 != NULL) {
        M2C_FIELD(D_000490C8, s8 *, 0x78) = 1;
    }
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000265F4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026664);

void func_000266E4(void) {

}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000266EC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026750);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0002678C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000267C8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026808);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027718);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027840);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027904);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000279BC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027AD8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027B84);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027BF8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027C74);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027D24);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_000447A8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027D60);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043D2C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043D30);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043CEC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043CF0);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043FA4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043FA8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00043FB8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000268BC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000269E4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026A78);

void func_00026AFC(s32 arg0) {
    s32 temp_v0;

    if (D_000490C8 != NULL) {
        if (D_000482AC != 0) {
            if (arg0 != 0) {

            } else {
                _ZN3vsh12BusyIcon_IncEv();
                InputDevice_PspPad_Lock();
                temp_v0 = Job_Start(0, &func_00026B84, 0, -1, -1, &func_00026C30);
                if (D_000490C8 != NULL) {
                    M2C_FIELD(D_000490C8, s32 *, 0xB0) = temp_v0;
                }
            }
        }
    }
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026B84);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026C30);

void func_00026D34(s32 arg0) {
    if ((sce_paf_private_strcmp(&D_000447A8, arg0) == 0) && (&D_0005EEA0 != NULL)) {
        M2C_FIELD(&D_0005EEA0, s8 *, 0x68C) = 0;
    }
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026D6C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_000447F0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_000447F4);
#endif

#if FW_VERSION == 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BCC0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026EC0);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0004482C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_00044838);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00026F98);
#else
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005BCC8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00034A3C);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005F12C);
#endif

#if FW_VERSION >= 282
s32 func_00034C54(struct Unk_func_00034C54_0 *arg0) {
    s32 var_v0;
    struct Unk_func_00034C54_temp_v1 *temp_v1;

    temp_v1 = arg0->unk1C;
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = temp_v1->unk4;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00034C6C);
#endif

#if FW_VERSION == 282
s32 func_00034C6C(struct Unk_func_00034C6C_0 *arg0) {
    return arg0->unk30;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00034C74);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00034D8C);

s32 func_00034ED8(struct Unk_func_00034ED8_0 *arg0, M2C_UNK arg1, s32 *arg2, s32 *arg3) {
    if (arg2 != NULL) {
        *arg2 = *func_00037D40(arg0->unk14);
    }
    if (arg3 != NULL) {
        *arg3 = *func_00037D80(arg0->unk14, arg1);
    }
    return 0;
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00036138);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000362A8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00036344);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00034F4C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00035AD8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00035B84);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000350C0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00035140);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00035230);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00035290);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00035354);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00035418);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00035474);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003570C);
#endif

#if FW_VERSION >= 340
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005EB74);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003570C);
#endif

#if FW_VERSION == 330
INCLUDE_RODATA("nonmatchings/lftv_main_plugin_02433C", D_0005F134);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003594C);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00036F7C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00037090);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000359AC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00035A84);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00035B70);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00035C84);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000374C8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003685C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00035D14);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00035E2C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00035FA4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003601C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00036188);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000361E4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00036258);

void func_00036444(void) {
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003644C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000364AC);

s32 func_00036514(void) {
    return 0;
}

s32 func_0003651C(void) {
    return 0;
}

s32 func_00036524(void) {
    return 0x1F4;
}

s32 func_0003652C(void) {
    return 0x270F;
}

s32 func_00036534(void) {
    return 0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00037104);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003653C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000365D8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003724C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000372DC);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003736C);
#else
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00036674);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000366E8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_0003675C);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027144);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027184);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000271F0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00027668);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000276F0);
#else
INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_000367D8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00036C2C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin_02433C", func_00036D18);
#endif
