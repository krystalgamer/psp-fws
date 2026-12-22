/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION == 100
Class_00062E20::~Class_00062E20() {
    if (this->unk84) {
        SemaBox *p = this->unk84;
        sceKernelDeleteSema(p->id);
        delete p;
        this->unk84 = 0;
    }
}



#endif
