/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[103]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
struct Blk28 { s32 w[10]; };
class Cls15E28 {
public:
    virtual s32 v0(); virtual s32 v1(); virtual s32 v2(); virtual s32 v3();
    virtual s32 v4(); virtual s32 v5(); virtual s32 v6(); virtual s32 v7();
    virtual s32 v8(); virtual s32 v9(); virtual s32 v10(); virtual s32 v11();
    virtual s32 v12(); virtual s32 v13(); virtual s32 v14(); virtual s32 v15();
    virtual s32 v16(); virtual s32 v17(); virtual s32 v18(); virtual s32 v19();
    virtual s32 v20(); virtual s32 v21(); virtual s32 v22(); virtual s32 v23();
    virtual s32 v24(); virtual s32 v25();
    virtual s32 v68(s32, s32, s32, s32, Blk28 *);
};
extern "C" void func_000228E0(void *, s32);
#endif

#if FW_VERSION == 100
extern "C" void func_00015E28(Cls15E28 *a0, Blk28 b) {
    if (b.w[8] != -1) func_000228E0((char *)a0 + 0x178, b.w[8] != 0);
    a0->v68(-1, b.w[9], 0, 2, &b);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00015E28", func_00015E28);
#endif
