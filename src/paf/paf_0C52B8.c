/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags[152]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* cflags[151]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* cflags[150]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* cflags[100]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
#include "common.h"
#define PAF_OWN_func_000C7124
#include "paf_decls.h"

paf::PhEvent::PhEvent(u32 arg1, s32 arg2) {
    this->type = (arg1 & 0xFFFF) | 0x410000;
    this->unk8 = 0;
    this->unk1C = arg2;
}

#if FW_VERSION < 270
paf::PhEvent::PhEvent(u32 arg1, u32 arg2, u32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    this->type = (arg2 & 0xFFFF0000) | (arg1 & 0xFFFF);
    this->unk8 = arg3;
    this->unkC = arg4;
    this->unk10 = arg5;
    this->unk14 = arg6;
    this->unk1C = 0;
    this->unk18 = arg7;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C52E0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf7PhEventC1Ejjjiiii);
#endif

#if FW_VERSION < 200
struct EvC5350 { u32 f0; u32 f4; u32 f8; };
extern "C" s32 func_000C5350(EvC5350 *a0, EvC5350 *a1, u32 a2, u32 a3);

extern "C" s32 func_000C5350(EvC5350 *a0, EvC5350 *a1, u32 a2, u32 a3) {
    if ((a2 & 7) == 0) return 0;
    if ((a2 & 1) && (a0->f4 & 0xFFFF) != (a1->f4 & 0xFFFF)) return 0;
    if ((a2 & 2) && (a0->f4 & 0xFFFF0000) != (a1->f4 & 0xFFFF0000)) return 0;
    if ((a2 & 4) && (a0->f8 & a3) != (a1->f8 & a3)) return 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5350);
#endif

void func_000C53CC(s32 arg0, s32 arg1) {
    if (Heap_Alloc(D_001A5B80, 0, arg1) != 0) {

    } else {
        func_001167FC(D_001A5B78, 1);
        Heap_Alloc(D_001A5B80, 0, arg1);
    }
}

void func_000C5434(s32 arg0) {
    Heap_Alloc(D_001A5B80, 0, arg0);
}

#if FW_VERSION == 100
extern "C" void func_000C545C(s32 arg0, s32 arg1) {
    Heap_Free(D_001A5B80, 0, arg1);
}

extern "C" void func_000C5484(s32 arg0) {
    Heap_Free(D_001A5B80, 0, arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C545C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5484);
#endif

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199188);

#if FW_VERSION == 100
extern const char D_0012D798[2] = "r";

extern "C" s32 func_000C54AC(s32 unused, char *path, s32 *out) {
    s32 fp = (s32) sce_paf_private_fopen(path, D_0012D798);
    if (fp != 0) *out = 0;
    else *out = 0x80460005;
    return fp;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C54AC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C54F4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5520);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5580);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006D10C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_0006D10C(s32 arg0) {
    void *sp0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v1;

    D_00138868 = 1;
    D_00127134 = 1;
    D_00127148 = 0;
    temp_v0 = sce_paf_private_memalign(0x10, arg0);
    D_001397B0 = temp_v0;
    if (temp_v0 != 0) {
        D_001A5B80 = Heap_Create(0, arg0, temp_v0);
    }
    temp_v0_2 = func_00116678((s32) &D_001261D8, 0x47);
    D_001A5B78 = temp_v0_2;
    M2C_VFIELD(&D_001261E4, s32, 8) = func_000B8AE0(temp_v0_2);
    temp_v0_3 = func_000B94C8((s32) &D_001261E4, &sp0);
    D_001A5B34 = temp_v0_3;
    var_v1 = 1;
    if (temp_v0_3 == 0) {
        var_v1 = 0;
        D_00127148 |= 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 280
void func_0006D1B8(void) {
    sceFontDoneLib(D_001A5B34);
    D_001A5B34 = 0;
    if (D_001A5B78 != 0) {
        func_00116858(D_001A5B78);
        D_001A5B78 = 0;
    }
    if (D_001A5B80 != 0) {
        Heap_Destroy(D_001A5B80);
        D_001A5B80 = 0;
    }
    if (D_00199628 != 0) {
        sce_paf_private_free(D_00199628);
        D_00199628 = 0;
    }
}
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006D1B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_0006D1B8(void) {
    func_000B97C0(D_001A5B34);
    D_001A5B34 = 0;
    if (D_001A5B78 != 0) {
        func_00116858(D_001A5B78);
        D_001A5B78 = 0;
    }
    if (D_001A5B80 != 0) {
        Heap_Destroy(D_001A5B80);
        D_001A5B80 = 0;
    }
    if (D_001397B0 != 0) {
        sce_paf_private_free(D_001397B0);
        D_001397B0 = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf6PhFont14GetNumFontListEv);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BEEC8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BEF1C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BEF6C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_DECLS
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_DECLS

#define PAF_INC_FN_5
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_5

#define PAF_INC_FN_7
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_7

#define PAF_INC_FN_9
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_9
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C55B4);

void func_000C56EC(void) {
    if (D_001A5B44 != NULL) {
        func_000C6198(*D_001A5B44);
        sce_paf_private_free(D_001A5B44);
        D_001A5B44 = NULL;
    }
    sceFontDoneLib(D_001A5B34);
    D_001A5B34 = 0;
    if (D_001A5B78 != 0) {
        func_00116858(D_001A5B78);
        D_001A5B78 = 0;
    }
    if (D_001A5B80 != 0) {
        Heap_Destroy(D_001A5B80);
        D_001A5B80 = 0;
    }
    if (D_001A5B74 != NULL) {
        sce_paf_private_free(D_001A5B74);
        D_001A5B74 = NULL;
    }
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf6PhFont14GetNumFontListEv);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C57FC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C585C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C58AC);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001991D4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001991E0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001991F0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00196C78);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C58FC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5950);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_15
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_15
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C59A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_16
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_16
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5A2C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5AB4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5BB0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5D04);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BF4DC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5E28);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_21
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_21
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5E5C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5E7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000C5E7C(struct Unk_func_000C5E7C_0 *arg0, struct Unk_func_000C5E7C_1 *arg1) {
    ((struct PafIvec4 *) arg0)->z = (s32) arg1->unk0;
    ((struct PafIvec4 *) arg0)->w = (s32) arg1->unk4;
    arg0->unk10 = arg1->unk8;
    func_0006DAD8((s32) arg0);
}
#endif

