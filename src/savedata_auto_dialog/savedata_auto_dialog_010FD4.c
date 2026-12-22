/* cflags: -O2 -ffunction-sections -fno-thread-jumps */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION == 100
s32 func_00010FD4(s32 a0, s32 a1) {
    Class_000201C8 *self = (Class_000201C8 *) a0;
    const char *page = (const char *) a1;
    VStrArray *a = &self->unk20;
    s32 root;

    if (__builtin_expect(a->count != 0, 0)) {
        VStr *top = self->unk20.data + a->count;
        ((paf::View *) self->unk4)->PageClose(top[-1].buf);
        func_00011294((SuStateObj *)(a));
    }

    if (a->count == 0) {
        Str_0000053C s;
        ((VStr *) &s)->Assign(page);
        a->PushBack(*(VStr *) &s);
    } else {
        VStr *top = self->unk20.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) != 0) {
            Str_0000053C s;
            ((VStr *) &s)->Assign(page);
            a->PushBack(*(VStr *) &s);
        }
    }
    ((paf::View *) self->unk4)->PageOpen(page, 0, 0);
    root = ((paf::View *) self->unk4)->PageRoot(page);
    if (__builtin_expect(root != 0, 1)) {
        self->unk1C = root;
        ((paf::View *) self->unk4)->PageActivate(page);
    } else {
        VStr *top = self->unk20.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) == 0) {
            func_00011294((SuStateObj *)(a));
        }
    }
    return 0;
}

#endif
