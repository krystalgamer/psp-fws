/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
void func_0001322C(void *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;
    void *temp_s0;
    void *var_v0;

    var_v1 = (M2C_UNK *)((MusicMainList *)arg0)->head;
    var_v0 = (__typeof__(var_v0))((MusicMainListNode *)var_v1)->next;
    if (var_v0 != var_v1) {
        do {
            temp_s0 = (__typeof__(temp_s0))((MusicMainListNode *)var_v0)->next;
            sce_paf_private_free2(var_v0);
            var_v1 = (M2C_UNK *)((MusicMainList *)arg0)->head;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    ((MusicMainListNode *)var_v1)->next = (M2C_UNK *)var_v1;
    ((MusicMainList *)arg0)->count = 0;
    temp_v0 = (M2C_UNK *)((MusicMainList *)arg0)->head;
    ((MusicMainListNode *)temp_v0)->prev = (M2C_UNK *)temp_v0;
}

s32 func_00001340(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_strlen(arg1);
    }
    return func_000015C0(arg0, arg1, var_v0);
}
#endif
