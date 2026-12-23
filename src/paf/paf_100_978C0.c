/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-if-conversion */
/* lang: c++ */
/* compiler[100]: 1.5.1 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "paf_decls.h"

#if FW_VERSION == 100
struct PhXmListVtbl978C0 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual s32 v70(s32, s32);
    virtual s32 v74(s32, const vec4 &);
    virtual s32 v78(s32, float);
    virtual s32 v7C(s32, s32, s32);
    virtual s32 v80(s32, s32);
    virtual s32 v84(s32, s32, s32);
};

struct PhXmBar_978C0 : public paf::PhWidget {
    u8 pad330[0x30];
    PafArray<PhXmListVtbl978C0 *> lists360;
    s32 GetStyle84(u32 style, s32 a2, s32 a3);
    s32 GetStyle7C(u32 style, s32 a2, s32 a3);
    s32 GetStyle80(u32 style, s32 a2);
};

s32 PhXmBar_978C0::GetStyle84(u32 style, s32 a2, s32 a3) {
    s32 lo = style & 0xFFFF;
    u32 sub = (style >> 16) & 0xFF;
    if (lo < 0x26) {
        u32 idx = style >> 24;
        if (sub == 0xFF) {
            sub = 0xFFFF;
        }
        return this->lists360[idx]->v84((sub << 16) | lo, a2, a3);
    }
    return -1;
}

s32 PhXmBar_978C0::GetStyle7C(u32 style, s32 a2, s32 a3) {
    s32 lo = style & 0xFFFF;
    u32 sub = (style >> 16) & 0xFF;
    if (lo < 0x26) {
        u32 idx = style >> 24;
        if (sub == 0xFF) {
            sub = 0xFFFF;
        }
        return this->lists360[idx]->v7C((sub << 16) | lo, a2, a3);
    }
    return -1;
}

s32 PhXmBar_978C0::GetStyle80(u32 style, s32 a2) {
    s32 lo = style & 0xFFFF;
    u32 sub = (style >> 16) & 0xFF;
    if (lo < 0x26) {
        u32 idx = style >> 24;
        if (sub == 0xFF) {
            sub = 0xFFFF;
        }
        return this->lists360[idx]->v80((sub << 16) | lo, a2);
    }
    return -1;
}
#endif
