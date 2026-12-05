/* cflags: -Os */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_00042F10", _ZN3paf5Image6UnLoadEv);

s32 func_00042F74(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    s32 var_v1;

    var_a1 = arg1;
    var_v0 = 0;
    if (var_a1 > 0) {
        var_a0 = 0;
        var_v1 = 0x1E;
        do {
            var_v1 -= 1;
            var_a0 += var_a1 & 1;
            var_a1 = var_a1 >> 1;
        } while (var_v1 >= 0);
        var_v0 = var_a0 == 1;
    }
    return var_v0;
}

#if FW_VERSION == 100
int paf::Image::SetExtent(const paf::ImageExtent &e, paf::OpResizeType t) {
    if (e.w <= 0 || e.h <= 0) {
        return 0;
    }
    if (format == 0 || format == 4) {
        return 0;
    }
    extent = e;
    paf::ImageRect r(0, 0, e.w, e.h);
    rect = r;
    resizeType = t;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_00042F10", _ZN3paf5Image9SetExtentERKNS_11ImageExtentENS_12OpResizeTypeE);
#endif

paf::ImageExtent paf::Image::GetOriginalExtent() const {
    return originalExtent;
}

s32 func_0004303C(struct Unk_func_0004303C_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00042F74(arg0, arg1) != 0) {
        arg0->unk74 = (s16) arg1;
        var_v1 = 1;
    }
    return var_v1;
}

s32 func_00043080(struct Unk_func_00043080_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00042F74(arg0, arg1) != 0) {
        arg0->unk76 = (s16) arg1;
        var_v1 = 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/paf_00042F10", _ZN3paf5Image7SetClipERKNS_9ImageRectE);

INCLUDE_ASM("nonmatchings/paf_00042F10", _ZN3paf5Image10SetSubRectERKNS_9ImageRectE);

s32 paf::Image::Copy() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_0004AED4(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00042C70(arg0, (s32) temp_v0);
    }
    return var_v0;
}

void *nw_375A0(unsigned int) __asm__("_Znwj");
void ct_375A0(void *, int, int) __asm__("func_0004B580");
int rg_375A0(void *, void *) __asm__("func_00042C70");
extern "C" int func_00037C84(void *self, int a, int b);

int func_00037C84(void *self, int a, int b) {
    void *o = nw_375A0(0x14);
    ct_375A0(o, a, b);
    if (o) {
        return rg_375A0(self, o);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_00042F10", _ZN3paf5Image10Rotation90Ei);
#endif
