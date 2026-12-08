/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -frename-registers */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 270
u32 func_0016990C(struct Unk_func_0016990C_0 *arg0) {
    return (u8) M2C_FIELD(M2C_FIELD(arg0, void **, (0x20 + LAYOUT_200_P8)), u8 *, 2) >> 5;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_16990C", func_0016990C);
#endif

#if FW_VERSION == 282
u32 func_0016990C(struct Unk_func_0016990C_0 *arg0) {
    return (u8) arg0->unk30->unk2 >> 5;
}
#endif

#if FW_VERSION == 100
extern "C" void func_0016991C(char *p);
void func_0016991C(char *p) {
    struct Unk_func_0016B04C_0 b;
    char *q = *(char **)(p + 0x20);
    b.unk0 = q[2] & 0x1F;
    b.unk1 = q[3];
    func_0016B04C(&b);
}
#else
INCLUDE_ASM("nonmatchings/paf_16990C", func_0016991C);
#endif

#if FW_VERSION == 100
void func_00169950(u8 *p) __asm__("func_00169950");
void func_00169950(u8 *p) { ((void(*)(void *))func_0016B084)(*(u8 **) (p + 0x20) + 8); }
#else
INCLUDE_ASM("nonmatchings/paf_16990C", func_00169950);
#endif

#if FW_VERSION < 200
s32 func_00121AD8(s32 *arg0, s32 arg1) {
    s32 var_s1;
    void *temp_s0;

    var_s1 = 0;
    temp_s0 = M2C_FIELD(arg0, void **, 0x20);
    if (func_0012172C((s32) M2C_FIELD(temp_s0, u8 *, 0), (s32) M2C_FIELD(temp_s0, u8 *, 1)) == 0) {
        M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(temp_s0, u8 *, 0xC) * 0x10);
        M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(temp_s0, u8 *, 0xD) * 0x10);
    } else {
        var_s1 = 0x80615100;
    }
    return var_s1;
}

#if FW_VERSION == 100
extern "C" s32 func_00121B48(char *self, s32 *out);
s32 func_00121B48(char *self, s32 *out) {
    u8 *p = *(u8 **)(self + 0x20);
    s32 r = 0;
    s32 v = func_0012172C(p[0], p[1]);
    __asm__("" : "+r"(p)); /* stand-in */
    p += 0xC;
    if (v == 1) {
        out[0] = p[2];
        out[1] = p[3];
    } else {
        r = 0x80615100;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_16990C", func_00121B48);
#endif
#endif

#if FW_VERSION == 100
extern "C" s32 func_00169970(void *arg0) {
    s32 r = 0x80615025;
    if (func_0016B084((u8 *) M2C_FIELD(arg0, void **, 0x20) + 8) != 0) {
        r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_16990C", func_00169970);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_16990C", func_00160540);

INCLUDE_ASM("nonmatchings/paf_16990C", func_001605D4);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_16990C", func_0016810C);

INCLUDE_ASM("nonmatchings/paf_16990C", func_0016817C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_16990C", func_001699AC);

INCLUDE_ASM("nonmatchings/paf_16990C", func_00169A40);

INCLUDE_ASM("nonmatchings/paf_16990C", func_00169AAC);
#endif
