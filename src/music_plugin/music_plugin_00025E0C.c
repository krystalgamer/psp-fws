/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern s32 D_00062BEC;
extern s32 D_00062BF0;
extern "C" s32 vshMSAudioInit(void);
extern "C" s32 func_00025CC8(s32, void *, void *);

extern "C" s32 func_00025E0C(s32 arg0) {
    if (__builtin_expect(D_00062BE8 == 0, 0)) {
        if (vshMSAudioInit() != 0) {
            D_00062BE8 = 1;
        } else {
            D_00062BE8 = func_00025CC8(arg0, &D_00062BEC, &D_00062BF0);
        }
    }
    return D_00062BE8;
}
#endif
