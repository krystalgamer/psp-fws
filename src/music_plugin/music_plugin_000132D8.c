/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern s32 D_0005CE78;

struct VAlloc155E8 { u8 pad[0x10]; };

struct Obj155E8 {
    u8 list0[0xC];
    u8 listC[0xC];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    void *vt24;
    u8 pad28[0x800];
    s32 unk828;
    void *pool1;
    void *pool2;
#if FW_VERSION >= 103
    s32 heap1;
    s32 heap2;
#endif
    s32 unk834;
    s32 unk838;
    s32 unk83C;
    s32 unk840;
    s32 unk844;
    s32 pool1_sz;
    s32 pool2_sz;
    s32 unk850;
#if FW_VERSION >= 103
    ~Obj155E8();
#endif
    void Method_155E8(s32 a1, s32 a2, s32 a3, s32 a4);
    void Method_15720(s32 a1, s32 a2, s32 a3, s32 a4);
};
#endif

/* the double pool of the previous object (func_0000D180, func_0001023C; 1.50: func_0000D09C, func_000100AC;
   1.52: func_0000D064, func_0000FFD0) */

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_000615E8);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_000615EC);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_000615F0);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_000615F4);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_000615F8);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_000615FC);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_00061600);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_00061604);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_00060F80);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_00060F84);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_00060F88);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_00060F8C);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_00060F90);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_00060F94);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_00060F98);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_00060F9C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_0005F950);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_0005F954);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_0005F958);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_0005F95C);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_0005F960);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_0005F964);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_0005F968);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_0005F96C);
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 201
struct LN132D8 {
    LN132D8 *next;
    LN132D8 *prev;
    s32 val;
};
struct LH132D8 {
    LN132D8 *head;
    s32 count;
};

extern "C" void func_000132D8(LH132D8 *arg0) {
    if (arg0->count == 0) return;
    LN132D8 *n = arg0->head->next;
    LN132D8 *p = n->prev;
    p->next = n->next;
    n->next->prev = p;
    sce_paf_private_free2(n);
    arg0->count--;
}

