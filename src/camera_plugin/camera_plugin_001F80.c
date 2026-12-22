/* lang: c++ */
/* cflags: -O1 */
#include "common.h"
#include "camera_plugin_decls.h"

#if FW_VERSION >= 350
void func_00001F80(struct Unk_func_00001F80_0 *arg0, s32 arg1, s32 arg2) {
    struct Unk_func_00001F80_temp_v0 *temp_v0;

    temp_v0 = arg0->unk330;
    temp_v0->unk64 = arg2;
    temp_v0->unk68 = arg1;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
void func_00001F80(struct Unk_func_00001F80_0 *arg0, s32 arg1, s32 arg2) {
    struct Unk_func_00001F80_temp_v0 *temp_v0;

    temp_v0 = arg0->unk330;
    temp_v0->unk68 = arg2;
    ((CamObj *)temp_v0)->unk6C = arg1;
}
#endif

#if FW_VERSION < 310
void func_00001F80(struct Unk_func_00001F80_0 *arg0, s32 arg1, s32 arg2) {
    struct Unk_func_00001F80_temp_v0 *temp_v0;

    temp_v0 = arg0->unk330;
    ((CamObj *)temp_v0)->unk80 = arg2;
    ((CamObj *)temp_v0)->unk84 = arg1;
}
#endif

void func_00001F90(struct Unk_func_00001F90_0 *arg0, s8 arg1) {
    arg0->unk330->unk47 = arg1;
}

void func_00001F9C(struct Unk_func_00001F9C_0 *arg0) {
    func_0001A948(arg0->unk330);
}

#if FW_VERSION < 310
s32 func_00001FB8(s32 arg0, s32 arg1) {
    func_00001FE8((void **) arg0, ((CamWidget *)arg1)->unk330 + 0x98);
    return arg0;
}
#else
INCLUDE_ASM("nonmatchings/camera_plugin_001F80", func_00001FB8);
#endif
