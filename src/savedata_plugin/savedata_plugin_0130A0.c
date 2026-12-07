/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections -fno-gcse */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION >= 282
void func_000130A0(struct Unk_func_000130A0_0 *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;
    void *temp_s0;
    struct Unk_func_000130A0_var_v0 *var_v0;

    var_v1 = arg0->unk0;
    var_v0 = M2C_FIELD(var_v1, void **, 4);
    if (var_v0 != var_v1) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free2(var_v0);
            var_v1 = arg0->unk0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    M2C_FIELD(var_v1, M2C_UNK **, 4) = var_v1;
    arg0->unk4 = 0;
    temp_v0 = arg0->unk0;
    *temp_v0 = temp_v0;
}
#endif

extern "C" void func_000130FC(VList *a0, void *const *a1) {
    VListNode *n = (VListNode *)sce_paf_private_malloc2(0xC);
    void **q = &n->value;
    if (q) {
        *q = *a1;
    }
    n->prev = a0->head;
    a0->count++;
    n->next = a0->head->next;
    a0->head->next->prev = n;
    a0->head->next = n;
}

#if FW_VERSION != 103
void func_0001317C(VList *l, void *const *v) {
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    void **slot = &n->value;

    if (slot != 0) {
        *slot = *v;
    }
    l->count++;
    n->prev = l->head->prev;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001317C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001196C);
#endif

#if FW_VERSION == 100
struct VListSpliceIter {
    VListNode *node;
    VListSpliceIter(const VListSpliceIter &o) : node(o.node) {}
    ~VListSpliceIter() {}
    VListSpliceIter operator++(int) {
        VListSpliceIter tmp(*this);
        node = node->next;
        return tmp;
    }
    VListSpliceIter operator--(int) {
        VListSpliceIter tmp(*this);
        node = node->prev;
        return tmp;
    }
    bool operator!=(const VListSpliceIter &o) const {
        return node != o.node;
    }
};

extern "C" void func_000131FC(VList *self, VListSpliceIter pos, VList &other, VListSpliceIter first, VListSpliceIter last, u32 count) {
    if (count == 0) {
        for (VListSpliceIter it(first); it != last; it++) {
            count++;
        }
    }
    VListSpliceIter prev(last);
    prev--;
    other.count -= count;
    self->count += count;
    first.node->prev->next = last.node;
    last.node->prev = first.node->prev;
    pos.node->prev->next = first.node;
    first.node->prev = pos.node->prev;
    pos.node->prev = prev.node;
    prev.node->next = pos.node;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000131FC);
#endif