#if FW_VERSION == 282
void func_000C5E7C(struct Unk_func_000C5E7C_0 *arg0, struct Unk_func_000C5E7C_1 *arg1) {
    arg0->unk10 = (s32) arg1->unk0;
    arg0->unk14 = (s32) arg1->unk4;
    arg0->unk18 = (s32) arg1->unk8;
    func_000C62E0();
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5EAC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006D800);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5D40);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5ED8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C600C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_26
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_26
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6198);
#endif

#if FW_VERSION == 150
#define PAF_INC_FN_28
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_28
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006DA1C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BF908);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BF9A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006DAD8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6210);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C62E0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C638C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_32
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_32
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6480);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_34
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_34
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C64A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_36
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_36
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C64D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_38
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_38
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6500);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_40
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_40
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6530);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_462E5873);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C59CC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C59EC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5ACC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BFB78);
#endif

#if FW_VERSION == 282
s32 func_000C656C(s32 arg0) {
    return func_000C658C(arg0 & 0xFFFF) == 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C658C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C666C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_42
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_42
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6754);
#endif

#if FW_VERSION >= 150
void func_000C6800(void) {
    func_000C6754(1, 0xFFFF);
}

void func_000C6820(void) {
    func_000C6754(0, 0xFFFF);
}

s32 *func_000C6840(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_000C68EC(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_47
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_47
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006DE6C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6878);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_49
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_49
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C68A8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C68EC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C327C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4888);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4AB4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4BEC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4C6C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4E34);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4E88);
#endif

#if FW_VERSION == 282
void func_000C68A8(s32 arg0, s32 arg1) {
    struct Unk_func_000C68A8_temp_v0 *temp_v0;

    temp_v0 = func_000C68EC(arg0, arg1);
    if (temp_v0->unk15 != 0) {

    } else {
        func_000C6AB4(arg0, temp_v0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_50
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_50
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 260) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C68EC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C327C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006DF68);
#endif

#if FW_VERSION == 150
#define PAF_INC_FN_54
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_54
#endif

#if FW_VERSION >= 151 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006DFAC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C3530);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_56
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_56
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006E0FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_57
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_57
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006E268);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_59
#include "inc/paf_0C52B8c_inc.h"
#undef PAF_INC_FN_59
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006E2D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006E4BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_0006E630(PafRbNode **root, PafRbNode *node) {
    PafRbNode *right = node->right;
    PafRbNode *parent = node->parent;
    PafRbNode *child = right->left;

    node->parent = right;
    right->left = node;
    node->right = child;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = right;
    } else if (parent->left == node) {
        parent->left = right;
    } else {
        parent->right = right;
    }
    right->parent = parent;
}

void func_0006E670(PafRbNode **root, PafRbNode *node) {
    PafRbNode *left = node->left;
    PafRbNode *parent = node->parent;
    PafRbNode *child = left->right;

    node->parent = left;
    node->left = child;
    left->right = node;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = left;
    } else if (parent->left == node) {
        parent->left = left;
    } else {
        parent->right = left;
    }
    left->parent = parent;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6944);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6AB4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6CE0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6E18);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6E98);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7060);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C70B4);
#endif

#if FW_VERSION >= 150
extern "C" void func_000C7124(s32 *arg0);

void func_000C7108(void) {
    ((void (*)(void))func_000C7124)();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_000C7124(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7124);
#endif

#if FW_VERSION >= 150
void func_000C717C(void *arg0) {
    func_000C7198();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_DECLS
#include "inc/paf_06E630_inc.h"
#undef PAF_INC_DECLS

#define PAF_INC_FN_8
#include "inc/paf_06E630_inc.h"
#undef PAF_INC_FN_8
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7198);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4F98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_9
#include "inc/paf_06E630_inc.h"
#undef PAF_INC_FN_9
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006E710);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
PafRbNode *func_0006E798(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C71C4);
#endif

#if FW_VERSION >= 150
s32 func_000C7280(s32 arg0, s32 arg1) {
    return D_001A4624 == arg1;
}

s32 func_000C7294(void) {
    return D_001A4624;
}

s32 func_000C72A0(void) {
    return D_001A4624;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_15
#include "inc/paf_06E630_inc.h"
#undef PAF_INC_FN_15
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C72AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_17
#include "inc/paf_06E630_inc.h"
#undef PAF_INC_FN_17
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7358);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7404);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7470);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C74DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000C754C(struct Unk_vt_func_000C754C_arg0 **arg0) {
    ((struct PafHandlerVt200 *) *arg0)->v14();
}
#endif

