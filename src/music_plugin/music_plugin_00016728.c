/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
s32 func_00016728(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = M2C_FIELD(*(void **)(temp_v0), s32 (**)(s32, s32), 0x1C)(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_00016774(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = M2C_FIELD(*(void **)(temp_v0), s32 (**)(s32, M2C_UNK), 0x24)(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_000167C0(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = M2C_FIELD(*(void **)(temp_v0), s32 (**)(s32, M2C_UNK), 0x40)(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_0001680C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = -1;
    if (temp_v0 != 0) {
        var_v1 = func_0001AD94(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_00016850(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = M2C_FIELD(*(void **)(temp_v0), s32 (**)(s32, M2C_UNK), 0x30)(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_0001689C(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    var_v0 = 0;
    if (arg1 != 0) {
        temp_v0 = M2C_FIELD(*(void **)(arg1), s32 (**)(s32), 8)(arg1);
        var_v1 = 0;
        if (temp_v0 != 0) {
            var_v1 = func_000164F0(arg0, temp_v0);
        }
        var_v0 = var_v1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_000168F8);

void func_00016CEC(s32 arg0, s32 arg1) {
    func_000168F8(arg0, arg1, 0x80040A06);
}

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00016D0C);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00016D58);

void func_00016DC8(s32 arg0, s32 arg1) {
    void *sp0;
    func_000171A8(arg0, arg1, 1);
    func_0001744C(&sp0, arg0, arg1);
    func_000174E0(arg0, &sp0);
}

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00016E18);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00016FB8);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00017058);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00017104);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_000171A8);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_0001727C);

s32 func_000172D0(u8 *arg0, s32 arg1) {
    s32 out[8];
    func_000186A0(out, arg0 + 0xC, &arg1);
    return out[0] != 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00017304);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_0001744C);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_000174E0);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_000175A0);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_000175EC);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_000176EC);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00017768);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_000177DC);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_000178C0);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00017984);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_000179E4);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00017A80);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00017AEC);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00017B44);

void func_00017BA8(s32 arg0, s32 arg1) {
    func_00016CEC(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00017BC4);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00017C30);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00017CA0);

void func_00017CF0(s32 arg0, s32 arg1) {
    func_00017BC4(arg0, arg1, 1);
}

void func_00017D0C(s32 arg0, s32 arg1) {
    func_00017C30(arg0, arg1, 1);
}

s32 func_00017D28(s32 arg0, s32 arg1, u8 arg2) {
    return func_00017BC4(arg0, arg1, arg2 ? 4 : 2);
}

void func_00017D58(s32 arg0, s32 arg1, u8 arg2) {
    func_00017C30(arg0, arg1, arg2 ? 4 : 2);
}

void func_00017D88(s32 arg0, s32 arg1) {
    func_00017BC4(arg0, arg1, 8);
}

void func_00017DA4(s32 arg0, s32 arg1) {
    func_00017C30(arg0, arg1, 8);
}

void func_00017DC0(s32 arg0, s32 arg1) {
    func_00017BC4(arg0, arg1, 0x10);
}

void func_00017DDC(s32 arg0, s32 arg1) {
    func_00017C30(arg0, arg1, 0x10);
}

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00017DF8);

void func_00017F3C(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    sceCccUTF16toSJIS(arg2, __builtin_allegrex_min((func_00017DF8(arg0, arg1, arg3) * 2) + 1, arg3), arg0 + 4);
}

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00017F9C);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00018084);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_0001810C);

s32 func_000181A8(u16 *arg0, s32 arg1, u8 *arg2) {
    s32 n = 0;
    u16 *p = arg0 + 2;
    if (arg1 >= 0) {
        do {
            u8 c = *arg2++;
            *p++ = c;
            if (c == 0) {
                break;
            }
            n++;
        } while (n <= arg1);
    }
    return n;
}

void func_000181E0(MusicList *arg0) {
    MusicListNode *node;

    arg0->size = 0;
    node = (MusicListNode *)sce_paf_private_malloc2(0xC);
    arg0->head = node;
    node->next = node;
    arg0->head->prev = arg0->head;
}

void func_0001821C(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_v0;

    var_a0 = *arg0;
    var_v0 = M2C_FIELD(var_a0, void **, 4);
    if (var_v0 != var_a0) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}

void func_00018274(s32 arg0) {
    func_00018710(arg0);
}

void func_00018290(s32 arg0) {
    func_0001871C();
}

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_000182AC);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00018340);

void *func_000183B8(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_000183F0);

void ***func_00018574(void ***arg0, void *arg1, void **arg2) {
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

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_000185DC);

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

s32 *func_000186A0(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = ((s32 (*)(s32, s32)) func_00018A84)(arg1, arg2);
    return arg0;
}

void func_000186D8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_00018A84(arg0);
    if (temp_v0 != 0) {
        func_00018AD4(arg0, temp_v0);
    }
}

void func_00018710(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

s32 func_0001871C(void) {
    return func_00018CB4();
}

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00018738);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00018768);

s32 *func_000187D8(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = ((s32 (*)(s32, s32)) func_00018A84)(arg1, arg2);
    return arg0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00018810);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00018A84);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00018AD4);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00018CB4);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00018DDC);

INCLUDE_ASM("nonmatchings/music_plugin_00016728", func_00018F50);
#endif
