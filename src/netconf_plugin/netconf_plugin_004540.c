/* cflags: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netconf_plugin_decls.h"

/* the module's instance of paf::SurfaceRCPtr<paf::Surface> (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
void func_00004540(s32 arg0) {
    void **temp_s0;
    void **temp_s1;

    temp_s1 = ((void **) ((paf::PhWidget *) (arg0))->paf::PhWidget::FindChild((char const*) (&D_0001D20C), 0));
    temp_s0 = ((void **) ((paf::PhWidget *) (arg0))->paf::PhWidget::FindChild((char const*) (&D_0001D228), 0));
    func_00003060();
    M2C_FIELD(temp_s1, s8 *, 0x1FE) = 0;
    M2C_FIELD(temp_s1, s8 *, 0x1FF) = 0;
    ((paf::PhWidget *) (temp_s1))->paf::PhWidget::UpdateCameras();
    M2C_FIELD(temp_s0, s8 *, 0x1FE) = 0;
    M2C_FIELD(temp_s0, s8 *, 0x1FF) = 0;
    ((paf::PhWidget *) (temp_s0))->paf::PhWidget::UpdateCameras();
}

void func_000045B8(void) {
    func_00005C24(0);
    func_00002C90(3);
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D20C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D228);

INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D288);

INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D28C);

void func_000045DC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00001C4C(1);
        func_00005BBC();
        func_0000D92C(200.0f);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_004540", func_00004628);

INCLUDE_ASM("nonmatchings/netconf_plugin_004540", func_000073F0);
#endif