void func_00013334(MusicMainList *arg0) {
    MusicMainListNode *temp_v0;
    MusicMainListNode *var_v1;
    MusicMainListNode *temp_s0;
    MusicMainListNode *var_v0;

    var_v1 = (MusicMainListNode *)arg0->head;
    var_v0 = (MusicMainListNode *)var_v1->next;
    if (var_v0 != var_v1) {
        do {
            temp_s0 = (MusicMainListNode *)var_v0->next;
            sce_paf_private_free2(var_v0);
            var_v1 = (MusicMainListNode *)arg0->head;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    var_v1->next = var_v1;
    arg0->count = 0;
    temp_v0 = (MusicMainListNode *)arg0->head;
    temp_v0->prev = temp_v0;
}

extern "C" void func_00013390(LH132D8 *arg0) {
    if (arg0->count == 0) return;
    LN132D8 *n = arg0->head->prev;
    LN132D8 *p = n->prev;
    p->next = n->next;
    n->next->prev = p;
    sce_paf_private_free2(n);
    arg0->count--;
}

extern "C" void func_000133EC(LH132D8 *arg0, s32 *arg1) {
    LN132D8 *n = (LN132D8 *)sce_paf_private_malloc2(12);
    s32 *q = (s32 *)((u8 *)n + 8);
    if (q != 0) {
        *q = *arg1;
    }
    arg0->count++;
    n->next = arg0->head->next;
    n->prev = arg0->head;
    arg0->head->next->prev = n;
    arg0->head->next = n;
}

extern "C" void func_0001346C(LH132D8 *arg0) {
    if (arg0->count == 0) return;
    LN132D8 *n = arg0->head->prev;
    LN132D8 *p = n->prev;
    p->next = n->next;
    n->next->prev = p;
    sce_paf_private_free2(n);
    arg0->count--;
}

extern "C" void func_000134C8(LH132D8 *arg0, s32 *arg1) {
    LN132D8 *n = (LN132D8 *)sce_paf_private_malloc2(12);
    s32 *q = (s32 *)((u8 *)n + 8);
    if (q != 0) {
        *q = *arg1;
    }
    arg0->count++;
    n->next = arg0->head->next;
    n->prev = arg0->head;
    arg0->head->next->prev = n;
    arg0->head->next = n;
}

void func_00013548(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

Arr_00013558::~Arr_00013558() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

struct VArr13794;
extern "C" void func_00013794(struct VArr13794 *, s32);

extern "C" void func_00013598(MusicMainObj *obj, const s32 *v) {
    if (obj->unk08 < obj->unk04 + 1) {
        func_00013794((struct VArr13794 *)obj, obj->unk08 + 10);
    }
    s32 *slot = &((s32 *)obj->unk00)[obj->unk04];
    if (__builtin_expect(slot != 0, 1)) {
        *slot = *v;
    }
    obj->unk04 = obj->unk04 + 1;
}

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

void *VWStr178::Assign(const u16 *s, s32 n) {
    if (buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (s != NULL && *s != 0) {
        buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        len = n;
        sce_paf_private_memcpy(buf, (void *) s, n << 1);
        buf[n] = 0;
        return this;
    }
    buf = (u16 *) &PRX_ZERO;
    len = 0;
    return this;
}

struct VStr178 { char *buf; s32 len; };

extern "C" void *func_000015C0(struct VStr178 *obj, const char *s, s32 n) {
    if (obj->buf != &PRX_ZERO) {
        sce_paf_private_free2(obj->buf);
    }
    if (s != NULL && *s != 0) {
        obj->buf = (char *) sce_paf_private_malloc2(n + 1);
        obj->len = n;
        sce_paf_private_memcpy(obj->buf, (void *) s, n);
        obj->buf[n] = 0;
        return obj;
    }
    obj->buf = &PRX_ZERO;
    obj->len = 0;
    return obj;
}

struct VArrE13794 { s32 v; ~VArrE13794() {} };
struct VArr13794 { VArrE13794 *data; s32 count; s32 capacity; };

void func_00013794(VArr13794 *a, s32 n) {
    if (a->data == 0) {
        a->data = (VArrE13794 *) sce_paf_private_malloc2(n * 4);
        a->capacity = n;
        return;
    }
    VArrE13794 *nd = (VArrE13794 *) sce_paf_private_malloc2(n * 4);
    s32 i = 0;
    if (a->count > 0)
    do {
        VArrE13794 *s = &a->data[i];
        VArrE13794 *p = &nd[i];
        if (p != 0) {
            *p = *s;
        }
        i++;
    } while (i < a->count);
    VArrE13794 *old = a->data;
    for (s32 i = 0; i < a->count; i++) {
        old[i].~VArrE13794();
    }
    sce_paf_private_free2(old);
    a->data = nd;
    a->capacity = n;
}

extern "C" ListNodeC *func_00013858(ListNodeC *arg0) {
    ListNodeC *p = arg0;
    for (;;) {
        ListNodeC *n = p->next;
        if (!n) {
            break;
        }
        p = n;
    }
    return p;
}

void func_00013878(MusicList *arg0) {
    MusicListNode *node;

    arg0->size = 0;
    node = (MusicListNode *)sce_paf_private_malloc2(0xC);
    arg0->head = node;
    node->next = node;
    arg0->head->prev = arg0->head;
}

void func_000138B4(MusicList *arg0) {
    MusicListNode *node;

    arg0->size = 0;
    node = (MusicListNode *)sce_paf_private_malloc2(0xC);
    arg0->head = node;
    node->next = node;
    arg0->head->prev = arg0->head;
}

void func_000138F0(MusicList *arg0) {
    MusicListNode *node;

    arg0->size = 0;
    node = (MusicListNode *)sce_paf_private_malloc2(0xC);
    arg0->head = node;
    node->next = node;
    arg0->head->prev = arg0->head;
}

void func_0001392C(MusicMainListNode **arg0) {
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

void func_00013984(MusicMainListNode **arg0) {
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

void func_000139DC(MusicMainListNode **arg0) {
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

void func_00013A34(s32 arg0, s32 arg1, s32 arg2) {
    D_00061FB0 = arg0;
    D_00061FB4 = arg1;
    D_00061FB8 = arg2;
}

struct Val13A50 {
    virtual ~Val13A50();
    u8 pad4[0xC];
    s64 val;
    s64 Get() const { return val; }
};
extern "C" {
s32 func_00013BB0(s32, s32);
s32 func_00013D08(s32, s32);
}

extern "C" s32 func_00013A50(u8 *arg0) {
    s32 r = 0x14;
    if (arg0 == 0) {
        return 0x14;
    }
#if FW_VERSION >= 150
    switch (*(s32 *) (arg0 + 0x5C)) {
#else
    switch (*(s32 *) (arg0 + 0x58)) {
#endif
    case 1:
        r = 0x13;
        break;
    case 2: {
        Val13A50 *a = (Val13A50 *) func_00015A00(D_00061FB4, (s32) arg0, 1, 5, 0);
        if (a != 0) {
            Val13A50 *b = (Val13A50 *) func_00015A00(D_00061FB4, (s32) arg0, 1, 10, 0);
            if (b != 0) {
                s64 va = a->Get();
                s64 vb = b->Get();
                r = func_00013BB0((s32) va, (s32) vb);
                delete b;
            }
            delete a;
        }
        break;
    }
    case 4: {
        Val13A50 *a = (Val13A50 *) func_00015A00(D_00061FB4, (s32) arg0, 1, 5, 0);
        if (a != 0) {
            Val13A50 *b = (Val13A50 *) func_00015A00(D_00061FB4, (s32) arg0, 1, 10, 0);
            if (b != 0) {
                s64 va = a->Get();
                s64 vb = b->Get();
                r = func_00013D08((s32) va, (s32) vb);
                delete b;
            }
            delete a;
        }
        break;
    }
    }
    return r;
}

extern "C" s32 func_00013BB0(s32 arg0, s32 arg1) {
    s32 r;
    switch (arg0) {
    case -1:
        r = 0x14;
        break;
    case 0:
        switch (arg1) {
        case 33000: r = 0; break;
        case 47000: r = 1; break;
        case 66000: r = 2; break;
        case 94000: r = 3; break;
        case 105000: r = 4; break;
        case 132000: r = 5; break;
        case 146000: r = 6; break;
        case 176000: r = 7; break;
        default: r = 0x14;
        }
        break;
    case 1:
        switch (arg1) {
        case 32000: r = 8; break;
        case 48000: r = 9; break;
        case 64000: r = 10; break;
        case 192000: r = 11; break;
        case 256000: r = 12; break;
        case 352000: r = 13; break;
        case 640000: r = 14; break;
        case 768000: r = 15; break;
        default: r = 0x14;
        }
        break;
    default:
        r = 0x14;
        break;
    }
    return r;
}

extern "C" s32 func_00013D08(s32 arg0, s32 arg1) {
    s32 r;
    switch (arg0) {
    case -1:
        r = 0x14;
        break;
    default:
        r = 0x14;
        break;
    case 0:
        switch (arg1) {
        case 0x80E8: r = 0; break;
        case 0xB798: r = 1; break;
        case 0x101D0: r = 2; break;
        case 0x16F30: r = 3; break;
        case 0x19A28: r = 4; break;
        case 0x203A0: r = 5; break;
        case 0x23A50: r = 6; break;
        case 0x2AF80: r = 7; break;
        default: r = 0x14; break;
        }
        break;
    case 1:
        switch (arg1) {
        case 0x7D00: r = 8; break;
        case 0xBB80: r = 9; break;
        case 0xFA00: r = 0xA; break;
        case 0x2EE00: r = 0xB; break;
        case 0x3E800: r = 0xC; break;
        case 0x55F00: r = 0xD; break;
        case 0x9C400: r = 0xE; break;
        case 0xBB800: r = 0xF; break;
        default: r = 0x14; break;
        }
        break;
    case 2:
        switch (arg1) {
        case 0x1587B8: r = 0x10; break;
        case 0x2EE000: r = 0x11; break;
        case 0x465000: r = 0x12; break;
        default: r = 0x14; break;
        }
        break;
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_000154B8(s32);

extern "C" s32 func_00013EA0(s32 item) {
    if (item == 0) {
        return 3;
    }
    return func_000154B8(func_00017BA8(D_00061FB4, item));
}

#if FW_VERSION == 103
/* what an error code means: 0 none, 1 the file is broken, 2 it may not be played, 3 anything else */
extern "C" s32 func_000154B8(s32 err) {
    switch (err) {
    case 0:
        return 0;
    case 0x9609:
    case 0x960A:
    case 0x9617:
    case 0x9620:
    case 0x9621:
    case 0x96A7:
    case 0x96B1:
    case 0x96B2:
    case 0x96B3:
    case 0x96C0:
    case 0x96C1:
    case (s32) 0x8000FFFF:
    case (s32) 0x80041001:
    case (s32) 0x80041006:
    case (s32) 0x80041007:
    case (s32) 0x80070005:
    case (s32) 0x80070057:
        return 1;
    case 0x9625:
    case 0x96B4:
    case 0x96B7:
    case 0x96C2:
    case 0x96C3:
    case (s32) 0x80040004:
    case (s32) 0x800496C4:
        return 2;
    }
    return 3;
}
#else
/* what an error code means: 0 none, 1 the file is broken, 2 it may not be played, 3 anything else, 4 no track */
extern "C" s32 func_000154B8(s32 err) {
    s32 kind;
    switch (err) {
    case 0:
        kind = 0;
        break;
    case 0x9609:
    case 0x960A:
    case 0x9617:
    case 0x9620:
    case 0x9621:
    case 0x96A7:
    case 0x96B1:
    case 0x96B2:
    case 0x96B3:
    case 0x96C0:
    case 0x96C1:
    case (s32) 0x8000FFFF:
    case (s32) 0x80041001:
    case (s32) 0x80041006:
    case (s32) 0x80041007:
    case (s32) 0x80070005:
    case (s32) 0x80070057:
        kind = 1;
        break;
    case 0x9625:
    case 0x96B4:
    case 0x96B7:
    case 0x96C2:
    case 0x96C3:
    case (s32) 0x80040004:
    case (s32) 0x800496C4:
        kind = 2;
        break;
    case (s32) 0x80040A02:
    case (s32) 0x80040A03:
    case (s32) 0x80040A04:
        kind = 4;
        break;
    default:
        kind = 3;
        break;
    }
    return kind;
}
#endif
#endif

#if FW_VERSION == 100
extern "C" s32 func_00013EA0(s32 arg0) {
    s32 r;
    if (arg0 == 0) {
        return 3;
    }
    r = func_00017BA8(D_00061FB4, arg0);
    switch (r) {
    case 0:
        return 0;
    case 0x9609:
    case 0x960A:
    case 0x9617:
    case 0x9620:
    case 0x9621:
    case 0x96A7:
    case 0x96B1:
    case 0x96B2:
    case 0x96B3:
    case 0x96C0:
    case 0x96C1:
    case (s32)0x8000FFFF:
    case (s32)0x80041001:
    case (s32)0x80041006:
    case (s32)0x80041007:
    case (s32)0x80070005:
    case (s32)0x80070057:
        return 1;
    case 0x9625:
    case 0x96B4:
    case 0x96B7:
    case 0x96C2:
    case 0x96C3:
    case (s32)0x80040004:
    case (s32)0x800496C4:
        return 2;
    }
    return 3;
}
#endif

#if FW_VERSION < 201
s32 func_00014020(void *arg0) {
    s32 var_v0;
    MusicMainObj *temp_a0;

    var_v0 = 0;
    if (arg0 != NULL) {
        temp_a0 = (MusicMainObj *)((MusicMainObj *)arg0)->unk08;
        if (temp_a0 != NULL) {
            var_v0 = temp_a0->unk04;
        }
    }
    return var_v0;
}

extern "C" void *func_0001403C(s32 arg0) {
    s32 i;
    for (i = 0; i < func_00019800((MusicMainObj *)(D_00061FB0)); i++) {
        MusicMainObj *p = (MusicMainObj *)func_000197C8(D_00061FB0, i);
        if (p != NULL && arg0 == p->unk04) return p;
    }
    return NULL;
}

extern "C" s32 func_000140C0(u32 arg0) {
    s32 r = 0;
    switch (arg0) {
    case 2: case 4: case 5: case 8: case 9: case 10: case 11: case 12: case 13: case 16: case 19:
        return 1;
    case 0: case 1: case 3: case 6: case 7: case 14: case 15: case 17: case 18: case 20:
        return 0;
    }
    return r;
}

extern "C" s32 func_000140FC(s32 arg0, s32 arg1) {
    s32 t = func_0001C370((struct Obj1C1A0 *)D_00061FB8);
    if (__builtin_expect(t != 0, 1)) {
        if (arg0 == func_00016774(D_00061FB4, t, arg1)) {
            return 1;
        }
    }
    return 0;
}

extern "C" s32 func_0001415C(s32 arg0) {
    s32 t = func_0001C370((struct Obj1C1A0 *)D_00061FB8);
    while (t != 0) {
        if (arg0 == t) {
            return 1;
        }
        t = func_0001689C(D_00061FB4, t);
    }
    return 0;
}

s32 func_000141BC(s32 arg0) {
    s32 var_a0;
    s32 var_a1;

    var_a0 = arg0;
    var_a1 = 0;
    if (var_a0 != 0) {
        do {
            var_a0 /= 0xA;
            var_a1 += 1;
        } while (var_a0 != 0);
    }
    return var_a1;
}
#endif

#if FW_VERSION < 152
s32 func_000141F0(s32 arg0) {
    s8 *temp_v0;
    s8 *var_v1;

    temp_v0 = sce_paf_private_strrchr(arg0, 0x2E);
    var_v1 = NULL;
    if (temp_v0 != NULL) {
        var_v1 = temp_v0 + 1;
    }
    return (s32) var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_000141F0(s32 arg0) {
    s8 *temp_v0;

    temp_v0 = sce_paf_private_strrchr(arg0, 0x2E);
    return (temp_v0 == NULL) ? 0 : (temp_v0 + 1);
}
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_toupper(s32);

extern "C" s32 func_0001421C(s32 a0, const char *ext) {
    s32 len = 1;
    const u8 *p = (const u8 *)ext + 1;
    if (*ext != '\0') {
        do {
            len++;
        } while (*p++ != '\0');
    }
    char buf[len];
    const char *s = (const char *)func_000141F0(a0);
    if (s == 0) {
        return 0;
    }
    char *dst = buf;
    for (s32 i = 0; i < len; i++) {
        *dst = sce_paf_private_toupper(*s++);
        dst++;
    }
    if (sce_paf_private_strcmp(buf, ext) == 0) {
        return 1;
    }
    return 0;
}

extern "C" s32 sceIoDevctl(const char *, u32, void *, s32, void *, s32);

extern "C" s32 func_00014300(void) {
    s32 val0;
    s32 val4;
    s32 r = 0;
    s32 fd = sceIoOpen((void *) "msstor0p1:", 1, 0);
    if (fd < 0) {
        r = 0x80070005;
    } else {
        if (sceIoDevctl("msstor0p1:", 0x2125802, 0, 0, &val0, 4) == 0) {
            if (val0 == 0x11 || val0 == 0x41) {
                r = 0x9628;
            }
        } else {
            r = 0x80070005;
        }
        val4 = 0;
        if (r == 0) {
            if (sceIoIoctl(fd, 0x2125009, 0, 0, &val4, 4) == 0) {
                if (val4 == 1) {
                    r = 0x9629;
                }
            } else {
                r = 0x80070005;
            }
            if (r == 0) {
                if (sceIoIoctl(fd, 0x2125008, 0, 0, &val4, 4) == 0) {
                    if (val4 == 0) {
                        r = 0x9630;
                    }
                } else {
                    r = 0x80070005;
                }
            }
        }
        sceIoClose(fd);
    }
    return r;
}

struct LMOpt14448 {
    s32 size;
    s32 mpidtext;
    s32 mpiddata;
    s32 flags;
    u8 position;
    u8 access;
    u8 pad[2];
};

extern "C" {
s32 vshMeRpcLock(void);
s32 vshMeRpcUnlock(void);
s32 sceKernelLoadModuleByID(s32, s32, LMOpt14448 *);
s32 sceKernelStartModule(s32, s32, void *, s32 *, void *);
}

extern "C" s32 func_00014448(void) {
    s32 ret = (s32) 0x80004005;
    s32 fd = sceIoOpen("flash0:/kd/mebooter_audio.prx", 1, 0);
    if (fd >= 0) {
        vshMeRpcLock();
        LMOpt14448 opt;
        opt.size = 0x14;
        opt.mpidtext = 1;
        opt.mpiddata = 1;
        opt.position = 0;
        opt.access = 1;
        s32 modid = sceKernelLoadModuleByID(fd, 0, &opt);
        sceIoClose(fd);
        if (modid >= 0) {
            s32 status;
            if (sceKernelStartModule(modid, 0, 0, &status, 0) >= 0) {
                ret = 0;
            }
        }
        vshMeRpcUnlock();
    }
    return ret;
}

void func_0001450C(void) {
    D_00061FBC = ((s32) vsh::FixedAlloc::Instance()->Lock((char const*) (D_00061588)));
}

void func_00014540(void) {
    vsh::FixedAlloc::Instance()->Unlock((char const*) (D_00061588));
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0001456C(void) {
    return D_00061FBC;
}
#endif

#if FW_VERSION < 152
s32 func_0001456C(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_00061FBC != 0) {
        var_v0 = D_00061FBC;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 201
s32 func_00014588(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_00061FBC != 0) {
        var_v0 = D_00061FBC + 0x300000;
    }
    return var_v0;
}

s32 func_000145A8(void) {
    char *base = *(char **)&D_00061FBC;
    char *p = NULL;

    if (base != NULL) {
        p = base + 0x519000;
    }
    return (s32)p;
}

s32 func_000145CC(void) {
    char *base = *(char **)&D_00061FBC;
    char *p = NULL;

    if (base != NULL) {
        p = base + 0x625800;
    }
    return (s32)p;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00015C0C(void) {
    char *base = *(char **)&D_00061FBC;
    char *p = NULL;

    if (base != NULL) {
        p = base + 0x725800;
    }
    return (s32)p;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00015CB8(void) {
    return D_00061FB8;
}
#endif

#if FW_VERSION < 150
s32 func_000145F0(paf::PhWidget *arg0, const char *arg1) {
    if ((const char *) D_0006158C == arg1) {
        return 1;
    }
    return arg0->IsInherit(arg1);
}
#endif

#if FW_VERSION < 201
s32 func_0001461C(void) {
#if FW_VERSION == 150
    return D_00061FB8;
#else
    return D_0006158C;
#endif
}
#endif

#if FW_VERSION == 152
s32 func_00015B4C(void) {
    return Job_isCanceled() != 0;
}
#endif

#if FW_VERSION == 150
s32 func_00015C3C(s32 arg0) {
    return Job_isCanceled() != 0;
}
#endif

#if FW_VERSION < 150
s32 func_00014628(void) {
    return D_0006158C;
}

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_0005CD0C);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_0005CD1C);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_0005CD2C);
#endif

#if FW_VERSION == 100
#define LABEL_X -159.0f
#define TITLE_W 395.0f
#define ARTIST_W 325.0f
#else
#define LABEL_X -164.0f
#define TITLE_W 398.0f
#define ARTIST_W 339.0f
#endif

#if FW_VERSION < 150
Class_0005CDA0::Class_0005CDA0(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, appear) {
    unk334 = 0.0f;
    unk330 = 0;
    paf::PhWidget *l1 = (paf::PhWidget *) operator new(0x330);
    new (l1) paf::PhLabelText(this, NULL);
    unk338 = l1;
    paf::PhWidget *l2 = (paf::PhWidget *) operator new(0x330);
    new (l2) paf::PhLabelText(this, NULL);
    unk33C = l2;
    flags |= 0x100;
    unk338->vfunc74(0x10, vec4(LABEL_X, 4.0f, 0.0f, 1.0f));
    unk338->vfunc74(0x12, vec4(TITLE_W, 0.0f, 0.0f, 1.0f));
    unk338->vfunc6C(0xE, 0x31);
    unk338->vfunc6C(0xF, 0x20);
    unk338->vfunc70(0x1B, 8.19f);
    unk338->vfunc6C(0x24, 1);
    unk338->vfunc74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    unk338->vfunc74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    unk338->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
    unk33C->vfunc74(0x10, vec4(LABEL_X, -5.0f, 0.0f, 1.0f));
    unk33C->vfunc74(0x12, vec4(ARTIST_W, 0.0f, 0.0f, 1.0f));
    unk33C->vfunc6C(0xE, 0x11);
    unk33C->vfunc6C(0xF, 0x20);
    unk33C->vfunc70(0x1B, 6.43f);
    unk33C->vfunc6C(0x24, 1);
    unk33C->vfunc74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    unk33C->vfunc74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    unk33C->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
}
#endif

#if FW_VERSION < 150
Class_0005CDA0::~Class_0005CDA0() {
}
#endif

#if FW_VERSION < 201
struct Obj15488;
struct Ev15488;
extern "C" void scePaf_DDA68BE8(void *, s32, f32, f32, s32, void *, void *);
extern "C" void func_00015488(Obj15488 *, Ev15488 *, s32, paf::PhLabelText *);
#endif

#if FW_VERSION < 150
void Class_0005CDA0::Method_14D7C() {
    if (this->unk330 != 0) {
        paf::PhLabelText *l1 = this->unk338;
        if (((*(u32 *) &l1->handlerData[8] >> 12) & 1) == 0) {
            paf::PhLabelText *l2 = this->unk33C;
            if (((*(u32 *) &l2->handlerData[8] >> 12) & 1) == 0) {
                l1->SetAnim(0x1000002, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
                this->unk33C->SetAnim(0x1000002, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
                if (this->unk338->GetTextWidth() > TITLE_W &&
                    this->unk33C->GetTextWidth() > ARTIST_W) {
#if FW_VERSION >= 103
                    this->unk338->vfunc74(0x2C, vec4(0.0f, -2.5f, 0.0f, 1.0f));
                    this->unk33C->vfunc74(0x2C, vec4(0.0f, -2.5f, 0.0f, 1.0f));
#endif
                    this->unk334 = this->unk338->GetTextWidth();
                    if (this->unk334 < this->unk33C->GetTextWidth()) {
                        this->unk334 = this->unk33C->GetTextWidth();
                    }
                    f32 dur = this->unk334 * 20.0f;
                    scePaf_DDA68BE8(this, 0x100000A, dur, 500.0f, 0, (void *) func_00015488, this->unk338);
                    scePaf_DDA68BE8(this, 0x100000B, dur, 500.0f, 0, (void *) func_00015488, this->unk33C);
                } else if (this->unk338->GetTextWidth() > TITLE_W) {
#if FW_VERSION >= 103
                    this->unk338->vfunc74(0x2C, vec4(0.0f, -2.5f, 0.0f, 1.0f));
#endif
                    f32 w = this->unk338->GetTextWidth();
                    this->unk334 = w;
                    scePaf_DDA68BE8(this, 0x100000A, w * 20.0f, 500.0f, 0, (void *) func_00015488, this->unk338);
                } else if (this->unk33C->GetTextWidth() > ARTIST_W) {
#if FW_VERSION >= 103
                    this->unk33C->vfunc74(0x2C, vec4(0.0f, -2.5f, 0.0f, 1.0f));
#endif
                    f32 w = this->unk33C->GetTextWidth();
                    this->unk334 = w;
                    scePaf_DDA68BE8(this, 0x100000B, w * 20.0f, 500.0f, 0, (void *) func_00015488, this->unk33C);
                }
                this->unk330 = 0;
            }
        }
    }
    this->paf::PhWidget::UpdateState();
}
#endif

#if FW_VERSION < 150
int Class_0005CDA0::SetStyle(int id, int style, bool value) {
    switch (id) {
    case 1:
        return unk338->vfunc68(style, value);
    case 2:
        return unk33C->vfunc68(style, value);
    }
    return paf::PhWidget::SetStyle(id, style, value);
}

int Class_0005CDA0::SetStyle(int id, int style, int value) {
    switch (id) {
    case 1:
        return unk338->vfunc6C(style, value);
    case 2:
        return unk33C->vfunc6C(style, value);
    }
    return paf::PhWidget::SetStyle(id, style, value);
}

int Class_0005CDA0::SetStyle(int id, int style, float value) {
    switch (id) {
    case 1:
        return unk338->vfunc70(style, value);
    case 2:
        return unk33C->vfunc70(style, value);
    }
    return paf::PhWidget::SetStyle(id, style, value);
}

int Class_0005CDA0::SetStyle(int id, int style, vec4 const & value) {
    switch (id) {
    case 1:
        return unk338->vfunc74(style, value);
    case 2:
        return unk33C->vfunc74(style, value);
    }
    return paf::PhWidget::SetStyle(id, style, value);
}
#endif

#if FW_VERSION < 201
extern const u16 D_0005CD2C[];
extern "C" char PRX_ZERO;
extern "C" s32 scePaf_DB230BE1(void *, const void *, s32);
extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);

struct Str1519C {
    Str_000012C0 b;
    s32 len;
    s32 pad[6];
    Str1519C() { b.buf = &PRX_ZERO; len = 0; }
    bool operator==(const Str1519C &o) const {
        bool eq = false;
        const u16 *p = (const u16 *) b.buf;
        const u16 *q = (const u16 *) o.b.buf;
        if (*p == *q) {
            if (sce_paf_private_wcscmp(p, q) == 0) {
                eq = true;
            }
        }
        return eq;
    }
    bool operator!=(const Str1519C &o) const {
        return !(*this == o);
    }
    bool operator==(const u16 *o) const {
        bool eq = false;
        const u16 *p = (const u16 *) b.buf;
        if (*p == *o) {
            if (sce_paf_private_wcscmp(p, o) == 0) {
                eq = true;
            }
        }
        return eq;
    }
    bool operator!=(const u16 *o) const {
        return !(*this == o);
    }
};

struct Label1519C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void SetColor(const vec4 &);
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void SetLabel(const Str1519C &, s32);
    virtual void GetLabel(Str1519C &, s32);
};
#endif

#if FW_VERSION < 150
extern "C" s32 func_0001519C(Class_0005CDA0 *obj, const struct Str1519C *str, s32 a2) {
    Str1519C cur;
    if (a2 == 1) {
        obj->unk338->vfuncB4(&cur, 0);
        if (*str != cur) {
            obj->KillTimerCB(0x100000A);
            obj->KillTimerCB(0x100000B);
#if FW_VERSION >= 103
            obj->unk338->vfunc74(0x2C, vec4(2.0f, -2.5f, 0.0f, 1.0f));
            obj->unk33C->vfunc74(0x2C, vec4(2.0f, -2.5f, 0.0f, 1.0f));
#endif
            obj->unk338->SetColumnOffset(0.0f);
            obj->unk33C->SetColumnOffset(0.0f);
            if (*str != D_0005CD2C) {
                obj->unk330 = true;
            } else {
                paf::PhLabelText *lbl = obj->unk338;
                obj->unk330 = false;
                lbl->vfunc50(vec4(1.0f, 1.0f, 1.0f, 0.0f));
                lbl->KillTimerCB(0x1000002);
                obj->unk338->ReleaseSurface();
            }
            obj->unk338->vfuncB0(str, 0);
        }
        return 0;
    } else if (a2 == 2) {
        obj->unk33C->vfuncB4(&cur, 0);
        if (*str != cur) {
            obj->KillTimerCB(0x100000A);
            obj->KillTimerCB(0x100000B);
#if FW_VERSION >= 103
            obj->unk338->vfunc74(0x2C, vec4(2.0f, -2.5f, 0.0f, 1.0f));
            obj->unk33C->vfunc74(0x2C, vec4(2.0f, -2.5f, 0.0f, 1.0f));
#endif
            obj->unk338->SetColumnOffset(0.0f);
            obj->unk33C->SetColumnOffset(0.0f);
            if (*str != D_0005CD2C) {
                obj->unk330 = true;
            } else {
                paf::PhLabelText *lbl = obj->unk33C;
                obj->unk330 = false;
                lbl->vfunc50(vec4(1.0f, 1.0f, 1.0f, 0.0f));
                lbl->KillTimerCB(0x1000002);
                obj->unk33C->ReleaseSurface();
            }
            obj->unk33C->vfuncB0(str, 0);
        }
        return 0;
    }
    return scePaf_DB230BE1(obj, str, a2);
}
#endif

#if FW_VERSION < 201
struct Obj15488 {
    u8 pad[0x334];
    float f334;
};
struct Ev15488 {
    u8 pad[0x10];
    float f10;
};
#endif

#if FW_VERSION < 150
extern "C" void func_00015488(Obj15488 *a0, Ev15488 *a1, s32 a2, paf::PhLabelText *lbl) {
    float t = a1->f10;
    if (t < 1.0f) {
        lbl->SetColumnOffset(a0->f334 * t);
    } else {
#if FW_VERSION >= 103
        lbl->vfunc74(0x2C, vec4(2.0f, -2.5f, 0.0f, 1.0f));
#endif
        lbl->SetColumnOffset(0.0f);
        lbl->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
        lbl->SetAnim(0x1000002, 200.0f, 200.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
}
#endif

#if FW_VERSION < 150
s32 func_00015560(MusicMainObj *arg0) {
    return arg0->unk1D4;
}
#endif

#if FW_VERSION < 201
vec4 clamp4(const vec4 &, float, float);
extern const float D_0005CD94[];
#endif

#if FW_VERSION < 150
extern "C" void func_00015568(paf::PhWidget *w, const vec4 &color) {
    w->color = clamp4(color, 0.0f, D_0005CD94[0]);
}

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_0005CD94);

s32 func_000155BC(MusicMainObj *arg0, s32 arg1) {
    arg0->unk1EC = arg1;
    return 0;
}

s32 func_000155C8(void) {
    return Job_isCanceled() != 0;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 103
extern "C" s32 func_000145A8(void);
extern "C" s32 func_000145CC(void);
extern "C" s32 Heap_Create(s32 flags, s32 size, s32 mem);
#endif
static inline __attribute__((always_inline)) void init_155E8(Obj155E8 *self, s32 a1, s32 a2, s32 a3, s32 a4) {
    VAlloc155E8 al0;
    ((void (*)(void *, const void *))func_000181E0)(self->list0, &al0);
    VAlloc155E8 al1;
    ((void (*)(void *, const void *))func_00018274)(self->listC, &al1);
    self->vt24 = &D_0005CE78;
    self->unk18 = a4;
    self->unk1C = a2;
    self->unk20 = a3;
    self->unk828 = a1;
    self->unk83C = 0x40;
    self->unk840 = 0x1E0;
    self->unk844 = 0x110;
#if FW_VERSION < 150
    self->unk850 = 0x280;
#else
    self->unk850 = 0x2D0;
#endif
    self->unk834 = 0;
    self->unk838 = 0;
    void *p1 = (void *)func_0001456C();
    if (__builtin_expect(p1 != 0, 1)) {
        void *pool = operator new(0x1C);
        new (pool) paf::SurfacePool(p1, 0x300000, 0);
        self->pool1 = pool;
        self->pool1_sz = 0x300000;
    } else {
        self->pool1_sz = 0;
    }
    void *p2 = (void *)func_00014588();
    if (__builtin_expect(p2 != 0, 1)) {
        void *pool = operator new(0x1C);
        new (pool) paf::SurfacePool(p2, 0x219000, 0);
        self->pool2 = pool;
        self->pool2_sz = 0x219000;
    } else {
        self->pool2_sz = 0;
    }
#if FW_VERSION >= 103
    s32 h1 = func_000145A8();
    if (__builtin_expect(h1 != 0, 1)) {
        self->heap1 = Heap_Create(0, 0x10C800, h1);
    } else {
        self->pool1_sz = 0;
    }
    s32 h2 = func_000145CC();
    if (__builtin_expect(h2 != 0, 1)) {
        self->heap2 = Heap_Create(0, 0x100000, h2);
    } else {
        self->pool2_sz = 0;
    }
#endif
}
#endif

#if FW_VERSION < 201
void Obj155E8::Method_155E8(s32 a1, s32 a2, s32 a3, s32 a4) {
    init_155E8(this, a1, a2, a3, a4);
}

void Obj155E8::Method_15720(s32 a1, s32 a2, s32 a3, s32 a4) {
    init_155E8(this, a1, a2, a3, a4);
}
#endif

#if FW_VERSION < 201
struct RbIt34 {
    s32 n;
    RbIt34() {}
    RbIt34(const RbIt34 &o) : n(o.n) {}
};
struct VObj36 {
    virtual ~VObj36();
};
extern "C" MusicListIter func_000182AC(MusicList *, MusicListIter, MusicListIter);
static inline MusicListIter lbegin(MusicList *l) {
    MusicListIter r;
    r.node = ((void **)l->head)[1];
    return r;
}
static inline MusicListIter lend(MusicList *l) {
    MusicListIter r;
    r.node = l->head;
    return r;
}
extern "C" void func_00018340(void *, RbIt34 *, RbIt34 *);
#endif

#if FW_VERSION == 100
extern "C" void func_00015858(MusicList *l) {
    func_000182AC(l, lbegin(l), lend(l));
    RbIt34 a;
    RbIt34 b;
    a.n = (s32)func_000183B8((void **)((u8 *)l + 0xC));
    b.n = 0;
    func_00018340((u8 *)l + 0xC, &a, &b);
    VObj36 *p = *(VObj36 **)((u8 *)l + 0x82C);
    if (__builtin_expect(p != 0, 0)) {
        delete p;
    }
    p = *(VObj36 **)((u8 *)l + 0x830);
    if (__builtin_expect(p != 0, 0)) {
        delete p;
    }
    *(s32 *)((u8 *)l + 0x24) = (s32)&D_0005CE78;
    func_00018290((s32)((u8 *)l + 0xC));
    func_0001821C((MusicMainListNode **)l);
}

extern "C" void func_0001592C(MusicList *l) {
    func_000182AC(l, lbegin(l), lend(l));
    RbIt34 a;
    RbIt34 b;
    a.n = (s32)func_000183B8((void **)((u8 *)l + 0xC));
    b.n = 0;
    func_00018340((u8 *)l + 0xC, &a, &b);
    VObj36 *p = *(VObj36 **)((u8 *)l + 0x82C);
    if (__builtin_expect(p != 0, 0)) {
        delete p;
    }
    p = *(VObj36 **)((u8 *)l + 0x830);
    if (__builtin_expect(p != 0, 0)) {
        delete p;
    }
    *(s32 *)((u8 *)l + 0x24) = (s32)&D_0005CE78;
    func_00018290((s32)((u8 *)l + 0xC));
    func_0001821C((MusicMainListNode **)l);
}

s32 func_00015A00(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00016CEC(arg0, arg1);
    return (*(s32 (***)(s32, s32, s32, s32))arg1)[3](arg1, arg2, arg3, arg4);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00017464(s32);
extern "C" s32 Heap_Destroy(s32);

struct VObj15858 {
    virtual ~VObj15858();
};

Obj155E8::~Obj155E8() {
    func_00017464((s32) this);
    if (pool1 != NULL) {
        delete (VObj15858 *) pool1;
    }
    if (pool2 != NULL) {
        delete (VObj15858 *) pool2;
    }
    if (heap1 != 0) {
        Heap_Destroy(heap1);
    }
    if (heap2 != 0) {
        Heap_Destroy(heap2);
    }
    vt24 = &D_0005CE78;
    func_00018290((s32) listC);
    func_0001821C((MusicMainListNode **) list0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_000132D8.c:1403
s32 func_00015A00(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 ret = 0;
    if (func_00016CEC(arg0, arg1) != 0x80070057) {
        ret = (*(s32 (***)(s32, s32, s32, s32))arg1)[3](arg1, arg2, arg3, arg4);
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" const u16 *func_00018954(void *conv, s32 text, s32 max);
extern "C" void func_000130D8(void *, const void *);
#if FW_VERSION < 150
extern const char D_0005FB60[];
#else
extern const u16 D_0005CD2C[];
#endif

struct StrAlloc15A64 {
    StrAlloc15A64() {}
    ~StrAlloc15A64() {}
};

struct WStr15A64 {
    Str_000012C0 b;
    s32 len;
    WStr15A64(const u16 *s, const StrAlloc15A64 &a = StrAlloc15A64()) { b.buf = &PRX_ZERO; len = 0; func_000012F0(this, s); }
    WStr15A64(const WStr15A64 &o) { b.buf = &PRX_ZERO; len = 0; func_000130D8(this, &o); }
};

extern "C" WStr15A64 func_00015A64(Obj155E8 *db, s32 item, s32 kind, s32 max) {
    const u16 *text = func_00018954(&db->vt24, func_00015A00((s32) db, item, 2, kind, 0), max);
    if (text == NULL) {
#if FW_VERSION < 150
        return WStr15A64((const u16 *) D_0005FB60);
#else
        return WStr15A64(D_0005CD2C);
#endif
    }
    WStr15A64 s(text);
    delete[] (u16 *) text;
    return s;
}
#endif

#if FW_VERSION == 152
struct MediaInfo174A0 {
    s32 unk0;
    const u16 *name4;
    const u16 *name8;
};
struct MediaDb174A0 {
    u8 unk0[0xC];
    VMap infos;
};

extern "C" const u16 *func_00016244(MediaDb174A0 *db, s32 item) {
    func_00016CEC((s32) db, item);
    const u16 *name = ((MediaInfo174A0 *) db->infos.FindOrInsert(&item))->name4;
    if (name == 0) {
        return D_0005CD2C; /* L"" */
    }
    return name;
}

extern "C" const u16 *func_000161A0(MediaDb174A0 *db, s32 item) {
    func_00016CEC((s32) db, item);
    const u16 *name = ((MediaInfo174A0 *) db->infos.FindOrInsert(&item))->name8;
    if (name == 0) {
        return D_0005CD2C; /* L"" */
    }
    return name;
}

extern "C" s32 func_00015BAC(s32 arg0, s32 arg1, u8 arg2) {
    s32 k = arg1;
    s32 r;
    if (func_00016CEC(arg0, arg1) != 0) {
        return -4;
    }
    if (arg2) {
        r = *(s32 *)(func_000183F0((u8 *)arg0 + 0xC, &k) + 0x10);
    } else {
        r = *(s32 *)(func_000183F0((u8 *)arg0 + 0xC, &k) + 0xC);
    }
    return r;
}
#endif

#if FW_VERSION == 150
struct MediaInfo174A0 {
    s32 unk0;
    const u16 *name4;
    const u16 *name8;
};
struct MediaDb174A0 {
    u8 unk0[0xC];
    VMap infos;
};

extern "C" const u16 *func_00016244(MediaDb174A0 *db, s32 item) {
    func_00016CEC((s32) db, item);
    const u16 *name = ((MediaInfo174A0 *) db->infos.FindOrInsert(&item))->name4;
    if (name == 0) {
        return D_0005CD2C; /* L"" */
    }
    return name;
}

extern "C" const u16 *func_00016290(MediaDb174A0 *db, s32 item) {
    func_00016CEC((s32) db, item);
    const u16 *name = ((MediaInfo174A0 *) db->infos.FindOrInsert(&item))->name8;
    if (name == 0) {
        return D_0005CD2C; /* L"" */
    }
    return name;
}

extern "C" s32 func_00015BAC(s32 arg0, s32 arg1, u8 arg2) {
    s32 k = arg1;
    s32 r;
    if (func_00016CEC(arg0, arg1) != 0) {
        return -4;
    }
    if (arg2) {
        r = *(s32 *)(func_000183F0((u8 *)arg0 + 0xC, &k) + 0x10);
    } else {
        r = *(s32 *)(func_000183F0((u8 *)arg0 + 0xC, &k) + 0xC);
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_0005CD0C);
#endif

#if FW_VERSION == 103
extern const char D_0005FB60[];

struct MediaInfo174A0 {
    s32 unk0;
    const u16 *name4;
    const u16 *name8;
};
struct MediaDb174A0 {
    u8 unk0[0xC];
    VMap infos;
};

extern "C" const u16 *func_00016244(MediaDb174A0 *db, s32 item) {
    func_00016CEC((s32) db, item);
    const u16 *name = ((MediaInfo174A0 *) db->infos.FindOrInsert(&item))->name4;
    if (name == 0) {
        return (const u16 *) D_0005FB60; /* L"" */
    }
    return name;
}

extern "C" const u16 *func_000174EC(MediaDb174A0 *db, s32 item) {
    func_00016CEC((s32) db, item);
    const u16 *name = ((MediaInfo174A0 *) db->infos.FindOrInsert(&item))->name8;
    if (name == 0) {
        return (const u16 *) D_0005FB60; /* L"" */
    }
    return name;
}
#endif

#if FW_VERSION == 100
s32 func_00015A64(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00017F9C(arg0, arg1 + 0x24, func_00015A00(arg1, arg2, 2, arg3, 0), arg4);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" const u16 D_0005CD2C[2] = { 0, 0 };
#endif
