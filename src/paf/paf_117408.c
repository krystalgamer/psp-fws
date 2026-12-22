/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 282
Class_0012EA98::~Class_0012EA98() {
}

void func_00117440(struct Unk_func_00117440_0 *arg0, s32 arg1) {
    arg0->unk1E8->unk28 = arg1;
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_117408", func_0011744C);
#endif

#if FW_VERSION == 282
s32 func_0011744C(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A4934 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_117408", func_000B9A44);

INCLUDE_ASM("nonmatchings/paf_117408", func_000B9D98);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_117408", func_000BC228);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BC254);
#endif

#if FW_VERSION < 151
#if FW_VERSION == 100
extern "C" int func_000BA070(void *a, void *b, int *out) {
    *out = 0;
    if (!a) *out = 0x80460002;
    else if (!b) *out = 0x80460003;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_117408", func_000BA070);
#endif

INCLUDE_ASM("nonmatchings/paf_117408", func_000BA09C);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_117408", func_000BA18C);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BA260);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BA300);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BA36C);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BA3D0);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BA67C);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BA72C);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BA7DC);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BA850);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BA8C0);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BA998);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BA9C4);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BAA9C);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BAAC8);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BAC20);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BAC4C);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BADA4);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BBAAC);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BBB38);

#if FW_VERSION == 100
extern const u32 D_001316CC[1] = {0x3C638E39};
extern "C" float func_000BBBC4(char *p, s32 *err, float f);
extern "C" float func_000BBBC4(char *p, s32 *err, float f) {
    *err = 0;
    if (p == 0) {
        *err = 0x80460002;
        return 0.0f;
    }
    return f * *(float *)(p + 0x38) * (*(const float*)D_001316CC);
}
#else
INCLUDE_ASM("nonmatchings/paf_117408", func_000BBBC4);
#endif

#if FW_VERSION == 100
extern const u32 D_001316D0[1] = {0x3C638E39};
extern "C" float func_000BBBF8(char *p, s32 *err, float f);
extern "C" float func_000BBBF8(char *p, s32 *err, float f) {
    *err = 0;
    if (p == 0) {
        *err = 0x80460002;
        return 0.0f;
    }
    return f * *(float *)(p + 0x3C) * (*(const float*)D_001316D0);
}
#else
INCLUDE_ASM("nonmatchings/paf_117408", func_000BBBF8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000BAF50(u8 *p, u16 v);
s32 func_000BAF50(u8 *p, u16 v) {
    if (!p) return 0x80460002;
    *(u16 *) (p + 0x48) = v;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_117408", func_000BAF50);
#endif

INCLUDE_ASM("nonmatchings/paf_117408", func_000BAF70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_117408", func_000BB08C);
#endif

#if FW_VERSION == 100
u8 *func_000BB08C(void *arg0) {
    s32 temp_a3;
    s32 var_a2;
    u8 *var_v1;

    temp_a3 = ((struct PafFontCacheObj *) arg0)->unk4;
    var_a2 = 0;
    if (temp_a3 > 0) {
        var_v1 = ((struct PafFontCacheObj *) arg0)->buf2C;
loop_2:
        var_a2 += 1;
        if (*var_v1 != 0) {
            var_v1 += 0x4C;
            if (var_a2 >= temp_a3) {
                goto block_4;
            }
            goto loop_2;
        }
        ((struct PafFontCacheObj *) arg0)->unk34 = (u16) (((struct PafFontCacheObj *) arg0)->unk34 + 1);
    } else {
block_4:
        var_v1 = NULL;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_117408", func_000BB0D0);

s32 func_000BB228(void *arg0) {
    s32 temp_v0;
    void *temp_v1;
    void *temp_v1_2;

    temp_v0 = ((struct PafFontCacheObj *) arg0)->unk8;
    if (temp_v0 == 0) {

    } else {
        temp_v1 = (void *) ((struct PafFontAllocHolder *) ((struct PafFontCacheObj *) arg0)->unk4)->ops;
        ((struct PafFontAllocOps *) temp_v1)->freeFn(((struct PafFontAllocOps *) temp_v1)->ctx, temp_v0);
    }
    ((struct PafFontCacheObj *) arg0)->unk8 = 0;
    if (((struct PafFontCacheObj *) arg0)->unkC == 0) {
        ((struct PafFontCacheObj *) arg0)->unkC = 0;
    } else {
        temp_v1_2 = (void *) ((struct PafFontAllocHolder *) ((struct PafFontCacheObj *) arg0)->unk4)->ops;
        ((struct PafFontAllocOps *) temp_v1_2)->freeFn(((struct PafFontAllocOps *) temp_v1_2)->ctx, ((struct PafFontCacheObj *) arg0)->unkC);
        ((struct PafFontCacheObj *) arg0)->unkC = 0;
    }
    return 0;
}

s32 func_000BB2A4(void *arg0) {
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    if (((struct PafFontCacheObj *) arg0)->unk4 > 0) {
        var_s1 = 0;
        do {
            var_s2 += 1;
            func_000BA36C((s32) ((struct PafFontCacheObj *) arg0)->buf2C + var_s1);
            var_s1 += 0x4C;
        } while (var_s2 < ((struct PafFontCacheObj *) arg0)->unk4);
    }
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_000BB308(s32 *p);
s32 func_000BB308(s32 *p) {
    ((void (*)(s32, s32))p[4])(p[0], p[11]);
    ((void (*)(s32, s32))p[4])(p[0], p[12]);
    ((void (*)(s32, s32 *))p[4])(p[0], p);
    return 0;
}
#else
#if FW_VERSION == 100
extern "C" s32 func_000BB308(s32 *p);
s32 func_000BB308(s32 *p) {
    ((void (*)(s32, s32))p[4])(p[0], p[11]);
    ((void (*)(s32, s32))p[4])(p[0], p[12]);
    ((void (*)(s32, s32 *))p[4])(p[0], p);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_117408", func_000BB308);
#endif
#endif

#if FW_VERSION == 100
extern const char D_001314E8[];
extern "C" s32 func_000B98DC(u8 *, s32 *);
extern "C" u8 *func_000BB35C(u8 *self, s32 idx, s32 *out);
u8 *func_000BB35C(u8 *self, s32 idx, s32 *out) {
    *out = 0;
    if (idx < 0 || idx >= func_000B98DC(self, out)) {
        if (*out != 0) return (u8 *)D_001314E8;
        idx = 0;
    }
    return *(u8 **)(self + 0x44) + idx * 0xA8 + 0x60;
}
#else
INCLUDE_ASM("nonmatchings/paf_117408", func_000BB35C);
#endif

INCLUDE_ASM("nonmatchings/paf_117408", func_000BB3E0);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BB818);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BB8B8);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BBD04);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BBF04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_117408", func_000C00AC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_117408", func_000BC098);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_117408", func_000BC3B8);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BC530);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BC96C);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BCE0C);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BD15C);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BD364);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BD418);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BD4D4);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BD800);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BDA14);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BDB34);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BDE34);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BE0F4);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BE1EC);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BE248);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BE2C0);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BE334);

INCLUDE_ASM("nonmatchings/paf_117408", func_000BE3A8);
#endif

#if FW_VERSION == 282
s32 func_00117478(void) {
    return D_001A4934;
}

s32 func_00117484(void) {
    return D_001A4934;
}

INCLUDE_ASM("nonmatchings/paf_117408", func_00117490);

INCLUDE_ASM("nonmatchings/paf_117408", func_00117510);
#endif