#if FW_VERSION == 282
void func_000C754C(struct Unk_vt_func_000C754C_arg0 **arg0) {
    (*arg0)->unk18();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_25
#include "inc/paf_06E630_inc.h"
#undef PAF_INC_FN_25
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler11HandlerProcEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int paf::PhHandler::HandleFocusEvent(paf::PhEvent *e) {
    switch ((u32) *(u16 *) ((u8 *) e + 4)) {
    case 0x81:
        this->vfunc30(e);
        return 1;
    case 0x82:
        this->vfunc2C(e);
        return 1;
    case 0x83:
        this->vfunc28(e);
        return 1;
    }
    return -1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler16HandleFocusEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_28
#include "inc/paf_06E630_inc.h"
#undef PAF_INC_FN_28
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7708);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_30
#include "inc/paf_06E630_inc.h"
#undef PAF_INC_FN_30
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler19HandleFocusOutEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C786C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
int paf::PhHandler::HandleKeycodeEvent(paf::PhEvent *e) {
    switch (e->type & 0xFFFF) {
    case 0x11:
        DoCallBack(0x10001, e);
        break;
    case 0x12:
        DoCallBack(0x10002, e);
        break;
    }
    if ((e->type >> 16) & 1) {
        e->type = (e->type & 0xFFF0FFFF) | 0x40000;
    }
    return 1;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler18HandleKeycodeEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
int paf::PhHandler::HandleAnalogEvent(paf::PhEvent *e) {
    switch (e->type & 0xFFFF) {
    case 0x21:
        DoCallBack(0x10006, e);
        break;
    case 0x22:
        DoCallBack(0x10007, e);
        break;
    }
    if ((e->type >> 16) & 1) {
        e->type = (e->type & 0xFFF0FFFF) | 0x40000;
    }
    return 1;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler17HandleAnalogEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler16HandlePointEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhHandler::HandlePointEvent(paf::PhEvent* ev) {
    u32 temp_a0;

    DoCallBack(0x1000B, ev);
    temp_a0 = ev->type;
    if ((temp_a0 >> 0x10) & 1) {
        ev->type = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x40000);
    }
    return 1;
}

#define PAF_INC_FN_36
#include "inc/paf_06E630_inc.h"
#undef PAF_INC_FN_36
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler16HandleStateEventEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler18HandleCommandEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhHandler::HandleCommandEvent(paf::PhEvent* ev) {
    u32 temp_a0;

    DoCallBack(0x2000E, ev);
    temp_a0 = ev->type;
    if ((temp_a0 >> 0x10) & 1) {
        ev->type = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x20000);
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
int paf::PhHandler::HandleSystemEvent(paf::PhEvent* cxxp1) {
    u32 temp_a0;

    this->DoCallBack(0x20000, cxxp1);
    temp_a0 = ((struct PafEventFlags *) cxxp1)->flags4;
    if ((temp_a0 >> 0x10) & 1) {
        ((struct PafEventFlags *) cxxp1)->flags4 = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x20000);
    }
    return 1;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler17HandleSystemEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_40
#include "inc/paf_06E630_inc.h"
#undef PAF_INC_FN_40
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7C50);
#endif

#if FW_VERSION >= 150
int paf::PhHandler::IsCallBack(int id) {
    PafCallBackIter first;
    PafCallBackIter last;

    first.p = 0;
    last.p = 0;
    if (func_000C7C50(this, id, &first, &last) < 0) {
        return 0;
    }
    for (; first != last; first++) {
        if (first.p->id == id) {
            return 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_43
#include "inc/paf_06E630_inc.h"
#undef PAF_INC_FN_43
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_45
#include "inc/paf_06E630_inc.h"
#undef PAF_INC_FN_45
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_47
#include "inc/paf_06E630_inc.h"
#undef PAF_INC_FN_47
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8140);
#endif

#if FW_VERSION >= 150
void paf::PhHandler::SetDeleteCB(void (*cxxp1)(paf::PhWidget*, paf::PhEvent*, void*), void* cxxp2) {
    this->PhHandler::SetCallBack(0x100000, cxxp1, cxxp2);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_50
#include "inc/paf_06E630_inc.h"
#undef PAF_INC_FN_50
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C83C0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C84B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_54
#include "inc/paf_06E630_inc.h"
#undef PAF_INC_FN_54
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_DDA68BE8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler11KillTimerCBEi);

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler9IsTimerCBEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071190);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C87BC);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199218);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071258);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler13PauseTimerAllEv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhHandler::PauseTimerAll() {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = this->unk10;
    var_a1 = 1;
    if ((((u32) temp_v0 >> 0x10) & 1) == 0) {
        this->unk10 = temp_v0 | 0x10000;
        var_a1 = 0;
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler13StartTimerAllEv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhHandler::StartTimerAll() {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = this->unk10;
    var_a1 = 1;
    if ((temp_v0 >> 0x10) & 1) {
        this->unk10 = temp_v0 & 0xFFFEFFFF;
        var_a1 = 0;
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000713BC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007148C);

void func_00071510(void) {
    func_0007148C(1, 0xFFFF);
}

void func_00071530(void) {
    func_0007148C(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071550);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8894);

s32 paf::PhHandler::PauseTimerAll() {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = this->unk10;
    var_a1 = 1;
    if (__builtin_allegrex_ext(temp_v0, 0x10, 1) == 0) {
        this->unk10 = temp_v0 | 0x10000;
        var_a1 = 0;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler13StartTimerAllEv);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C89F0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8AB8);

void func_000C8B50(void) {
    func_000C8AB8(1, 0xFFFF);
}

void func_000C8B70(void) {
    func_000C8AB8(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8B90);
#endif

#if FW_VERSION >= 150
void func_000C8C10(struct Unk_func_000C8C10_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_DECLS
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_DECLS

#define PAF_INC_FN_4
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_4
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8C20);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8C60);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8C9C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000716C4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8D04);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8D98);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8EA0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_14
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_14
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8F80);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8FF4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071B1C);

