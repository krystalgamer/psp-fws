/* cflags[100]: -O2 */
/* cflags: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
struct CodecWork386E8 {
    u8 pad00[0x10];
    void *buf;              /* 0x10: 0x100 bytes of the caller */
    u8 pad14[0x18];
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    u8 pad38[0x1C];
};

struct CodecParam386E8 {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 type;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_000386E8(CodecWork386E8 *work, CodecParam386E8 *param, void *buf) {
    sce_paf_private_memset(work, 0, sizeof(CodecWork386E8));
    sce_paf_private_memset(buf, 0, 0x100);
    work->buf = buf;
    /* the two cases are identical: reproduces the original source */
    switch (param->type) {
    case 1:
        work->unk2C = param->unk00;
        work->unk30 = param->unk04;
        work->unk34 = param->unk08;
        break;
    case 2:
        work->unk2C = param->unk00;
        work->unk30 = param->unk04;
        work->unk34 = param->unk08;
        break;
    default:
        return 0xF0000000;
    }
    return 0;
}
#endif
