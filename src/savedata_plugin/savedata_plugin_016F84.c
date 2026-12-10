/* cflags: -O2 -ffunction-sections -fno-thread-jumps */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00016F84(s32 a0, s32 a1) {
    Class_00022B58 *self = (Class_00022B58 *) a0;
    const char *page = (const char *) a1;
    VStrArray *a = &self->unk20;
    s32 root;

    if (__builtin_expect(a->count != 0, 0)) {
        VStr *top = self->unk20.data + a->count;
        ((paf::View *) self->unk4)->PageClose(top[-1].buf);
        func_0001906C((Unk_func_0001906C_0 *) a);
    }

    if (a->count == 0) {
        Str_00011150 s;
        ((VStr *) &s)->Assign(page);
        a->PushBack(*(VStr *) &s);
    } else {
        VStr *top = self->unk20.data + a->count;
        if (sce_paf_private_strcmp((const char *) top[-1].buf, (const char *) page) != 0) {
            Str_00011150 s;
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
        if (sce_paf_private_strcmp((const char *) top[-1].buf, (const char *) page) == 0) {
            func_0001906C((Unk_func_0001906C_0 *) a);
        }
    }
    return 0;
}

#endif