#if FW_VERSION < 282
void ***func_00010E54(void ***arg0, void *arg1, void **arg2) {
    void **temp_s0;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    *temp_s0 = M2C_FIELD(temp_v1, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 350
void ***func_000132BC(void ***arg0, struct Unk_func_000132BC_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    *temp_s0 = M2C_FIELD(temp_v1, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 -= 1;
    return arg0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void ***func_000132BC(void ***arg0, struct Unk_func_000132BC_1 *arg1, void **arg2) {
    void **temp_s0;
    struct Unk_func_000132BC_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    *temp_s0 = temp_v1->unk0;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION == 100
Class_00022738::Class_00022738(s32 n) : Class_00022B58(n), unk30(-1), unk34(0) {
}
#else
void func_00013324(void *arg0) {
    func_00018BAC();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00022738;
    M2C_FIELD(arg0, s32 *, 0x30) = -1;
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
}

void func_00013360(void *arg0) {
    func_00018BAC();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00022738;
    M2C_FIELD(arg0, s32 *, 0x30) = -1;
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
}
#endif

Class_00022B58::~Class_00022B58() {
    func_00013604((s32) ((u8 *) this + 0x20));
}

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00012210);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013428);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_00011004(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    return 0;
}

s32 func_00011024(void) {
    func_00018D78();
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001227C);
#endif

#if FW_VERSION == 102 || FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00011044);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000110B0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00011110(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + 0x20;
    if (M2C_FIELD(temp_s1, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    } else {
        ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    func_00013680(temp_s1);
}

void func_00011160(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    func_00018DC4((s32) arg0, arg1);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001351C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00011D98);
#endif

#if FW_VERSION >= 282
s32 func_0001346C(struct Unk_func_0001346C_0 *arg0) {
    ((paf::View *) (arg0->unk4))->paf::View::PageCloseAll();
    return 0;
}

s32 func_0001348C(void) {
    func_00018D78();
    return 0;
}

void func_000134AC(struct Unk_func_000134AC_0 *arg0) {
    struct Unk_func_000134AC_temp_s1 *temp_s1;

    temp_s1 = (Unk_func_000134AC_temp_s1*) ((u8 *)arg0 + 0x20);
    if (temp_s1->unk4 == 0) {
        arg0->unk1C = 0;
    } else {
        ((paf::View *) (arg0->unk4))->paf::View::PageCloseAll();
        arg0->unk1C = 0;
    }
    func_00013680(temp_s1);
}

void func_000134FC(struct Unk_func_000134FC_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk30 = arg2;
    func_00018DC4((s32) arg0, arg1);
}
#endif

#if FW_VERSION == 102 || FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001351C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000111A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000111A4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    sceVshCommonGui_F4D1E387(arg1, arg2, arg3, arg4, arg5, arg6, 0);
    M2C_FIELD(arg0, s8 *, 0x34) = 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_000111EC(s32 arg0) {
    vsh::OptionMenu::Show();
}

void func_00011208(s32 arg0) {
    vsh::OptionMenu::Hide();
}

void func_00011224(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    vsh::OptionMenu::Close((paf::View*) (arg1), (char const*) (arg2), (char const*) (arg3));
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
}

u8 func_0001125C(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x34);
}
#endif

#if FW_VERSION >= 282
void func_00013540(struct Unk_func_00013540_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    sceVshCommonGui_F4D1E387(arg1, arg2, arg3, arg4, arg5, arg6, 0);
    arg0->unk34 = 1;
}

void func_0001358C(void) {
    vsh::OptionMenu::Show();
}

void func_000135A8(void) {
    vsh::OptionMenu::Hide();
}

void func_000135C4(struct Unk_func_000135C4_0 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    vsh::OptionMenu::Close((paf::View*) (arg1), (char const*) (arg2), (char const*) (arg3));
    arg0->unk34 = 0;
}

u8 func_000135FC(struct Unk_func_000135FC_0 *arg0) {
    return arg0->unk34;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013604);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013680);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_00011368(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 func_00011370(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_00011378(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 func_00011380(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 func_00011388(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 func_00011390(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

s32 func_00011398(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}
#endif

#if FW_VERSION >= 282
s32 func_00013708(struct Unk_func_00013708_0 *arg0) {
    return arg0->unk4;
}

s32 func_00013710(struct Unk_func_00013710_0 *arg0) {
    return arg0->unk8;
}

s32 func_00013718(struct Unk_func_00013718_0 *arg0) {
    return arg0->unkC;
}

s32 func_00013720(struct Unk_func_00013720_0 *arg0) {
    return arg0->unk10;
}

s32 func_00013728(struct Unk_func_00013728_0 *arg0) {
    return arg0->unk14;
}

s32 func_00013730(struct Unk_func_00013730_0 *arg0) {
    return arg0->unk18;
}

s32 func_00013738(struct Unk_func_00013738_0 *arg0) {
    return arg0->unk1C;
}
#endif

#if FW_VERSION >= 102
void func_00013740(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageOpen((char const*) (arg1), 0, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_000113C4(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageActivate((char const*) (arg1));
}

void func_000113E0(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageClose((char const*) (arg1));
}

void func_000113FC(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageRoot((char const*) (arg1));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00012394);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000123D8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", _ZN14Class_00021340C2Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00011418);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", _ZN14Class_00021340C1Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001145C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000126CC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000126DC_v150);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", _ZN16Class_00021340_2D2Ev);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", _ZN14Class_00021340D2Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", _ZN14Class_00022778D2Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", _ZN16Class_00021340_2D1Ev);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", _ZN14Class_00021340D1Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", _ZN14Class_00022778D1Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", _ZN16Class_00021340_2D0Ev);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", _ZN14Class_00021340D0Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", _ZN14Class_00022778D0Ev);
#endif

#if FW_VERSION >= 282
void func_00013764(struct Unk_func_00013764_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageActivate((char const*) (arg1));
}

void func_00013780(struct Unk_func_00013780_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageClose((char const*) (arg1));
}

void func_0001379C(struct Unk_func_0001379C_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageRoot((char const*) (arg1));
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000137B8);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013800);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", _ZN16Class_000227B8_3D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", _ZN16Class_000227B8_3D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", _ZN16Class_000227B8_3D0Ev);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000139B8(void *arg0, M2C_UNK arg1, void *arg2) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 == 0) {

    } else {
        func_0000DA2C(temp_v0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {

    } else {
        func_0000E28C(M2C_FIELD(arg0, s32 *, 0x18), arg1);
    }
    ((paf::PhHandler *) (arg1))->paf::PhHandler::SetCallBack(0x2000B, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00013A3C), (void*) (arg0));
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000139B8);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013A3C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00012738);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022778);

#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000128E4(void *arg0, void *arg1) {
    s32 var_v1;
    u8 temp_a0;
    u8 temp_v0;

    var_v1 = 0;
    if (arg1 != NULL) {
        temp_a0 = M2C_FIELD(arg0, u8 *, 0x4C);
        if ((temp_a0 != 0) && ((temp_v0 = M2C_FIELD(arg1, u8 *, 0xA30), var_v1 = 1, (temp_v0 == 0)) || (temp_a0 >= temp_v0))) {
            var_v1 = 0;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00011840);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00012064);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_00012C54(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x4D) = 0;
    M2C_FIELD(arg0, s8 *, 0x4E) = 0;
    return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_00012C54(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x4D) = 0;
    M2C_FIELD(arg0, s8 *, 0x4F) = 0;
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00012C54(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x51) = 0;
    M2C_FIELD(arg0, s8 *, 0x53) = 0;
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00012C64);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000226F8);


INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022718);


INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022738);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013ABC);

