/* cflags: -O2 -ffunction-sections */
/* cflags[100,103,150,152]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION < 201
Class_00043F98::~Class_00043F98() {
    if (this->buf) {
        delete[] this->buf;
    }
    ((Class_00044158 *) ((s32) ((u8 *) this + 0x1C)))->Class_00044158::~Class_00044158();
    this->vptr8 = (void *) &D_00043FA8;
    func_0002C9E4(this->evfId);
}
#endif
