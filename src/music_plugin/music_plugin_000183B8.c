/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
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

INCLUDE_ASM("nonmatchings/music_plugin_000183B8", func_000183F0);

MusicListIter func_00018574(MusicList *arg1, MusicListIter arg2) {
    MusicListIter r;
    void *n = arg2.node;
    void **next = M2C_FIELD(n, void ***, 4);
    *next = M2C_FIELD(n, void **, 0);
    M2C_FIELD(M2C_FIELD(n, void **, 0), void ***, 4) = next;
    sce_paf_private_free2(n);
    r.node = next;
    arg1->size = arg1->size - 1;
    return r;
}

struct LN185 { LN185 *next; LN185 *prev; s32 val; };
struct LH185 { LN185 *head; s32 count; };

extern "C" void func_000185DC(LH185 *arg0, s32 *arg1) {
    LN185 *n = (LN185 *)sce_paf_private_malloc2(12);
    s32 *q = (s32 *)((u8 *)n + 8);
    if (q != 0) {
        *q = *arg1;
    }
    arg0->count++;
    n->next = arg0->head->next;
    n->prev = arg0->head;
    arg0->head->next->prev = n;
    arg0->head->next = n;
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

s32 *func_000186A0(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}

void func_000186D8(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00018A84(arg0, arg1);
    if (temp_v0 != 0) {
        func_00018AD4(arg0, temp_v0);
    }
}

void func_00018710(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void func_0001871C(void *arg0) {
    func_00018CB4(arg0);
}
#endif
