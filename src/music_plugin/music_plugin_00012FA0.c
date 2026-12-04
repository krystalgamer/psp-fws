/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" void free2v(void *) __asm__("sce_paf_private_free2");
struct LN12FA0 {
    LN12FA0 *next;
    LN12FA0 *prev;
    s32 val;
};
struct LH12FA0 {
    LN12FA0 *head;
    s32 count;
};

extern "C" void func_00012FA0(LH12FA0 *arg0) {
    if (arg0->count == 0) return;
    LN12FA0 *n = arg0->head->prev;
    LN12FA0 *p = n->prev;
    p->next = n->next;
    n->next->prev = p;
    free2v(n);
    arg0->count--;
}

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

extern "C" void func_0001307C(LH12FA0 *arg0) {
    if (arg0->count == 0) return;
    LN12FA0 *n = arg0->head->next;
    LN12FA0 *p = n->prev;
    p->next = n->next;
    n->next->prev = p;
    free2v(n);
    arg0->count--;
}

INCLUDE_ASM("nonmatchings/music_plugin_00012FA0", func_000130D8);

void func_00013174(void *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;
    void *temp_s0;
    void *var_v0;

    var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
    var_v0 = M2C_FIELD(var_v1, void **, 4);
    if (var_v0 != var_v1) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    M2C_FIELD(var_v1, M2C_UNK **, 4) = var_v1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0);
    *temp_v0 = temp_v0;
}

extern "C" void func_000131D0(LH12FA0 *arg0) {
    if (arg0->count == 0) return;
    LN12FA0 *n = arg0->head->next;
    LN12FA0 *p = n->prev;
    p->next = n->next;
    n->next->prev = p;
    free2v(n);
    arg0->count--;
}
#endif
