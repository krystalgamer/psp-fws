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
    if (M2C_FIELD(this, Class_00041E10 **, 8)) {
        delete M2C_FIELD(this, Class_00041E10 **, 8);
        M2C_FIELD(this, Class_00041E10 **, 8) = 0;
    }
    if (M2C_FIELD(this, Class_00041E10 **, 0xC)) {
        delete M2C_FIELD(this, Class_00041E10 **, 0xC);
        M2C_FIELD(this, Class_00041E10 **, 0xC) = 0;
    }
    D_00045A78 = 0;
}
#endif
