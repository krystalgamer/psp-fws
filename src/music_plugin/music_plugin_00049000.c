/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct Id3Out49000 {
    s32 f00;
    s32 f04;
    s32 size;
    u8 *buf;
};
struct Id3Obj49000 {
    s32 f00;
    void *f04;
    void *f08;
    s32 Method_49000(s32 tag, Id3Out49000 *out, s32 *outErr);
};
extern "C" {
s32 func_00048D60(void *, s32 *);
s32 func_0004D008(MusicIoBuf4000 *);
void *func_0004D020(void *, s32, s32, s32, s32 *);
s32 func_000491E8(Id3Obj49000 *, Id3Out49000 *, s32 *);
}

s32 Id3Obj49000::Method_49000(s32 tag, Id3Out49000 *out, s32 *outErr) {
    if (this->f04 == 0 || this->f08 == 0) {
        *outErr = -1;
        return 0;
    }
    if (out->buf == 0) {
        *outErr = 0x10FF;
        return 0;
    }
    if (out->size < 2) {
        *outErr = 0x100B;
        return 0;
    }
    if (*(s32 *)func_00048D58((s32)this->f08) == 0xFF) {
        if (func_00048D60(this->f08, outErr) == 0) {
            return 0;
        }
    }
    if (*(s32 *)func_00048D58((s32)this->f08) == 0) {
        *outErr = 0x1008;
        return 0;
    }
    s32 off;
    s32 maxLen;
    switch (tag) {
    case 1:
        off = 3;
        maxLen = 0x1E;
        break;
    case 3:
        off = 0x3F;
        maxLen = 0x1E;
        break;
    case 0x20:
        off = 0x21;
        maxLen = 0x1E;
        break;
    case 0x30:
        return func_000491E8(this, out, outErr);
    case 0x50:
        off = 0x5D;
        maxLen = 4;
        break;
    default:
        *outErr = 0x10FF;
        return 0;
    }
    if (out->size < maxLen + 2) {
        maxLen = out->size - 2;
    }
    s32 pos = func_0004D008((MusicIoBuf4000 *)this->f04) + off - 0x80;
    if (pos < 0) {
        *outErr = 0x1006;
        return 0;
    }
    void *p = func_0004D020(this->f04, pos, maxLen, 0, outErr);
    if (p == 0) {
        return 0;
    }
    out->buf[maxLen] = 0;
    out->buf[maxLen + 1] = 0;
    sce_paf_private_memcpy(out->buf, p, maxLen);
    *outErr = 0x1000;
    out->size = maxLen + 2;
    out->f04 = 0;
    return 1;
}
#endif
