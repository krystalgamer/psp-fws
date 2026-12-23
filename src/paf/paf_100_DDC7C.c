/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "paf_decls.h"

#if FW_VERSION == 100
struct TexWidget_DDC7C {
    void **vt;
    inline s32 SetTexture(void *tex, s32 mode) {
        return ((s32 (*)(TexWidget_DDC7C *, void *, s32))vt[0xA8 / 4])(this, tex, mode);
    }
};

struct Obj_DDC7C {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[0x3C8 - 0x334];
    TexWidget_DDC7C *w3C8;
    u8 pad3CC[0x3DC - 0x3CC];
    TexWidget_DDC7C *spins[6];
    TexWidget_DDC7C *w3F4;

    s32 SetTex(void *tex, u32 idx);
};

s32 Obj_DDC7C::SetTex(void *tex, u32 idx) {
    s32 ret;
    s32 mode;
    TexWidget_DDC7C **p;
    s32 i;
    u32 hi;

    if (this->unk330 == 0) {
        return -1;
    }
    ret = 0;
    hi = idx >> 16;
    switch (idx & 0xFFFF) {
    case 12:
        if (this->w3C8 != 0) {
            ret = this->w3C8->SetTexture(tex, 0);
        }
        for (i = 0, p = this->spins; i < 6; i++, p++) {
            ret |= (*p)->SetTexture(tex, 1);
        }
        return ret | this->w3F4->SetTexture(tex, 1);
    case 8:
        mode = 1;
        goto set_one;
    case 9:
        mode = 2;
        goto set_one;
    case 10:
        mode = 3;
        goto set_one;
    case 11:
        mode = 8;
    set_one:
        if (hi == 7 && this->w3C8 != 0) {
            return this->w3C8->SetTexture(tex, 0);
        }
        if (hi == 6) {
            return this->w3F4->SetTexture(tex, mode);
        }
        return this->spins[hi]->SetTexture(tex, mode);
    case 13:
        for (i = 0, p = this->spins; i < 6; i++, p++) {
            ret |= (*p)->SetTexture(tex, 2);
        }
        return ret | this->w3F4->SetTexture(tex, 2);
    case 14:
        for (i = 0, p = this->spins; i < 6; i++, p++) {
            ret |= (*p)->SetTexture(tex, 3);
        }
        return ret | this->w3F4->SetTexture(tex, 3);
    case 15:
        for (i = 0, p = this->spins; i < 6; i++, p++) {
            ret |= (*p)->SetTexture(tex, 8);
        }
        return ret | this->w3F4->SetTexture(tex, 8);
    default:
        return -1;
    }
}
#endif
