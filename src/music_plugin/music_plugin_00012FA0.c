/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 201
struct LN12FA0 {
    LN12FA0 *next;
    LN12FA0 *prev;
    s32 val;
};
struct LH12FA0 {
    LN12FA0 *head;
    s32 count;
};
#endif

#if FW_VERSION == 100
extern "C" void func_00012FA0(LH12FA0 *arg0) {
    if (arg0->count == 0) return;
    LN12FA0 *n = arg0->head->prev;
    LN12FA0 *p = n->prev;
    p->next = n->next;
    n->next->prev = p;
    sce_paf_private_free2(n);
    arg0->count--;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00012FA0", func_00012FA0);
#endif

#if FW_VERSION < 201
extern "C" void func_00012FFC(LH12FA0 *arg0, s32 *arg1) {
    LN12FA0 *n = (LN12FA0 *)sce_paf_private_malloc2(12);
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
#endif

#if FW_VERSION == 100
extern "C" void func_0001307C(LH12FA0 *arg0) {
    if (arg0->count == 0) return;
    LN12FA0 *n = arg0->head->next;
    LN12FA0 *p = n->prev;
    p->next = n->next;
    n->next->prev = p;
    sce_paf_private_free2(n);
    arg0->count--;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00012FA0", func_0001307C);

INCLUDE_ASM("nonmatchings/music_plugin_00012FA0", func_000130D8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00012FA0", func_0001307C);

INCLUDE_ASM("nonmatchings/music_plugin_00012FA0", func_000130D8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00012FA0", func_0001307C);

INCLUDE_ASM("nonmatchings/music_plugin_00012FA0", func_000130D8);
#endif

#if FW_VERSION == 100
VWStr178 *VWStr178::CopyFrom(const VWStr178 *o) {
    if (buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (o->len == 0) {
        buf = (u16 *) &PRX_ZERO;
        len = 0;
    } else {
        buf = (u16 *) sce_paf_private_malloc2((o->len + 1) << 1);
        len = o->len;
        sce_paf_private_memcpy(buf, o->buf, (len + 1) * sizeof(u16));
    }
    return this;
}
#endif

#if FW_VERSION < 201
void func_00013174(MusicMainList *arg0) {
    MusicMainListNode *temp_v0;
    MusicMainListNode *var_v1;
    MusicMainListNode *temp_s0;
    MusicMainListNode *var_v0;

    var_v1 = (MusicMainListNode *)arg0->head;
    var_v0 = (MusicMainListNode *)var_v1->next;
    if (__builtin_expect(var_v0 != var_v1, 1)) {
        do {
            temp_s0 = (MusicMainListNode *)var_v0->next;
            sce_paf_private_free2(var_v0);
            var_v1 = (MusicMainListNode *)arg0->head;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    var_v1->next = var_v1;
    arg0->count = 0;
    temp_v0 = (MusicMainListNode *)arg0->head;
    temp_v0->prev = temp_v0;
}
#endif

#if FW_VERSION == 100
extern "C" void func_000131D0(LH12FA0 *arg0) {
    if (arg0->count == 0) return;
    LN12FA0 *n = arg0->head->next;
    LN12FA0 *p = n->prev;
    p->next = n->next;
    n->next->prev = p;
    sce_paf_private_free2(n);
    arg0->count--;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00012FA0", func_000131D0);

void func_0001322C(MusicMainList *arg0) {
    MusicMainListNode *temp_v0;
    MusicMainListNode *var_v1;
    MusicMainListNode *temp_s0;
    MusicMainListNode *var_v0;

    var_v1 = (MusicMainListNode *)arg0->head;
    var_v0 = (MusicMainListNode *)var_v1->next;
    if (__builtin_expect(var_v0 != var_v1, 1)) {
        do {
            temp_s0 = (MusicMainListNode *)var_v0->next;
            sce_paf_private_free2(var_v0);
            var_v1 = (MusicMainListNode *)arg0->head;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    var_v1->next = var_v1;
    arg0->count = 0;
    temp_v0 = (MusicMainListNode *)arg0->head;
    temp_v0->prev = temp_v0;
}

void func_00001340(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (__builtin_expect(arg1 != 0, 1)) {
        var_v0 = sce_paf_private_strlen(arg1);
    }
    func_000015C0(arg0, arg1, var_v0);
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00012FA0", func_000131D0);

void func_0001322C(MusicMainList *arg0) {
    MusicMainListNode *temp_v0;
    MusicMainListNode *var_v1;
    MusicMainListNode *temp_s0;
    MusicMainListNode *var_v0;

    var_v1 = (MusicMainListNode *)arg0->head;
    var_v0 = (MusicMainListNode *)var_v1->next;
    if (__builtin_expect(var_v0 != var_v1, 1)) {
        do {
            temp_s0 = (MusicMainListNode *)var_v0->next;
            sce_paf_private_free2(var_v0);
            var_v1 = (MusicMainListNode *)arg0->head;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    var_v1->next = var_v1;
    arg0->count = 0;
    temp_v0 = (MusicMainListNode *)arg0->head;
    temp_v0->prev = temp_v0;
}

void func_00001340(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (__builtin_expect(arg1 != 0, 1)) {
        var_v0 = sce_paf_private_strlen(arg1);
    }
    func_000015C0(arg0, arg1, var_v0);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00012FA0", func_000131D0);

void func_0001322C(MusicMainList *arg0) {
    MusicMainListNode *temp_v0;
    MusicMainListNode *var_v1;
    MusicMainListNode *temp_s0;
    MusicMainListNode *var_v0;

    var_v1 = (MusicMainListNode *)arg0->head;
    var_v0 = (MusicMainListNode *)var_v1->next;
    if (__builtin_expect(var_v0 != var_v1, 1)) {
        do {
            temp_s0 = (MusicMainListNode *)var_v0->next;
            sce_paf_private_free2(var_v0);
            var_v1 = (MusicMainListNode *)arg0->head;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    var_v1->next = var_v1;
    arg0->count = 0;
    temp_v0 = (MusicMainListNode *)arg0->head;
    temp_v0->prev = temp_v0;
}

void func_00001340(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (__builtin_expect(arg1 != 0, 1)) {
        var_v0 = sce_paf_private_strlen(arg1);
    }
    func_000015C0(arg0, arg1, var_v0);
}
#endif
