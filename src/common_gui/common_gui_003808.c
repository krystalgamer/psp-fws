/* lang: c++ */
/* cflags: -O2 */
/* cflags[100,102,103,150,152]: -O2 */
#include "common.h"
#include "common_gui_decls.h"

#if FW_VERSION < 201
int vsh::Infobar_IsOpened() {
    paf::View *v = paf::View::Find((const char *) &D_00003314);
    if (__builtin_expect(v != 0, 1)) {
        CgIfaceOps *iface = (CgIfaceOps *) v->GetInterface(1);
        if (iface != NULL) return iface->op40();
    }
    return 0;
}

/* paf::SurfaceRCPtr<paf::Surface>'s copy constructor (a template instance: only its C1 clone exists) */
void func_00000888(paf::SurfaceRCPtr<paf::Surface> *r, const paf::SurfaceRCPtr<paf::Surface> *o) {
    r->ptr = o->ptr;
    r->AddRef();
}
#endif

#if FW_VERSION == 100
void func_00003878(CgObj *obj, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    obj->unk18 = arg4;
    obj->unk4 = arg1;
    obj->unkC = arg5;
    obj->unk10 = arg2;
    obj->unk14 = arg3;
    obj->unk8 = 0;
}

void func_00003894(CgObj *obj, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    obj->unk18 = arg4;
    obj->unk4 = arg1;
    obj->unkC = arg5;
    obj->unk10 = arg2;
    obj->unk14 = arg3;
    obj->unk8 = 0;
}

void func_000038B0(CgPageSwitch *p) {
    if (p->view == 0) {
        return;
    }
    if (p->activate != 0) {
        p->view->PageActivate(p->activate);
    }
    if (p->close != 0) {
        p->view->PageClose(p->close);
    }
}

void func_000009F0(CgPageSwitch *p) {
    if (p->view == 0) {
        return;
    }
    if (p->activate != 0) {
        p->view->PageActivate(p->activate);
    }
    if (p->close != 0) {
        p->view->PageClose(p->close);
    }
}
#endif
