/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
extern "C" {
    extern s32 D_00021CAC;
    void func_000065FC(s32);
    void func_00006504(SuPageCtx *);
}

extern "C" s32 func_000063BC(void *a0, void *ctx, s32 code) {
    SuStateObj *obj = (SuStateObj *)ctx;
    if (code == (s32) 0x80101003) {
        switch (((u32 (*)(void)) func_00006608)()) {
        case 3:
            D_00021CAC++;
            break;
        case 2:
        case 4:
            func_0000D850(obj->unk2C);
            func_00010104(1, 0);
            func_000065FC(8);
            func_0000B22C(obj->unk14, 0x80101012, (s32) func_00008448);
            break;
        case 0:
        case 9:
            func_00006504((SuPageCtx *)ctx);
            return 1;
        case 1:
        case 6:
        case 7:
        case 15:
        case 16:
        case 17:
        case 19:
            func_0000D850(obj->unk2C);
            func_00006504((SuPageCtx *)ctx);
            return 1;
        default:
            break;
        }
    } else if (code == (s32) 0x80101004) {
        u32 st = ((u32 (*)(void)) func_00006608)();
        if (st == 5) {
        } else if (st < 6) {
        } else if (st == 8) {
            func_0000D850(obj->unk2C);
            func_00006504((SuPageCtx *)ctx);
            func_0000283C(ctx, 0x80101003);
            func_00000B18(ctx, 0x80101003);
        }
    }
    return 0;
}
#endif
