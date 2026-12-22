/* cflags[100]: -O2 -ffunction-sections */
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
        temp_v0 = (void *)((MusicMainObj *)var_a0)->unk04;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = (void *)((MusicMainObj *)var_v1)->unk04;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

struct StrWrap183F0 {
    Str_000012C0 s;
    s32 len;
    s32 cap;
    inline StrWrap183F0() : len(0) { s.buf = (char *) &PRX_ZERO; }
};
struct VMapVal183F0 {
    u8 f00;
    u8 pad01[3];
    StrWrap183F0 s04;
    StrWrap183F0 s10;
    s32 f1C;
    s32 f20;
    paf::SurfaceRCPtr<paf::Surface> surf24;
    paf::SurfaceRCPtr<paf::Surface> surf28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 pad3C;
    s32 pad40;
    s32 pad44;
    s32 pad48;
    inline VMapVal183F0() : f00(0), f1C(0), f20(0), surf24(0), surf28(0) {
        f2C = -1;
        f30 = 0;
        f34 = 0;
        f38 = 0;
    }
    inline ~VMapVal183F0() {
        surf24 = (paf::Surface *) 0;
        surf28 = (paf::Surface *) 0;
    }
};
struct VMapPair {
    s32 key;
    VMapVal183F0 val;
};
struct VMapIterDef {
    VMapNode *node;
    inline VMapIterDef() {}
    inline VMapIterDef(VMapNode *n) : node(n) {}
    inline VMapIterDef(const VMapIterDef &o) : node(o.node) {}
};
extern "C" u8 *func_000183F0(u8 *self_, s32 *key) {
    VMap *self = (VMap *) self_;
    VMapIterDef it;
    ((void (*)(void *, VMap *, const s32 *)) func_000187D8)(&it, self, key);
    VMapIter end(0);
    if (it.node == end.node) {
        VMapPair kv;
        kv.key = *key;
        VMapInsertResult res = self->Insert(kv);
        return (u8 *) res.it.node + 0x10;
    }
    return (u8 *) it.node + 0x10;
}

MusicListIter func_00018574(MusicList *arg1, MusicListIter arg2) {
    MusicListIter r;
    void *n = arg2.node;
    void **next = ((MusicListLink *)n)->prev;
    *next = ((MusicListLink *)n)->next;
    M2C_FIELD(M2C_FIELD(n, void **, 0), void ***, 4) = next;
    sce_paf_private_free2(n);
    r.node = next;
    arg1->size = arg1->size - 1;
    return r;
}

extern "C" void func_000185DC(MusicList *arg0, s32 *arg1) {
    MusicListNode *n = (MusicListNode *) sce_paf_private_malloc2(12);
    s32 *q = (s32 *) ((u8 *) n + 8);
    if (q != 0) {
        *q = *arg1;
    }
    arg0->size++;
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
    if (__builtin_expect(temp_v0 != 0, 1)) {
        func_00018AD4(arg0, temp_v0);
    }
}

void func_00018710(s32 arg0) {
    MusicMainObj *obj = (MusicMainObj *)arg0;
    obj->unk00 = 0;
    obj->unk04 = 0;
}

void func_0001871C(void *arg0) {
    func_00018CB4(arg0);
}
#endif
