/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
/* the four instantiations up to 0x12F30 were emitted by the TU before this one, after its static initialization */
#endif

#if FW_VERSION < 201
MuBuf_00001290::~MuBuf_00001290() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION == 100
Str_000012C0::~Str_000012C0() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION < 201
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    AddRef();
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000012F0", func_00012EB8);

INCLUDE_ASM("nonmatchings/music_plugin_000012F0", func_00014338);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000012F0", func_00012EB8);

INCLUDE_ASM("nonmatchings/music_plugin_000012F0", func_00014414);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_000012F0", func_00012EB8);

INCLUDE_ASM("nonmatchings/music_plugin_000012F0", func_000144DC);
#endif

#if FW_VERSION == 100
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (ptr != p) {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
        ptr = p;
        AddRef();
    }
    return *this;
}

void func_000012F0(void *arg0, const u16 *arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_wcslen(arg1);
    }
    ((VWStr178 *) arg0)->Assign(arg1, var_v0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000012F0(void *arg0, const u16 *arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_wcslen(arg1);
    }
    func_0000150C(arg0, arg1, var_v0);
}
#endif

#if FW_VERSION < 201
void func_00012F80(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<paf::Surface> *) arg0)->AddRef();
}
#endif

#if FW_VERSION == 152
void ***func_000143D8(void ***arg0, MusicMainList *arg1, void **arg2) {
    void **temp_s0;
    MusicListLink *temp_v1;
    MusicListLink *next;

    temp_v1 = (MusicListLink *)*arg2;
    temp_s0 = temp_v1->prev;
    *temp_s0 = temp_v1->next;
    next = (MusicListLink *)temp_v1->next;
    next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->count -= 1;
    return arg0;
}

void ***func_00014440(void ***arg0, MusicMainList *arg1, void **arg2) {
    void **temp_s0;
    MusicListLink *temp_v1;
    MusicListLink *next;

    temp_v1 = (MusicListLink *)*arg2;
    temp_s0 = temp_v1->prev;
    *temp_s0 = temp_v1->next;
    next = (MusicListLink *)temp_v1->next;
    next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->count -= 1;
    return arg0;
}
#endif

#if FW_VERSION == 150
void ***func_000144B4(void ***arg0, MusicMainList *arg1, void **arg2) {
    void **temp_s0;
    MusicListLink *temp_v1;
    MusicListLink *next;

    temp_v1 = (MusicListLink *)*arg2;
    temp_s0 = temp_v1->prev;
    *temp_s0 = temp_v1->next;
    next = (MusicListLink *)temp_v1->next;
    next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->count -= 1;
    return arg0;
}

void ***func_0001451C(void ***arg0, MusicMainList *arg1, void **arg2) {
    void **temp_s0;
    MusicListLink *temp_v1;
    MusicListLink *next;

    temp_v1 = (MusicListLink *)*arg2;
    temp_s0 = temp_v1->prev;
    *temp_s0 = temp_v1->next;
    next = (MusicListLink *)temp_v1->next;
    next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->count -= 1;
    return arg0;
}
#endif

#if FW_VERSION == 103
void ***func_0001457C(void ***arg0, MusicMainList *arg1, void **arg2) {
    void **temp_s0;
    MusicListLink *temp_v1;
    MusicListLink *next;

    temp_v1 = (MusicListLink *)*arg2;
    temp_s0 = temp_v1->prev;
    *temp_s0 = temp_v1->next;
    next = (MusicListLink *)temp_v1->next;
    next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->count -= 1;
    return arg0;
}

void ***func_000145E4(void ***arg0, MusicMainList *arg1, void **arg2) {
    void **temp_s0;
    MusicListLink *temp_v1;
    MusicListLink *next;

    temp_v1 = (MusicListLink *)*arg2;
    temp_s0 = temp_v1->prev;
    *temp_s0 = temp_v1->next;
    next = (MusicListLink *)temp_v1->next;
    next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->count -= 1;
    return arg0;
}
#endif