void ***func_00071BC8(void ***arg0, void *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = (void **) temp_s0;
    ((struct PafRbTree *) arg1)->count = (s32) (((struct PafRbTree *) arg1)->count - 1);
    return arg0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071C30);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071C6C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C90D0);

void ***func_000C917C(void ***arg0, struct Unk_func_000C917C_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_000C917C_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    ((void **) temp_v1->unk0)[1] = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C91E4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9220);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199230);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001930B0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199278);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9278);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199290);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992A0);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992B0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CC48);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992C0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992C4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00193108);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CC58);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B1BC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992D0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992F8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992FC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199304);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199308);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019930C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9540);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9788);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9810);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_30
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_30
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9898);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_32
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_32
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C98D8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C990C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000C99E0(struct Unk_func_000C99E0_0 *arg0) {
    void **temp_a0;

    temp_a0 = arg0->unk8C;
    ((struct PafWidgetVt94 *) *temp_a0)->v94(temp_a0, 0x12, &arg0->pad0[0x60]);
}
#endif

#if FW_VERSION == 282
void func_000C99E0(struct Unk_func_000C99E0_0 *arg0) {
    struct Unk_vt_func_000C99E0_temp_a0 **temp_a0;

    temp_a0 = arg0->unk8C;
    (*temp_a0)->unk98(temp_a0, 0x12, (u8 *)arg0 + 0x60);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_37
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_37
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9A10);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9A34);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9B0C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9C60);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_45
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_45
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C36DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071160);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA1D0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA494);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_51
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_51
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA50C);
#endif

#if FW_VERSION >= 150
void func_000CA53C(s32 arg0, s32 arg1, struct PafWidget80 *arg2) {
    arg2->unk90 = 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA544);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA670);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA760);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA850);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000732C4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA980);
#endif

#if FW_VERSION >= 150
void func_000CAAD4(void) {
}

void func_000CAADC(void) {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_62
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_62
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAAE4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_64
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_64
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAB8C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000CAC40(s32 arg0, s32 arg1, s32 arg2, struct PafWidget80 *arg3) {
    paf::PhWidget *temp_v0;

    temp_v0 = arg3->unk80;
    if (__builtin_expect(temp_v0 != 0, 0)) {
        temp_v0->PhWidget::DestroyWidget();
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAC40);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_67
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_67
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAC78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00073668);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00073688);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAD2C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAD4C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAD94);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAF88);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_73
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_73
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB0D4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB1C8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB2F0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB458);

void func_000CB824(s32 arg0) {
    func_000CC8B0(arg0 + 0xAC);
    func_000C9B0C(arg0);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_6741C662);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::MessageBox::SetColor(float r, float g, float b, float a) {
    s32 p = *(s32 *) ((u8 *) this + 0x88);

    if (p != 0) {
        vec4 color(r, g, b, a);

        (*(struct PafWidgetVt50 **) p)->v50(p, color);
        ((paf::PhHandler *) p)->KillTimerCB(0x1000002);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf10MessageBox8SetColorEffff);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00072600);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB92C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_88
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_88
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_09AC6844);
#endif

#if FW_VERSION >= 150
void func_000CB988(struct Unk_func_000CB988_0 *arg0, s32 arg1) {
    arg0->unkE4 = arg1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_91
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_91
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB990);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_93
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_93
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CBAD0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int paf::MessageBox::HideDelete() {
    s32 p = *(s32 *) ((u8 *) this + 0x90);

    if (p != 0) {
        ((paf::PhHandler *) p)->SetCallBack(0x100001, 0, 0);
        if (*(u32 *) (*(u8 **) ((u8 *) this + 0x80) + 0x14) & 0x80) {
            (*(paf::PhWidget **) ((u8 *) this + 0x90))->SetFocus(0, true);
        }
    }
    func_000CBAD0(this);
    return func_000C98D8(this, this);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf10MessageBox10HideDeleteEv);
#endif

#if FW_VERSION >= 150
void func_000CBC30(struct Unk_func_000CBC30_0 *arg0, s32 arg1) {
    arg0->unkD8 = arg1;
}

void scePaf_541F36E9(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_000CBC88(arg0, arg1, arg2, 0, arg3, (s32) &D_001A4628, arg4);
}

void scePaf_86C87E62(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_000CBC88(arg0, arg1, arg2, arg3, arg4, (s32) &D_001A4628, arg5);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_99
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_99
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CBC88);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_6840D208);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000747AC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000747B4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000747C4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000747D4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000747F4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074810);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CBF80);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00072D7C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_F1546D14);

void paf::MessageBox::SetQueryButtonInfoHandler(bool (*cb)(paf::MessageBox::ButtonType, paf::MessageBox::ButtonInfo *)) {
    D_001A4694 = (s32) cb;
}

void func_000CC2B4(s32 arg0) {
    D_001A5BA0 = arg0;
}

void paf::MessageBox::SetQueryProgressBarInfoHandler(void (*cb)(paf::MessageBox::ProgressBarInfo *)) {
    D_001A5BA4 = (s32) cb;
}

void paf::MessageBox::SetMessageBoxSoundHandler(void (*cb)(paf::MessageBox::SoundType)) {
    D_001A5BA8 = (s32) cb;
}

void func_000CC2D8(struct Unk_func_000CC2D8_0 *arg0, M2C_UNK *arg1) {
    if (arg1 != NULL) {
        arg0->unkEC = arg1;
        return;
    }
    arg0->unkEC = &D_001A4628;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf10MessageBox12GetSpaceInfoEPNS0_9SpaceInfoE);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_FE575092);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_6C3BBB68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_117
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_117

#define PAF_INC_FN_119
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_119
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC600);
#endif

#if FW_VERSION >= 150
void func_000CC680(void) {
    func_000CC600(1, 0xFFFF);
}

