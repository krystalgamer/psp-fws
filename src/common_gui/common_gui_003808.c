/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "common_gui_decls.h"

#if FW_VERSION == 100
int vsh::Infobar_IsOpened() {
    paf::View *v = paf::View::Find((const char *) &D_00003314);
    if (__builtin_expect(v != 0, 1)) {
        void *iface = v->GetInterface(1);
        if (iface != NULL) return M2C_FIELD(iface, s32 (**)(), 0x40)();
    }
    return 0;
}

/* paf::SurfaceRCPtr<paf::Surface>'s copy constructor (a template instance: only its C1 clone exists) */
void func_00000888(paf::SurfaceRCPtr<paf::Surface> *r, const paf::SurfaceRCPtr<paf::Surface> *o) {
    r->ptr = o->ptr;
    r->AddRef();
}
__asm__(".globl _ZN3paf12SurfaceRCPtrINS_7SurfaceEEC1ERKS2_\n_ZN3paf12SurfaceRCPtrINS_7SurfaceEEC1ERKS2_ = func_00000888\n");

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
