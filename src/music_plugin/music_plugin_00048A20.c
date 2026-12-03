/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00048A20(void *arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 1:
        return (*(s32 (***)(void *)) arg0)[20](arg0);
    case 9:
        return (*(s32 (***)(void *)) arg0)[21](arg0);
    }
    return 0;
}
#endif