void func_000CC6A0(void) {
    func_000CC600(0, 0xFFFF);
}

void func_000CC6C0(struct Unk_func_000CC6C0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_123
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_123
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC6D0);
#endif

#if FW_VERSION >= 150
void func_000CC710(struct Unk_func_000CC710_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_125
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_125
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC720);
#endif

#if FW_VERSION >= 150
void ***func_000CC760(void ***arg0, struct Unk_func_000CC760_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_000CC760_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    ((void **) temp_v1->unk0)[1] = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_128
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_128
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC7C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_130
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_130
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC83C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC8B0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC94C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_135
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_135
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC9CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_136
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_136
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCA8C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_138
#include "inc/paf_100_6FE18_inc.h"
#undef PAF_INC_FN_138
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCB4C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCB88);

void func_000CCBE0(s32 arg0) {
    sce_paf_private_memalign(0x10, arg0);
}

void func_000CCC00(void *p) {
    sce_paf_private_free(p);
}

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199360);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199364);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCC1C);

void func_000CCE8C(float arg0) {
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCE94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_DECLS
#include "inc/paf_100_73760_inc.h"
#undef PAF_INC_DECLS

#define PAF_INC_FN_10
#include "inc/paf_100_73760_inc.h"
#undef PAF_INC_FN_10
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCEEC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_12
#include "inc/paf_100_73760_inc.h"
#undef PAF_INC_FN_12
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCF10);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_14
#include "inc/paf_100_73760_inc.h"
#undef PAF_INC_FN_14
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCF44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_17
#include "inc/paf_100_73760_inc.h"
#undef PAF_INC_FN_17
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00073B80);
#endif

#if FW_VERSION >= 150
void func_000CD02C(void) {
    ((void (*)(void))func_000D5CE4)();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_20
#include "inc/paf_100_73760_inc.h"
#undef PAF_INC_FN_20
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD048);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_22
#include "inc/paf_100_73760_inc.h"
#undef PAF_INC_FN_22
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD0E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_24
#include "inc/paf_100_73760_inc.h"
#undef PAF_INC_FN_24
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", PhiPostSystemEvent);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00075908);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD164);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_26
#include "inc/paf_100_73760_inc.h"
#undef PAF_INC_FN_26
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD1A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_28
#include "inc/paf_100_73760_inc.h"
#undef PAF_INC_FN_28
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD1F8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD248);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_33
#include "inc/paf_100_73760_inc.h"
#undef PAF_INC_FN_33
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD2B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_35
#include "inc/paf_100_73760_inc.h"
#undef PAF_INC_FN_35
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00073E44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_37
#include "inc/paf_100_73760_inc.h"
#undef PAF_INC_FN_37
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD388);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_39
#include "inc/paf_100_73760_inc.h"
#undef PAF_INC_FN_39
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD3B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00075BD0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD42C);
#endif

#if FW_VERSION >= 150
void func_000CD528(struct Unk_func_000CD528_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_000CD538(struct Unk_func_000CD538_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_000CD96C((s32) arg0, arg1);
    }
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD56C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD6C0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD8B8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD96C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_47
#include "inc/paf_100_73760_inc.h"
#undef PAF_INC_FN_47
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDA98);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDB14);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDB84);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074700);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007461C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDBF8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199370);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199374);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00196E08);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00196E88);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00196F10);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CE40);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00196FC4);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00197044);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001970CC);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019928C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001980D4_v271);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00197104);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CD00);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CD80);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CE08);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CE40);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CEBC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CF3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CFC4);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001934B4);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019199C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018D90C);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CFFC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012D900);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B2DC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DA00);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DA34);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DAAC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B488);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B50C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011BEC0);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001196C0);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B540);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199380);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199400);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199488);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001994C0);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019953C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001995BC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199644);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019967C);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001996F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00076450);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000765C0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00076730);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDC94);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDE04);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDF74);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDFD8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE03C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE0A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000768C4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE108);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE480);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074E3C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE4E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00076CA4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE548);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F08);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F10);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F24);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F2C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F34);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F3C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE5EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00075048);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00075068);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE728);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE7E4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE8C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000770DC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000770EC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000770FC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007710C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007711C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE9D0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CEC8C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CECE4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CED9C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CEE18);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C82C8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CEEAC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CEF14);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CF368);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFA94);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFB7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int paf::PhSText::SetColumnOffset(float off) {
    /* typed fields change the code (one lhu for both flags, other scheduling): offsets as in the asm */
    if (*(float *) ((u8 *) this + 0x148 + PAF_P4_150) != off) {
        *(float *) ((u8 *) this + 0x148 + PAF_P4_150) = off;
        func_000CDBF8(this, (*((u8 *) this + 0x7C) != 0 || *((u8 *) this + 0x7D) != 0) ? 1 : 2);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf7PhSText15SetColumnOffsetEf);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern s32 D_001397E8;

s32 func_000CFC48(struct PafSTextObj *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = -1;
    if (arg0->unk38 >= arg1) {
        if (arg0->unk158 != arg1) {
            goto block_3;
        }
        if (arg0->unk184 & 0x20) {
block_3:
            arg0->unk158 = arg1;
            arg0->unk184 = arg0->unk184 & ~0x20;
            func_000D0D3C((PhText_D0D3C *) arg0);
        }
        D_001397E8 = 0;
        var_a2 = 0;
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFC48);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFCB0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFD10);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" u32 func_000CFD84(struct PafSTextObj *arg0, u32 arg1);

u32 func_000CFD84(struct PafSTextObj *arg0, u32 arg1) {
    u32 temp_v1;
    u32 var_s0;

    temp_v1 = arg0->unk15C;
    var_s0 = arg1;
    if (temp_v1 < arg1) {
        arg0->unk158 = 0;
        var_s0 = temp_v1;
        func_000D0D3C((PhText_D0D3C *)arg0);
    }
    if (var_s0 != 0) {
        u32 c = arg0->unk15C;
        s32 f = arg0->unk184;
        arg0->unk15C = c - var_s0;
        D_001397E8 = 0;
        arg0->unk184 = f | 0x8020;
    }
    return var_s0;
}

extern "C" u32 func_000CFDFC(struct PafSTextObj *a0, u32 a1);

extern "C" u32 func_000CFDFC(struct PafSTextObj *a0, u32 a1) {
    u32 cur = a0->unk15C;
    u32 max = a0->unk144;
    if (cur + a1 >= max) {
        a1 = max ? (max - cur - 1) : 0;
        a0->unk158 = a0->unk38;
        func_000D0D3C((PhText_D0D3C *)a0);
    }
    if (a1 != 0) {
        a0->unk15C += a1;
        D_001397E8 = 0;
        a0->unk184 |= 0x8020;
    }
    return a1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFD84);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFDFC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFE84);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000CFFC0(struct Unk_func_000CFFC0_0 *arg0, s32 arg1) {
    func_000CFFE0((PhSText_D0130 *) arg0, (u32) arg0->unk15C, (const WStr_D0130 *) arg1);
}

