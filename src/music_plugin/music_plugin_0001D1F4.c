/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
struct Obj1D1F4 {
    virtual ~Obj1D1F4();
    u32 pad04[3];
    s64 val;
};

struct Evt1D1F4 {
    u8 pad[0x58];
    s32 type;
};

struct Self1D1F4 {
    u32 f00;
    s32 f04;
    s32 Method_1D1F4(Evt1D1F4 *evt);
};

s32 Self1D1F4::Method_1D1F4(Evt1D1F4 *evt) {
    s32 ret = -1;
    switch (evt->type) {
        case 1:
            ret = 1;
            break;
        case 2:
            ret = 0;
            break;
        case 4: {
            Obj1D1F4 *o = (Obj1D1F4 *)func_00015A00(this->f04, (s32)evt, 1, 5, 0);
            if (o == 0) {
                ret = -1;
                break;
            }
            switch (o->val) {
                case 0: ret = 3; break;
                case 1: ret = 4; break;
                case 2: ret = 5; break;
                default: ret = -1; break;
            }
            if (o != 0) {
                delete o;
            }
            break;
        }
        case 0:
        case 3:
        default:
            ret = -1;
            break;
    }
    return ret;
}
#endif
