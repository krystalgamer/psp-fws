/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 201
extern "C" s32 func_000175A0(s32 arg0, void *arg1) {
    s32 ret = 0;
    if (((s32 (*)(s32))func_00016CEC)(arg0) == 0) {
        ret = (*(s32 (***)(void *)) arg1)[8](arg1);
    }
    return ret;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
extern M2C_UNK D_0005CE78;
struct VObj175EC_A {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void *v7(void *);
};
struct VObj175EC_B {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void *v3(s32, s32, s32);
};
struct VObj175EC_C {
    virtual void v0();
    virtual void v1();
};
struct Conv175EC {
    void *vt;
    u8 buf[0x800];
    s32 size;
    Conv175EC() : vt(&D_0005CE78), size(0x90) {}
    ~Conv175EC() { vt = &D_0005CE78; }
};

extern "C" s32 func_000175EC(s32 a0, VObj175EC_A *a1, void *a2) {
    char str[16];
    s32 ret = 0;
    if (func_00016CEC(a0, (s32) a1) == 0) {
        VObj175EC_B *b = (VObj175EC_B *) a1->v7(a2);
        if (func_00016CEC(a0, (s32) b) != 0) {
            return 0;
        }
        VObj175EC_C *c = (VObj175EC_C *) b->v3(2, 1, 0);
        if (c != 0) {
            Conv175EC conv;
            func_00017F3C((s32) &conv, (s32) c, str, 9);
            c->v1();
            ret = sce_paf_private_strtol(str, 0, 16);
        }
    }
    return ret;
}

extern "C" s32 func_000175A0(s32 arg0, void *arg1);
extern "C" s32 func_00017768(s32 arg0, void *arg1, s32 arg2);

extern "C" s32 func_000176EC(s32 arg0, void *arg1) {
    s32 i;
    for (i = 0; i < func_000175A0(arg0, arg1); i++) {
        if (func_00017768(arg0, arg1, i) != 0) {
            return i;
        }
    }
    return 0;
}

extern "C" s32 func_00017768(s32 arg0, void *arg1, s32 arg2) {
    switch (func_000175EC(arg0, (VObj175EC_A *) arg1, (void *) arg2)) {
        case 0x2030:
        case 0x100282E:
        case 0x10028B9:
        case 0x4002900:
            return 1;
        case 0x10055AA:
            break;
        case 0x10055FF:
        case 0x400A900:
        case 0x400AA00:
        default:
            break;
    }
    return 0;
}

extern "C" s32 func_000177DC(s32 arg0, VObj175EC_A *arg1, void *arg2) {
    s32 r = 0x14;
    switch (func_000175EC(arg0, arg1, arg2)) {
    case 0x2030: r = 5; break;
    case 0x100282E: r = 0xA; break;
    case 0x10028B9: r = 0xC; break;
    case 0x4002900: r = 0x10; break;
    case 0x10055AA: r = 0xE; break;
    case 0x10055FF: r = 0xF; break;
    case 0x400A900: r = 0x11; break;
    case 0x400AA00: r = 0x12; break;
    }
    return r;
}

extern "C" s32 func_000178C0(s32 arg0, VObj175EC_A *arg1, void *arg2) {
    s32 r = 0;
    switch (func_000175EC(arg0, arg1, arg2)) {
    case 0x2030:
    case 0x100282E:
    case 0x10028B9:
    case 0x4002900: r = 0xAC44; break;
    case 0x10055AA:
    case 0x10055FF: r = 0xBB80; break;
    case 0x400A900:
    case 0x400AA00: r = 0x17700; break;
    }
    return r;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
struct TrackCacheEntry175A0 {
#if FW_VERSION == 100
    u8 pad00[0x2C];
#else
    u8 pad00[0x1C];
#endif
    s32 trackIdx;
    s32 unk30;
    s32 unk34;
    u32 flags;
};

extern "C" s32 func_00017984(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp;
    if (__builtin_expect(func_00016CEC(arg0, arg1) == 0, 0)) {
        sp = arg1;
        ((TrackCacheEntry175A0 *)func_000183F0((u8 *)arg0 + 0xC, &sp))->trackIdx = arg2;
    }
    return 0;
}

extern "C" s32 func_000176EC(s32 arg0, void *arg1);

extern "C" s32 func_000179E4(s32 arg0, s32 arg1) {
    s32 k0;
    s32 k1;
    s32 r = -1;
    if (__builtin_expect(func_00016CEC(arg0, arg1) == 0, 1)) {
        k0 = arg1;
        if (((TrackCacheEntry175A0 *)func_000183F0((u8 *)arg0 + 0xC, &k0))->trackIdx < 0) {
            func_00017984(arg0, arg1, func_000176EC(arg0, (void *)arg1));
        }
        k1 = arg1;
        r = ((TrackCacheEntry175A0 *)func_000183F0((u8 *)arg0 + 0xC, &k1))->trackIdx;
    }
    return r;
}

extern "C" s32 func_00017A80(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp;
    s32 t = func_00016CEC(arg0, arg1);
    if (__builtin_expect(t == 0, 0)) {
        sp = arg1;
        ((TrackCacheEntry175A0 *)func_000183F0((u8 *)arg0 + 0xC, &sp))->unk30 = arg2;
    }
    return t;
}

extern "C" s32 func_00017AEC(s32 arg0, s32 arg1) {
    s32 sp;
    s32 r = 0;
    if (func_00016CEC(arg0, arg1) == 0) {
        sp = arg1;
        r = ((TrackCacheEntry175A0 *)func_000183F0((u8 *)arg0 + 0xC, &sp))->unk30;
    }
    return r;
}

extern "C" s32 func_00017B44(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp = arg1;
    s32 r = 0x80070057;
    if (func_000172D0(arg0, arg1) != 0) {
        ((TrackCacheEntry175A0 *)func_000183F0(arg0 + 0xC, &sp))->unk34 = arg2;
        r = 0;
    }
    return r;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
s32 func_00017BA8(s32 arg0, s32 arg1) {
    return func_00016CEC(arg0, arg1);
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
extern "C" s32 func_00017BC4(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;
    if (__builtin_expect(arg1 != 0, 1) && func_000172D0((u8 *)arg0, arg1) != 0) {
        ((TrackCacheEntry175A0 *)func_000183F0((u8 *)arg0 + 0xC, &arg1))->flags |= arg2;
        r = 0;
    } else {
        r = 0x80040A05;
    }
    return r;
}

extern "C" s32 func_00017C30(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;
    if (__builtin_expect(arg1 != 0, 1) && func_000172D0((u8 *)arg0, arg1) != 0) {
        ((TrackCacheEntry175A0 *)func_000183F0((u8 *)arg0 + 0xC, &arg1))->flags &= ~arg2;
        r = 0;
    } else {
        r = 0x80040A05;
    }
    return r;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00018548);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00018644);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00019894);
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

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
#endif

#if FW_VERSION < 201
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
s32 func_0001810C(Self17DF8 *, s32, u16 *);
s32 func_00018084(Self17DF8 *, s32, const u16 *);
}
#endif

#if FW_VERSION < 150
extern "C" s32 func_00017DF8(struct Self17DF8 *obj, struct Tag17DF8 *tag, s32 len) {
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
        ret = func_000181A8((u16 *)obj, len, src);
        break;
    case 3:
        if (obj->m804 == 0x90) {
            ret = sceCccSJIStoUTF16(obj->buf, 0x400, src);
        } else {
            ret = func_000181A8((u16 *)obj, len, src);
        }
        break;
    case 0x81:
    case 0x90:
        ret = sceCccSJIStoUTF16(obj->buf, 0x400, src);
        break;
    case 0x84:
        ret = func_0001810C(obj, len, (u16 *)src);
        break;
    case 0x1084:
        ret = func_00018084(obj, len, (const u16 *)src);
        break;
    case 0x2084:
        if (*(u16 *)src == 0xFEFF) {
            ret = func_00018084(obj, len, (const u16 *)src);
        } else if (*(u16 *)src == 0xFFFE) {
            ret = func_0001810C(obj, len, (u16 *)src);
        }
        break;
    case 0x3084:
        ret = sceCccUTF8toUTF16(obj->buf, 0x400, src);
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00017DF8);
#endif

#if FW_VERSION < 201
void func_00017F3C(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    sceCccUTF16toSJIS(arg2, __builtin_allegrex_min((func_00017DF8(arg0, arg1, arg3) * 2) + 1, arg3), arg0 + 4);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_0001876C);

INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00018858);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00018868);

INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00018954);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00019A88);

INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00019B74);
#endif

#if FW_VERSION < 201
extern const u16 D_0005CE6C[];
struct Alloc17F9C { ~Alloc17F9C() {} };
struct WStr17F9C {
    char *ptr;
    s32 len;
    WStr17F9C(const u16 *p, const Alloc17F9C &a = Alloc17F9C()) {
        ptr = &PRX_ZERO;
        len = 0;
        ((void *(*)(void *, const u16 *))func_000012F0)(this, p);
    }
    ~WStr17F9C() {}
};
struct Del17F9C {
    virtual ~Del17F9C();
};
struct Obj17F9C {
    u8 pad0[4];
    u16 buf4[1];
    WStr17F9C Format(Del17F9C *a1, s32 maxLen);
};
#endif

#if FW_VERSION == 100
WStr17F9C Obj17F9C::Format(Del17F9C *a1, s32 maxLen) {
    s32 n = func_00017DF8((s32)this, (s32)a1, maxLen);
    if (n == 0) {
        return WStr17F9C(D_0005CE6C);
    }
    if (n <= maxLen) {
        this->buf4[n + 1] = 0;
    } else {
        this->buf4[maxLen - 1] = 0x2E;
        this->buf4[maxLen] = 0x2E;
        this->buf4[maxLen + 1] = 0x2E;
        this->buf4[maxLen + 2] = 0;
    }
    if (__builtin_expect(a1 != 0, 1)) {
        delete a1;
    }
    return WStr17F9C(this->buf4);
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
extern "C" s32 func_00018084(Self17DF8 *arg0, s32 arg1, const u16 *arg2) {
    const u16 *src = arg2;
    u16 *dst = arg0->buf;
    s32 n = 0;
    if (__builtin_expect(*src == 0xFEFF, 0)) {
        src++;
    }
    if (arg1 >= 0) {
        do {
            s32 c = sceCccDecodeUTF16(&src);
            *dst++ = c;
            if ((u16)c == 0) {
                break;
            }
            n++;
        } while (n <= arg1);
    }
    return n;
}

static inline void SwapBytes(u8 *b) {
    s8 t = b[0];
    b[0] = b[1];
    b[1] = t;
}

extern "C" s32 func_0001810C(Self17DF8 *arg0, s32 arg1, u16 *arg2) {
    u16 *src = arg2;
    u16 *dst = arg0->buf;
    s32 n = 0;
    if (__builtin_expect(*src == 0xFFFE, 0)) {
        src++;
    }
    if (arg1 >= 0) {
        do {
            SwapBytes((u8 *)src);
            s32 c = sceCccDecodeUTF16((const u16 **)&src);
            *dst++ = c;
            if ((u16)c == 0) {
                break;
            }
            n++;
        } while (n <= arg1);
    }
    return n;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
s32 func_000181A8(u16 *arg0, s32 arg1, u8 *arg2) {
    s32 n = 0;
    u16 *p = arg0 + 2;
    if (arg1 >= 0) {
        do {
            u8 c = *arg2++;
            *p++ = c;
            if (c == 0) {
                break;
            }
            n++;
        } while (n <= arg1);
    }
    return n;
}

void func_000181E0(MusicList *arg0) {
    MusicListNode *node;

    arg0->size = 0;
    node = (MusicListNode *)sce_paf_private_malloc2(0xC);
    arg0->head = node;
    node->next = node;
    arg0->head->prev = arg0->head;
}

void func_0001821C(MusicMainListNode **arg0) {
    MusicMainListNode *temp_s0;
    MusicMainListNode *var_a0;
    MusicMainListNode *var_v0;

    var_a0 = *arg0;
    var_v0 = (MusicMainListNode *)var_a0->next;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = (MusicMainListNode *)var_v0->next;
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}

void func_00018274(s32 arg0) {
    func_00018710(arg0);
}

void func_00018290(s32 arg0) {
    func_0001871C((void *) arg0);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00018B50);

MusicListIter func_00018574(MusicList *arg1, MusicListIter arg2) {
    MusicListIter r;
    MusicListLink *n = (MusicListLink *)arg2.node;
    void **next = n->prev;
    *next = n->next;
    ((MusicListLink *)n->next)->prev = next;
    sce_paf_private_free2(n);
    r.node = next;
    arg1->size = arg1->size - 1;
    return r;
}

extern "C" void func_000185DC(MusicList *arg0, s32 *arg1) {
    MusicListNode *n = (MusicListNode *) sce_paf_private_malloc2(12);
    s32 *q = (s32 *) ((u8 *) n + 8);
    if (q != 0) {
        *q = *arg1;
    }
    arg0->size++;
    n->next = arg0->head->next;
    n->prev = arg0->head;
    arg0->head->next->prev = n;
    arg0->head->next = n;
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

void func_00018DD8(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00018A84(arg0, arg1);
    if (__builtin_expect(temp_v0 != 0, 1)) {
        func_000191C8(arg0, temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00018E10);

s32 *func_000186A0(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}

void func_00018710(MusicMainObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}

void func_0001871C(void *arg0) {
    func_00018CB4(arg0);
}

s32 *func_000187D8(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00018810);

struct RbNode {
    s32 pad0;
    RbNode *left;
    RbNode *right;
    u32 key;
};

extern "C" s32 func_00018A84(s32 arg0, s32 arg1) {
    RbNode *n = *(RbNode **)arg0;
    RbNode *r;
    s32 unused[2];
    if (n != 0) {
        u32 k = *(u32 *)arg1;
        while (n) {
            r = n;
            if (k < n->key) {
                n = n->left;
            } else if (n->key < k) {
                n = n->right;
            } else {
                return (s32)r;
            }
        }
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_000191C8);

/* the map's value: two surfaces; 1.00's two strings are gone */
struct Val18AD4 {
    s32 unk00[5];
    paf::SurfaceRCPtr<paf::Surface> surf1;  /* +0x14 */
    paf::SurfaceRCPtr<paf::Surface> surf2;  /* +0x18 */
    inline ~Val18AD4() {
        surf1 = 0;
        surf2 = 0;
    }
};

struct RbNode_18AD4 {
    RbNode_18AD4 *parent;
    RbNode_18AD4 *left;
    RbNode_18AD4 *right;
    s32 key;
    Val18AD4 val;
};

struct RbTree_18AD4 {
    RbNode_18AD4 *root;
    s32 count;
};

extern "C" void func_00018CB4(struct RbTree_18AD4 *tree) {
    RbNode_18AD4 *n = (RbNode_18AD4 *) func_00019878((void **) tree);
    while (n != 0) {
        if (n->left != 0) {
            n = n->left;
        } else if (n->right != 0) {
            n = n->right;
        } else {
            RbNode_18AD4 *p = n->parent;
            if (p != 0) {
                if (p->left == n) {
                    p->left = 0;
                } else {
                    p->right = 0;
                }
            }
            n->val.~Val18AD4();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    tree->root = 0;
    tree->count = 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_000194B0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00018C4C);

MusicListIter func_00018574(MusicList *arg1, MusicListIter arg2) {
    MusicListIter r;
    MusicListLink *n = (MusicListLink *)arg2.node;
    void **next = n->prev;
    *next = n->next;
    ((MusicListLink *)n->next)->prev = next;
    sce_paf_private_free2(n);
    r.node = next;
    arg1->size = arg1->size - 1;
    return r;
}

extern "C" void func_000185DC(MusicList *arg0, s32 *arg1) {
    MusicListNode *n = (MusicListNode *) sce_paf_private_malloc2(12);
    s32 *q = (s32 *) ((u8 *) n + 8);
    if (q != 0) {
        *q = *arg1;
    }
    arg0->size++;
    n->next = arg0->head->next;
    n->prev = arg0->head;
    arg0->head->next->prev = n;
    arg0->head->next = n;
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

void func_00018ED4(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00018A84(arg0, arg1);
    if (__builtin_expect(temp_v0 != 0, 1)) {
        func_000192C4(arg0, temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00018F0C);

s32 *func_000186A0(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}

void func_00018710(MusicMainObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}

void func_0001871C(void *arg0) {
    func_00018CB4(arg0);
}

s32 *func_000187D8(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00018810);

struct RbNode {
    s32 pad0;
    RbNode *left;
    RbNode *right;
    u32 key;
};

extern "C" s32 func_00018A84(s32 arg0, s32 arg1) {
    RbNode *n = *(RbNode **)arg0;
    RbNode *r;
    s32 unused[2];
    if (n != 0) {
        u32 k = *(u32 *)arg1;
        while (n) {
            r = n;
            if (k < n->key) {
                n = n->left;
            } else if (n->key < k) {
                n = n->right;
            } else {
                return (s32)r;
            }
        }
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_000192C4);

/* the map's value: two surfaces; 1.00's two strings are gone */
struct Val18AD4 {
    s32 unk00[5];
    paf::SurfaceRCPtr<paf::Surface> surf1;  /* +0x14 */
    paf::SurfaceRCPtr<paf::Surface> surf2;  /* +0x18 */
    inline ~Val18AD4() {
        surf1 = 0;
        surf2 = 0;
    }
};

struct RbNode_18AD4 {
    RbNode_18AD4 *parent;
    RbNode_18AD4 *left;
    RbNode_18AD4 *right;
    s32 key;
    Val18AD4 val;
};

struct RbTree_18AD4 {
    RbNode_18AD4 *root;
    s32 count;
};

extern "C" void func_00018CB4(struct RbTree_18AD4 *tree) {
    RbNode_18AD4 *n = (RbNode_18AD4 *) func_00019974((void **) tree);
    while (n != 0) {
        if (n->left != 0) {
            n = n->left;
        } else if (n->right != 0) {
            n = n->right;
        } else {
            RbNode_18AD4 *p = n->parent;
            if (p != 0) {
                if (p->left == n) {
                    p->left = 0;
                } else {
                    p->right = 0;
                }
            }
            n->val.~Val18AD4();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    tree->root = 0;
    tree->count = 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_000195AC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00019E6C);

MusicListIter func_00018574(MusicList *arg1, MusicListIter arg2) {
    MusicListIter r;
    MusicListLink *n = (MusicListLink *)arg2.node;
    void **next = n->prev;
    *next = n->next;
    ((MusicListLink *)n->next)->prev = next;
    sce_paf_private_free2(n);
    r.node = next;
    arg1->size = arg1->size - 1;
    return r;
}

extern "C" void func_000185DC(MusicList *arg0, s32 *arg1) {
    MusicListNode *n = (MusicListNode *) sce_paf_private_malloc2(12);
    s32 *q = (s32 *) ((u8 *) n + 8);
    if (q != 0) {
        *q = *arg1;
    }
    arg0->size++;
    n->next = arg0->head->next;
    n->prev = arg0->head;
    arg0->head->next->prev = n;
    arg0->head->next = n;
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

void func_000186D8(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00018A84(arg0, arg1);
    if (__builtin_expect(temp_v0 != 0, 1)) {
        func_00018AD4(arg0, temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_0001A12C);

s32 *func_000186A0(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}

void func_00018710(MusicMainObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}

void func_0001871C(void *arg0) {
    func_00018CB4(arg0);
}

s32 *func_000187D8(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00018810);

struct RbNode {
    s32 pad0;
    RbNode *left;
    RbNode *right;
    u32 key;
};

extern "C" s32 func_00018A84(s32 arg0, s32 arg1) {
    RbNode *n = *(RbNode **)arg0;
    RbNode *r;
    s32 unused[2];
    if (n != 0) {
        u32 k = *(u32 *)arg1;
        while (n) {
            r = n;
            if (k < n->key) {
                n = n->left;
            } else if (n->key < k) {
                n = n->right;
            } else {
                return (s32)r;
            }
        }
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_0001A4E4);

/* the map's value: two surfaces; 1.00's two strings are gone */
struct Val18AD4 {
    s32 unk00[5];
    paf::SurfaceRCPtr<paf::Surface> surf1;  /* +0x14 */
    paf::SurfaceRCPtr<paf::Surface> surf2;  /* +0x18 */
    inline ~Val18AD4() {
        surf1 = 0;
        surf2 = 0;
    }
};

struct RbNode_18AD4 {
    RbNode_18AD4 *parent;
    RbNode_18AD4 *left;
    RbNode_18AD4 *right;
    s32 key;
    Val18AD4 val;
};

struct RbTree_18AD4 {
    RbNode_18AD4 *root;
    s32 count;
};

extern "C" void func_00018CB4(struct RbTree_18AD4 *tree) {
    RbNode_18AD4 *n = (RbNode_18AD4 *) func_0001AB94((void **) tree);
    while (n != 0) {
        if (n->left != 0) {
            n = n->left;
        } else if (n->right != 0) {
            n = n->right;
        } else {
            RbNode_18AD4 *p = n->parent;
            if (p != 0) {
                if (p->left == n) {
                    p->left = 0;
                } else {
                    p->right = 0;
                }
            }
            n->val.~Val18AD4();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    tree->root = 0;
    tree->count = 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_0001A7CC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000175A0", func_00018768);
#endif

#if FW_VERSION == 100
extern "C" MusicListIter *func_000182AC(MusicListIter *ret, MusicList *list, MusicListIter *first, MusicListIter *last) {
    MusicListIter it(*first);
    if (it != *last) {
        do {
            MusicListIter nxt = func_00018574(list, it);
            it = nxt;
        } while (it != *last);
    }
    *ret = *last;
    return ret;
}
#endif