struct WStr_D0130 {
    u16 *data;
    u32 len;
};

struct SemaLock_D0130 {
    SceUID *s;
    SemaLock_D0130(SceUID *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_D0130() { sceKernelSignalSema(*s, 1); }
};

struct PhSText_D0130 {
    u8 pad0[0x34];
    WStr_D0130 str;
    u8 pad3C[0x11C + PAF_P4_150];
    u32 cursor;
    u8 pad15C[0x28];
    u32 flags;
    u32 unk188;
    SceUID sema;
};

struct Ss_4CE60;
#endif

#if FW_VERSION == 150
extern "C" void func_00077DC8(void *, u32, u32);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
extern "C" void func_00077FB8(void *, u32, u32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" Ss_4CE60 *func_000D15A0(Ss_4CE60 *t, s32 pos, const u16 *s, s32 n);
extern "C" void func_00076C80(void *, u32, u32, s32);

extern "C" s32 func_000CFFE0(PhSText_D0130 *st, u32 pos, const WStr_D0130 *strp) {
    const WStr_D0130 &str = *strp;
    if (st->flags & 0x20) {
        return -2;
    }
    SemaLock_D0130 lock(&st->sema);
    WStr_D0130 *ws = &st->str;
    if (pos > ws->len) {
        return -1;
    }
    if (str.len != 0) {
        if (pos <= st->cursor) {
            st->cursor += str.len;
            func_000D0D3C((PhText_D0D3C *) st);
        }
        u32 n = str.len;
        func_000D15A0((Ss_4CE60 *) ws, pos, str.data, n);
        func_00076C80(st, pos, pos + str.len, str.len);
    }
    return 0;
}

extern "C" s32 func_000D00DC(PhSText_D0130 *st, s32 arg1) {
    if (arg1 > 0) {
        return func_000D0130(st, st->cursor, arg1);
    }
    arg1 = -arg1;
    if ((u32) arg1 < st->cursor) {
        return func_000D0130(st, st->cursor - arg1, arg1);
    }
    return func_000D0130(st, 0, st->cursor);
}

extern "C" s32 func_000D0130(PhSText_D0130 *st, u32 pos, u32 len) {
    if (st->flags & 0x20) {
        return -2;
    }
    SemaLock_D0130 lock(&st->sema);
    WStr_D0130 *ws = &st->str;
    if (pos >= ws->len) {
        return -1;
    }
    if (ws->len - pos < len) {
        len = ws->len - pos;
    }
    if (len != 0) {
        if (pos < st->cursor) {
            if (pos + len < st->cursor) {
                st->cursor -= len;
            } else {
                st->cursor = pos;
            }
            func_000D0D3C((PhText_D0D3C *) st);
        }
#if FW_VERSION == 150
        func_00077DC8(ws, pos, len);
#else
        func_00077FB8(ws, pos, len);
#endif
        func_00076C80(st, pos, pos + len, -(s32) len);
    }
    return 0;
}

extern "C" s32 func_000D0244(PhSText_D0130 *st, u32 pos, u32 len, const WStr_D0130 *strp) {
    const WStr_D0130 &str = *strp;
    if (st->flags & 0x20) {
        return -2;
    }
    SemaLock_D0130 lock(&st->sema);
    WStr_D0130 *ws = &st->str;
    if (pos > ws->len) {
        return -1;
    }
    if (ws->len - pos < len) {
        len = ws->len - pos;
    }
    if (pos <= st->cursor) {
        if (pos + len < st->cursor) {
            st->cursor -= (str.len - len);
        } else {
            st->cursor = pos + str.len;
        }
        func_000D0D3C((PhText_D0D3C *) st);
    }
    if (len != 0) {
#if FW_VERSION == 150
        func_00077DC8(ws, pos, len);
#else
        func_00077FB8(ws, pos, len);
#endif
    }
    func_000D15A0((Ss_4CE60 *) ws, pos, str.data, str.len);
    u32 end = (len < str.len) ? (pos + str.len) : (pos + len);
    func_00076C80(st, pos, end, str.len - len);
    return 0;
}
#endif

#if FW_VERSION >= 200
void func_000CFFC0(struct Unk_func_000CFFC0_0 *arg0, s32 arg1) {
    func_000CFFE0((s32) arg0, arg0->unk15C, arg1);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFFE0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D00DC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0130);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0244);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00076C80);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0390);
#endif

