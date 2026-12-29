/* compiler[100,150]: 1.5.1 */
/* cflags[100,150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION < 151
s32 func_000333F8(u8 *p, u8 **out) {
    u32 x = p[0x1D], y = p[0x1C], z = p[0x1E], w = p[0x1F];
    u32 o = w << 24 | (z << 16 | (x << 8 | y));
    if (o) { *out = p - o; return 0; }
    *out = 0;
    return -0x74;
}

s32 func_00033440(u8 *p, u8 **out) {
    u32 x = p[0x19], y = p[0x18], z = p[0x1A], w = p[0x1B];
    u32 o = w << 24 | (z << 16 | (x << 8 | y));
    if (o) { *out = p - o; return 0; }
    *out = 0;
    return -0x75;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_00033EEC(s32 a0, s32 a1, s32 *out) {
    s32 sp0;
    u8 *p = func_000334B8(a0);
    s32 r = func_00035DCC(a0, a1, p, (s32)&sp0, 0x800);
    if (r == 0) {
        *out = sp0;
        return 0;
    }
    *out = 0;
    return r;
}
#endif

#if FW_VERSION < 151
s32 func_00033488(struct PafResBytes *arg0) {
    return ((arg0->bF << 0x18) | ((arg0->bE << 0x10) | ((arg0->bD << 8) | arg0->bC))) != 0;
}

struct Hdr334B8 { u8 pad[0x30]; u8 b0, b1, b2, b3; };
struct S334B8 { u8 pad[0xC]; u8 *base; };

u8 *func_000334B8(s32 arg0) {
    u8 *base = ((S334B8 *) arg0)->base;
    Hdr334B8 *h = (Hdr334B8 *) (base + 0x10);
    u32 off = (((u32) h->b3 << 24) | (((u32) h->b2 << 16) | (((u32) h->b1 << 8) | (u32) h->b0)));
    if (off != 0) return base + off;
    return 0;
}

s32 func_00033500(char *p, u32 *out) {
    s32 r = -0x72;
    u8 *q = 0;
    if (p) {
        q = *(u8 **)(p + 0xC);
    }
    if (!q) {
        *out = 0;
        return r;
    }
    u32 x = q[0xD], y = q[0xC], z = q[0xE], w = q[0xF];
    *out = w << 24 | (z << 16 | (x << 8 | y));
    return 0;
}

s32 func_00033554(char *p, u32 *out) {
    s32 r = -0x72;
    u8 *q = 0;
    if (p) {
        q = *(u8 **)(p + 0xC);
    }
    if (!q) {
        *out = 0;
        return r;
    }
    u32 x = q[5], y = q[4], z = q[6], w = q[7];
    *out = w << 24 | (z << 16 | (x << 8 | y));
    return 0;
}

extern "C" s32 func_000335A8(void *a0, s32 a1, void **out_ptr, u32 *out_len) {
    u8 *tbl;
    s32 err;
    if (PAF_Resource_DOMGetNodeTable((s32) a0, 0x201, (s32) &tbl) != 0) {
        err = -0x66;
        goto fail;
    }
    {
        u32 x = tbl[9], y = tbl[8], z = tbl[10], w = tbl[11];
        u32 off = w << 24 | (z << 16 | (x << 8 | y));
        if (off == 0) {
            err = -0x71;
            goto fail;
        }
        u8 *entry = tbl + off;
        *out_ptr = entry + 8;
        u32 x2 = entry[5], y2 = entry[4], z2 = entry[6], w2 = entry[7];
        *out_len = w2 << 24 | (z2 << 16 | (x2 << 8 | y2));
    }
    return 0;
fail:
    *out_ptr = 0;
    *out_len = 0;
    return err;
}

extern "C" {
s32 func_00010084(void *, u16, void *);
u8 *func_00034E18(void *, u32);
s32 func_00035448(void *, s32, const char *, u8 *, void *);
}
struct __attribute__((packed)) Ent3366C {
    u32 name_off;
    u32 len;
    u32 data_off;
};
struct __attribute__((packed)) Tbl3366C {
    u16 unk0;
    u16 type;
    u32 count;
    Ent3366C ents[1];
};
struct __attribute__((packed)) Val3366C {
    u32 len;
    u32 data_off;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003366C(void *a0, s32 a1, const char *a2, u16 *out_type, u8 **out_data, u32 *out_len) {
    Tbl3366C *tbl;
    Ent3366C *ent;
    Val3366C *val = 0;
    s32 err = func_00010084(a0, (u16)a1, &tbl);
    if (err != 0) {
        goto fail;
    }
    {
        u8 *strtbl = func_00034E18(a0, 0xF002);
        if (func_00035448(a0, a1, a2, strtbl, &ent) == 0) {
            val = (Val3366C *)&ent->len;
        }
        if (val == 0) {
            for (u32 i = 0; i < tbl->count; i++) {
                ent = &tbl->ents[i];
                if (((s32 (*)(const char *, const char *))sce_paf_private_strcmp)(a2, (const char *)(strtbl + ent->name_off)) == 0) {
                    val = (Val3366C *)&ent->len;
                    break;
                }
            }
            if (val == 0) {
                err = -0x69;
                goto fail;
            }
        }
        {
            u8 *base = func_00034E18(a0, 0xF001);
            u32 off = val->data_off;
            u32 len = val->len;
            *out_len = len;
            *out_data = base + off;
            *out_type = tbl->type;
        }
    }
    return 0;
fail:
    *out_data = 0;
    *out_len = 0;
    *out_type = 0;
    return err;
}
#endif
