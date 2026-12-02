/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "common_gui_decls.h"

#if FW_VERSION == 100
void vsh::Infobar_Close() {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_00003314)));
    if (temp_v0 != 0) {
        temp_v0_2 = ((void *) ((paf::View *) (temp_v0))->paf::View::GetInterface(1));
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, M2C_UNK (**)(), 0x3C)();
        }
    }
}

INCLUDE_ASM("nonmatchings/common_gui_0037C0", _ZN3vsh16Infobar_IsOpenedEv);

void func_00000888(paf::SurfaceRCPtr<paf::Surface> *r, const paf::SurfaceRCPtr<paf::Surface> *o) {
    r->ptr = o->ptr;
    r->AddRef();
}

void func_00003878(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg4;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg5;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00003894(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg4;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg5;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif
