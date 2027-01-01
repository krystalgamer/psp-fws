/* compiler[100,150]: 1.5.1 */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100,150,151,152]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[151]: 1.8.3 */
/* compiler[152]: 1.8.3 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION < 201
struct ResNodeData_P {
    u8 type[2];
    u16 unk02;
    u32 size;
    u32 off;
    u32 sz1;
    u32 off1;
    u32 sz2;
    u32 off2;
} __attribute__((packed));

static inline u32 mk4(u8 b0, u8 b1, u8 b2, u8 b3) {
    return (b3 << 24) | ((b2 << 16) | ((b1 << 8) | b0));
}

s32 func_0000F1E0(s32 arg0, s32 arg1, s32 arg2) {
    return func_0000FF30(arg0, arg1, 0x400, arg2, 0);
}

#if FW_VERSION >= 151
extern "C" s32 func_0003436C(s32 res, u16 id);
#define RES_GET_BASE func_0003436C
#else
extern "C" s32 func_00034E18(s32 res, u16 id);
#define RES_GET_BASE func_00034E18
#endif

struct Res_F204 { s32 type; s32 Method(s32 a1, u16 *outTag, unsigned long *outOff, u32 *outSize); };

s32 Res_F204::Method(s32 a1, u16 *outTag, unsigned long *outOff, u32 *outSize) {
    ResNodeData_P *ptr;
    s32 err = -0x76;
    if (this->type != 0) goto fail;
    ptr = 0;
    err = func_0000FF30((s32)this, a1, 0x400, 0, (s32)&ptr);
    if (err != 0) goto fail;
    {
        u32 base = RES_GET_BASE((s32)this, 0xF004);
        u16 tag = ptr->type[1] << 8;
        tag |= ptr->type[0];
        *outTag = tag;
        u32 off = base + ptr->off;
        u32 sz = ptr->size;
        *outOff = off;
        *outSize = sz;
    }
    return 0;
fail:
    *outTag = 0;
    *outOff = 0;
    *outSize = 0;
    return err;
}

s32 func_0000F2D0(s32 *arg0, s32 arg1, s32 *arg2) {
    func_0000FF30(arg0, arg1, 0x500, arg2, 0);
}

struct Res_F2F4 { s32 type; s32 Method(s32 a1, u16 *outTag, unsigned long *outOff, u32 *outSize); };

s32 Res_F2F4::Method(s32 a1, u16 *outTag, unsigned long *outOff, u32 *outSize) {
    ResNodeData_P *ptr;
    s32 err = -0x76;
    if (this->type != 0) goto fail;
    ptr = 0;
    err = func_0000FF30((s32)this, a1, 0x500, 0, (s32)&ptr);
    if (err != 0) goto fail;
    {
        u32 base = RES_GET_BASE((s32)this, 0xF006);
        u16 tag = ptr->type[1] << 8;
        tag |= ptr->type[0];
        *outTag = tag;
        u32 off = base + ptr->off;
        u32 sz = ptr->size;
        *outOff = off;
        *outSize = sz;
    }
    return 0;
fail:
    *outTag = 0;
    *outOff = 0;
    *outSize = 0;
    return err;
}

#if FW_VERSION >= 151
extern "C" s32 func_0003361C(void *a0, void *a1, u16 *out_type, u8 **out_ptr, u32 *out_size) {
#else
extern "C" s32 func_00033B6C(void *a0, void *a1, u16 *out_type, u8 **out_ptr, u32 *out_size) {
#endif
    ResNodeData_P *buf = 0;
    s32 r = func_0000FF30((s32)a0, (s32)a1, 0x1000, 0, (s32)&buf);
    if (r == 0) {
        u16 t = (buf->type[1] << 8) | buf->type[0];
        *out_ptr = (u8 *)buf + 8;
        *out_type = t;
        *out_size = buf->size;
        return 0;
    }
    *out_type = 0;
    *out_ptr = 0;
    *out_size = 0;
    return r;
}

s32 func_0000F458(s32 arg0, const char *name, s32 *out) {
    return func_0000FF30(arg0, (s32) name, 0x600, (s32) out, 0);
}

struct Res_F47C { s32 type; s32 Method(s32 a1, u16 *outTag, unsigned long *outOff, u32 *outSize); };

s32 Res_F47C::Method(s32 a1, u16 *outTag, unsigned long *outOff, u32 *outSize) {
    ResNodeData_P *ptr;
    s32 err = -0x76;
    if (this->type != 0) goto fail;
    ptr = 0;
    err = func_0000FF30((s32)this, a1, 0x600, 0, (s32)&ptr);
    if (err != 0) goto fail;
    {
        u32 base = RES_GET_BASE((s32)this, 0xF005);
        u16 tag = ptr->type[1] << 8;
        tag |= ptr->type[0];
        *outTag = tag;
        *outOff = base + ptr->off1;
        *outSize = ptr->sz1;
    }
    return 0;
fail:
    *outTag = 0;
    *outOff = 0;
    *outSize = 0;
    return err;
}

extern "C" char *PAF_Resource_DOMGetNodeData(const u8 *);

struct Res_33D54 { s32 Method(const u8 *node, u32 *outOff1, u32 *outSz1, u32 *outOff2, u32 *outSz2); };

s32 Res_33D54::Method(const u8 *node, u32 *outOff1, u32 *outSz1, u32 *outOff2, u32 *outSz2) {
    *outOff1 = 0;
    *outOff2 = 0;
    u32 base = RES_GET_BASE(((s32)this), 0xF005);
    ResNodeData_P *ptr = (ResNodeData_P *)PAF_Resource_DOMGetNodeData(node);
    if (ptr == 0) return -0x66;
    {
        u32 sz1 = ptr->sz1;
        *outSz1 = sz1;
        if (sz1 != 0) {
            *outOff1 = base + ptr->off1;
        }
    }
    {
        u32 sz2 = ptr->sz2;
        *outSz2 = sz2;
        if (sz2 != 0) {
            *outOff2 = base + ptr->off2;
        }
    }
    return 0;
}

extern "C" s32 func_0000F610(s32 res, const u8 *node, s32 *outPtr, u32 *outLen) {
    *outPtr = 0;
    s32 base = RES_GET_BASE(res, 0xF004);
    const ResNodeData_P *d = (const ResNodeData_P *) PAF_Resource_DOMGetNodeData(node);
    s32 r = -0x66;
    if (d != 0) {
        u32 len = d->size;
        r = 0;
        *outLen = len;
        if (len != 0)
            *outPtr = base + d->off;
    }
    return r;
}

extern "C" s32 func_0000F69C(s32 res, const u8 *node, s32 *outPtr, u32 *outLen) {
    *outPtr = 0;
    s32 base = RES_GET_BASE(res, 0xF006);
    const ResNodeData_P *d = (const ResNodeData_P *) PAF_Resource_DOMGetNodeData(node);
    s32 r = -0x66;
    if (d != 0) {
        u32 len = d->size;
        r = 0;
        *outLen = len;
        if (len != 0)
            *outPtr = base + d->off;
    }
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000F728(s32 res, s32 *out) {
    s32 tbl, child;
    s32 r = PAF_Resource_DOMGetNodeTable(res, 0x800, &tbl);
    if (__builtin_expect(r == 0, 0)) {
        r = PAF_Resource_DOMGetNodeFirstChild(tbl, (s32) &child);
        if (__builtin_expect(r == 0, 1)) {
            *out = child;
            return 0;
        }
        r = -0x67;
        goto L_err;
    }
    r = -0x66;
L_err:
    *out = 0;
    return r;
}

s32 PAF_Resource_GetPageNodeByID(s32 res, s32 name, s32 out) {
    s32 table;
    s32 node;
    s32 r = PAF_Resource_DOMGetNodeTable(res, 0x800, &table);
    if (r != 0) {
        r = -0x66;
    } else {
        r = PAF_Resource_DOMGetNodeChildByID(res, table, (const char *) name, &node);
    }
    if (r == 0) {
        *(s32 *) out = node;
        return 0;
    }
    *(s32 *) out = 0;
    return r;
}

s32 func_0003411C(s32 res, s32 pos, s32 out) {
    s32 table;
    s32 node;
    s32 r = PAF_Resource_DOMGetNodeTable(res, 0x800, &table);
    if (r != 0) {
        r = -0x66;
    } else {
        r = PAF_Resource_DOMGetNodeChildByPos(res, table, pos, &node);
    }
    if (r == 0) {
        *(s32 *) out = node;
        return 0;
    }
    *(s32 *) out = 0;
    return r;
}

static inline u32 mk32_3419C(u8 b0, u8 b1, u8 b2, u8 b3) {
    return ((u32)b3 << 24) | (((u32)b2 << 16) | (((u32)b1 << 8) | (u32)b0));
}
static inline u16 mk16_3419C(u8 b0, u8 b1) {
    return ((u16)b1 << 8) | (u16)b0;
}
#endif

#if FW_VERSION < 201
struct Node_3419C {
    u16 type00;
    u16 pad02;
    u32 off04;
} __attribute__((packed));

extern "C" s32 func_0003419C(u8 *arg0, u8 *arg1, u32 *out) {
    s32 ret;
    if (arg1 == 0) {
        ret = -0x6B;
        goto err;
    }
    if (((Node_3419C *)arg1)->off04 == 0xFFFFFFFF) {
        ret = -0x6C;
        goto err;
    }
    switch (((Node_3419C *)arg1)->type00) {
    case 0x400:
        ret = -0x6F;
        goto err;
    case 0x405:
    case 0x406:
    default:
        ret = -0x3E7;
        goto err;
    case 0x401:
    case 0x402:
    case 0x403:
    case 0x404:
    case 0x407:
    case 0x408:
    case 0x409:
        *out = *(u32 *)(arg0 + 0xC) + ((Node_3419C *)arg1)->off04;
        return 0;
    }
err:
    *out = 0;
    return ret;
}
#endif

#if FW_VERSION < 201
struct Res_34270 {
    u8 pad00[0x0C];
    u8 *base0C;
};
struct ResHdr_34270 {
    u8 pad00[0x38];
    u32 dataOff38;
} __attribute__((packed));
struct Node_34270 {
    u16 type00;
    u16 pad02;
    u32 off04;
} __attribute__((packed));
struct Entry_34270 {
    u8 pad00[0x08];
    u32 off08;
} __attribute__((packed));
#endif

#if FW_VERSION < 201
extern "C" s32 func_00034270(Res_34270 *res, Node_34270 *node, void **out) {
    u8 *base = res->base0C;
    u8 *hdr = base + 0x10;
    u8 *dataBase = base + ((ResHdr_34270 *)hdr)->dataOff38;
    s32 ret;
    if (node == NULL) {
        ret = -0x6B;
        goto err;
    }
    if (node->off04 == 0xFFFFFFFF) {
        ret = -0x6C;
        goto err;
    }
    switch (node->type00) {
    case 0x400:
        *out = dataBase + node->off04;
        break;
    case 0x401:
    case 0x405:
    case 0x406:
    default:
        ret = -0x3E7;
        goto err;
    case 0x402:
    case 0x403:
    case 0x404:
    case 0x407:
    case 0x408:
    case 0x409: {
        u8 *p = base + node->off04;
        *out = p + ((Entry_34270 *)p)->off08;
        break;
    }
    }
    return 0;
err:
    *out = NULL;
    return ret;
}
#endif

#if FW_VERSION < 201
static inline u16 mk2(u8 b0, u8 b1) {
    return (b1 << 8) | b0;
}

static inline u32 mk4_1230(u8 b1, u8 b2, u8 b3, u8 b0) {
    return (b3 << 24) | ((b2 << 16) | ((b1 << 8) | b0));
}

extern "C" s32 func_00010084(s32, u16, u8 **);
#endif

#if FW_VERSION == 100
extern "C" s32 PAF_Resource_ResolveRefString(s32 res, const u8 *node, s32 lang, u16 *outType, void **outPtr, long *outLen) {
    s32 r = -0x6B;
    if (node == 0) goto err;
    {
        u32 type = mk2(node[0], node[1]);
        if (type == 0xFFFF) { r = -0x6C; goto err; }
        if (type != 0x401) { r = -0x72; goto err; }
        u8 *tbl;
        r = func_00010084(res, (u16)lang, &tbl);
        if (r != 0) goto err;
        s32 base = func_00034E18(res, 0xF001);
        u32 idx = mk4(node[4], node[5], node[6], node[7]);
        const u8 *e = tbl + idx * 12 + 0xC;
        u32 len = mk4(e[0], e[1], e[2], e[3]);
        u32 off = mk4_1230(e[5], e[6], e[7], e[4]);
        *outLen = len;
        void *ptr = (void *)(base + off);
        u16 enc = mk2(tbl[2], tbl[3]);
        *outPtr = ptr;
        *outType = enc;
        return 0;
    }
err:
    *outType = 0;
    *outPtr = 0;
    *outLen = 0;
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 PAF_Resource_ResolveRefString(s32 res, const u8 *node, s32 lang, u16 *outType, void **outPtr, long *outLen);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_000333F8_t", PAF_Resource_ResolveRefString);
#endif

#if FW_VERSION == 151 || FW_VERSION == 152
struct __attribute__((packed)) StrRef_RRS {
    u16 type;
    u16 unk2;
    u32 index;
};
struct __attribute__((packed)) StrEntry_RRS {
    u32 len;
    u32 off;
    u32 unk8;
};
struct __attribute__((packed)) StrTable_RRS {
    u16 unk0;
    u16 encoding;
    u8 unk4[8];
    StrEntry_RRS entries[1];
};
extern "C" s32 PAF_Resource_ResolveRefString(s32 res, const u8 *node, s32 lang, u16 *outType, void **outPtr, long *outLen) {
    s32 r = -0x6B;
    if (node == 0) goto err;
    {
        u32 type = mk2(node[0], node[1]);
        if (type == 0xFFFF) { r = -0x6C; goto err; }
        if (type != 0x401) { r = -0x72; goto err; }
        StrTable_RRS *tbl;
        r = func_00010084(res, (u16)lang, (u8 **) &tbl);
        if (r != 0) goto err;
        s32 base = RES_GET_BASE(res, 0xF001);
        const StrEntry_RRS *e = &tbl->entries[((const StrRef_RRS *) node)->index];
        u32 off = e->off;
        void *ptr = (void *) (base + off);
        if (off == 0xFFFFFFFF) {
            *outPtr = 0;
            *outLen = 0;
            *outType = 0;
        } else {
            *outLen = e->len;
            *outPtr = ptr;
            *outType = tbl->encoding;
        }
        return 0;
    }
err:
    *outType = 0;
    *outPtr = 0;
    *outLen = 0;
    return r;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 151
extern "C" s32 func_00033D30(s32 res, const ResNodeData_P *node, u16 *outType, void **outPtr, long *outLen) {
#else
extern "C" s32 func_00034538(s32 res, const ResNodeData_P *node, u16 *outType, void **outPtr, long *outLen) {
#endif
    s32 r = -0x6B;
    if (node == 0) goto err;
    {
        u32 type = mk2(node->type[0], node->type[1]);
        if (type == 0xFFFF) { r = -0x6C; goto err; }
        if (type != 0x402) { r = -0x72; goto err; }
        s32 base = RES_GET_BASE(res, 0xF004);
        const ResNodeData_P *p = (const ResNodeData_P *)(*(const u8 **)(res + 0xC) + node->size);
        p = (const ResNodeData_P *)((const u8 *)p + p->off);
        u32 len = p->size;
        u32 off = p->off;
        *outLen = len;
        void *ptr = (void *)(base + off);
        u16 typ = mk2(p->type[0], p->type[1]);
        *outPtr = ptr;
        *outType = typ;
        return 0;
    }
err:
    *outType = 0;
    *outPtr = 0;
    *outLen = 0;
    return r;
}

#if FW_VERSION >= 151
extern "C" s32 func_00033E24(s32 res, const ResNodeData_P *node, u16 *outType, void **outPtr, long *outLen) {
#else
extern "C" s32 func_000346AC(s32 res, const ResNodeData_P *node, u16 *outType, void **outPtr, long *outLen) {
#endif
    s32 r = -0x6B;
    if (node == 0) goto err;
    {
        u32 type = mk2(node->type[0], node->type[1]);
        if (type == 0xFFFF) { r = -0x6C; goto err; }
        if (type != 0x403) { r = -0x72; goto err; }
        s32 base = RES_GET_BASE(res, 0xF006);
        const ResNodeData_P *p = (const ResNodeData_P *)(*(const u8 **)(res + 0xC) + node->size);
        p = (const ResNodeData_P *)((const u8 *)p + p->off);
        u32 len = p->size;
        u32 off = p->off;
        *outLen = len;
        void *ptr = (void *)(base + off);
        u16 typ = mk2(p->type[0], p->type[1]);
        *outPtr = ptr;
        *outType = typ;
        return 0;
    }
err:
    *outType = 0;
    *outPtr = 0;
    *outLen = 0;
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" s32 PAF_Resource_ResolveRefWString(s32 a0, s32 a1, s32 a2, u16 *str, s32 *out, long *len) {
    s32 sp0;
    s32 r = ((s32 (*)(s32, s32, s32, u16 *, s32 *))PAF_Resource_ResolveRefString)(a0, a1, a2, str, &sp0);
    s32 ret = 0;
    if (r == 0) {
        *out = sp0;
    } else {
        *str = 0;
        ret = r;
        *out = 0;
        *len = 0;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 151
extern "C" s32 func_00033F80(s32 a0, u8 *base, const u8 *node, u16 *outType, u8 **outPtr, u32 *outLen) {
#else
extern "C" s32 func_00034888(s32 a0, u8 *base, const u8 *node, u16 *outType, u8 **outPtr, u32 *outLen) {
#endif
    const ResNodeData_P *p = (const ResNodeData_P *) PAF_Resource_DOMGetNodeData(node);
    s32 ret = 0;
    if (p != 0) {
        *outType = mk2(p->type[0], p->type[1]);
        u8 *ptr = base + p->off;
        u32 len = p->size;
        *outPtr = ptr;
        *outLen = len;
    } else {
        ret = -105;
    }
    return ret;
}

extern "C" s32 func_0003495C(s32 a0, u8 *base, const u8 *node, u16 *outType, u8 **outPtr1, u32 *outLen1, u8 **outPtr2, u32 *outLen2) {
    const ResNodeData_P *p = (const ResNodeData_P *) PAF_Resource_DOMGetNodeData(node);
    s32 ret = 0;
    if (p != 0) {
        *outType = mk2(p->type[0], p->type[1]);
        *outPtr1 = base + p->off1;
        *outLen1 = p->sz1;
        *outPtr2 = base + p->off2;
        *outLen2 = p->sz2;
    } else {
        ret = -105;
    }
    return ret;
}

#if FW_VERSION >= 151
extern "C" s32 func_000340DC(s32 a0, u8 *base, const u8 *node, u16 *outType, u8 **outPtr, u32 *outLen) {
#else
extern "C" s32 func_00034AA4(s32 a0, u8 *base, const u8 *node, u16 *outType, u8 **outPtr, u32 *outLen) {
#endif
    const ResNodeData_P *p = (const ResNodeData_P *) PAF_Resource_DOMGetNodeData(node);
    s32 ret = 0;
    if (p != 0) {
        *outType = mk2(p->type[0], p->type[1]);
        u8 *ptr = base + p->off;
        u32 len = p->size;
        *outPtr = ptr;
        *outLen = len;
    } else {
        ret = -105;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
struct ResObj_35268;
struct ResNode_35268;
extern "C" s32 func_00035268(ResObj_35268 *, char *, u8 *, ResNode_35268 **, u32);
struct __attribute__((packed)) HdrFF30 {
    u8 pad[0x30];
    u32 str_off;
};
struct __attribute__((packed)) NodeFF30 {
    u32 unk0;
    u32 name_off;
    u32 data_off;
    u32 unkC;
    u32 unk10;
    u32 next_off;
};
struct ObjFF30 {
    u8 pad[0xC];
    u8 *base;

    s32 Fn_0000FF30(const char *name, s32 tableId, s32 out_node_, s32 out_data_);
};
#endif

#if FW_VERSION >= 150
/* compares the first character before calling strcmp */
#define MAY_MATCH(a, b) ((a) && (b) && *(a) == *(b))
#else
#define MAY_MATCH(a, b) 1
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_000333F8_t", func_0000FF30);
#elif FW_VERSION < 200
s32 ObjFF30::Fn_0000FF30(const char *name, s32 tableId, s32 out_node_, s32 out_data_) {
    void **out_node = (void **)out_node_;
    void **out_data = (void **)out_data_;
    u8 *tbl;
    NodeFF30 *cur = 0;
    s32 err;
    s32 r = PAF_Resource_DOMGetNodeTable((s32)this, (s32)tableId, (s32)&tbl);
    u8 *t = tbl;
    if (r != 0) {
        err = -0x66;
    fail:
        if (out_node != 0) {
            *out_node = 0;
        }
        if (out_data != 0) {
            *out_data = 0;
        }
        return err;
    }
    if (PAF_Resource_DOMGetNodeFirstChild((s32)t, (s32)&tbl) == 0) {
        u8 *base = this->base;
        HdrFF30 *hdr = (HdrFF30 *)(base + 0x10);
        u8 *strtbl = base + hdr->str_off;
        cur = (NodeFF30 *)tbl;
#if FW_VERSION >= 151
        if (((s32 (*)(void *, const char *, u8 *, void *, u32))func_00035268)(this, name, strtbl, &cur, tableId) == 0) {
            goto found;
        }
        for (;;) {
            const char *s = (const char *)(strtbl + cur->name_off);
            if (MAY_MATCH(name, s) && ((s32 (*)(const char *, const char *))sce_paf_private_strcmp)(name, s) == 0) {
                goto found;
            }
            u32 next = cur->next_off;
            if (next == 0) {
                goto not_found;
            }
            cur = (NodeFF30 *)((u8 *)cur + next);
        }
    found:
#else
        if (((s32 (*)(void *, const char *, u8 *, void *, u32))func_00035268)(this, name, strtbl, &cur, tableId) != 0) {
            for (;;) {
                if (((s32 (*)(const char *, const char *))sce_paf_private_strcmp)((const char *)(strtbl + cur->name_off), name) == 0) {
                    break;
                }
                u32 next = cur->next_off;
                if (next == 0) {
                    goto not_found;
                }
                cur = (NodeFF30 *)((u8 *)cur + next);
            }
        }
#endif
        if (out_node != 0) {
            *out_node = cur;
        }
        if (out_data != 0) {
            *out_data = (u8 *)cur + cur->data_off;
        }
        return 0;
    }
not_found:
    err = -0x69;
    goto fail;
}
#endif

