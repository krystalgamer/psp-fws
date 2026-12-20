/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" u32 func_00017CA0(u8 *arg0, s32 arg1) {
    s32 k = arg1;
    if (arg1 == 0 && func_000172D0(arg0, arg1) != 0) return 0;
    return *(s32 *)(func_000183F0(arg0 + 0xC, &k) + 0x38) != 0;
}

void func_00017CF0(s32 arg0, s32 arg1) {
    func_00017BC4(arg0, arg1, 1);
}

void func_00017D0C(s32 arg0, s32 arg1) {
    func_00017C30(arg0, arg1, 1);
}

s32 func_00017D28(s32 arg0, s32 arg1, u8 arg2) {
    return func_00017BC4(arg0, arg1, arg2 ? 4 : 2);
}

void func_00017D58(s32 arg0, s32 arg1, u8 arg2) {
    func_00017C30(arg0, arg1, arg2 ? 4 : 2);
}

void func_00017D88(s32 arg0, s32 arg1) {
    func_00017BC4(arg0, arg1, 8);
}

void func_00017DA4(s32 arg0, s32 arg1) {
    func_00017C30(arg0, arg1, 8);
}

void func_00017DC0(s32 arg0, s32 arg1) {
    func_00017BC4(arg0, arg1, 0x10);
}

void func_00017DDC(s32 arg0, s32 arg1) {
    func_00017C30(arg0, arg1, 0x10);
}

struct Self17DF8 {
    u32 unk00;
    u16 buf[0x400];
    s32 m804;
};
struct Tag17DF8 {
    u8 pad0[0xC];
    u8 *data;
    u32 pad10;
    s32 enc;
};

extern "C" {
s32 sceCccSJIStoUTF16(u16 *, s32, u8 *);
s32 sceCccUTF8toUTF16(u16 *, s32, u8 *);
s32 func_0001810C(Self17DF8 *, s32, u8 *);
s32 func_00018084(Self17DF8 *, s32, u8 *);
}

extern "C" s32 func_00017DF8(s32 self_i, s32 tag_i, s32 len) {
    Self17DF8 *self = (Self17DF8 *)self_i;
    Tag17DF8 *tag = (Tag17DF8 *)tag_i;
    if (len * 2 > 0x400) {
        len = 0x1FE;
    }
    if (__builtin_expect(tag == NULL, 0)) {
        return 0;
    }
    u8 *src = tag->data;
    s32 ret = 0;
    switch (tag->enc) {
    case 0:
        break;
    case 1:
    case 2:
        ret = func_000181A8((u16 *)self, len, src);
        break;
    case 3:
        if (self->m804 == 0x90) {
            ret = sceCccSJIStoUTF16(self->buf, 0x400, src);
        } else {
            ret = func_000181A8((u16 *)self, len, src);
        }
        break;
    case 0x81:
    case 0x90:
        ret = sceCccSJIStoUTF16(self->buf, 0x400, src);
        break;
    case 0x84:
        ret = func_0001810C(self, len, src);
        break;
    case 0x1084:
        ret = func_00018084(self, len, src);
        break;
    case 0x2084:
        if (*(u16 *)src == 0xFEFF) {
            ret = func_00018084(self, len, src);
        } else if (*(u16 *)src == 0xFFFE) {
            ret = func_0001810C(self, len, src);
        }
        break;
    case 0x3084:
        ret = sceCccUTF8toUTF16(self->buf, 0x400, src);
        break;
    }
    return ret;
}

void func_00017F3C(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    sceCccUTF16toSJIS(arg2, __builtin_allegrex_min((func_00017DF8(arg0, arg1, arg3) * 2) + 1, arg3), arg0 + 4);
}

extern const u16 D_0005CE6C[];
struct Alloc17F9C { ~Alloc17F9C() {} };
struct WStr17F9C {
    char *ptr;
    s32 len;
    void Init(const u16 *p, const Alloc17F9C &a = Alloc17F9C()) {
        ptr = &PRX_ZERO;
        len = 0;
        ((void *(*)(void *, const u16 *))func_000012F0)(this, p);
    }
};
struct Obj17F9C {
    u8 pad0[4];
    u16 buf4[1];
};
struct Del17F9C {
    virtual ~Del17F9C();
};
extern "C" s32 func_00017F9C(s32 out_v, s32 a0_v, s32 a1_v, s32 maxLen) {
    WStr17F9C *out = (WStr17F9C *)out_v;
    Obj17F9C *a0 = (Obj17F9C *)a0_v;
    Del17F9C *a1 = (Del17F9C *)a1_v;
    s32 n = func_00017DF8(a0_v, a1_v, maxLen);
    if (n == 0) {
        out->Init(D_0005CE6C);
        return (s32)out;
    }
    if (n <= maxLen) {
        a0->buf4[n + 1] = 0;
    } else {
        a0->buf4[maxLen - 1] = 0x2E;
        a0->buf4[maxLen] = 0x2E;
        a0->buf4[maxLen + 1] = 0x2E;
        a0->buf4[maxLen + 2] = 0;
    }
    if (__builtin_expect(a1 != 0, 1)) {
        delete a1;
    }
    out->Init(a0->buf4);
    return (s32)out;
}
#endif