s32 func_00013C24(struct Unk_func_00013C24_0 *arg0, struct Unk_func_00013C24_1 *arg1) {
    s32 var_v1;
    u8 temp_a0;
    u8 temp_v0;

    var_v1 = 0;
    if (arg1 != NULL) {
        temp_a0 = arg0->unk4C;
        if ((temp_a0 != 0) && ((temp_v0 = arg1->unkA30, var_v1 = 1, (temp_v0 == 0)) || (temp_a0 >= temp_v0))) {
            var_v1 = 0;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013C5C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00012C88(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, (0x51 + LAYOUT_201_M4)) = arg1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00012958);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00021340);

#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00012A58(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_271_M4));
}

M2C_UNK *func_00012A60(void) {
    return &D_000212D8;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013C6C);

void func_00013C88(void) {
}

void func_00013C90(struct Unk_func_000008C8_0 *arg0, s8 arg1) {
    arg0->unk4D = arg1;
}

s32 func_00013C98(struct Unk_func_00013C98_0 *arg0) {
    return arg0->unk18;
}

M2C_UNK *func_00013CA0(void) {
    return &D_00022F1C;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013CAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013CD8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001400C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
void func_00013D04(s32 arg) {
    if (D_00022F14 != NULL) {
        D_00022F14(arg);
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014888);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_00011A84(void *arg0) {
    sce_paf_private_memset((s32) &D_00022F0C, 0, 0x10);
    sce_paf_private_memcpy(&D_00022F0C, arg0, 0x10);
    func_0001FDE8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 8));
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00011A84);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00011A84(void *arg0) {
    sce_paf_private_memset((s32) &D_00022F0C, 0, 0x10);
    sce_paf_private_memcpy(&D_00022F0C, arg0, 0x10);
}
#endif

#if FW_VERSION == 271
s32 func_00013D74(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013D7C);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014888);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000233D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00012B54(void) {
    sce_paf_private_memset((s32) &D_000213E4, 0, 0xC);
    return 0;
}

s32 func_00012B80(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00011AD4);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000227B8);
#endif

#if FW_VERSION >= 282
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000212C0);


INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022738);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00021330);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00021340);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00011C78);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00011D08);

void func_00011D7C(void) {
    sceIoUnassign(&D_000227E0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013D38);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013D78);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_00013D78(struct Unk_func_00013D78_0 *arg0) {
    sce_paf_private_memset((s32) &D_00022F0C, 0, 0x10);
    sce_paf_private_memcpy(&D_00022F0C, arg0, 0x10);
    func_0001FA38(arg0->unk0, arg0->unk8);
    sce_paf_private_memset((s32) &D_00023028, 0, 0xC);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_00013DEC(void) {
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000140EC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014134);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013DF4);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000227E0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00021364);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013040);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_0002293C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_0002292C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013124);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00012DCC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00011D9C);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000227EC);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000141B0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000144AC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000144D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000145B0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000146F8);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022800);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00011F30);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014038);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014358);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000143D4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000220CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000229AC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001445C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022830);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_0002283C);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000213EC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000213F8);
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 282 && FW_VERSION < 350)
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000143D4);
#endif