#if FW_VERSION < 201
struct Node_10084 {
    u16 id00;
    u8 pad02[6];
    u32 off08;
    u8 pad0C[8];
    u32 next14;
} __attribute__((packed));
#endif

#if FW_VERSION < 201
extern "C" s32 func_00010084(s32 res, u16 id, u8 **out) {
    Node_10084 *node;
    s32 r = PAF_Resource_DOMGetNodeTable(res, 0x300, (s32 *)&node);
#if FW_VERSION < 151
    s32 n = (s32)node;
    if (r != 0) {
        r = -0x66;
    L_err:
        *out = NULL;
        return r;
    }
    r = PAF_Resource_DOMGetNodeFirstChild(n, (s32 *)&node);
    if (r != 0) {
        r = -0x69;
        goto L_err;
    }
    Node_10084 *p = node;
#else
    Node_10084 *p = node;
    if (r != 0) {
        r = -0x66;
    L_err:
        *out = NULL;
        return r;
    }
    r = PAF_Resource_DOMGetNodeFirstChild((s32)p, (s32 *)&node);
    p = node;
    if (r != 0) {
        r = -0x69;
        goto L_err;
    }
#endif
    while (1) {
        Node_10084 *data = (Node_10084 *)((u8 *)p + p->off08);
        if (data->id00 == id) {
            *out = (u8 *)data;
            return 0;
        }
        u32 next = p->next14;
        if (next == 0) {
            r = -0x70;
            goto L_err;
        }
        p = (Node_10084 *)((u8 *)p + next);
    }
}
#endif

