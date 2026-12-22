/* cflags: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" s32 func_00039FE8(s32, s32);
struct T3AE64 { u8 pad[0xC]; s32 f0C; u8 pad2[8]; s32 f18; s32 f1C; };
struct O3AE64 { T3AE64 *t; };
extern "C" s32 func_0003AE64(s32 self, s32 a1, s32 a2) {
    O3AE64 *o = (O3AE64 *)self;
    T3AE64 *t = o->t;
    if (t->f0C == 0) return 0x2003;
    func_00039FE8(t->f18, a1);
    t = o->t;
    func_00039FE8(t->f1C, a2);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_03AE64", func_0003AE64);
#endif

s32 func_0002DFB4(void **arg0, s32 *arg1) {
    s32 var_v1;
    struct Unk_func_0003AEC0_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_v1 = 0x2003;
    if (temp_a0->unkC != 0) {
        var_v1 = 0;
        *arg1 = temp_a0->unk20;
    }
    return var_v1;
}

s32 func_0002DFD8(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_00043A14(*arg0, arg1, 1);
    var_a1 = 0x2003;
    if (temp_v0 != 7) {
        var_a1 = 8;
        if ((((u32) (temp_v0 - 0x1018) < 2U) | (temp_v0 == 0x101B)) == 0) {
            var_a1 = temp_v0;
        }
    }
    return var_a1;
}

s32 func_0002E02C(void **arg0, u16 *arg1) {
    s32 var_v1;
    void *temp_a0;

    temp_a0 = *arg0;
    var_v1 = 0x2003;
    if (((VideoStateObj *)temp_a0)->unk00 != 0) {
        var_v1 = 0;
        *arg1 = (u16)((VideoStateObj *)temp_a0)->unk08;
    }
    return var_v1;
}

s32 func_0003AF58(void **arg0, s32 arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_a2;
    u32 temp_v1;
    void *temp_a0;

    temp_v1 = arg1 & 0xFFFF;
    var_a2 = 0x200B;
    if (temp_v1 != 0) {
        temp_a0 = *arg0;
        var_a2 = 0x2003;
        if (((VideoStateObj *)temp_a0)->unk00 != 0) {
            var_a2 = 0x200B;
            if ((u32) ((VideoStateObj *)temp_a0)->unk08 >= temp_v1) {
                temp_v0 = func_00042278((s32) temp_a0, temp_v1 - 1);
                var_a2 = 0x2003;
                if (temp_v0 != 0) {
                    *arg2 = temp_v0;
                    var_a2 = 0;
                }
            }
        }
    }
    return var_a2;
}
#endif