#if FW_VERSION == 102 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022838);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001476C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014548);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000145E0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000146CC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014F90);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000151DC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000152E0);
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 282 && FW_VERSION < 350)
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001445C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014548);

s32 func_000145E0(s32 arg0, u32 arg1) {
    return ((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014600);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000146CC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022870);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015424);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015484);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 271) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_0002287C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00012568);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00012C80(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0001393C(s32 arg0, u32 arg1) {
    return ((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0001393C(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013464);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000134B0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013528_v201);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00012694);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013AD8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00012EA8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
u32 func_00012B50(u16 mode) {
    if (mode & 0x10) {
        return (mode & 0xE00) | 0x100;
    }
    return mode & 0xE00;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014B24);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014D58);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013C3C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00012E90);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00012F9C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014E54);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014FB0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013118);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015068);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000131E0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013234);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015094);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000213EC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000150F8);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015180);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000151EC);

s32 func_00015280(const char *s, s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        if (s[i] == 0) {
            return i + 1;
        }
    }
    return -1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_00013528(void) {
    return 0x1330;
}

void func_00013530(s32 arg0, s32 arg1) {
    func_0001445C(arg0, (s32) &D_000213EC, arg1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013554);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013C44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013630);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000213EC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000234D0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_000152B4(void) {
    return 0x1330;
}

void func_000152BC(s32 arg0, s32 arg1) {
    func_0001445C(arg0, (s32) &D_000228C8, arg1);
}
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000228C8);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000230B4);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000156D0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015EBC);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000228D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000228DC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013DE0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001378C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000139C4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000141C0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014218);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014E64);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013B3C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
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

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013EBC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014B90);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014CB8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00013F38);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00021530);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014DC0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014040);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014144);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014174);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000141A4);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000141D4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014D5C_v103);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015460);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014284);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000142E8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000148EC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000150D4);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014B08);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000155BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000157D8);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000152E0);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000154C8);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022908);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00023578);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0001466C(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceIoOpen(&D_00022908, 3, 0);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        sceIoClose(temp_v0);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015574);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000155F4);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015650);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000156D4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014EEC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001507C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015C00);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015E14);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000159A4);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015F14);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015768);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015C1C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015DAC);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001655C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000157E0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000159A4);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015A60);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015B18);

void func_00015CB8(s32 arg0, s32 arg1) {
    func_00015B18(arg0, arg1, 1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015CD4);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 271) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022908);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022914);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014ABC);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00021B84);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00021B98);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015154);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022234);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022248);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015780);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022B00_v150);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022B14);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022AF0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022B04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015E84);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00023578);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00021A6C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014C34);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014C7C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014D28);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00014D28(s32 arg0) {
    return __builtin_allegrex_max(func_00014038(0, 0, arg0, 0, 0), -1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015AE4);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015B9C);

void func_00015D3C(s32 arg0, s32 arg1) {
    func_00015B9C(arg0, arg1, 1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015D58);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00014D5C);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015EAC);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000164A4);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016584);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001603C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 func_00016100(s32 arg0) {
    s32 var_v0;

    var_v0 = func_00015EAC();
    if (var_v0 >= 0) {
        var_v0 = func_0001603C(arg0);
    }
    return var_v0;
}
#endif

#if FW_VERSION == 201
s32 func_00016100(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80083015;
    if (func_00015EAC() >= 0) {
        var_v1 = func_0001603C(arg0);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016470);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000164BC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001621C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016FA0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_000161EC(s32 arg0, s32 arg1, s32 arg2) {
    func_000162CC(arg0, arg0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016214);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022BA0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016268);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016470);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000164BC);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022BB0_v150);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015148);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015FBC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000160E0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001612C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016668);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016188);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016294);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000167DC);

s32 func_00016800(u8 *arg0, s32 arg1) {
    return (arg1 & *arg0) != 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016810);

