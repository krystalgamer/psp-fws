/* cflags: -O2 -fno-gcse -fno-cse-follow-jumps */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern s32 D_000617D0;
extern s32 D_000617F4;
extern "C" void func_00024820(u16 *);
extern "C" s32 func_0002A4FC(void);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002110C(s32 a0, s32 a1) {
    s32 ret = func_00021A28();
    if (ret == 0x961D) {
        func_0002A730();
        ret = 0x9624;
        if (func_000222D4(a0) == 0) {
            ret = 0x9621;
            if (__builtin_expect(func_000247A8() == 0, 0)) {
                u16 val;
                func_00024820(&val);
                if (val == 0x1001) {
                    ret = 0x9624;
                    if (func_0002A4FC() == 0) {
                        func_0002E584();
                        if (__builtin_expect(func_0002E558(a1) == 0, 0)) {
                            func_0002E724();
                            if (__builtin_expect(((s32 (*)(s32, s32))func_00020150)(D_000617D0, 0) == 0, 0)) {
                                s32 flag;
                                if (func_00020564(&flag, D_000617F4, 0xC, 0x11, -1) == 0) {
                                    if (__builtin_expect((flag & 4) != 0, 1)) {
                                        ret = 0;
                                        goto done;
                                    }
                                    ret = 0x9624;
                                }
                            }
                            func_0002E584();
                        }
                        if (ret != 0) {
                            func_0002A56C();
                        }
                    } else {
                        goto clean_2486C;
                    }
                }
                if (ret != 0) {
                clean_2486C:
                    func_0002486C();
                }
            }
            if (ret != 0) {
                func_000222F8();
            }
        }
    } else {
        ret = 0x961E;
    }
done:
    return ret;
}
#endif
