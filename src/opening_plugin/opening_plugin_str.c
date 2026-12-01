/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "opening_plugin_decls.h"

/* the module's instance of the paf smart pointer for Mp_00000F48 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00000F48>::AddRef();
template <> paf::MiconRCPtr<Mp_00000F48>::MiconRCPtr(Mp_00000F48 *p);

template <> void paf::MiconRCPtr<Mp_00000F48>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

VStr &VStr::Assign(const char *s, s32 n) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (char *) sce_paf_private_malloc2(n + 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = &PRX_ZERO;
    this->len = 0;
    return *this;
}

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/opening_plugin_str", func_00000F34);

INCLUDE_ASM("nonmatchings/opening_plugin_str", func_00000F8C);

Class_00001648::~Class_00001648() {
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/opening_plugin_str", func_000013E8);
#endif

#if FW_VERSION >= 303
void func_000013E8(void **arg0, void *arg1) {
    *arg0 = arg1;
    func_000012EC(arg0);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/opening_plugin_str", func_000015C0);

INCLUDE_ASM("nonmatchings/opening_plugin_str", func_00001630);

INCLUDE_ASM("nonmatchings/opening_plugin_str", func_00001678);

INCLUDE_ASM("nonmatchings/opening_plugin_str", func_000016DC);

INCLUDE_ASM("nonmatchings/opening_plugin_str", func_00001798);

INCLUDE_ASM("nonmatchings/opening_plugin_str", func_000018C0);

void func_00001AB8(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = *arg0;
    if (temp_v0 >= 0) {
        sceAtracReleaseAtracID(temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/opening_plugin_str", func_00001AE0);

void func_00001B58(s32 *arg0) {
    void *sp0;
    sceAtracGetNextDecodePosition(*arg0, &sp0);
}

INCLUDE_ASM("nonmatchings/opening_plugin_str", func_00001B78);

INCLUDE_ASM("nonmatchings/opening_plugin_str", func_00001EE0);
#endif
