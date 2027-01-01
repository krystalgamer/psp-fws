/* cflags: -Os */
/* cflags[100,103,150,152]: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
s32 func_0002E5BC(s32 arg0, s32 *arg1) {
    s32 ret = 0x2003;
    if (*(s32 *) (arg0 + 0x180) != 0) {
        *arg1 = *(s32 *) (arg0 + 0x18C);
        ret = 0;
    }
    return ret;
}

extern "C" s32 func_0003522C(u32 *, s32, s32 *);
#endif

#if FW_VERSION < 201
struct SampleSizes2E5DC {
    u8 pad00[0x180];
    u32 table;
    u8 pad184[8];
    u32 count;
};
/* size of sample `index` (counted from 1) */
extern "C" s32 func_0002E5DC(SampleSizes2E5DC *track, u32 index, s32 *size) {
    s32 result;
    if (track->table == 0) {
        result = 0x2003;
    } else if (index == 0) {
        result = 6;
    } else if (track->count < index) {
        result = 0x2002;
    } else {
        result = func_0003522C(&track->table, index, size) != 0 ? 0x2002 : 0;
    }
    return result;
}
#endif
