/* compiler[100,150]: 1.5.1 */
/* cflags: -O2 -ffunction-sections */
/* cflags[100,150]: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[151]: 1.8.3 */
/* cflags[151]: -O2 -ffunction-sections -fno-merge-constants */
/* compiler[152]: 1.8.3 */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 200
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

s32 func_0003F7CC(s32 arg0, s32 arg1, s32 arg2) {
    return func_0004051C(arg0, arg1, 0x400, arg2, 0);
}

#if FW_VERSION >= 151
extern "C" s32 func_000349F4(s32 res, u16 id);
#define RES_GET_BASE func_000349F4
#else
extern "C" s32 func_000354FC(s32 res, u16 id);
#define RES_GET_BASE func_000354FC
#endif

struct Res_3F7F0 { s32 type; s32 Method(s32 a1, u16 *outTag, unsigned long *outOff, u32 *outSize); };

s32 Res_3F7F0::Method(s32 a1, u16 *outTag, unsigned long *outOff, u32 *outSize) {
    ResNodeData_P *ptr;
    s32 err = -0x76;
    if (this->type != 0) goto fail;
    ptr = 0;
    err = func_0004051C((s32)this, a1, 0x400, 0, (s32)&ptr);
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

s32 func_0003F8BC(s32 arg0, s32 arg1, s32 arg2) {
    return func_0004051C(arg0, arg1, 0x500, arg2, 0);
}

struct Res_3F8E0 { s32 type; s32 Method(s32 a1, u16 *outTag, unsigned long *outOff, u32 *outSize); };

s32 Res_3F8E0::Method(s32 a1, u16 *outTag, unsigned long *outOff, u32 *outSize) {
    ResNodeData_P *ptr;
    s32 err = -0x76;
    if (this->type != 0) goto fail;
    ptr = 0;
    err = func_0004051C((s32)this, a1, 0x500, 0, (s32)&ptr);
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
extern "C" s32 func_00033CA4(void *a0, void *a1, u16 *out_type, u8 **out_ptr, u32 *out_size) {
#else
extern "C" s32 func_00034250(void *a0, void *a1, u16 *out_type, u8 **out_ptr, u32 *out_size) {
#endif
    ResNodeData_P *buf = 0;
    s32 r = func_0004051C((s32 *)a0, (s32)a1, 0x1000, 0, (s32)&buf);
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

s32 func_0003FA44(s32 *arg0, s32 name, s32 *out) {
    return func_0004051C(arg0, (s32) name, 0x600, (s32) out, 0);
}

struct Res_3FA68 { s32 type; s32 Method(s32 a1, u16 *outTag, unsigned long *outOff, u32 *outSize); };

s32 Res_3FA68::Method(s32 a1, u16 *outTag, unsigned long *outOff, u32 *outSize) {
    ResNodeData_P *ptr;
    s32 err = -0x76;
    if (this->type != 0) goto fail;
    ptr = 0;
    err = func_0004051C((s32)this, a1, 0x600, 0, (s32)&ptr);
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

struct Res_34438 { s32 Method(const u8 *node, u32 *outOff1, u32 *outSz1, u32 *outOff2, u32 *outSz2); };

s32 Res_34438::Method(const u8 *node, u32 *outOff1, u32 *outSz1, u32 *outOff2, u32 *outSz2) {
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

extern "C" s32 func_0003FBFC(s32 res, const u8 *node, s32 *outPtr, u32 *outLen) {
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

extern "C" s32 func_0003FC88(s32 res, const u8 *node, s32 *outPtr, u32 *outLen) {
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

#if FW_VERSION < 200
extern "C" s32 func_0003FD14(s32 res, s32 *out) {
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

s32 func_00034800(s32 res, s32 pos, s32 out) {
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

static inline u32 mk32_34880(u8 b0, u8 b1, u8 b2, u8 b3) {
    return ((u32)b3 << 24) | (((u32)b2 << 16) | (((u32)b1 << 8) | (u32)b0));
}
static inline u16 mk16_34880(u8 b0, u8 b1) {
    return ((u16)b1 << 8) | (u16)b0;
}
#endif

#if FW_VERSION < 200
struct Res_34954 {
    u8 pad00[0x0C];
    u8 *base0C;
};
struct ResHdr_34954 {
    u8 pad00[0x38];
    u32 dataOff38;
} __attribute__((packed));
struct Node_34954 {
    u16 type00;
    u16 pad02;
    u32 off04;
} __attribute__((packed));
struct Entry_34954 {
    u8 pad00[0x08];
    u32 off08;
} __attribute__((packed));
#endif

#if FW_VERSION < 151
extern "C" s32 func_00034880(u8 *arg0, u8 *arg1, u32 *out) {
    s32 ret;
    if (arg1 == 0) {
        ret = -0x6B;
        goto err;
    }
    if (mk32_34880(arg1[4], arg1[5], arg1[6], arg1[7]) == 0xFFFFFFFF) {
        ret = -0x6C;
        goto err;
    }
    switch (mk16_34880(arg1[0], arg1[1])) {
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
    case 0x409: {
        u8 v0 = arg1[4];
        u8 v1 = arg1[5];
        u32 a = ((u32)v1 << 8) | v0;
        u32 b = ((u32)arg1[6] << 16) | a;
        *out = *(u32 *)(arg0 + 0xC) + (((u32)arg1[7] << 24) | b);
        return 0;
    }
    }
err:
    *out = 0;
    return ret;
}
#elif FW_VERSION < 200
extern "C" s32 func_00034880(Res_34954 *res, Node_34954 *node, void **out) {
    s32 ret;
    if (node == 0) {
        ret = -0x6B;
        goto err;
    }
    if (node->off04 == 0xFFFFFFFF) {
        ret = -0x6C;
        goto err;
    }
    switch (node->type00) {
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
        *out = res->base0C + node->off04;
        return 0;
    }
err:
    *out = 0;
    return ret;
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_00034954(Res_34954 *res, Node_34954 *node, void **out) {
    u8 *base = res->base0C;
    u8 *hdr = base + 0x10;
    u8 *dataBase = base + ((ResHdr_34954 *)hdr)->dataOff38;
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
        *out = p + ((Entry_34954 *)p)->off08;
        break;
    }
    }
    return 0;
err:
    *out = NULL;
    return ret;
}
#endif

#if FW_VERSION < 200
static inline u16 mk2(u8 b0, u8 b1) {
    return (b1 << 8) | b0;
}

static inline u32 mk4_1230(u8 b1, u8 b2, u8 b3, u8 b0) {
    return (b3 << 24) | ((b2 << 16) | ((b1 << 8) | b0));
}

extern "C" s32 func_00040670(s32, u16, u8 **);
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
        r = func_00040670(res, (u16)lang, &tbl);
        if (r != 0) goto err;
        s32 base = func_000354FC(res, 0xF001);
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 PAF_Resource_ResolveRefString(s32, const u8 *, s32, u16 *, void **, long *);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf_00033ADC_t", PAF_Resource_ResolveRefString);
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
        r = func_00040670(res, (u16)lang, (u8 **) &tbl);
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

#if FW_VERSION < 200
#if FW_VERSION >= 151
extern "C" s32 func_000343B8(s32 res, const ResNodeData_P *node, u16 *outType, void **outPtr, long *outLen) {
#else
extern "C" s32 func_00034C1C(s32 res, const ResNodeData_P *node, u16 *outType, void **outPtr, long *outLen) {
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
extern "C" s32 func_000344AC(s32 res, const ResNodeData_P *node, u16 *outType, void **outPtr, long *outLen) {
#else
extern "C" s32 func_00034D90(s32 res, const ResNodeData_P *node, u16 *outType, void **outPtr, long *outLen) {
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

#if FW_VERSION < 200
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

#if FW_VERSION < 200
#if FW_VERSION >= 151
extern "C" s32 func_00034608(s32 a0, u8 *base, const u8 *node, u16 *outType, u8 **outPtr, u32 *outLen) {
#else
extern "C" s32 func_00034F6C(s32 a0, u8 *base, const u8 *node, u16 *outType, u8 **outPtr, u32 *outLen) {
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

extern "C" s32 func_00035040(s32 a0, u8 *base, const u8 *node, u16 *outType, u8 **outPtr1, u32 *outLen1, u8 **outPtr2, u32 *outLen2) {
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
extern "C" s32 func_00034764(s32 a0, u8 *base, const u8 *node, u16 *outType, u8 **outPtr, u32 *outLen) {
#else
extern "C" s32 func_00035188(s32 a0, u8 *base, const u8 *node, u16 *outType, u8 **outPtr, u32 *outLen) {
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

#if FW_VERSION < 200
struct ResObj_3594C;
struct ResNode_3594C;
extern "C" s32 func_0003594C(ResObj_3594C *, char *, u8 *, ResNode_3594C **, u32);
struct __attribute__((packed)) Hdr4051C {
    u8 pad[0x30];
    u32 str_off;
};
struct __attribute__((packed)) Node4051C {
    u32 unk0;
    u32 name_off;
    u32 data_off;
    u32 unkC;
    u32 unk10;
    u32 next_off;
};
struct Obj4051C {
    u8 pad[0xC];
    u8 *base;

    s32 Fn_0004051C(const char *name, s32 tableId, s32 out_node_, s32 out_data_);
};
#endif

#if FW_VERSION >= 150
/* compares the first character before calling strcmp */
#define MAY_MATCH(a, b) ((a) && (b) && *(a) == *(b))
#else
#define MAY_MATCH(a, b) 1
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf_00033ADC_t", func_0004051C);
#elif FW_VERSION < 200
s32 Obj4051C::Fn_0004051C(const char *name, s32 tableId, s32 out_node_, s32 out_data_) {
    void **out_node = (void **)out_node_;
    void **out_data = (void **)out_data_;
    u8 *tbl;
    Node4051C *cur = 0;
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
        Hdr4051C *hdr = (Hdr4051C *)(base + 0x10);
        u8 *strtbl = base + hdr->str_off;
        cur = (Node4051C *)tbl;
#if FW_VERSION >= 151
        if (((s32 (*)(void *, const char *, u8 *, void *, u32))func_0003594C)(this, name, strtbl, &cur, tableId) == 0) {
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
            cur = (Node4051C *)((u8 *)cur + next);
        }
    found:
#else
        if (((s32 (*)(void *, const char *, u8 *, void *, u32))func_0003594C)(this, name, strtbl, &cur, tableId) != 0) {
            for (;;) {
                if (((s32 (*)(const char *, const char *))sce_paf_private_strcmp)((const char *)(strtbl + cur->name_off), name) == 0) {
                    break;
                }
                u32 next = cur->next_off;
                if (next == 0) {
                    goto not_found;
                }
                cur = (Node4051C *)((u8 *)cur + next);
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

#if FW_VERSION < 200
struct Node_40670 {
    u16 id00;
    u8 pad02[6];
    u32 off08;
    u8 pad0C[8];
    u32 next14;
} __attribute__((packed));
#endif

#if FW_VERSION < 200
extern "C" s32 func_00040670(s32 res, u16 id, u8 **out) {
    Node_40670 *node;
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
    Node_40670 *p = node;
#else
    Node_40670 *p = node;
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
        Node_40670 *data = (Node_40670 *)((u8 *)p + p->off08);
        if (data->id00 == id) {
            *out = (u8 *)data;
            return 0;
        }
        u32 next = p->next14;
        if (next == 0) {
            r = -0x70;
            goto L_err;
        }
        p = (Node_40670 *)((u8 *)p + next);
    }
}
#endif

#if FW_VERSION < 200
struct ResHdr_3594C {
    u8 pad00[8];
    u32 f08, f0C, f10, f14, f18, pad1C, f20, f24, f28, pad2C, f30, pad34, f38;
    u8 pad3C[0x70 - 0x3C];
    u32 f70, pad74, f78, pad7C, f80;
} __attribute__((packed));

struct ResObj_3594C {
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
u8 *ResObj_3594C::GetSection(u16 id) {
    u8 *base = this->base;
    ResHdr_3594C *hdr = (ResHdr_3594C *)(base + 0x10);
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

#if FW_VERSION < 200
extern "C" u32 func_00040B2C(char *s, u32 m) {
    s32 n = sce_paf_private_strlen(s);
    u32 h = 0;
    if (m == 0) return 0;
    for (s32 i = 0; i < n; i++) h += s[i];
    return h % m;
}
#endif

#if FW_VERSION < 200
struct ResHashHdr_35744 {
    u8 pad00[0x40];
    u32 f40, f44, f48, f4C, f50, f54, f58, f5C, f60, f64, f68, f6C;
} __attribute__((packed));

extern "C" void func_00035744(u8 **o, u32 k, u8 **out2, u32 *out1) {
    u8 *b = o[3];
    ResHashHdr_35744 *t = (ResHashHdr_35744 *)(b + 0x10);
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

#if FW_VERSION < 200
struct ResNode_3594C {
    u32 f00;
    u32 name_off;
} __attribute__((packed));
#endif

#if FW_VERSION < 200
extern "C" s32 func_0003594C(ResObj_3594C *a0, char *a1, u8 *strtab, ResNode_3594C **out, u32 tag) {
    u32 *htbl;
    u32 hcap;
    const char *name;
    u32 i;
    func_00035744((u8 **)a0, tag, (u8 **)&htbl, &hcap);
    u32 h = func_00040B2C(a1, hcap);
    u32 off = htbl[h];
    if (off == 0) {
        return -0x69;
    }
    ResNode_3594C *node = (ResNode_3594C *)(a0->base + off);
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
        node = (ResNode_3594C *)(a0->base + o);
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
            node = (ResNode_3594C *)(a0->base + o);
            name = (const char *) (strtab + node->name_off);
            if (MAY_MATCH(a1, name) && ((s32 (*)(const char *, const char *))sce_paf_private_strcmp)(a1, name) == 0) {
                goto found;
            }
        }
    }
    return -0x69;
}
#endif

#if FW_VERSION < 200
struct ResEntry_35B2C {
    u32 name_off;
} __attribute__((packed));
#endif

#if FW_VERSION < 200
struct ResVersion_35B2C {
    u8 unk0[4];
    u32 version;
} __attribute__((packed));

extern "C" s32 func_00035B2C(ResObj_3594C *a0, s32 a1, char *a2, u8 *strtab, ResEntry_35B2C **out) {
    u32 *htbl;
    u32 hcap;
    const char *name;
    u32 i;
#if FW_VERSION >= 150
    u32 buckets = ((ResVersion_35B2C *) a0->base)->version <= 0x70 ? 2 : 12;
#else
    const u32 buckets = 2;
#endif
    func_00035744((u8 **)a0, 0x300, (u8 **)&htbl, &hcap);
    ResEntry_35B2C *entry;
    u32 end, half, base_idx, h, off;
    if (buckets == 0) {
        goto not_found;
    }
    half = hcap / buckets;
    base_idx = half * a1;
    h = func_00040B2C(a2, half);
    h += base_idx;
    off = htbl[h];
    if (off == 0) {
        goto not_found;
    }
    entry = (ResEntry_35B2C *)(a0->base + off);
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
        entry = (ResEntry_35B2C *)(a0->base + o);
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
            entry = (ResEntry_35B2C *)(a0->base + o);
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

#if FW_VERSION < 200
struct H_35D24 { u32 f00, f04, f08; void *f0C; };
extern "C" s32 func_00035F3C(void *, u32, u32, void **, u32 *, u32 *, u32 *);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00035D24(void *a0, u32 a1, u32 a2, void **out_h, u32 *out_sz) {
    s32 err = -999;
    void *v0;
    u32 v4, v8, vC;
    if (a1 >= 2) goto fail;
    if (a2 >= 2) goto fail;
    {
        s32 r = func_00035F3C(a0, a1, a2, &v0, &v4, &v8, &vC);
        if (r != 0) {
            err = r;
            goto fail;
        }
        r = ((s32 (*)(void *))func_00041960)(v0);
        if (r != 0) {
            err = r;
            goto fail;
        }
        H_35D24 *h = (H_35D24 *) sce_paf_private_malloc(0x10);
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

extern "C" s32 func_00035DEC(struct PafFile *arg0) {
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

struct Obj35E4C { void *unk0; s32 unk4; void *unk8; Obj35E4C *unkC; };

extern "C" s32 func_00035E4C(Obj35E4C *a0, Obj35E4C **out) {
    s32 r = ((s32 (*)(Obj35E4C *)) func_00041960)(a0);
    if (r != 0) goto L_err;
    {
        Obj35E4C *p = (Obj35E4C *) sce_paf_private_malloc(0x10);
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

extern "C" s32 func_00035EB8(void *p);

s32 func_00035EB8(void *p) {
    if (p) sce_paf_private_free(p);
    return 0;
}

s32 func_00041424(struct Unk_func_00041424_0 *arg0) {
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
INCLUDE_RODATA("nonmatchings/paf_00033ADC_t", D_001712D0);
#endif

#if FW_VERSION < 200
struct IoStat_35F3C {
    u32 mode;
    u32 attr;
    s64 size;
    u8 pad10[0x48];
};
extern "C" {
extern u8 D_001712D0[];
s32 sceIoIoctl(s32, u32, void *, s32, void *, s32);
s32 sceIoGetstat(const char *, void *);
s64 sceIoLseek(s32, s64, s32);
int sce_paf_private_snprintf(char *buf, int n, const char *fmt, ...);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00035F3C(void *path, u32 mode, u32 isCph, void **outBuf, u32 *outSize, u32 *outHandle, u32 *outFileSize) {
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
        sceIoIoctl((s32)handle, 0x4000001, D_001712D0, 0x10, 0, 0);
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00035F3C(void *path, u32 mode, u32 isCph, void **outBuf, u32 *outSize, u32 *outHandle, u32 *outFileSize) {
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
        sceIoIoctl((s32)handle, 0x4000001, D_001712D0, 0x10, 0, 0);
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

#if FW_VERSION < 200
s32 func_00041960(s32 arg0) {
    return 0;
}

struct Res_41A04 {
    s32 type;
    s32 fd;
    s32 f08;
    u8 *hdr;
    s32 Read1(s32 p1, s32 p2, s32 p3, s32 p4, s32 p5);
    s32 Read2(s32 p1, s32 p2, s32 p3, s32 p4, s32 p5, s32 p6, s32 p7);
    s32 Read3(s32 p1, s32 p2, s32 p3, s32 p4, s32 p5);
};
struct ResHdr_41A04 {
    u8 pad00[0x70];
    u32 o400, s400;
    u32 o600, s600;
    u32 o500, s500;
} __attribute__((packed));
struct ResData_41A04 {
    u8 type[2];
    u16 unk02;
    u32 size;
    u32 off;
    u32 dataSize;
    u32 unk10;
    u32 clutSize;
} __attribute__((packed));

extern "C" s32 func_00041A04(Res_41A04 *, s32, void **, u16 *, void **, u32 *);

s32 Res_41A04::Read1(s32 p1, s32 p2, s32 p3, s32 p4, s32 p5) {
    s32 loc;
    s32 r = -0x78;
    if (this->type == 1) {
        r = func_0003F7CC((s32) this, p1, (s32) &loc);
        if (r == 0) {
            r = func_00041A04(this, loc, (void **)p2, (u16 *)p3, (void **)p4, (u32 *)p5);
        }
    }
    return r;
}

extern "C" s64 sceIoLseek(s32, s64, s32);
static inline u16 mk2_41A04(u8 b0, u8 b1) {
    return (b1 << 8) | b0;
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_00041A04(Res_41A04 *res, s32 node, void **outHandle, u16 *outType, void **outBuf, u32 *outSize) {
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
        const ResData_41A04 *data = (const ResData_41A04 *)PAF_Resource_DOMGetNodeData(node);
        if (data == 0) {
            err = -105;
            goto fail;
        }
        const ResHdr_41A04 *base = (const ResHdr_41A04 *)(res->hdr + 0x10);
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
        *outType = mk2_41A04(data->type[0], data->type[1]);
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

#if FW_VERSION < 200
extern "C" s32 func_0003651C(Res_41A04 *, s32, void **, u16 *, void **, u32 *, void **, u32 *);
#endif

#if FW_VERSION < 200
s32 Res_41A04::Read2(s32 p1, s32 p2, s32 p3, s32 p4, s32 p5, s32 p6, s32 p7) {
    s32 loc;
    s32 r = -0x78;
    if (this->type == 1) {
        r = func_0003FA44(&this->type, p1, &loc);
        if (r == 0) {
            r = func_0003651C(this, loc, (void **)p2, (u16 *)p3, (void **)p4, (u32 *)p5, (void **)p6, (u32 *)p7);
        }
    }
    return r;
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_0003651C(Res_41A04 *res, s32 node, void **outHandle, u16 *outType, void **outBuf, u32 *outSize, void **outClut, u32 *outClutSize) {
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
        const ResData_41A04 *data = (const ResData_41A04 *)PAF_Resource_DOMGetNodeData(node);
        if (data == 0) {
            err = -105;
            goto fail;
        }
        const ResHdr_41A04 *base = (const ResHdr_41A04 *)(res->hdr + 0x10);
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
            u16 t = mk2_41A04(data->type[0], data->type[1]);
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

#if FW_VERSION < 200
extern "C" s32 func_00036828(Res_41A04 *, s32, void **, u16 *, void **, u32 *);
#endif

#if FW_VERSION < 200
s32 Res_41A04::Read3(s32 p1, s32 p2, s32 p3, s32 p4, s32 p5) {
    s32 loc;
    s32 r = -0x78;
    if (this->type == 1) {
        r = func_0003F8BC((s32) this, p1, (s32) &loc);
        if (r == 0) {
            r = func_00036828(this, loc, (void **)p2, (u16 *)p3, (void **)p4, (u32 *)p5);
        }
    }
    return r;
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_00036828(Res_41A04 *res, s32 node, void **outHandle, u16 *outType, void **outBuf, u32 *outSize) {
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
        const ResData_41A04 *data = (const ResData_41A04 *)PAF_Resource_DOMGetNodeData(node);
        if (data == 0) {
            err = -105;
            goto fail;
        }
        const ResHdr_41A04 *base = (const ResHdr_41A04 *)(res->hdr + 0x10);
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
        *outType = mk2_41A04(data->type[0], data->type[1]);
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
