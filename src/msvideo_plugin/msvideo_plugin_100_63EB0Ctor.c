/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-schedule-insns */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
extern char D_00063C68[];
#endif

#if FW_VERSION == 100
Class_00063EB0::Class_00063EB0(s32 arg1, s32 arg2)
    : Class_00062138_B(arg1, (s32) D_00063C68, 0, 0),
      unk20(arg2), unk24(0), unk28(0), unk50(0),
      unk70(0), unk74(0), unk78(0), unk7C(0), unk80(0), unk84(0) {
    unkF0 = -1;
    for (s32 i = 0; i < 13; i++) {
        func_0000E7B0((s32) &arr88[i], 0);
        func_0000E7B0((s32) &arrBC[i], 0);
    }
}
#endif
