/* cflags: -O2 */
/* cflags[100,103,150,152]: -O2 */
/* lang: c++ */

/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
s32 func_0002BA14(s32 arg0, VideoStateObj *arg1) {
    if (sceVideocodecDelete(arg0, arg1->unk10) != 0) {
        return 0xF0000001;
    }
    sceVideocodecReleaseEDRAM(arg0);
    return 0;
}
#elif FW_VERSION < 201
s32 func_0002BA14(s32 arg0, VideoStateObj *arg1) {
    s32 result = sceVideocodecDelete(arg0, arg1->unk10);
    s32 released = sceVideocodecReleaseEDRAM(arg0);
    if (result != 0) {
        result = released;
    }
    return result;
}
#endif

/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
struct I38890 { u8 p[0x14]; s32 w14; };
struct S38890 { s32 w0; I38890 *w4; };
struct O38890 { S38890 *w0; };

extern "C" s32 func_00038890(O38890 *o) {
    S38890 *p = (S38890 *)func_00041908(8);
    o->w0 = p;
    if (__builtin_expect(p != 0, 0)) {
        p->w4 = (I38890 *)func_00041908(0x18);
        S38890 *q = o->w0;
        if (q->w4 == 0) {
            func_00041C08(q);
            o->w0 = 0;
            return 1;
        }
        q->w4->w14 = 0;
        return 0;
    }
    return 1;
}
#endif
