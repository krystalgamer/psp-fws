/* compiler[100,150]: 1.5.1 */
/* cflags[100,150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

struct __attribute__((packed)) ResNode {
    u8 unk0[4];
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u8 unk10[8];
    u32 unk18;
    u32 unk1C;
    u8 unk20[0x10];
    u32 data;
};
struct __attribute__((packed)) ResHeader {
    u8 unk0[4];
    u32 unk4;
    u8 unk8[4];
    u32 unkC;
};
struct Res {
    u8 unk0[0xC];
    ResHeader *header;
};
struct __attribute__((packed)) ResBlock {
    u8 unk0[4];
    u32 len;
    u8 data[1];
};

#if FW_VERSION <= 152
s32 func_000333F8(ResNode *node, u8 **out) {
    u32 off = node->unk1C;
    if (off) { *out = (u8 *) node - off; return 0; }
    *out = 0;
    return -0x74;
}

s32 func_00033440(ResNode *node, u8 **out) {
    u32 off = node->unk18;
    if (off) { *out = (u8 *) node - off; return 0; }
    *out = 0;
    return -0x75;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
extern "C" s32 func_00035268(s32 res, const char *id, u8 *strtab, u8 **out, s32 nodeType);
extern "C" s32 func_00033EEC(s32 a0, s32 a1, s32 *out) {
    s32 sp0;
    u8 *p = func_000334B8(a0);
    s32 r = func_00035268(a0, (const char *) a1, p, (u8 **) &sp0, 0x800);
    if (r == 0) {
        *out = sp0;
        return 0;
    }
    *out = 0;
    return r;
}
#endif

#if FW_VERSION <= 152
s32 func_00033488(ResNode *node) {
    return node->unkC != 0;
}

u8 *func_000334B8(s32 arg0) {
    ResHeader *header = ((Res *) arg0)->header;
    ResNode *root = (ResNode *) (header + 1);
    u32 off = root->data;
    if (off != 0) return (u8 *) header + off;
    return 0;
}

s32 func_00033500(Res *res, u32 *out) {
    s32 r = -0x72;
    ResHeader *header = 0;
    if (res) {
        header = res->header;
    }
    if (!header) {
        *out = 0;
        return r;
    }
    *out = header->unkC;
    return 0;
}

s32 func_00033554(Res *res, u32 *out) {
    s32 r = -0x72;
    ResHeader *header = 0;
    if (res) {
        header = res->header;
    }
    if (!header) {
        *out = 0;
        return r;
    }
    *out = header->unk4;
    return 0;
}

extern "C" s32 func_000335A8(void *a0, s32 a1, void **out_ptr, u32 *out_len) {
    ResNode *tbl;
    s32 err;
    err = PAF_Resource_DOMGetNodeTable((s32) a0, 0x201, (s32) &tbl);
    if (err != 0) {
        err = -0x66;
        goto fail;
    }
    {
        u32 off = tbl->unk8;
        if (off == 0) {
            err = -0x71;
            goto fail;
        }
        ResBlock *block = (ResBlock *) ((u8 *) tbl + off);
        *out_ptr = block->data;
        *out_len = block->len;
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

#if FW_VERSION <= 152
static inline Ent3366C *EntryAt(Tbl3366C *tbl, u32 i) {
    return &tbl->ents[i];
}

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
                ent = EntryAt(tbl, i);
                const char *name = (const char *)(strtbl + ent->name_off);
#if FW_VERSION >= 150
                if (a2 && name && *a2 == *name)
#endif
                {
                    if (((s32 (*)(const char *, const char *))sce_paf_private_strcmp)(a2, name) == 0) {
                        val = (Val3366C *)&ent->len;
                        break;
                    }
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
#if FW_VERSION >= 150
            if (off == 0xFFFFFFFF) {
                *out_data = 0;
                *out_len = 0;
                *out_type = 0;
            } else
#endif
            {
                *out_len = val->len;
                *out_data = base + off;
                *out_type = tbl->type;
            }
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