#if FW_VERSION < 201
struct ResHdr_35268 {
    u8 pad00[8];
    u32 f08, f0C, f10, f14, f18, pad1C, f20, f24, f28, pad2C, f30, pad34, f38;
    u8 pad3C[0x70 - 0x3C];
    u32 f70, pad74, f78, pad7C, f80;
} __attribute__((packed));

struct ResObj_35268 {
    u8 pad[0xC];
    u8 *base;
    u8 *GetSection(u16 id);     /* name guessed */
};

static inline u8 *SectionAt(u8 *base, u32 off) {
    u8 *r = base + off;
    if (off == 0) {
        r = 0;
    }
    return r;
}


/* address of a section of the resource file; id is a node table (0x300..0x1000) or a data block (0xF001..) */
/* the odd test below matches the same in any other case; which one had it is not known */
u8 *ResObj_35268::GetSection(u16 id) {
    u8 *base = this->base;
    ResHdr_35268 *hdr = (ResHdr_35268 *)(base + 0x10);
    u8 *ret;

    switch (id) {
    case 0x300:
#if FW_VERSION < 151
        if (ret) {      /* uninitialised read: reproduces the original source */
            ret = SectionAt(base, hdr->f08);
        } else {        /* identical arms: reproduces the original source */
            ret = SectionAt(base, hdr->f08);
        }
#else
        ret = SectionAt(base, hdr->f08);
#endif
        break;
    case 0x400:
        ret = SectionAt(base, hdr->f14);
        break;
    case 0x500:
        ret = SectionAt(base, hdr->f10);
        break;
    case 0x600:
        ret = SectionAt(base, hdr->f0C);
        break;
    case 0x800:
        ret = SectionAt(base, hdr->f20);
        break;
    case 0x900:
        ret = SectionAt(base, hdr->f24);
        break;
    case 0x1000:
        ret = SectionAt(base, hdr->f18);
        break;
    case 0xF001:
        ret = SectionAt(base, hdr->f28);
        break;
    case 0xF002:
        ret = SectionAt(base, hdr->f30);
        break;
    case 0xF003:
        ret = SectionAt(base, hdr->f38);
        break;
    case 0xF004:
        ret = SectionAt(base, hdr->f70);
        break;
    case 0xF005:
        ret = SectionAt(base, hdr->f78);
        break;
    case 0xF006:
        ret = SectionAt(base, hdr->f80);
        break;
    default:
        ret = 0;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" u32 func_00010540(char *s, u32 m) {
    s32 n = sce_paf_private_strlen(s);
    u32 h = 0;
    if (m == 0) return 0;
    for (s32 i = 0; i < n; i++) h += s[i];
    return h % m;
}
#endif

#if FW_VERSION < 201
struct ResHashHdr_35060 {
    u8 pad00[0x40];
    u32 f40, f44, f48, f4C, f50, f54, f58, f5C, f60, f64, f68, f6C;
} __attribute__((packed));

extern "C" void func_00035060(u8 **o, u32 k, u8 **out2, u32 *out1) {
    u8 *b = o[3];
    ResHashHdr_35060 *t = (ResHashHdr_35060 *)(b + 0x10);
    u32 lo = t->f60;
    *out1 = t->f64;
    switch (k) {
    case 0x300:
        lo = t->f40;
        *out1 = t->f44;
        break;
    case 0x400:
        lo = t->f48;
        *out1 = t->f4C;
        break;
    case 0x500:
        lo = t->f50;
        *out1 = t->f54;
        break;
    case 0x600:
        lo = t->f58;
        *out1 = t->f5C;
        break;
    case 0x800:
        lo = t->f60;
        *out1 = t->f64;
        break;
    case 0x900:
        lo = t->f68;
        *out1 = t->f6C;
        break;
    }
    *out2 = b + lo;
    *out1 >>= 2;
}
#endif

#if FW_VERSION < 201
struct ResNode_35268 {
    u32 f00;
    u32 name_off;
} __attribute__((packed));
#endif

#if FW_VERSION < 200
extern "C" s32 func_00035268(ResObj_35268 *a0, char *a1, u8 *strtab, ResNode_35268 **out, u32 tag) {
    u32 *htbl;
    u32 hcap;
    const char *name;
    u32 i;
    func_00035060((u8 **)a0, tag, (u8 **)&htbl, &hcap);
    u32 h = func_00010540(a1, hcap);
    u32 off = htbl[h];
    if (off == 0) {
        return -0x69;
    }
    ResNode_35268 *node = (ResNode_35268 *)(a0->base + off);
    name = (const char *) (strtab + node->name_off);
    if (MAY_MATCH(a1, name) && ((s32 (*)(const char *, const char *))sce_paf_private_strcmp)(a1, name) == 0) {
    found:
        *out = node;
        return 0;
    }
    for (i = h; i < hcap; i++) {
        u32 o = htbl[i];
        if (o == 0) {
            return -0x69;
        }
        node = (ResNode_35268 *)(a0->base + o);
        name = (const char *) (strtab + node->name_off);
        if (MAY_MATCH(a1, name) && ((s32 (*)(const char *, const char *))sce_paf_private_strcmp)(a1, name) == 0) {
            goto found;
        }
    }
    if (*out != node) {
        for (i = 0; i < h; i++) {
            u32 o = htbl[i];
            if (o == 0) {
                return -0x69;
            }
            node = (ResNode_35268 *)(a0->base + o);
            name = (const char *) (strtab + node->name_off);
            if (MAY_MATCH(a1, name) && ((s32 (*)(const char *, const char *))sce_paf_private_strcmp)(a1, name) == 0) {
                goto found;
            }
        }
    }
    return -0x69;
}
#endif

#if FW_VERSION < 201
struct ResEntry_35448 {
    u32 name_off;
} __attribute__((packed));
#endif

#if FW_VERSION < 200
struct ResVersion_35448 {
    u8 unk0[4];
    u32 version;
} __attribute__((packed));

extern "C" s32 func_00035448(ResObj_35268 *a0, s32 a1, char *a2, u8 *strtab, ResEntry_35448 **out) {
    u32 *htbl;
    u32 hcap;
    const char *name;
    u32 i;
#if FW_VERSION >= 150
    u32 buckets = ((ResVersion_35448 *) a0->base)->version <= 0x70 ? 2 : 12;
#else
    const u32 buckets = 2;
#endif
    func_00035060((u8 **)a0, 0x300, (u8 **)&htbl, &hcap);
    ResEntry_35448 *entry;
    u32 end, half, base_idx, h, off;
    if (buckets == 0) {
        goto not_found;
    }
    half = hcap / buckets;
    base_idx = half * a1;
    h = func_00010540(a2, half);
    h += base_idx;
    off = htbl[h];
    if (off == 0) {
        goto not_found;
    }
    entry = (ResEntry_35448 *)(a0->base + off);
    name = (const char *) (strtab + entry->name_off);
    if (MAY_MATCH(a2, name) && ((s32 (*)(const char *, const char *))sce_paf_private_strcmp)(a2, name) == 0) {
    found:
        *out = entry;
        return 0;
    }
    end = base_idx + half;
    for (i = h + 1; i < end; i++) {
        u32 o = htbl[i];
        if (o == 0) {
            goto not_found;
        }
        entry = (ResEntry_35448 *)(a0->base + o);
        name = (const char *) (strtab + entry->name_off);
        if (MAY_MATCH(a2, name) && ((s32 (*)(const char *, const char *))sce_paf_private_strcmp)(a2, name) == 0) {
            goto found;
        }
    }
    if (*out != entry) {
        for (i = base_idx; i < h; i++) {
            u32 o = htbl[i];
            if (o == 0) {
                goto not_found;
            }
            entry = (ResEntry_35448 *)(a0->base + o);
            name = (const char *) (strtab + entry->name_off);
            if (MAY_MATCH(a2, name) && ((s32 (*)(const char *, const char *))sce_paf_private_strcmp)(a2, name) == 0) {
                goto found;
            }
        }
    }
not_found:
    return -0x69;
}
#endif

#if FW_VERSION < 201
struct H_35640 { u32 f00, f04, f08; void *f0C; };
extern "C" s32 func_00035858(void *, u32, u32, void **, u32 *, u32 *, u32 *);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00035640(void *a0, u32 a1, u32 a2, void **out_h, u32 *out_sz) {
    s32 err = -999;
    void *v0;
    u32 v4, v8, vC;
    if (a1 >= 2) goto fail;
    if (a2 >= 2) goto fail;
    {
        s32 r = func_00035858(a0, a1, a2, &v0, &v4, &v8, &vC);
        if (r != 0) {
            err = r;
            goto fail;
        }
        r = ((s32 (*)(void *))func_00011374)(v0);
        if (r != 0) {
            err = r;
            goto fail;
        }
        H_35640 *h = (H_35640 *) sce_paf_private_malloc(0x10);
        h->f00 = a1;
        h->f04 = v8;
        h->f08 = vC;
        h->f0C = v0;
        *out_sz = v4;
        *out_h = h;
        return 0;
    }
fail:
    *out_h = 0;
    *out_sz = 0;
    return err;
}

extern "C" s32 func_00035708(struct PafFile *arg0) {
    void *p = arg0->buf;
    if (__builtin_expect(p != NULL, 0)) {
        s32 fd;
        sce_paf_private_free(p);
        fd = arg0->fd;
        if (fd != -1) {
            sceIoClose(fd);
        }
        sce_paf_private_free(arg0);
    }
    return 0;
}

struct Obj35768 { void *unk0; s32 unk4; void *unk8; Obj35768 *unkC; };

extern "C" s32 func_00035768(Obj35768 *a0, Obj35768 **out) {
    s32 r = ((s32 (*)(Obj35768 *)) func_00011374)(a0);
    if (r != 0) goto L_err;
    {
        Obj35768 *p = (Obj35768 *) sce_paf_private_malloc(0x10);
        p->unkC = a0;
        p->unk0 = 0;
        p->unk8 = 0;
        p->unk4 = -1;
        *out = p;
        return 0;
    }
L_err:
    *out = 0;
    return r;
}

extern "C" s32 func_000357D4(void *p);

extern "C" s32 func_000357D4(void *p) {
    if (p) sce_paf_private_free(p);
    return 0;
}

s32 func_00010E38(struct Unk_func_00010E38_0 *arg0) {
    s32 temp_v0;
    s32 var_a0;

    var_a0 = -0x78;
    if (arg0->unk0 == 1) {
        temp_v0 = arg0->unk4;
        if (temp_v0 != -1) {
            sceIoClose(temp_v0);
        }
        arg0->unk4 = -1;
        var_a0 = 0;
    }
    return var_a0;
}
#endif

#if FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/pafmini_000333F8_t", D_000D1AC0);
#endif

#if FW_VERSION < 201
struct IoStat_35F3C {
    u32 mode;
    u32 attr;
    s64 size;
    u8 pad10[0x48];
};
extern "C" {
extern u8 D_000D1AC0[];
s32 sceIoIoctl(s32, u32, void *, s32, void *, s32);
s32 sceIoGetstat(const char *, void *);
s64 sceIoLseek(s32, s64, s32);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00035858(void *path, u32 mode, u32 isCph, void **outBuf, u32 *outSize, u32 *outHandle, u32 *outFileSize) {
    u32 hdr[0x25];
    IoStat_35F3C st;
    char *cphPath = 0;
    void *handle;
    void *buf;
    u32 readSize;
    u32 fileSize;
    s32 err;

    if (isCph == 1) {
        u32 len = sce_paf_private_strlen((const char *)path) + sce_paf_private_strlen("cph:") + 1;
        cphPath = (char *)sce_paf_private_malloc(len);
        if (cphPath == 0) { err = -3; goto fail_cph; }
        sce_paf_private_snprintf(cphPath, len, "%s%s", "cph:", path);
    }

    err = isCph; /* err holds the flag here: reproduces the original register choice */
    if (err == 1) {
        handle = (void *)sceIoOpen(cphPath, 1, 0x1FF);
        if (handle == 0) { err = -1; goto fail_handle; }
        sceIoIoctl((s32)handle, 0x4000001, D_000D1AC0, 0x10, 0, 0);
        err = -2;
        if (sceIoGetstat(cphPath, &st) != 0) goto fail_handle;
    } else {
        handle = (void *)sceIoOpen((const char *)path, 1, 0x1FF);
        if (handle == 0) { err = -1; goto fail_handle; }
        err = -2;
        if (sceIoGetstat((const char *)path, &st) != 0) goto fail_handle;
    }

    fileSize = (u32)st.size;
    if (mode == 0) {
        buf = (void *)sce_paf_private_malloc(fileSize);
        readSize = fileSize;
        if (buf == 0) { err = -3; goto fail_buf; }
        if (sceIoRead((s32)handle, buf, (u32)st.size) < 0) { err = -2; goto fail_buf; }
        sceIoClose((s32)handle);
        handle = (void *)-1;
    } else {
        sceIoLseek((s32)handle, (s64)0x10, 0);
        sceIoRead((s32)handle, hdr, 0x94);
        sceIoLseek((s32)handle, (s64)0, 0);
        readSize = hdr[14] + hdr[15];
        buf = (void *)sce_paf_private_malloc(readSize);
        sceIoRead((s32)handle, buf, readSize);
    }

    if (cphPath != 0) {
        sce_paf_private_free(cphPath);
    }
    *outSize = readSize;
    *outBuf = buf;
    *outFileSize = fileSize;
    *outHandle = (u32)handle;
    return 0;

fail_buf:
    if (buf != 0) {
        sce_paf_private_free(buf);
    }
fail_handle:
    if (handle != 0) {
        sceIoClose((s32)handle);
    }
fail_cph:
    if (cphPath != 0) {
        sce_paf_private_free(cphPath);
    }
    *outSize = 0;
    *outBuf = 0;
    *outFileSize = 0;
    *outHandle = 0;
    return err;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00035858(void *path, u32 mode, u32 isCph, void **outBuf, u32 *outSize, u32 *outHandle, u32 *outFileSize) {
    u32 hdr[0x28];
    IoStat_35F3C st;
    char *cphPath = 0;
    void *handle;
    void *buf;
    u32 readSize;
    u32 fileSize;
    s32 err;

    if (isCph == 1) {
        u32 len = sce_paf_private_strlen((const char *)path) + sce_paf_private_strlen("cph:") + 1;
        cphPath = (char *)sce_paf_private_malloc(len);
        if (cphPath == 0) { err = -3; goto fail_cph; }
        sce_paf_private_snprintf(cphPath, len, "%s%s", "cph:", path);
    }

    if (isCph == 1) {
        handle = (void *)sceIoOpen(cphPath, 1, 0x1FF);
        if ((s32)handle < 0) { err = -1; goto fail_handle; }
        sceIoIoctl((s32)handle, 0x4000001, D_000D1AC0, 0x10, 0, 0);
        err = sceIoGetstat(cphPath, &st);
        if (err != 0) { err = -2; goto fail_handle; }
    } else {
        handle = (void *)sceIoOpen((const char *)path, 1, 0x1FF);
        if ((s32)handle < 0) { err = -1; goto fail_handle; }
        err = sceIoGetstat((const char *)path, &st);
        if (err != 0) { err = -2; goto fail_handle; }
    }

    fileSize = st.size;
    if (mode == 0) {
        buf = (void *)sce_paf_private_malloc(fileSize);
        readSize = fileSize;
        if (buf == 0) { err = -3; goto fail_buf; }
        err = sceIoRead((s32)handle, buf, (u32)st.size);
        if (st.size != err) { err = -2; goto fail_buf; }
        sceIoClose((s32)handle);
        handle = (void *)-1;
    } else {
        if ((s32)sceIoLseek((s32)handle, (s64)0x10, 0) < 0) { err = -1; goto fail_handle; }
        err = sceIoRead((s32)handle, hdr, 0x94);
        if (err != 0x94) { err = -2; goto fail_handle; }
        if ((s32)sceIoLseek((s32)handle, (s64)0, 0) < 0) { err = -1; goto fail_handle; }
        readSize = hdr[14] + hdr[15];
        buf = (void *)sce_paf_private_malloc(readSize);
        err = sceIoRead((s32)handle, buf, readSize);
        if (err != readSize) { err = -2; goto fail_buf; }
    }

    if (cphPath != 0) {
        sce_paf_private_free(cphPath);
    }
    *outSize = readSize;
    *outBuf = buf;
    *outFileSize = fileSize;
    *outHandle = (u32)handle;
    return 0;

fail_buf:
    if (buf != 0) {
        sce_paf_private_free(buf);
    }
fail_handle:
    if (handle != 0) {
        sceIoClose((s32)handle);
    }
fail_cph:
    if (cphPath != 0) {
        sce_paf_private_free(cphPath);
    }
    *outSize = 0;
    *outBuf = 0;
    *outFileSize = 0;
    *outHandle = 0;
    return err;
}
#endif

#if FW_VERSION < 201
s32 func_00011374(void) {
    return 0;
}

struct Res_11418 {
    s32 type;
    s32 fd;
    s32 f08;
    u8 *hdr;
};
struct Res_1137C : Res_11418 { s32 Method(s32 p1, s32 p2, s32 p3, s32 p4, s32 p5); };
struct ResHdr_11418 {
    u8 pad00[0x70];
    u32 o400, s400;
    u32 o600, s600;
    u32 o500, s500;
} __attribute__((packed));
struct ResData_11418 {
    u8 type[2];
    u16 unk02;
    u32 size;
    u32 off;
    u32 dataSize;
    u32 unk10;
    u32 clutSize;
} __attribute__((packed));

extern "C" s32 func_00011418(Res_11418 *, s32, void **, u16 *, void **, u32 *);

s32 Res_1137C::Method(s32 p1, s32 p2, s32 p3, s32 p4, s32 p5) {
    s32 loc;
    s32 r = -0x78;
    if (this->type == 1) {
        r = func_0000F1E0((s32)this, p1, (s32)&loc);
        if (r == 0) {
            r = func_00011418(this, loc, (void **)p2, (u16 *)p3, (void **)p4, (u32 *)p5);
        }
    }
    return r;
}

extern "C" s64 sceIoLseek(s32, s64, s32);
static inline u16 mk2_11418(u8 b0, u8 b1) {
    return (b1 << 8) | b0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00011418(Res_11418 *res, s32 node, void **outHandle, u16 *outType, void **outBuf, u32 *outSize) {
    s32 err;
    if (res->type != 1) {
        err = -120;
        goto fail;
    }
    if (res->fd == -1) {
        err = -119;
        goto fail;
    }
    {
        const ResData_11418 *data = (const ResData_11418 *)PAF_Resource_DOMGetNodeData(node);
        if (data == 0) {
            err = -105;
            goto fail;
        }
        const ResHdr_11418 *base = (const ResHdr_11418 *)(res->hdr + 0x10);
        u32 ofs = base->o400 + data->off;
        void *buf = (void *)sce_paf_private_malloc(data->size);
        if (buf == 0) {
            err = -3;
#if FW_VERSION >= 150
            goto fail_free;
#else
            goto fail;
#endif
        }
#if FW_VERSION >= 150
        if ((s32)sceIoLseek(res->fd, (s64)(s32)ofs, 0) < 0) {
            err = -1;
            goto fail_free;
        }
        err = sceIoRead(res->fd, buf, data->size);
        if (err != (s32)data->size) {
            err = -2;
            goto fail_free;
        }
        if ((s32)sceIoLseek(res->fd, 0, 0) < 0) {
            err = -1;
            goto fail_free;
        }
#else
        sceIoLseek(res->fd, (s64)(s32)ofs, 0);
        sceIoRead(res->fd, buf, data->size);
        sceIoLseek(res->fd, 0, 0);
#endif
        *outType = mk2_11418(data->type[0], data->type[1]);
        {
            u32 sz = data->size;
            *outHandle = buf;
            *outSize = sz;
            *outBuf = buf;
        }
        return 0;
#if FW_VERSION >= 150
    fail_free:
        if (buf != 0) {
            sce_paf_private_free(buf);
        }
        goto fail;
#endif
    }
fail:
    *outHandle = 0;
    *outType = 0;
    *outBuf = 0;
    *outSize = 0;
    return err;
}
#endif

#if FW_VERSION < 201
struct Res_35D7C : Res_11418 { s32 Method(s32 p1, s32 p2, s32 p3, s32 p4, s32 p5, s32 p6, s32 p7); };
extern "C" s32 func_00035E38(Res_11418 *, s32, void **, u16 *, void **, u32 *, void **, u32 *);
#endif

#if FW_VERSION < 201
s32 Res_35D7C::Method(s32 p1, s32 p2, s32 p3, s32 p4, s32 p5, s32 p6, s32 p7) {
    s32 loc;
    s32 r = -0x78;
    if (this->type == 1) {
        r = func_0000F458((s32)this, (const char *) p1, &loc);
        if (r == 0) {
            r = func_00035E38(this, loc, (void **)p2, (u16 *)p3, (void **)p4, (u32 *)p5, (void **)p6, (u32 *)p7);
        }
    }
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00035E38(Res_11418 *res, s32 node, void **outHandle, u16 *outType, void **outBuf, u32 *outSize, void **outClut, u32 *outClutSize) {
    s32 err;
    if (res->type != 1) {
        err = -120;
        goto fail;
    }
    if (res->fd == -1) {
        err = -119;
        goto fail;
    }
    {
        const ResData_11418 *data = (const ResData_11418 *)PAF_Resource_DOMGetNodeData(node);
        if (data == 0) {
            err = -105;
            goto fail;
        }
        const ResHdr_11418 *base = (const ResHdr_11418 *)(res->hdr + 0x10);
        u32 ofs = base->o600 + data->off;
        void *buf = (void *)sce_paf_private_malloc(data->size);
        if (buf == 0) {
            err = -3;
#if FW_VERSION >= 150
            goto fail_free;
#else
            goto fail;
#endif
        }
#if FW_VERSION >= 150
        if ((s32)sceIoLseek(res->fd, (s64)(s32)ofs, 0) < 0) {
            err = -1;
            goto fail_free;
        }
        err = sceIoRead(res->fd, buf, data->size);
        if (err != (s32)data->size) {
            err = -2;
            goto fail_free;
        }
        if ((s32)sceIoLseek(res->fd, 0, 0) < 0) {
            err = -1;
            goto fail_free;
        }
#else
        sceIoLseek(res->fd, (s64)(s32)ofs, 0);
        sceIoRead(res->fd, buf, data->size);
        sceIoLseek(res->fd, 0, 0);
#endif
        *outHandle = buf;
        {
            u16 t = mk2_11418(data->type[0], data->type[1]);
            *outBuf = buf;
            *outType = t;
        }
        *outSize = data->dataSize;
        *outClut = (u8 *)buf + data->dataSize;
        *outClutSize = data->clutSize;
        return 0;
#if FW_VERSION >= 150
    fail_free:
        if (buf != 0) {
            sce_paf_private_free(buf);
        }
        goto fail;
#endif
    }
fail:
    *outHandle = 0;
#if FW_VERSION >= 150
    *outBuf = 0;
    *outSize = 0;
#else
    *outSize = 0;
    *outBuf = 0;
#endif
    *outType = 0;
    *outClut = 0;
    *outClutSize = 0;
    return err;
}
#endif

#if FW_VERSION < 201
struct Res_360A8 : Res_11418 { s32 Method(s32 p1, s32 p2, s32 p3, s32 p4, s32 p5); };
extern "C" s32 func_00036144(Res_11418 *, s32, void **, u16 *, void **, u32 *);
#endif

#if FW_VERSION < 201
s32 Res_360A8::Method(s32 p1, s32 p2, s32 p3, s32 p4, s32 p5) {
    s32 loc;
    s32 r = -0x78;
    if (this->type == 1) {
        r = func_0000F2D0(&this->type, p1, &loc);
        if (r == 0) {
            r = func_00036144(this, loc, (void **)p2, (u16 *)p3, (void **)p4, (u32 *)p5);
        }
    }
    return r;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 150
extern "C" s32 func_00036F04(Res_11418 *res, s32 node, void **outHandle, u16 *outType, void **outBuf, u32 *outSize) {
#elif FW_VERSION >= 151
extern "C" s32 func_00035524(Res_11418 *res, s32 node, void **outHandle, u16 *outType, void **outBuf, u32 *outSize) {
#else
extern "C" s32 func_00036144(Res_11418 *res, s32 node, void **outHandle, u16 *outType, void **outBuf, u32 *outSize) {
#endif
    s32 err;
    if (res->type != 1) {
        err = -120;
        goto fail;
    }
    if (res->fd == -1) {
        err = -119;
        goto fail;
    }
    {
        const ResData_11418 *data = (const ResData_11418 *)PAF_Resource_DOMGetNodeData(node);
        if (data == 0) {
            err = -105;
            goto fail;
        }
        const ResHdr_11418 *base = (const ResHdr_11418 *)(res->hdr + 0x10);
        u32 ofs = base->o500 + data->off;
        void *buf = (void *)sce_paf_private_malloc(data->size);
        if (buf == 0) {
            err = -3;
#if FW_VERSION >= 150
            goto fail_free;
#else
            goto fail;
#endif
        }
#if FW_VERSION >= 150
        if ((s32)sceIoLseek(res->fd, (s64)(s32)ofs, 0) < 0) {
            err = -2;
            goto fail_free;
        }
        err = sceIoRead(res->fd, buf, data->size);
        if (err != (s32)data->size) {
            err = -2;
            goto fail_free;
        }
        if ((s32)sceIoLseek(res->fd, 0, 0) < 0) {
            err = -1;
            goto fail_free;
        }
#else
        sceIoLseek(res->fd, (s64)(s32)ofs, 0);
        sceIoRead(res->fd, buf, data->size);
        sceIoLseek(res->fd, 0, 0);
#endif
        *outType = mk2_11418(data->type[0], data->type[1]);
        {
            u32 sz = data->size;
            *outHandle = buf;
            *outSize = sz;
            *outBuf = buf;
        }
        return 0;
#if FW_VERSION >= 150
    fail_free:
        if (buf != 0) {
            sce_paf_private_free(buf);
        }
        goto fail;
#endif
    }
fail:
    *outHandle = 0;
    *outType = 0;
    *outBuf = 0;
    *outSize = 0;
    return err;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00011A68(void *p) {
    if (p) sce_paf_private_free(p);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003635C(Res_11418 *res, int kind, void **outBuf, u32 *outSize) {
    s32 err;
    if (res->type != 1) {
        err = -120;
        goto fail;
    }
    if (res->fd == -1) {
        err = -119;
        goto fail;
    }
    {
        const ResHdr_11418 *base = (const ResHdr_11418 *)(res->hdr + 0x10);
        u32 ofs, size;
        switch (kind) {
            case 0x400:
                ofs = base->o400;
                size = base->s400;
                break;
            case 0x600:
                ofs = base->o600;
                size = base->s600;
                break;
            case 0x500:
                ofs = base->o500;
                size = base->s500;
                break;
            default:
                err = -101;
                goto fail;
        }
        if (ofs == 0xFFFFFFFF) {
            err = -102;
            goto fail;
        }
        void *buf = (void *)sce_paf_private_malloc(size);
        if (buf == 0) {
            err = -3;
#if FW_VERSION >= 150
            goto fail_free;
#else
            goto fail;
#endif
        }
#if FW_VERSION >= 150
        if ((s32)sceIoLseek(res->fd, (s64)(s32)ofs, 0) < 0) {
            err = -1;
            goto fail_free;
        }
        if (sceIoRead(res->fd, buf, size) != (s32)size) {
            err = -2;
            goto fail_free;
        }
        if ((s32)sceIoLseek(res->fd, 0, 0) < 0) {
            err = -1;
            goto fail_free;
        }
#else
        sceIoLseek(res->fd, (s64)(s32)ofs, 0);
        sceIoRead(res->fd, buf, size);
        sceIoLseek(res->fd, 0, 0);
#endif
        *outBuf = buf;
        *outSize = size;
        return 0;
#if FW_VERSION >= 150
    fail_free:
        if (buf != 0) {
            sce_paf_private_free(buf);
        }
        goto fail;
#endif
    }
fail:
    *outBuf = 0;
    *outSize = 0;
    return err;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00011C1C(void *p) {
    if (p) sce_paf_private_free(p);
    return 0;
}

#if FW_VERSION <= 150
extern const char D_000FF4C8[0x20] = "sceGzipDecompress returns 0x%x\n";
#else
extern const char D_000FF4C8[0x20];
#endif

extern "C" s32 func_00011C40(s32 a, s32 b, s32 c) {
    s32 r = func_000EC45C((u8 *)a, b, (u8 *)c, 0);
    if (r < 0) sce_paf_private_printf(D_000FF4C8, r);
    return r;
}

extern "C" void func_00012F68(void *, int, void *, void *);
void func_0003657C(char *p);

void func_0003657C(char *p) {
    int y[4];
    int x;
    *(int *)p = 0;
    ((void(*)(void *,int))func_0001895C)(p + 4, 0);
    ((void(*)(void *,int))func_0001895C)(p + 0x18, 0);
    ((void(*)(void *))func_00019278)(p + 0x2C);
    *(int *)(p + 0x80) = 0;
    *(int *)(p + 0x84) = 0;
    *(int *)(p + 0x88) = 0;
    *(int *)(p + 0x8C) = 0;
    x = 0;
    func_00012F68(p + 0x90, 0, &x, y);
    *(int *)(p + 0xA0) = 0;
    *(int *)(p + 0xA4) = 0;
}

extern "C" void func_00011D00(int *t, int x) {
    char al[16];
    int tmp;
    t[0] = 0;
    ((void(*)(void *,int))func_0001895C)(t + 1, 0);
    ((void(*)(void *,int))func_0001895C)(t + 6, 0);
    ((void(*)(void *))func_00019278)(t + 0xB);
    t[0x20] = 0;
    t[0x21] = 0;
    t[0x22] = 0;
    t[0x23] = 0;
    tmp = 0;
    func_00012F68(t + 0x24, 0, &tmp, al);
    t[0x28] = 0;
    t[0x29] = 0;
}

extern "C" void func_00011D74(int *t, int x) {
    char al[16];
    int tmp;
    t[0] = 0;
    ((void(*)(void *,int))func_0001895C)(t + 1, x);
    ((void(*)(void *,int))func_0001895C)(t + 6, x);
    ((void(*)(void *))func_00019278)(t + 0xB);
    t[0x20] = 0;
    t[0x21] = 0;
    t[0x22] = 0;
    t[0x23] = 0;
    tmp = 0;
    func_00012F68(t + 0x24, 0, &tmp, al);
    t[0x28] = 0;
    t[0x29] = 0;
}

extern "C" void func_00011DF0(int *t, int x) {
    char al[16];
    int tmp;
    t[0] = 0;
    ((void(*)(void *,int))func_0001895C)(t + 1, x);
    ((void(*)(void *,int))func_0001895C)(t + 6, x);
    ((void(*)(void *))func_00019278)(t + 0xB);
    t[0x20] = 0;
    t[0x21] = 0;
    t[0x22] = 0;
    t[0x23] = 0;
    tmp = 0;
    func_00012F68(t + 0x24, 0, &tmp, al);
    t[0x28] = 0;
    t[0x29] = 0;
}

extern "C" void func_000128F8(void ***pp);
#endif

#if FW_VERSION < 200
paf::Image::~Image() {
    for (u32 i = 0; i < ops.size(); i++) {
        func_000128F8((void ***)ops[i]);
    }
    if (stream != NULL) {
        stream->v8(this);
        if (stream != NULL) {
            stream->v10();
        }
    }
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_000333F8_t", func_00011E6C);

INCLUDE_ASM("nonmatchings/pafmini_000333F8_t", _ZN3paf5ImageD1Ev);
#endif

#if FW_VERSION < 201
paf::Image *paf::Image::Open(const char *path, void *buf, paf::ImageFormat fmt, unsigned w, unsigned h) {
    void *tmp[8];
    tmp[0] = &D_000E6030;
    tmp[1] = 0;
    func_00002464((s32) tmp, (s32) path);
    void *img = ::operator new(0x1C);
    func_0003C9C8(img, (s32) tmp, w, h);
    paf::Image *r = (paf::Image *) func_00012214((Loader_12214 *) img, (s32) buf, (s32) fmt);
    ((void (*)(void *)) func_000021EC)(tmp);
    return r;
}

paf::Image *paf::Image::Open(void *cxxp1, unsigned int cxxp2, void *cxxp3, paf::ImageFormat cxxp4) {
    s32 arg0 = (s32) cxxp1;
    s32 arg1 = (s32) cxxp2;
    s32 arg2 = (s32) cxxp3;
    s32 arg3 = (s32) cxxp4;
    void *temp_v0;

#if FW_VERSION < 200
    temp_v0 = new Class_000FF7CC(arg0, arg1);
#else
    temp_v0 = ((s32) operator new((unsigned int) (0x10)));
    func_00017A78(temp_v0, arg0, arg1);
#endif
    return (paf::Image *)func_00012214((Loader_12214 *) temp_v0, arg2, arg3);
}

paf::Image *paf::Image::OpenGIM(void* cxxp1, unsigned int cxxp2) {
    s32 arg0 = (s32) cxxp1;
    s32 arg1 = (s32) cxxp2;
    void *temp_v0;

    temp_v0 = new Class_000FF7B0(arg0, arg1);
    return (paf::Image *)func_00012214((Loader_12214 *) temp_v0, 0, 4);
}

struct Pt_12214 {
    s32 x, y;
    Pt_12214(s32 x_, s32 y_) : x(x_), y(y_) {}
    ~Pt_12214() {}
};
struct Ext_12214 {
    s32 w, h;
    ~Ext_12214() {}
};
struct Rc_12214 {
    Pt_12214 pos;
    Ext_12214 size;
    Rc_12214(Pt_12214 p, Ext_12214 e) : pos(p), size(e) {}
};
struct Loader_12214 {
    virtual s32 Load(s32, void *, void *, Ext_12214 *);
};
struct Img_12214 {
    Loader_12214 *loader;
    u8 f04[0x14];
    u8 f18[0x14];
    Ext_12214 extent;
    Ext_12214 origExtent;
    Rc_12214 clip;
    Rc_12214 subRect;
    u8 pad5C[0xA8 - 0x5C];
    Img_12214(s32);
    ~Img_12214();
    static Ext_12214 CopyExt(const Ext_12214 &e) { Ext_12214 r = e; return Ext_12214(r); }
};

extern "C" s32 func_00012214(Loader_12214 *loader, s32 a1, s32 a2) {
    Img_12214 *img = new Img_12214(a1);
    img->loader = loader;
    Ext_12214 *ext = &img->extent;
    if (loader->Load(a2, img->f04, img->f18, ext) != 0) {
        Rc_12214 rc(Pt_12214(0, 0), Img_12214::CopyExt(*ext));
        img->origExtent = rc.size;
        img->clip = rc;
        img->subRect = rc;
        return (s32)img;
    }
    delete img;
    return 0;
}

struct ImgDecoder_Load {
    virtual void v0();
    virtual int v1(void *, void *, void *, bool, void *, void *);
};

struct ImgBuf_Load {
    u32 unk0;
    u32 unk4;
    s32 w;
    s32 h;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
};

struct ImgAttr_Load {
    paf::ImageExtent extent;
    paf::ImageExtent origExtent;
    paf::ImageRect clip;
    paf::ImageRect subRect;
};

int paf::Image::Load(bool flag) {
    ImgDecoder_Load *dec = *(ImgDecoder_Load **)this;
    if (dec == 0) {
        return 0;
    }
    ImgAttr_Load *attr = (ImgAttr_Load *)((char *)this + 0x2C);
    ImageRect r1 = attr->clip;
    if (r1.w <= 0 || r1.h <= 0) {
        return 0;
    }
    ImageRect r2 = attr->subRect;
    if (r2.w <= 0 || r2.h <= 0) {
        return 0;
    }
    ImgBuf_Load *b1 = (ImgBuf_Load *)((char *)this + 0x4);
    if (b1->w * b1->h == 0) {
        ImgBuf_Load *b2 = (ImgBuf_Load *)((char *)this + 0x18);
        if (b2->w * b2->h == 0) {
            return 0;
        }
    }
    if (b1->unk11) {
        ImgBuf_Load *b2 = (ImgBuf_Load *)((char *)this + 0x18);
        if (b2->unk11) {
            return dec->v1(b1, b2, attr, flag, *(void **)((char *)this + 0xA0), *(void **)((char *)this + 0xA4));
        }
    }
    return 1;
}

s32 func_00036CA8(void) {
    return 1;
}

struct ImgSub_ToBuf { s32 f0, f4, w, h; };
extern "C" paf::Image::ImageBuffer *func_00018D84(void *, void *);

paf::Image::ImageBuffer paf::Image::ToBuffer(bool b) {
    ImgSub_ToBuf *s = (ImgSub_ToBuf *)((char *)this + 4);
    if (s->w * s->h == 0 || !Load(b)) {
        return (ImageBuffer){ 0, 0 };
    }
    return *func_00018D84(s, (char *)this + 0x80);
}

paf::Image::ImageBuffer paf::Image::ToCLUTBuffer(bool b) {
    ImgSub_ToBuf *s = (ImgSub_ToBuf *)((char *)this + 0x18);
    if (s->w * s->h == 0 || !Load(b)) {
        return (ImageBuffer){ 0, 0 };
    }
    return *func_00018D84(s, (char *)this + 0x88);
}

struct P36 { s32 x; s32 y; };
struct R36 { s32 a; s32 b; P36 s; };

extern "C" s32 func_00036E18(char *arg0, P36 *arg1) {
    P36 o;
    P36 sz;
    s32 r = 0;
    R36 *rc;

    o.x = 0;
    o.y = 0;
    if (arg1->x >= 0) {
        if (arg1->y >= 0) {
            rc = (R36 *) (arg0 + 4);
            sz = rc->s;
            if (arg1->x < sz.x && arg1->y < sz.y) {
                *(s32 *) (arg0 + 0x80) = arg1->x;
                *(s32 *) (arg0 + 0x84) = arg1->y;
                r = 1;
            }
        }
    }
    return r;
}

struct P12618 { s32 x; s32 y; };
struct R12618 { s32 a; s32 b; P12618 s; };

extern "C" s32 func_00012618(char *arg0, P12618 *arg1) {
    P12618 o;
    P12618 sz;
    s32 r = 0;
    R12618 *rc;

    o.x = 0;
    o.y = 0;
    if (arg1->x >= 0) {
        if (arg1->y >= 0) {
            rc = (R12618 *) (arg0 + 0x18);
            sz = rc->s;
            if (arg1->x < sz.x && arg1->y < sz.y) {
                *(s32 *) (arg0 + 0x88) = arg1->x;
                *(s32 *) (arg0 + 0x8C) = arg1->y;
                r = 1;
            }
        }
    }
    return r;
}

struct O12808;
extern "C" void func_00012808(O12808 *o, s32 x);

struct Res_12684 { int Method(void *decoder); };

int Res_12684::Method(void *decoder) {
    paf::Image *img = (paf::Image *) operator new(0xA8);
    func_00011DF0((int *) img, *(int *) ((char *) this + 8));
    if (img == 0) {
        return 0;
    }
    *(void **) img = decoder;
    if (func_00013BE4((Unk_func_00013BE4_0 *) decoder, this, (s32) img + 4, (s32) img + 0x18, (s32) img + 0x2C) != 0) {
        func_00012808((O12808 *) this, (s32) img);
        return (int) img;
    }
    img->~Image();
    operator delete(img);
    return 0;
}

s32 paf::Image::Convert32() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_000196A0(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00012684(arg0, (s32) temp_v0);
    }
    return var_v0;
}

struct Sz_12778 {
    s32 w, h;
    Sz_12778() {}
    Sz_12778(s32 a, s32 b) : w(a), h(b) {}
    bool operator==(const Sz_12778 &o) const { return w == o.w && h == o.h; }
};
struct Rect_12778 {
    s32 x, y, w, h;
    Sz_12778 GetSize() const { return Sz_12778(w, h); }
};
struct Obj_12778 {
    s32 f0;
    Rect_12778 r4;
    s32 f14;
    Rect_12778 r18;
    u8 pad28[0x64 - 0x28];
    s32 f64;
    s32 GetVal();
};

s32 Obj_12778::GetVal() {
    if (this->f64 >= 4) {
        s32 one = 1;
        if (!(this->r18.GetSize() == this->r4.GetSize()) && !(this->r18.GetSize() == Sz_12778(one, one))) return 0;
    }
    return 1;
}

extern "C" void func_0001301C(void *, s32);
struct V12808 { s32 *data; s32 n; };
struct O12808 { char pad[0x90]; V12808 v; };

extern "C" void func_00012808(O12808 *o, s32 x) {
    V12808 *v = &o->v;
    s32 n = v->n;
    func_0001301C(v, n + 1);
    s32 *d = o->v.data;
    d += n;
    *d = x;
}

extern "C" void func_0001310C();

template<class T> struct Iter_1285C {
    T *p;
    Iter_1285C() {}
    Iter_1285C(T *x) : p(x) {}
    Iter_1285C(const Iter_1285C &o) : p(o.p) {}
    ~Iter_1285C() {}
    Iter_1285C &operator+=(s32 n) { p += n; return *this; }
    Iter_1285C operator+(s32 n) const { Iter_1285C t(*this); return t += n; }
};

struct Vec_1285C {
    void **data;
    u32 _size;
    u32 size() const { return _size; }
    Iter_1285C<void *> begin() { return Iter_1285C<void *>(data); }
    Iter_1285C<void *> erase(Iter_1285C<void *> pos) {
        return ((Iter_1285C<void *> (*)(Vec_1285C *, Iter_1285C<void *>, Iter_1285C<void *>))func_0001310C)(this, pos, pos + 1);
    }
};

struct Obj_1285C {
    u8 pad00[0x90];
    Vec_1285C vec;

    s32 Fn_0001285C(void *target);
};

s32 Obj_1285C::Fn_0001285C(void *target) {
    if (this->vec.size() == 0) {
        return 1;
    }
    u32 i;
    for (i = 0; i < this->vec.size(); i++) {
        if (this->vec.data[i] == target) {
            break;
        }
    }
    if (i == this->vec.size()) {
        return 0;
    }
    this->vec.erase(this->vec.begin() + i);
    return 1;
}

extern "C" void func_000128F8(void ***pp);

extern "C" void func_000128F8(void ***pp) {
    void **p = *pp;
    if (__builtin_expect(p != 0, 0)) {
        ((void (*)(void **)) ((void **) *p)[0x10 / 4])(p);
    }
    *pp = 0;
}
#endif