#if FW_VERSION >= 150
s32 func_000D0574(struct Unk_func_000D0574_0 *arg0) {
    return arg0->unk188 == 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9954);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0648);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00078D18);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0580);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0648);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0724);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D07D8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0888);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0A50);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct ListNode_D0C18 {
    ListNode_D0C18 *prev;
    ListNode_D0C18 *next;
    void *val;
};
struct ListIter_D0C18 {
    ListNode_D0C18 *node;
    ListIter_D0C18(ListNode_D0C18 *n) : node(n) {}
    ListIter_D0C18(const ListIter_D0C18 &o) : node(o.node) {}
    ~ListIter_D0C18() {}
    bool operator!=(const ListIter_D0C18 &o) const { return node != o.node; }
    ListIter_D0C18 operator++(int) { ListIter_D0C18 t = *this; node = node->next; return t; }
    void *operator*() const { return node->val; }
};
struct ListHead_D0C18 {
    ListNode_D0C18 *node;
    s32 count;
};
struct PhText_D0C18 {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad3C[0x178 - 0x3C + PAF_P4_150];
    ListHead_D0C18 list178;
    u8 pad180[0xC];
    SceUID sema18C;
};
extern "C" void func_000D1910(void *);
extern "C" void func_000D07D8(void *, u32, u32);

extern "C" M2C_UNK func_000D0C18(PhText_D0C18 *text) {
    ListHead_D0C18 *lst = &text->list178;
    SemaLock_D0130 lock(&text->sema18C);
    if (lst->count != 0) {
        for (ListIter_D0C18 it(text->list178.node->next); it != ListIter_D0C18(text->list178.node); it++) {
            sce_paf_private_free(*it);
        }
        func_000D1910(lst);
        func_000D07D8(text, 0, text->unk38);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0C18);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0CD4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0D3C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000775A8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007949C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000794D8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0E20);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0E94);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0ED0);
#endif

#if FW_VERSION >= 150
void func_000D0EE0(struct Unk_func_000D0EE0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0EF0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0FC4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1098);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00079878);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1390);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct N88_D14EC { N88_D14EC *a; N88_D14EC *b; };

extern "C" void func_000D14B0(void **a);
void func_000D14B0(void **a) { a[1] = 0; void **n = (void **)sce_paf_private_malloc2(12); a[0] = n; n[0] = n; void **t = (void **)a[0]; t[1] = t; }

void func_000D14EC(void *p_) {
    N88_D14EC **p = (N88_D14EC **)p_;
    N88_D14EC *h = *p;
    N88_D14EC *n = h->b;
    while (n != h) {
        N88_D14EC *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = *p;
    }
    sce_paf_private_free2(h);
}

struct Ss_4CE60 { u16 *d; s32 n; };
extern "C" Ss_4CE60 *func_0000C4F0(Ss_4CE60 *t, const u16 *s, s32 n);

extern "C" Ss_4CE60 *func_000D1544(Ss_4CE60 *t, Ss_4CE60 *s, s32 start, s32 len) {
    s32 unused[4];
    if (len == -1) len = s->n - start;
    u16 *p = s->d + start;
    t->d = (u16 *) &D_001ABCF4;
    t->n = 0;
    func_0000C4F0(t, p, len);
    return t;
}

extern "C" Ss_4CE60 *func_000D15A0(Ss_4CE60 *t, s32 pos, const u16 *s, s32 n) {
    u32 off = pos << 1;
    u16 *buf = (u16 *)sce_paf_private_malloc2((t->n + n + 1) << 1);
    s32 len = t->n + n;
    sce_paf_private_memcpy(buf, t->d, off);
    sce_paf_private_memcpy((char *)buf + off, s, n << 1);
    sce_paf_private_memcpy((char *)(((pos + n) << 1) + (s32)buf), (char *)t->d + off, (t->n - pos) << 1);
    *(u16 *)(((t->n + n) << 1) + (s32)buf) = 0;
    if (t->d != (u16 *)&D_001ABCF4) sce_paf_private_free2(t->d);
    t->d = buf;
    t->n = len;
    return t;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D14B0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D14EC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1544);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D15A0);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00077FB8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00077DC8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D16A0);
#endif

#if FW_VERSION >= 150
void ***func_000D1798(void ***arg0, struct Unk_func_000D1798_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_000D1798_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    ((void **) temp_v1->unk0)[1] = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_DECLS
#include "inc/paf_077EBC_inc.h"
#undef PAF_INC_DECLS

#define PAF_INC_FN_3
#include "inc/paf_077EBC_inc.h"
#undef PAF_INC_FN_3
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1800);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_5
#include "inc/paf_077EBC_inc.h"
#undef PAF_INC_FN_5
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1880);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_7
#include "inc/paf_077EBC_inc.h"
#undef PAF_INC_FN_7
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1910);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_9
#include "inc/paf_077EBC_inc.h"
#undef PAF_INC_FN_9
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D196C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00078130(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_00078140(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_14
#include "inc/paf_077EBC_inc.h"
#undef PAF_INC_FN_14
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00078150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_15
#include "inc/paf_077EBC_inc.h"
#undef PAF_INC_FN_15
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000781BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_17
#include "inc/paf_077EBC_inc.h"
#undef PAF_INC_FN_17
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00078228);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB060);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A28C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D19EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_19
#include "inc/paf_077EBC_inc.h"
#undef PAF_INC_FN_19
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1AA4);
#endif

#if FW_VERSION >= 150
void func_000D1AF4(struct Unk_func_000D1AF4_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_000D1B04(struct Unk_func_000D1B04_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1B14);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1C10);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_26
#include "inc/paf_077EBC_inc.h"
#undef PAF_INC_FN_26
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A5AC);
#endif

