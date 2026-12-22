/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

/* the module's instance of the paf smart pointer for Rc_00005294 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef();

/* the module's instance of the paf smart pointer for Rc_0000504C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef();

#if FW_VERSION == 100
Class_00041E10::~Class_00041E10() {
    if (this->unk8) {
        delete this->unk8;
        this->unk8 = 0;
    }
    if (this->unkC) {
        delete this->unkC;
        this->unkC = 0;
    }
    D_00045A78 = 0;
}
#endif
