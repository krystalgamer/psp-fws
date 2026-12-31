/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100,103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION == 100
void func_00028744(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00027E74(arg0 - 0x38, arg1, arg2, (s32 *) arg3);
}
#endif

#if FW_VERSION < 201
extern char D_00043B38[], D_00043B48[], D_00043B58[], D_00043B68[];
#endif

#if FW_VERSION == 100
Class_00043B98::Class_00043B98()
    : Class_00043FD0((M2C_UNK) D_00043B48, (M2C_UNK) D_00043B38),
      m48(D_00043B58),
#if FW_VERSION < 150
      m74(D_00043B68) {
#else
      mListLock(D_00043B68),
      m74(D_000489D0) {
#endif
    unk60 = &unk5C;
    unk68 = &unk64;
    unk50 = 0;
    unk54 = 0;
    unk5C = 0;
    unk64 = 0;
    unk6C = 0;
    unk70 = 0;
    unk3C = 0;
#if FW_VERSION >= 103
    unk59 = 0;
#endif
}
#endif