void func_00016828(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_a1;

    temp_a1 = arg1 * 2;
    *arg0 = (*arg0 & ~(3 << temp_a1)) | (arg2 << temp_a1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016850);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016860);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000168C0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016984);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022934);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000162E8);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022954);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_0002291C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000162CC);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || (FW_VERSION >= 282 && FW_VERSION < 350)
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_0002295C);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001646C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000162E8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001654C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015374);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000155D8(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_a1;

    temp_a1 = arg1 * 2;
    *arg0 = (*arg0 & ~(3 << temp_a1)) | (arg2 << temp_a1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000155D8(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = (*arg0 & ~(3 << arg1)) | (arg2 << arg1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_000155FC(s32 *arg0, s32 arg1) {
    *arg0 &= ~(3 << arg1);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001656C);

void func_00016944(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_a1;

    temp_a1 = arg1 * 2;
    *arg0 = (*arg0 & ~(3 << temp_a1)) | (arg2 << temp_a1);
}

void func_0001696C(s32 *arg0, s32 arg1) {
    *arg0 &= ~(3 << arg1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
void func_00016988(u8 *flags, u8 bits) {
    *flags |= bits;
}

s32 func_00016998(s8 *flags, u8 bits) {
    return (*flags & bits) != 0;
}

void func_000169AC(u8 *flags, u8 bits) {
    *flags &= ~bits;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000168E8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015654);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000169C4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00016C28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s16 *, 0xFA) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0xFFF;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016C28);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000157E8(void *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_0001C2A0(M2C_FIELD(arg0, s32 *, 8));
        temp_v1 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_v1 != 0) {
            func_00013D04(temp_v1);
            M2C_FIELD(arg0, s32 *, 0) = 0;
        }
        sce_paf_private_memset((s32) arg0, 0, (0x108 + LAYOUT_271_P4));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000157E8(void *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_0001C2A0(M2C_FIELD(arg0, s32 *, 8));
        temp_v1 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_v1 != 0) {
            func_00013D04(temp_v1);
            M2C_FIELD(arg0, s32 *, 0) = 0;
        }
        func_00013D04((s32) arg0);
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00016C4C(struct Unk_func_00016C4C_0 *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_0001C2A0(arg0->unk8);
        temp_v1 = arg0->unk0;
        if (temp_v1 != 0) {
            func_00013D04(temp_v1);
            arg0->unk0 = 0;
        }
        sce_paf_private_memset((s32) arg0, 0, 0x10C);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016CA4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016DB8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016C28_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00016D90(void *arg0) {
    s32 var_v0;

    var_v0 = 0x80084002;
    if (arg0 != NULL) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x100);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016DA8);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000229A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016E1C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016E58);

s32 func_00016E64(void) {
    s32 var_a0;

    var_a0 = 0;
    if (M2C_FIELD(&D_000213E4, s32 *, 0) != 0) {
        var_a0 = M2C_FIELD(&D_000213E4, s32 *, 4);
    }
    return var_a0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016E84);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016EB8);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00017098);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00017374);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001751C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001763C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000178D0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00017BDC);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000188B0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00017A3C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00017B64);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000158FC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015A58);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015B18);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015B2C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015E20);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00017444);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015FF8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016250);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016428);

void func_00016560(s32 arg0, s8 arg1) {
    M2C_FIELD(((arg0 * 8) + D_00021CB8), s8 *, 6) = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016578);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016D6C);

s32 func_00016ED4(struct Unk_func_00016ED4_0 *arg0) {
    s32 var_v0;

    var_v0 = 0x80084002;
    if (arg0 != NULL) {
        var_v0 = arg0->unk100;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016EEC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016F60);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016F9C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016FA8);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_00016FA8(void) {
    s32 var_a0;

    var_a0 = 0;
    if (D_00023028.unk0 != 0) {
        var_a0 = D_00023028.unk4;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000173F0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00016FC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg4 != 1) {
        func_00016FFC(arg0, arg1, arg2, arg3);
    } else {
        func_000171DC(arg0, arg1, arg2, arg3);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016FFC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000171DC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000174DC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001767C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000177B4);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 271) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000229A0);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000177A8);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00017D70);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00017FD4);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00018CF4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00017A60);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00017C5C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00017D40);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00017E70);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00017FD4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00017B54);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016D20);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
#if FW_VERSION == 100

s32 func_000180FC(const char *path, s32 buf, s32 size);
s32 func_000180FC(const char *path, s32 buf, s32 size) {
    s32 sz;
    s32 r;
    s32 fd;
    r = func_000143D4(path, &sz);
    if (r < 0) {
        return r;
    }
    if (sz == 0) {
        return 0x80082009;
    }
    if (__builtin_expect((u32) size < (u32) sz, 1)) {
        return 0x8008400D;
    }
    fd = sceIoOpen((void *) path, 1, 0x124);
    if (fd < 0) {
        return fd;
    }
    r = sceIoRead(fd, (void *) buf, sz);
    if (r < 0) {
        sceIoClose(fd);
        return r;
    }
    sceIoClose(fd);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000180FC);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00017F40);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000180F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00017CBC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00017DD8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016840);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016944);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00018BAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016C0C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000181BC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001836C);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000229D0);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00018FCC);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000229DC);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001851C);