#if FW_VERSION >= 150
void func_000D1D28(s32 arg0) {
    func_000D1D44(arg0);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1D44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A65C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1DBC);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001997D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DD48);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B738);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDD8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDDC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE74);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1F58);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000789B4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007AA64);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007AF84);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2030);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D21C0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D273C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D28C8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2918);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0788);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00079210);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B2B8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2968);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2A84);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2BB0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2C4C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC374);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B554);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2D20);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2F70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00079954);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007BA24_h);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007BA70);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D30EC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3288);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D32DC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3388);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007BC14);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A028);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007C294);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3434);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3898);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3B54);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3CB4);

s32 func_000D3D14(struct Unk_func_000D3D14_0 *arg0, u32 arg1, u32 arg2) {
    u32 var_v1;

    var_v1 = arg0->unk10;
    if ((var_v1 < arg2) && (arg1 < (u32) arg0->unk14)) {
        func_000D49D0(arg0, 3);
        var_v1 = arg0->unk10;
    }
    return var_v1 < arg1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007C4B0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3D70);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3E2C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A654);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD5F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007C764);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3F3C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D402C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4204);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4488);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4664);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000D4664(struct Unk_func_000D4664_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (arg0->unk8 == 0) {

    } else {
        sceGuColor(arg2);
        sceGuDisable(9);
        func_00079954(arg0->unk8, arg3, arg1, arg4, arg5, arg6);
    }
}
#endif

#if FW_VERSION == 282
void func_000D4664(struct Unk_func_000D4664_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if ((arg0->unk8 == 0) || (arg0->unk44 == 0)) {

    } else {
        sceGuColor(arg2);
        sceGuDisable(9);
        func_000D30EC(arg0->unk8, arg3, arg1, arg4, arg5, arg6);
    }
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D470C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D47C8);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199450);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199454);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDDC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001994F0);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199570);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00198298);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019829C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDDC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00198338);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001983B8);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001972C8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001972CC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDDC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00197368);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001973E8);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00193678);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019367C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDDC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00193718);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00193798);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000D4884(struct Unk_func_000D4884_0 *arg0, struct Unk_func_000D4884_1 *arg1) {
    arg0->unk30 = arg1->unk0;
    arg0->unk34 = arg1->unk4;
    arg0->unk38 = arg1->unk8;
    arg0->unk3C = arg1->unkC;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007CF9C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007D018);
#endif

#if FW_VERSION == 282
void func_000D4884(struct Unk_func_000D4884_0 *arg0, struct Unk_func_000D4884_1 *arg1) {
    arg0->unk30 = (s32) arg1->unk0;
    arg0->unk34 = (s32) arg1->unk4;
    arg0->unk38 = (s32) arg1->unk8;
    arg0->unk3C = (s32) arg1->unkC;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D48A8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4924);
#endif

#if FW_VERSION >= 150
s32 func_000D49D0(struct Unk_func_000D3D14_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = arg0->unk4;
    if (arg1 < var_v1) {
        arg0->unk4 = arg1;
        var_v1 = arg1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_0007B0E4(void) {
    s32 temp_v0;

    if (D_00139804 == NULL) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC)));
        func_00078140(temp_v0);
        D_00139804 = (void *) temp_v0;
    }
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B134);

void func_0007B184(void) {
    if (D_00139804 != NULL) {
        ((struct PafIvec4 *) D_00139804)->z = 0;
    }
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D49F0);

void func_000D4B20(void) {
    func_000D49F0(1, 0xFFFF);
}

void func_000D4B40(void) {
    func_000D49F0(0, 0xFFFF);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4B60);

void func_000D4B9C(void **arg0) {
    void *temp_s0;
    struct Unk_func_000D4B9C_var_a0 *var_a0;
    struct Unk_func_000D4B9C_var_v0 *var_v0;

    var_a0 = *arg0;
    var_v0 = var_a0->unk4;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free(var_a0);
}

void func_000D4BF4(struct Unk_func_000D4BF4_0 *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;
    void *temp_s0;
    struct Unk_func_000D4BF4_var_v0 *var_v0;

    var_v1 = arg0->unk0;
    var_v0 = (void *) ((struct PafDListNode *) var_v1)->prev;
    if (var_v0 != var_v1) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free(var_v0);
            var_v1 = arg0->unk0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    ((M2C_UNK **) var_v1)[1] = var_v1;
    arg0->unk4 = 0;
    temp_v0 = arg0->unk0;
    *temp_v0 = temp_v0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4C50);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4CDC);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 270) || FW_VERSION == 282
void func_000D4CDC(struct Unk_func_000D4CDC_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4CEC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B35C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4D2C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_110
#include "inc/paf_077EBC_inc.h"
#undef PAF_INC_FN_110
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4E20);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0007B43C(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B44C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007D448);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B5D8);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4304);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B64C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B6E8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4EA4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4F84);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_124
#include "inc/paf_077EBC_inc.h"
#undef PAF_INC_FN_124

#define PAF_INC_FN_125
#include "inc/paf_077EBC_inc.h"
#undef PAF_INC_FN_125
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D50E0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5170);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007D970);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D51C4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D527C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D53C8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5494);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5528);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_137
#include "inc/paf_077EBC_inc.h"
#undef PAF_INC_FN_137
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5608);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_139
#include "inc/paf_077EBC_inc.h"
#undef PAF_INC_FN_139
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5644);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_141
#include "inc/paf_077EBC_inc.h"
#undef PAF_INC_FN_141
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D56A0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5720);

void ***func_000D57AC(void ***arg0, struct Unk_func_000D57AC_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_000D57AC_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    ((void **) temp_v1->unk0)[1] = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif
