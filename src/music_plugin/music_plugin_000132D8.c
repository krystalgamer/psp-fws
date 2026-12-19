/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" void free2v(void *) __asm__("sce_paf_private_free2");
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
    free2v(n);
    arg0->count--;
}

void func_00013334(void *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;
    void *temp_s0;
    void *var_v0;

    var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
    var_v0 = M2C_FIELD(var_v1, void **, 4);
    if (var_v0 != var_v1) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    M2C_FIELD(var_v1, M2C_UNK **, 4) = var_v1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0);
    *temp_v0 = temp_v0;
}

extern "C" void func_00013390(LH132D8 *arg0) {
    if (arg0->count == 0) return;
    LN132D8 *n = arg0->head->prev;
    LN132D8 *p = n->prev;
    p->next = n->next;
    n->next->prev = p;
    free2v(n);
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
    free2v(n);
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

void func_00013548(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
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

extern "C" void func_00013794(void *, s32);

extern "C" void func_00013598(void *arr, const s32 *v) {
    if (M2C_FIELD(arr, s32 *, 8) < M2C_FIELD(arr, s32 *, 4) + 1) {
        func_00013794(arr, M2C_FIELD(arr, s32 *, 8) + 10);
    }
    s32 *slot = &M2C_FIELD(arr, s32 **, 0)[M2C_FIELD(arr, s32 *, 4)];
    if (__builtin_expect(slot != 0, 1)) {
        *slot = *v;
    }
    M2C_FIELD(arr, s32 *, 4) = M2C_FIELD(arr, s32 *, 4) + 1;
}

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

extern "C" VWStr178 *Assign0000150C(VWStr178 *self, const u16 *s, s32 n) __asm__("func_0000150C");
extern "C" VWStr178 *Assign0000150C(VWStr178 *self, const u16 *s, s32 n) {
    if (self->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(self->buf);
    }
    if (s != NULL && *s != 0) {
        self->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        self->len = n;
        sce_paf_private_memcpy(self->buf, (void *) s, n << 1);
        self->buf[n] = 0;
        return self;
    }
    self->buf = (u16 *) &PRX_ZERO;
    self->len = 0;
    return self;
}

struct VStr178 { char *buf; s32 len; };

extern "C" VStr178 *Assign000015C0(VStr178 *self, const char *s, s32 n) __asm__("func_000015C0");
extern "C" VStr178 *Assign000015C0(VStr178 *self, const char *s, s32 n) {
    if (self->buf != &PRX_ZERO) {
        sce_paf_private_free2(self->buf);
    }
    if (s != NULL && *s != 0) {
        self->buf = (char *) sce_paf_private_malloc2(n + 1);
        self->len = n;
        sce_paf_private_memcpy(self->buf, (void *) s, n);
        self->buf[n] = 0;
        return self;
    }
    self->buf = &PRX_ZERO;
    self->len = 0;
    return self;
}

struct VArrE13794 { s32 v; ~VArrE13794() {} };
struct VArr13794 { VArrE13794 *data; s32 count; s32 capacity; };
void func_00013794(void *arg0, s32 n) {
    VArr13794 *a = (VArr13794 *) arg0;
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

void func_0001392C(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_v0;

    var_a0 = *arg0;
    var_v0 = M2C_FIELD(var_a0, void **, 4);
    if (var_v0 != var_a0) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}

void func_00013984(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_v0;

    var_a0 = *arg0;
    var_v0 = M2C_FIELD(var_a0, void **, 4);
    if (var_v0 != var_a0) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}

void func_000139DC(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_v0;

    var_a0 = *arg0;
    var_v0 = M2C_FIELD(var_a0, void **, 4);
    if (var_v0 != var_a0) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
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

#if FW_VERSION == 100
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
    switch (*(s32 *) (arg0 + 0x58)) {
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
#else
INCLUDE_ASM("nonmatchings/music_plugin_000132D8", func_00013A50);
#endif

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

s32 func_00014020(void *arg0) {
    s32 var_v0;
    void *temp_a0;

    var_v0 = 0;
    if (arg0 != NULL) {
        temp_a0 = M2C_FIELD(arg0, void **, 8);
        if (temp_a0 != NULL) {
            var_v0 = M2C_FIELD(temp_a0, s32 *, 4);
        }
    }
    return var_v0;
}

#if FW_VERSION == 100
extern "C" void *func_0001403C(s32 arg0) {
    s32 i;
    for (i = 0; i < func_00019800(D_00061FB0); i++) {
        void *p = func_000197C8(D_00061FB0, i);
        if (p != NULL && arg0 == M2C_FIELD(p, s32 *, 4)) return p;
    }
    return NULL;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000132D8", func_0001403C);
#endif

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
    s32 t = func_0001C370(D_00061FB8);
    if (__builtin_expect(t != 0, 1)) {
        if (arg0 == func_00016774(D_00061FB4, t, arg1)) {
            return 1;
        }
    }
    return 0;
}

extern "C" s32 func_0001415C(s32 arg0) {
    s32 t = func_0001C370(D_00061FB8);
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

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/music_plugin_000132D8", func_00014300);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/music_plugin_000132D8", func_00014448);
#endif

void func_0001450C(void) {
    D_00061FBC = ((s32) ((vsh::FixedAlloc *) (((s32) vsh::FixedAlloc::Instance())))->vsh::FixedAlloc::Lock((char const*) (D_00061588)));
}

void func_00014540(void) {
    ((vsh::FixedAlloc *) (((s32) vsh::FixedAlloc::Instance())))->vsh::FixedAlloc::Unlock((char const*) (D_00061588));
}

s32 func_0001456C(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_00061FBC != 0) {
        var_v0 = D_00061FBC;
    }
    return var_v0;
}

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

s32 func_000145F0(paf::PhWidget *arg0, const char *arg1) {
    if ((const char *) D_0006158C == arg1) {
        return 1;
    }
    return arg0->IsInherit(arg1);
}

s32 func_0001461C(void) {
    return D_0006158C;
}

s32 func_00014628(void) {
    return D_0006158C;
}

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_0005CD0C);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_0005CD1C);

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_0005CD2C);

#if FW_VERSION == 100
extern "C" void _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE(void *, paf::PhWidget *, paf::PhAppear *);

Class_0005CDA0::Class_0005CDA0(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, appear) {
    unk334 = 0.0f;
    unk330 = 0;
    paf::PhWidget *l1 = (paf::PhWidget *) operator new(0x330);
    _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE(l1, this, NULL);
    unk338 = l1;
    paf::PhWidget *l2 = (paf::PhWidget *) operator new(0x330);
    _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE(l2, this, NULL);
    unk33C = l2;
    *(u32 *) ((u8 *) this + 0x14) |= 0x100;
    unk338->vfunc74(0x10, vec4(-159.0f, 4.0f, 0.0f, 1.0f));
    unk338->vfunc74(0x12, vec4(395.0f, 0.0f, 0.0f, 1.0f));
    unk338->vfunc6C(0xE, 0x31);
    unk338->vfunc6C(0xF, 0x20);
    unk338->vfunc70(0x1B, 8.19f);
    unk338->vfunc6C(0x24, 1);
    unk338->vfunc74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    unk338->vfunc74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    unk338->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
    unk33C->vfunc74(0x10, vec4(-159.0f, -5.0f, 0.0f, 1.0f));
    unk33C->vfunc74(0x12, vec4(325.0f, 0.0f, 0.0f, 1.0f));
    unk33C->vfunc6C(0xE, 0x11);
    unk33C->vfunc6C(0xF, 0x20);
    unk33C->vfunc70(0x1B, 6.43f);
    unk33C->vfunc6C(0x24, 1);
    unk33C->vfunc74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    unk33C->vfunc74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    unk33C->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000132D8", func_00014634);

INCLUDE_ASM("nonmatchings/music_plugin_000132D8", func_00014994);
#endif

Class_0005CDA0::~Class_0005CDA0() {
}

#if FW_VERSION == 100
struct Obj15488;
struct Ev15488;
extern "C" void scePaf_DDA68BE8(void *, s32, f32, f32, s32, void *, void *);
extern "C" void func_00015488(Obj15488 *, Ev15488 *, s32, paf::PhLabelText *);

extern "C" s32 func_00014D7C(Class_0005CDA0 *self) {
    if (self->unk330 != 0) {
        paf::PhLabelText *l1 = (paf::PhLabelText *) self->unk338;
        if (((*(u32 *) ((u8 *) l1 + 0x10) >> 12) & 1) == 0) {
            paf::PhLabelText *l2 = (paf::PhLabelText *) self->unk33C;
            if (((*(u32 *) ((u8 *) l2 + 0x10) >> 12) & 1) == 0) {
                l1->SetAnim(0x1000002, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
                self->unk33C->SetAnim(0x1000002, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
                if (((paf::PhLabelText *) self->unk338)->GetTextWidth() > 395.0f &&
                    ((paf::PhLabelText *) self->unk33C)->GetTextWidth() > 325.0f) {
                    self->unk334 = ((paf::PhLabelText *) self->unk338)->GetTextWidth();
                    if (self->unk334 < ((paf::PhLabelText *) self->unk33C)->GetTextWidth()) {
                        self->unk334 = ((paf::PhLabelText *) self->unk33C)->GetTextWidth();
                    }
                    f32 dur = self->unk334 * 20.0f;
                    scePaf_DDA68BE8(self, 0x100000A, dur, 500.0f, 0, (void *) func_00015488, self->unk338);
                    scePaf_DDA68BE8(self, 0x100000B, dur, 500.0f, 0, (void *) func_00015488, self->unk33C);
                } else if (((paf::PhLabelText *) self->unk338)->GetTextWidth() > 395.0f) {
                    f32 w = ((paf::PhLabelText *) self->unk338)->GetTextWidth();
                    self->unk334 = w;
                    scePaf_DDA68BE8(self, 0x100000A, w * 20.0f, 500.0f, 0, (void *) func_00015488, self->unk338);
                } else if (((paf::PhLabelText *) self->unk33C)->GetTextWidth() > 325.0f) {
                    f32 w = ((paf::PhLabelText *) self->unk33C)->GetTextWidth();
                    self->unk334 = w;
                    scePaf_DDA68BE8(self, 0x100000B, w * 20.0f, 500.0f, 0, (void *) func_00015488, self->unk33C);
                }
                self->unk330 = 0;
            }
        }
    }
    return self->paf::PhWidget::UpdateState();
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000132D8", func_00014D7C);
#endif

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

#if FW_VERSION == 100
extern u16 D_0005CD2C[];
extern "C" char PRX_ZERO;
extern "C" s32 scePaf_DB230BE1(void *, const void *, s32);
extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);

struct Str1519C {
    u16 *buf;
    s32 len;
    s32 pad[6];
    Str1519C() : buf((u16 *) &PRX_ZERO), len(0) {}
    ~Str1519C() { ((Str_000012C0 *) this)->~Str_000012C0(); }
    bool operator==(const Str1519C &o) const {
        bool eq = false;
        if (*buf == *o.buf) {
            if (sce_paf_private_wcscmp(buf, o.buf) == 0) {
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
        if (*buf == *o) {
            if (sce_paf_private_wcscmp(buf, o) == 0) {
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

extern "C" s32 func_0001519C(s32 a0, s32 a1, s32 a2) {
    Class_0005CDA0 *self = (Class_0005CDA0 *) a0;
    const Str1519C *str = (const Str1519C *) a1;
    Str1519C cur;
    if (a2 == 1) {
        ((Label1519C *) self->unk338)->GetLabel(cur, 0);
        if (*str != cur) {
            self->KillTimerCB(0x100000A);
            self->KillTimerCB(0x100000B);
            ((paf::PhLabelText *) self->unk338)->SetColumnOffset(0.0f);
            ((paf::PhLabelText *) self->unk33C)->SetColumnOffset(0.0f);
            if (*str != D_0005CD2C) {
                self->unk330 = true;
            } else {
                paf::PhLabelText *lbl = (paf::PhLabelText *) self->unk338;
                self->unk330 = false;
                ((Label1519C *) lbl)->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
                lbl->KillTimerCB(0x1000002);
                ((paf::PhLabelText *) self->unk338)->ReleaseSurface();
            }
            ((Label1519C *) self->unk338)->SetLabel(*str, 0);
        }
        return 0;
    } else if (a2 == 2) {
        ((Label1519C *) self->unk33C)->GetLabel(cur, 0);
        if (*str != cur) {
            self->KillTimerCB(0x100000A);
            self->KillTimerCB(0x100000B);
            ((paf::PhLabelText *) self->unk338)->SetColumnOffset(0.0f);
            ((paf::PhLabelText *) self->unk33C)->SetColumnOffset(0.0f);
            if (*str != D_0005CD2C) {
                self->unk330 = true;
            } else {
                paf::PhLabelText *lbl = (paf::PhLabelText *) self->unk33C;
                self->unk330 = false;
                ((Label1519C *) lbl)->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
                lbl->KillTimerCB(0x1000002);
                ((paf::PhLabelText *) self->unk33C)->ReleaseSurface();
            }
            ((Label1519C *) self->unk33C)->SetLabel(*str, 0);
        }
        return 0;
    }
    return scePaf_DB230BE1(self, str, a2);
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000132D8", func_0001519C);
#endif

#if FW_VERSION == 100
struct Obj15488 {
    u8 pad[0x334];
    float f334;
};
struct Ev15488 {
    u8 pad[0x10];
    float f10;
};

extern "C" void func_00015488(Obj15488 *a0, Ev15488 *a1, s32 a2, paf::PhLabelText *lbl) {
    float t = a1->f10;
    if (t < 1.0f) {
        lbl->SetColumnOffset(a0->f334 * t);
    } else {
        lbl->SetColumnOffset(0.0f);
        lbl->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
        lbl->SetAnim(0x1000002, 200.0f, 200.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000132D8", func_00015488);
#endif

s32 func_00015560(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1D4);
}

vec4 clamp4(const vec4 &, float, float) __asm__("_Z6clamp4RK4vec4ff");
extern const float D_0005CD94[];
extern "C" void func_00015568(u8 *arg0, const vec4 &arg1) {
    *(vec4 *)(arg0 + 0x210) = clamp4(arg1, 0.0f, D_0005CD94[0]);
}

INCLUDE_RODATA("nonmatchings/music_plugin_000132D8", D_0005CD94);

s32 func_000155BC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1EC) = arg1;
    return 0;
}

s32 func_000155C8(void) {
    return Job_isCanceled() != 0;
}

extern s32 D_0005CE78;
extern "C" void _ZN3paf11SurfacePoolC1EPviPKc(void *, void *, s32, const char *);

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
    s32 unk834;
    s32 unk838;
    s32 unk83C;
    s32 unk840;
    s32 unk844;
    s32 pool1_sz;
    s32 pool2_sz;
    s32 unk850;
};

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
    self->unk850 = 0x280;
    self->unk834 = 0;
    self->unk838 = 0;
    void *p1 = (void *)func_0001456C();
    if (__builtin_expect(p1 != 0, 1)) {
        void *pool = operator new(0x1C);
        _ZN3paf11SurfacePoolC1EPviPKc(pool, p1, 0x300000, 0);
        self->pool1 = pool;
        self->pool1_sz = 0x300000;
    } else {
        self->pool1_sz = 0;
    }
    void *p2 = (void *)func_00014588();
    if (__builtin_expect(p2 != 0, 1)) {
        void *pool = operator new(0x1C);
        _ZN3paf11SurfacePoolC1EPviPKc(pool, p2, 0x219000, 0);
        self->pool2 = pool;
        self->pool2_sz = 0x219000;
    } else {
        self->pool2_sz = 0;
    }
}

extern "C" void func_000155E8(Obj155E8 *self, s32 a1, s32 a2, s32 a3, s32 a4) {
    init_155E8(self, a1, a2, a3, a4);
}

extern "C" void func_00015720(Obj155E8 *self, s32 a1, s32 a2, s32 a3, s32 a4) {
    init_155E8(self, a1, a2, a3, a4);
}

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
extern "C" s32 func_000183B8_(void *) __asm__("func_000183B8");
extern "C" void func_00015858(u8 *arg0) {
    MusicList *l = (MusicList *)arg0;
    func_000182AC(l, lbegin(l), lend(l));
    RbIt34 a;
    RbIt34 b;
    a.n = func_000183B8_(arg0 + 0xC);
    b.n = 0;
    func_00018340(arg0 + 0xC, &a, &b);
    VObj36 *p = *(VObj36 **)(arg0 + 0x82C);
    if (__builtin_expect(p != 0, 0)) {
        delete p;
    }
    p = *(VObj36 **)(arg0 + 0x830);
    if (__builtin_expect(p != 0, 0)) {
        delete p;
    }
    *(s32 *)(arg0 + 0x24) = (s32)&D_0005CE78;
    func_00018290((s32)(arg0 + 0xC));
    func_0001821C((void **)arg0);
}

extern "C" void func_0001592C(u8 *arg0) {
    MusicList *l = (MusicList *)arg0;
    func_000182AC(l, lbegin(l), lend(l));
    RbIt34 a;
    RbIt34 b;
    a.n = func_000183B8_(arg0 + 0xC);
    b.n = 0;
    func_00018340(arg0 + 0xC, &a, &b);
    VObj36 *p = *(VObj36 **)(arg0 + 0x82C);
    if (__builtin_expect(p != 0, 0)) {
        delete p;
    }
    p = *(VObj36 **)(arg0 + 0x830);
    if (__builtin_expect(p != 0, 0)) {
        delete p;
    }
    *(s32 *)(arg0 + 0x24) = (s32)&D_0005CE78;
    func_00018290((s32)(arg0 + 0xC));
    func_0001821C((void **)arg0);
}

s32 func_00015A00(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00016CEC(arg0, arg1);
    return (*(s32 (***)(s32, s32, s32, s32))arg1)[3](arg1, arg2, arg3, arg4);
}

s32 func_00015A64(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00017F9C(arg0, arg1 + 0x24, func_00015A00(arg1, arg2, 2, arg3, 0), arg4);
    return arg0;
}

#endif