#endif

#if FW_VERSION >= 351
M2C_UNK *func_00018A44(s32 arg0) {
    M2C_UNK *var_v0;

    var_v0 = NULL;
    if ((arg0 & 0xFF) == 0) {
        var_v0 = &D_00022B18;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00018A60);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00018AE0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00018BAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00019464);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022B18);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_0002328C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00023298);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000232A4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000232B0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_000229F0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022A08);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022A18);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00015460);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001842C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022A38);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_0002369C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001849C);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000142E8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00019288);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000192F4);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00019578);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000195F8);
#endif

#if FW_VERSION == 271
M2C_UNK *func_00018A1C(s32 arg0) {
    M2C_UNK *var_v0;

    var_v0 = NULL;
    if ((arg0 & 0xFF) == 0) {
        var_v0 = &D_00022B20_v271;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00019650);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000196D0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00018BAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001980C);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || (FW_VERSION >= 282 && FW_VERSION < 350)
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022A4C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001851C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001867C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000186E8);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001896C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000189EC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 351
M2C_UNK *func_00018A44(s32 arg0) {
    M2C_UNK *var_v0;

    var_v0 = NULL;
    if ((arg0 & 0xFF) == 0) {
        var_v0 = &D_00022B18;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00018A60);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00018AE0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00018BAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00018C1C);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022A6C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022A74);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022A84);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022A94);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022AA4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022AB0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022AC4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022AD8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022AE8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022AF4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022B00);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022B0C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022B20_v271);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00023768);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022B18);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022B24);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00018C8C);

void func_00018D20(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00016D30(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_00013680(arg0 + 0x20);
}
#endif

#if FW_VERSION >= 282
void func_00018D40(struct Unk_func_00018D40_0 *arg0) {
    ((paf::View *) (arg0->unk4))->paf::View::PageCloseAll();
    arg0->unk1C = 0;
    func_00013680((u8 *)arg0 + 0x20);
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00018D78);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00018DC4);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00018ED0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00016F84);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000170C8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_0001716C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_0001717C(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000190E0((s32) arg0, arg1);
    }
}
#endif

#if FW_VERSION >= 282
void func_00018F94(struct Unk_func_00018F94_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_00018FA4(struct Unk_func_00018FA4_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_000190E0((s32) arg0, arg1);
    }
}
#endif

#if FW_VERSION >= 102
void VStrArray::PushBack(const VStr &s) {
    VStr *p;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    p = &this->data[this->count];
    if (p != NULL) {
        p->buf = &PRX_ZERO;
        p->len = 0;
        *p = s;
    }
    this->count++;
}

void func_0001906C(struct Unk_func_0001906C_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((Str_00011150 *) ((arg0->unk0 + (arg0->unk4 * 0xC)) - 0xC))->~Str_00011150();
    temp_v1 = arg0->unk4 - 1;
    temp_v0 = arg0->unk8;
    arg0->unk4 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_000190E0((s32) arg0, temp_v0 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000190E0);

Class_00022B58_2::~Class_00022B58_2() {
    func_00013604((s32) ((u8 *) this + 0x20));
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00019268);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000192AC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00019734);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00019914);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00018FC4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00019310);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00019498);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00019608);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00019884);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000199C0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00019B74);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00019CFC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00019E6C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001A0E8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001A8DC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000197F8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001A9D8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001AF5C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001B23C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001B3A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_00019E1C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001B6EC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001B984);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001B5C4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001A558);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001BE28);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001BF30);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001C2A0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001C38C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001B038);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001C50C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001C8C4);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001C90C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001C9F0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001CB40);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001D2A4);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001D30C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001BE90);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001D364);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001D4F4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001C0B8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001D58C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001D754);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001C2D8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001D7AC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001D824);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001C3C0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001C44C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001D894);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001D920);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001DAA8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001C768);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001DC3C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001DDBC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001CAE0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001DFB4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001E0CC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001E1E0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001E6A4);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001EA68);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001EB3C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001DA0C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001DAD4);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001DC2C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001EEE0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001EFA8);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001F100);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001F204);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022B58);



INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022BA8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0130A0", D_00022BB0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001F3CC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001F684);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001F754);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001F830);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001FDE8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001FA38);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001FAAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001FB00);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001FB3C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001FBF8);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001FC8C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001FD20);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001FD98);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001FE68);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001FEDC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001FF3C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0001FFD8);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000200C8);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_000201CC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0130A0", func_0002033C);
#endif
