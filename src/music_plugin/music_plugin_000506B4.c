/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_000506B4(s32 arg0) {
    func_0005027C(arg0 - 4);
}

void func_000506D0(s32 arg0) {
    func_000502CC(arg0 - 4);
}

void func_000506EC(s32 arg0) {
    func_0005031C(arg0 - 8);
}

Class_00060BC0::Class_00060BC0(s32 arg1) : Class_00060B08(arg1) {
    this->unk38 = 0;
}

Class_00060BC0::Class_00060BC0() {
    this->unk38 = 0;
}
#endif
