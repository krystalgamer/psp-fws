/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* copy constructor of the pointer array: a second instance in 1.00, one for the whole module since 1.03 */
#if FW_VERSION < 103
#define VEC_COPY_1B184 func_0001B184
#else
#define VEC_COPY_1B184 func_0001AFE4
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 201
struct RbNode_18F50 {
    RbNode_18F50 *parent;
    RbNode_18F50 *left;
    RbNode_18F50 *right;
#if FW_VERSION == 100
    u8 kv[0x40];
#else
    u8 kv[0x30];
#endif
    s8 color;
    inline bool isRoot() const { return parent == 0; }
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_18F50 {
    RbNode_18F50 *root;
    s32 count;
};

struct RbNode27;
extern "C" void func_00019134(RbNode27 **root, RbNode27 *x);
extern "C" void func_00019174(RbNode27 **root, RbNode27 *x);

static inline bool rbIsBlack_18F50(const RbNode_18F50 *n) {
    if (n == 0) return true;
    return n->color == 0;
}

extern "C" void func_00018F50(RbTree_18F50 *tree, RbNode_18F50 *x, RbNode_18F50 *p) {
    while (p != 0 && rbIsBlack_18F50(x)) {
        RbNode_18F50 *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_00019134((RbNode27 **)tree, (RbNode27 *)p);
                continue;
            }
            RbNode_18F50 *wl = w->left;
            RbNode_18F50 *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_00019174((RbNode27 **)tree, (RbNode27 *)w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_00019134((RbNode27 **)tree, (RbNode27 *)p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_00019174((RbNode27 **)tree, (RbNode27 *)p);
                continue;
            }
            RbNode_18F50 *wr2;
            wr2 = w->right;
            if ((wr2 == 0 || wr2->color == 0) && (w->left == 0 || w->left->color == 0)) {
            recolor:
                x = p;
                p = p->parent;
                w->setColor(1);
            } else {
                if (w->left == 0 || w->left->color == 0) {
                    if (wr2 != 0) wr2->color = 0;
                    w->color = 1;
                    func_00019134((RbNode27 **)tree, (RbNode27 *)w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_00019174((RbNode27 **)tree, (RbNode27 *)p);
                x = tree->root;
                p = 0;
            }
        }
    }
    if (x != 0) {
        x->color = 0;
    }
}
#endif

#if FW_VERSION == 150
/* the header of the vtable D_0005CE78 */
INCLUDE_RODATA("nonmatchings/music_plugin_018F50", D_000616A0);
#elif FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_018F50", D_00061038);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_018F50", D_0005CE78);
#endif

#if FW_VERSION == 152
void *func_00019878(MusicMainListNode **arg0) {
    MusicMainListNode *temp_v0;
    MusicMainListNode *temp_v0_2;
    MusicMainListNode *var_a0;
    MusicMainListNode *var_v0;
    MusicMainListNode *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = (MusicMainListNode *)var_a0->next;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = (MusicMainListNode *)var_v1->next;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 150
void *func_00019974(MusicMainListNode **arg0) {
    MusicMainListNode *temp_v0;
    MusicMainListNode *temp_v0_2;
    MusicMainListNode *var_a0;
    MusicMainListNode *var_v0;
    MusicMainListNode *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = (MusicMainListNode *)var_a0->next;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = (MusicMainListNode *)var_v1->next;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 103
void *func_0001AB94(MusicMainListNode **arg0) {
    MusicMainListNode *temp_v0;
    MusicMainListNode *temp_v0_2;
    MusicMainListNode *var_a0;
    MusicMainListNode *var_v0;
    MusicMainListNode *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = (MusicMainListNode *)var_a0->next;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = (MusicMainListNode *)var_v1->next;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
struct RbNode27 {
    RbNode27 *parent;
    RbNode27 *right;
    RbNode27 *left;
};

extern "C" void func_00019134(RbNode27 **root, RbNode27 *x) {
    RbNode27 *y = x->left;
    RbNode27 *p = x->parent;
    RbNode27 *yr = y->right;
    x->parent = y;
    y->right = x;
    x->left = yr;
    if (yr) {
        yr->parent = x;
    }
    if (p == 0) {
        *root = y;
    } else if (p->right == x) {
        p->right = y;
    } else {
        p->left = y;
    }
    y->parent = p;
}

extern "C" void func_00019174(RbNode27 **root, RbNode27 *x) {
    RbNode27 *y = x->right;
    RbNode27 *p = x->parent;
    RbNode27 *yl = y->left;
    x->parent = y;
    x->right = yl;
    y->left = x;
    if (yl) {
        yl->parent = x;
    }
    if (p == 0) {
        *root = y;
    } else if (p->right == x) {
        p->right = y;
    } else {
        p->left = y;
    }
    y->parent = p;
}

Class_0005CE78::~Class_0005CE78() {
}

void func_000191EC(MusicFlagObj *arg0) {
    arg0->unk04 = 0;
    arg0->unk08 = 0;
    arg0->unk0C = 0;
    arg0->unk10 = 0;
}

void func_00019200(MusicFlagObj *arg0) {
    arg0->unk04 = 0;
    arg0->unk08 = 0;
    arg0->unk0C = 0;
    arg0->unk10 = 0;
}
#endif

#if FW_VERSION < 150
void func_00019214(s32 arg0) {
    func_00019308(arg0);
}

void func_00019230(s32 arg0) {
    func_00019308(arg0);
}
#endif

#if FW_VERSION < 201
/* the head of a picture file; the numbers in it are big-endian and not aligned */
struct MssHeader {
    u8 magic[4];
    u8 headSize[2];
    u8 flags; /* bit 7: encrypted, bits 0-3: version */
    u8 unk7;
    u8 dataSize[4];
    u8 padC[4];
    u8 unk10[2];
    u8 fringeCnt[2];
    u8 pad14[0xC];
};
struct MssReader1934C {
    s32 f00;
    u8 f04;
    u8 pad05[3];
    s32 fd;      /* 0x8 */
    s32 dataLen; /* 0xC */
    u8 *data;    /* 0x10 */
    s32 LoadHeader(const char *path);
    s32 Load(const char *path);
};
#endif

#if FW_VERSION == 150
extern "C" s32 func_00019A8C_v150(MusicMainObj *arg0) {
    void *p = (void *)arg0->unk10;
    if (__builtin_expect(p != 0, 0)) {
        operator delete[](p);
    }
    return func_00019308(arg0);
}

extern "C" s32 func_00019AD0(MusicMainObj *arg0) {
    void *p = (void *)arg0->unk10;
    if (__builtin_expect(p != 0, 0)) {
        operator delete[](p);
    }
    return func_00019308(arg0);
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_00019990(MusicMainObj *arg0) {
    void *p = (void *)arg0->unk10;
    if (__builtin_expect(p != 0, 0)) {
        operator delete[](p);
    }
    return func_00019308(arg0);
}

extern "C" s32 func_000199D4(MusicMainObj *arg0) {
    void *p = (void *)arg0->unk10;
    if (__builtin_expect(p != 0, 0)) {
        operator delete[](p);
    }
    return func_00019308(arg0);
}
#endif

#if FW_VERSION < 201
s32 MssReader1934C::LoadHeader(const char *path) {
    u8 buf[0xA0];
    s32 fd = sceIoOpen((void *) path, 1, 0);
    if (fd == 0) {
        return 0x80070005;
    }
    s32 ret;
    if (sceIoLseek(fd, 0x320, 0) < 0) {
        ret = 0x80070005;
    } else if (sceIoRead(fd, buf, 0xA0) <= 0) {
        ret = 0x80070005;
    } else {
        ret = ((s32 (*)(void *, void *)) func_000219C4)(this, buf);
        if (ret == 0) {
            f04 = 1;
        }
    }
    sceIoClose(fd);
    return ret;
}

extern "C" s32 func_00019308(s32 arg0) {
    s32 r = 0;
    if (((MusicFlags *)arg0)->unk04 != 0) {
        r = ((s32 (*)(s32))func_000219E0)(((MusicMainObj *)arg0)->unk00);
        ((MusicFlags *)arg0)->unk04 = 0;
    }
    return r;
}

extern "C" {
s64 sceIoLseek(s32, s64, s32);
s32 vshMSAudioInitFringe(s32, void *, s32, void *);
s32 vshMSAudioDecryptFringe(s32, void *, void *, s32, void *, void *);
s32 vshMSAudioEndFringe(void);
}
#endif

#if FW_VERSION < 150
s32 MssReader1934C::Load(const char *path) {
    MssHeader hdr;
    u64 key;
    u64 iv;
    s32 ret = 0;
    s32 fd = sceIoOpen((void *) path, 1, 0);
    this->fd = fd;
    if (fd == 0) {
        ret = 0x80070005;
    }
    sceIoRead(fd, &hdr, 0x20);
    if (func_0001E000(hdr.magic) != 0x2E4D5353) {
        return 0x80070005;
    }
    s32 dataOff = func_0001E0C8(hdr.headSize) + 6;
    u8 b6 = hdr.flags;
    u32 encFlag = b6 >> 7;
    s32 ver = b6 & 0xF;
    bool verOk = false;
    if (ver >= 0) {
        if (ver < 2) {
            verOk = true;
        }
    }
    if (!verOk) {
        return 0x80004002;
    }
    this->dataLen = func_0001E000(hdr.dataSize);
    if (func_0001E0C8(hdr.unk10) != 0) {
        return 0x80004002;
    }
    s32 fringeCnt = func_0001E0C8(hdr.fringeCnt);
    u8 fringe[fringeCnt * 0x20];
    sceIoLseek(this->fd, 0x20, 0);
    sceIoRead(this->fd, fringe, fringeCnt * 0x20);
    s32 blocks = ((u32) this->dataLen >> 3) + 0x21;
    u8 *raw = (u8 *) new u64[blocks];
    sceIoLseek(this->fd, (s64) dataOff, 0);
    if (sceIoRead(this->fd, raw, this->dataLen) < 0) {
        if (raw != 0) {
            delete[] raw;
        }
        return 0x80004005;
    }
    if (encFlag == 1) {
        ret = vshMSAudioInitFringe(this->f00, &key, fringeCnt, fringe);
        if (ret < 0) {
            if (raw != 0) {
                delete[] raw;
            }
            return 0x80004005;
        }
        iv = 0;
        u8 *dec = (u8 *) new u64[blocks];
        u8 *dst = dec;
        s32 rem = this->dataLen;
        u8 *src = raw;
        while (rem >= 0) {
            ret = vshMSAudioDecryptFringe(this->f00, dst, src, 0x100, &iv, &key);
            blocks -= 0x20;
            rem -= 0x100;
            if (blocks < 0) {
                break;
            }
            src += 0x100;
            dst += 0x100;
            iv = *(u64 *) (src - 8);
        }
        if (raw != 0) {
            delete[] raw;
        }
        if (ret < 0) {
            return 0x80004005;
        }
        ret = vshMSAudioEndFringe();
        if (ret < 0) {
            return 0x80004005;
        }
        this->data = dec;
    } else {
        this->data = raw;
    }
    return ret;
}

extern "C" s32 func_000195E0(MusicMainObj *arg0) {
    s32 r = 0;
    if ((void *)arg0->unk10) {
        delete[] (char *)arg0->unk10;
    }
    if (arg0->unk08) {
        r = sceIoClose(arg0->unk08);
    }
    return r;
}
#endif

#if FW_VERSION == 150
struct Stat19C14 {
    u8 pad0[8];
    u64 st_size;
    u8 pad10[0x50];
};
/* reads the picture PATH and decrypts it if it is encrypted */
extern "C" s32 func_00019C14(MssReader1934C *reader, const char *path) {
    Stat19C14 stat;
    MssHeader hdr;
    u64 key;
    u64 iv;
    s32 ret = sceIoGetstat(path, &stat);
    if (ret < 0) {
        return 0x80070005;
    }
    u32 size = (u32) stat.st_size;
    s32 fd = sceIoOpen((void *) path, 1, 0);
    reader->fd = fd;
    if (fd == 0) {
        ret = 0x80070005;
    }
    sceIoRead(fd, &hdr, 0x20);
    if (func_0001E000(hdr.magic) != 0x2E4D5353) {
        return 0x80070005;
    }
    s32 dataOff = func_0001E0C8(hdr.headSize) + 6;
    u8 b6 = hdr.flags;
    u32 encFlag = b6 >> 7;
    s32 ver = b6 & 0xF;
    bool verOk = false;
    if (ver >= 0) {
        if (ver < 2) {
            verOk = true;
        }
    }
    if (!verOk) {
        return 0x80004002;
    }
    reader->dataLen = func_0001E000(hdr.dataSize);
    if (func_0001E0C8(hdr.unk10) != 0) {
        return 0x80004002;
    }
    s32 fringeCnt = func_0001E0C8(hdr.fringeCnt);
    u8 fringe[fringeCnt * 0x20];
    sceIoLseek(reader->fd, 0x20, 0);
    sceIoRead(reader->fd, fringe, fringeCnt * 0x20);
    s32 blocks = (size >> 3) + 0x21;
    u8 *raw = (u8 *) new u64[blocks];
    sceIoLseek(reader->fd, (s64) dataOff, 0);
    if (sceIoRead(reader->fd, raw, size - dataOff) < 0) {
        if (raw != 0) {
            delete[] raw;
        }
        return 0x80004005;
    }
    if (encFlag == 1) {
        ret = vshMSAudioInitFringe(reader->f00, &key, fringeCnt, fringe);
        if (ret < 0) {
            if (raw != 0) {
                delete[] raw;
            }
            return 0x80004005;
        }
        iv = 0;
        u8 *dec = (u8 *) new u64[blocks];
        u8 *dst = dec;
        s32 rem = reader->dataLen;
        u8 *src = raw;
        while (rem >= 0) {
            ret = vshMSAudioDecryptFringe(reader->f00, dst, src, 0x100, &iv, &key);
            blocks -= 0x20;
            rem -= 0x100;
            if (blocks < 0) {
                break;
            }
            src += 0x100;
            dst += 0x100;
            iv = *(u64 *) (src - 8);
        }
        if (raw != 0) {
            delete[] raw;
        }
        if (ret < 0) {
            return 0x80004005;
        }
        ret = vshMSAudioEndFringe();
        if (ret < 0) {
            return 0x80004005;
        }
        reader->data = dec;
    } else {
        reader->data = raw;
    }
    return ret;
}

extern "C" s32 sceIoClose(s32);
extern "C" s32 func_00019ECC(MusicMainObj *arg0) {
    s32 r = 0;
    s32 fd = arg0->unk08;
    if (fd != 0) {
        r = sceIoClose(fd);
    }
    return r;
}
#endif

#if FW_VERSION == 152
struct Stat19C14 {
    u8 pad0[8];
    u64 st_size;
    u8 pad10[0x50];
};
/* reads the picture PATH and decrypts it if it is encrypted */
extern "C" s32 func_00019B18(MssReader1934C *reader, const char *path) {
    Stat19C14 stat;
    MssHeader hdr;
    u64 key;
    u64 iv;
    s32 ret = sceIoGetstat(path, &stat);
    if (ret < 0) {
        return 0x80070005;
    }
    u32 size = (u32) stat.st_size;
    s32 fd = sceIoOpen((void *) path, 1, 0);
    reader->fd = fd;
    if (fd == 0) {
        ret = 0x80070005;
    }
    sceIoRead(fd, &hdr, 0x20);
    if (func_0001E000(hdr.magic) != 0x2E4D5353) {
        return 0x80070005;
    }
    s32 dataOff = func_0001E0C8(hdr.headSize) + 6;
    u8 b6 = hdr.flags;
    u32 encFlag = b6 >> 7;
    s32 ver = b6 & 0xF;
    bool verOk = false;
    if (ver >= 0) {
        if (ver < 2) {
            verOk = true;
        }
    }
    if (!verOk) {
        return 0x80004002;
    }
    reader->dataLen = func_0001E000(hdr.dataSize);
    if (func_0001E0C8(hdr.unk10) != 0) {
        return 0x80004002;
    }
    s32 fringeCnt = func_0001E0C8(hdr.fringeCnt);
    u8 fringe[fringeCnt * 0x20];
    sceIoLseek(reader->fd, 0x20, 0);
    sceIoRead(reader->fd, fringe, fringeCnt * 0x20);
    s32 blocks = (size >> 3) + 0x21;
    u8 *raw = (u8 *) new u64[blocks];
    sceIoLseek(reader->fd, (s64) dataOff, 0);
    if (sceIoRead(reader->fd, raw, size - dataOff) < 0) {
        if (raw != 0) {
            delete[] raw;
        }
        return 0x80004005;
    }
    if (encFlag == 1) {
        ret = vshMSAudioInitFringe(reader->f00, &key, fringeCnt, fringe);
        if (ret < 0) {
            if (raw != 0) {
                delete[] raw;
            }
            return 0x80004005;
        }
        iv = 0;
        u8 *dec = (u8 *) new u64[blocks];
        u8 *dst = dec;
        s32 rem = reader->dataLen;
        u8 *src = raw;
        while (rem >= 0) {
            ret = vshMSAudioDecryptFringe(reader->f00, dst, src, 0x100, &iv, &key);
            blocks -= 0x20;
            rem -= 0x100;
            if (blocks < 0) {
                break;
            }
            src += 0x100;
            dst += 0x100;
            iv = *(u64 *) (src - 8);
        }
        if (raw != 0) {
            delete[] raw;
        }
        if (ret < 0) {
            return 0x80004005;
        }
        ret = vshMSAudioEndFringe();
        if (ret < 0) {
            return 0x80004005;
        }
        reader->data = dec;
    } else {
        reader->data = raw;
    }
    return ret;
}

extern "C" s32 sceIoClose(s32);
extern "C" s32 func_00019DD0(MusicMainObj *arg0) {
    s32 r = 0;
    s32 fd = arg0->unk08;
    if (fd != 0) {
        r = sceIoClose(fd);
    }
    return r;
}
#endif

#if FW_VERSION < 201
s32 func_00019648(MusicMainObj *arg0) {
    return arg0->unk10;
}

s32 func_00019650(MusicMainObj *arg0) {
    return arg0->unk0C;
}

extern "C" char D_0005CE80[];
extern "C" char D_0005CE88[];

Class_0005CE98::Class_0005CE98() {
    s32 tmp;
    ((void (*)(void *, void *))func_00019ADC)((u8 *) this + 0x808, &tmp);
    sce_paf_private_strcpy((char *) this + 0x405, D_0005CE80);
    sce_paf_private_strcpy((char *) this + 4, D_0005CE88);
}

Class_0005CE98::~Class_0005CE98() {
    func_0001992C(this);
}

s32 func_000197C8(s32 *arg0, s32 arg1) {
    s32 r;
    if (arg1 >= arg0[515] || arg1 < 0) {
        r = 0;
    } else {
        r = *(s32 *) ((s32) arg0[514] + (arg1 << 2));
    }
    return r;
}

s32 func_00019800(MusicMainObj *arg0) {
    return arg0->unk80C;
}

extern "C" {
s32 func_00019948(struct Self19948 *, s32);
s32 func_00019A8C(s32, s32);
}

extern "C" s32 func_00019808(u8 *arg0, s32 arg1) {
    func_00019948((Self19948 *)arg0, arg1);
    if ((arg1 & 1) != 0) {
        if ((u8) func_00019A84((s32) arg0, (s32) (arg0 + 0x405)) != 0) {
            Class_0005CF08 *p = new Class_0005CF08();
            if (p == 0) {
                return 0x8007000E;
            }
            func_0002C8DC(p, (s32) (arg0 + 0x405));
            func_00019A8C((s32) arg0, (s32) p);
        }
    }
    if ((arg1 & 2) != 0) {
        if ((u8) func_00019A84((s32) arg0, (s32) (arg0 + 4)) != 0) {
            Class_0005E020 *p = new Class_0005E020();
            if (p == 0) {
                return 0x8007000E;
            }
            func_0002C8DC(p, (s32) (arg0 + 4));
            func_00019A8C((s32) arg0, (s32) p);
        }
    }
    return 0;
}

s32 func_0001992C(void *arg0) {
    return func_00019948((Self19948 *)arg0, -1);
}

struct V_19B2C;
struct It_19B2C {
    void **p;
    It_19B2C(void **q) : p(q) {}
    ~It_19B2C() {}
    It_19B2C operator++(int) { It_19B2C t(*this); p++; return t; }
    int operator-(const It_19B2C &o) const { return p - o.p; }
    It_19B2C operator+(int n) const { It_19B2C t(*this); t.p += n; return It_19B2C(t); }
    bool operator!=(const It_19B2C &o) const { return p != o.p; }
    void *operator*() const { return *p; }
};
extern "C" It_19B2C func_00019B2C(V_19B2C *a, It_19B2C first, It_19B2C last);
struct V_19B2C {
    void **d;
    int n;
    int cap;
    int size() const { return n; }
    It_19B2C begin() { return It_19B2C(d); }
    It_19B2C end() { return It_19B2C(d + n); }
    It_19B2C erase(It_19B2C first, It_19B2C last);
    inline It_19B2C erase(It_19B2C it) { return erase(it, it + 1); }
};

struct Elem19948 {
    virtual ~Elem19948();
    s32 type;
};

struct Self19948 {
    u8 pad[0x808];
    V_19B2C v;
    s32 Clear(s32 mask);
};

s32 Self19948::Clear(s32 mask) {
    Self19948 *self = this;
    if (self->v.size() > 0) {
        It_19B2C it = self->v.begin();
        while (it != self->v.end()) {
            Elem19948 *e = (Elem19948 *)*it;
            if (e != NULL) {
                if (((mask & 1) != 0 && e->type == 1) || ((mask & 2) != 0 && e->type == 2)) {
                    it = self->v.erase(it);
                    delete e;
                } else {
                    it++;
                }
            }
        }
    }
    return 0;
}

s32 func_00019A84(s32 arg0, s32 arg1) {
    return arg1 != 0;
}

extern "C" void func_00019C18(PushArr *arr, const s32 *v);

extern "C" s32 func_00019A8C(s32 arg0, s32 arg1) {
    s32 r = 0x80070057;
    if (arg1 != 0) {
        func_00019C18((PushArr *)(arg0 + 0x808), &arg1);
        r = 0;
    }
    return r;
}

extern "C" s32 func_00019AD0_h(void) {
    return 0x80004001;
}

void func_00019ADC(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

Arr_00019AEC::~Arr_00019AEC() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

extern "C" void func_00019C8C(PushArr *, s32);

extern "C" It_19B2C func_00019B2C(V_19B2C *a, It_19B2C first, It_19B2C last) {
    typedef void *T;
    It_19B2C b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        func_00019C8C((PushArr *)a, a->cap - 10);
    }
    It_19B2C r(a->d);
    return It_19B2C(r.p + f);
}

extern "C" void func_00019C8C(PushArr *, s32);

extern "C" void func_00019C18(PushArr *arr, const s32 *v) {
    s32 *p;
    s32 n;

    if (arr->capacity < arr->count + 1) {
        func_00019C8C(arr, arr->capacity + 10);
    }
    n = arr->count;
    p = &arr->data[n];
    if (p != NULL) {
        *p = *v;
    }
    arr->count = n + 1;
}

extern "C" void func_00019C8C(PushArr *a, s32 n) {
    typedef void *T;

    if (a->data == 0) {
        a->data = (s32 *) (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->capacity = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (s32 i = 0; i < a->count; i++) {
        T *src = &((T *) a->data)[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        ((T *) a->data)[i].~T();
    }
    {
        T *old = (T *) a->data;
        sce_paf_private_free2(old);
    }
    a->data = (s32 *) nd;
    a->capacity = n;
}

Class_0005CF08::Class_0005CF08() {
    unk4 = 1;
}

Class_0005CF08::~Class_0005CF08() {
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_018F50", D_0005CE6C);

INCLUDE_RODATA("nonmatchings/music_plugin_018F50", D_0005CE78);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_018F50", D_0005CE80);

INCLUDE_RODATA("nonmatchings/music_plugin_018F50", D_0005CE88);

INCLUDE_RODATA("nonmatchings/music_plugin_018F50", D_0005CE98);
#endif

#if FW_VERSION < 201
struct Sub19E44 {
    s32 w0, w4;
    void *parent;
};
struct Obj19E44 {
    s32 w0, w4;
    Sub19E44 *sub;
    s32 mC;
    s32 Scan();
};
struct Obj1A128;
#if FW_VERSION < 150
extern "C" void func_0002A90C(void *);
#elif FW_VERSION == 150
extern "C" void func_0002D458(void *);
#else
extern "C" void func_0002D1B0(void *);
#endif
extern "C" s32 func_0001A128(Obj1A128 *, const char *);
extern "C" s32 func_00019F0C(u8 *, s32);
#endif

#if FW_VERSION < 201
s32 Obj19E44::Scan() {
    Obj19E44 *self = this;
    static const char s_umd_audio[] = "/UMD_AUDIO";
    static const char s_10f00[] = "/UMD_AUDIO/10F00";
    static const char s_10f01[] = "/UMD_AUDIO/10F01";
    static const char s_20p00[] = "/UMD_AUDIO/20P00";
    static const char s_20p01[0x20] = "/UMD_AUDIO/20P01";
    s32 r = func_0002C894((MusicMainObj *)(self));
    if (r < 0) return r;
    Sub19E44 *s = (Sub19E44 *)operator new(MU_SUB19E44_SIZE);
#if FW_VERSION < 150
    func_0002A90C(s);
#elif FW_VERSION == 150
    func_0002D458(s);
#else
    func_0002D1B0(s);
#endif
    if (__builtin_expect(s == 0, 1)) return (s32)0x8007000E;
    self->sub = s;
    func_0001A128((Obj1A128 *)s, (const char *)&self->mC);
    s->parent = self;
    func_00019F0C((u8 *)self, (s32)s_umd_audio);
    func_00019F0C((u8 *)self, (s32)s_10f00);
    func_00019F0C((u8 *)self, (s32)s_10f01);
    func_00019F0C((u8 *)self, (s32)s_20p00);
    func_00019F0C((u8 *)self, (s32)s_20p01);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" char *func_0001B66C(void *, s32);
struct DirBuf34 {
    Class_0005CFA0 path;
    u32 pad40C;
    u8 dirent[0x158];
    s32 priv;
    DirBuf34(s32 a) : path(a) {}
};

extern "C" s32 func_00019F0C(u8 *arg0, s32 arg1) {
    DirBuf34 b((s32)(arg0 + 0xC));
    s32 fd;
    char *p = func_0001B66C(&b, arg1);
    if (p == 0) {
        return 0x8000FFFF;
    }
    fd = sceIoDopen(p);
    if (fd < 0) {
        return 0x80070005;
    }
    b.priv = 0;
    while (sceIoDread(fd, b.dirent) > 0) {
    }
    sceIoDclose(fd);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_0001A87C(s32 arg0) {
    D_00065924 = arg0;
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_0001A87C(s32 arg0) {
    D_00065F94 = arg0;
    return 0;
}
#endif

#if FW_VERSION < 150
Class_0005CF20::Class_0005CF20() {
    this->unk4 = 0;
    this->unk8 = 0;
    this->unkC = 0;
    this->unk10 = 0;
    sce_paf_private_memset(this->buf14, 0, 0x41);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_0005CF20::Class_0005CF20() {
    this->unk4 = 0;
    this->unk8 = 0;
    this->unkC = 0;
    this->unk10 = 0;
    this->unk58_150 = 0;
    sce_paf_private_memset(this->buf14, 0, 0x41);
}
#endif

#if FW_VERSION < 201
Class_0005CF20::~Class_0005CF20() {
    if (this->unk10) {
        delete[] (char *) this->unk10;
        this->unk10 = 0;
    }
#if FW_VERSION >= 150
    if (this->unk58_150) {
        delete[] (char *) this->unk58_150;
        this->unk58_150 = 0;
    }
#endif
}

struct Obj1A128 {
    u8 pad0[0x10];
    char *ptr;
    char buf[0x41];
    s32 SetPath(const char *s);
};

s32 Obj1A128::SetPath(const char *s) {
    Obj1A128 *self = this;
    if (s == 0) return 0x80070057;
    u32 len = sce_paf_private_strlen(s);
    if (len <= 0x40) {
        sce_paf_private_strncpy(self->buf, s, 0x40);
        self->buf[0x40] = 0;
        return 0;
    }
    if (self->ptr != 0) {
        delete[] self->ptr;
        self->ptr = 0;
    }
    self->ptr = new char[len + 1];
    if (self->ptr == 0) return 0x8007000E;
    sce_paf_private_strncpy(self->ptr, s, len);
    self->ptr[len] = 0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Reader1AB24 {
    u8 pad0[0x58];
    u16 *name;
};

extern "C" s32 func_0001AB24(Reader1AB24 *reader, const u16 *name) {
    if (name == NULL) {
        return 0x80070057;
    }
    s32 len = 0;
    for (const u16 *p = name; *p != 0; p++) {
        len++;
    }
    if (reader->name != NULL) {
        delete[] reader->name;
        reader->name = NULL;
    }
    reader->name = new u16[len + 1];
    if (reader->name == NULL) {
        return 0x8007000E;
    }
    sce_paf_private_memcpy(reader->name, name, len * 2);
    reader->name[len] = 0;
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_0001A1FC(MusicMainObj *arg0, MusicMainObj *arg1) {
    s32 var_v1;

    var_v1 = 0x8000FFFF;
    if (arg1 != NULL) {
        var_v1 = 0x80070057;
        if ((arg1->unk04 ^ 1) == 0) {
            arg0->unk0C = (s32)(arg1);
            var_v1 = 0;
            arg0->unk08 = (s32) arg1->unk08;
        }
    }
    return var_v1;
}

s32 func_0001A234(MusicMainObj *arg0) {
    return arg0->unk0C;
}

Class_0005CF48::Class_0005CF48() {
    char tmp0[16];
    char tmp1[16];
    this->unk58 = 0;
    func_0001ADB4((VecHeader *)this->pad5C, tmp0);
    func_0001AE04((VecHeader *)&this->children, tmp1);
    this->unk4 = 1;
    this->unk7C = 0;
}

Class_0005CF48::~Class_0005CF48() {
    func_0001A3CC((s32) this);
    func_0001AE14((s32) &this->children);
    func_0001ADC4((s32) this->pad5C);
}

s32 func_0001A3CC(s32 arg0) {
    return ((s32 (*)())((MusicPluginVt *)(*(void **)(arg0)))->fn2C)();
}

s32 func_0001A3F0(MusicBoxCounts *m, s32 arg1) {
    s32 r;
    if (arg1 >= m->countA || arg1 < 0) {
        r = 0;
    } else {
        r = *(s32 *) ((s32) m->arrA + (arg1 << 2));
    }
    return r;
}

s32 func_0001A428(MusicBoxCounts *arg0) {
    return arg0->countA;
}

s32 func_0001A430(MusicBoxCounts *m, s32 arg1) {
    s32 r;
    if (arg1 >= m->countB || arg1 < 0) {
        r = 0;
    } else {
        r = *(s32 *) ((s32) m->arrB + (arg1 << 2));
    }
    return r;
}

s32 func_0001A468(MusicBoxCounts *arg0) {
    return arg0->countB;
}

extern "C" s32 func_0001A470(MusicBoxCounts *arg0, s32 arg1) {
    s32 r;
    s32 t;
    s32 base = arg0->countA;
    if (arg1 >= base + arg0->countB || arg1 < 0) {
        r = 0;
    } else {
        if (arg1 < base) {
            t = *(s32 *) ((s32) arg0->arrA + (arg1 << 2));
        } else {
            t = *(s32 *) ((s32) arg0->arrB + ((arg1 - base) << 2));
        }
        r = t;
    }
    return r;
}

s32 func_0001A4CC(MusicBoxCounts *arg0) {
    return arg0->countA + arg0->countB;
}

s32 func_0001A4DC(void **arg0) {
    ((M2C_UNK (*)())((MusicPluginVt *)(*(void **)(arg0)))->fn4C)();
    ((M2C_UNK (*)(void **))((MusicPluginVt *)(*(void **)(arg0)))->fn48)(arg0);
    return 0;
}

struct Item1A51C {
    virtual ~Item1A51C();
};

struct Obj1A51C {
#if FW_VERSION >= 150
    u8 pad0[0x60];
#else
    u8 pad0[0x5C];
#endif
    Arr_0001AEA8 arr5C;
    u8 pad68[4];
    Arr_0001AE54 arr6C;
    u8 pad78[4];
    u8 *buf7C;
    s32 ClearTracks();
    s32 ClearFolders();
};

s32 Obj1A51C::ClearTracks() {
    Obj1A51C *self = this;
    Arr_0001AE54 *arr = &self->arr6C;
    s32 n = arr->count;
    if (n > 0) {
        s32 i = 0;
        do {
            Item1A51C *p = *(Item1A51C **)((u8 *)self->arr6C.data + (i << 2));
            if (p != 0) {
                delete p;
            }
            i++;
        } while (i < n);
    }
    arr->Clear();
    if (self->buf7C != 0) {
        delete[] self->buf7C;
        self->buf7C = 0;
    }
    return 0;
}

s32 Obj1A51C::ClearFolders() {
    Obj1A51C *self = this;
    Arr_0001AEA8 *arr = &self->arr5C;
    s32 n = arr->count;
    if (n > 0) {
        s32 i = 0;
        do {
            Item1A51C *p = *(Item1A51C **)((u8 *)self->arr5C.data + (i << 2));
            if (p != 0) {
                delete p;
            }
            i++;
        } while (i < n);
    }
    arr->Clear();
    if (self->buf7C != 0) {
        delete[] self->buf7C;
        self->buf7C = 0;
    }
    return 0;
}

struct PushArr;
extern "C" void func_0001AEFC(PushArr *arr, const s32 *v);
extern "C" void func_0001AF70(PushArr *arr, const s32 *v);

extern "C" s32 func_0001A66C(u8 *arg0, s32 *arg1) {
    s32 tmp;
    s32 tmp2;
    if (arg1 == 0) {
        return 0x80070057;
    }
    switch (arg1[1]) {
    case 1:
        tmp = (s32)arg1;
        func_0001AEFC((PushArr *)&((Obj1A51C *)arg0)->arr5C, &tmp);
        break;
    case 2:
        tmp2 = (s32)arg1;
        func_0001AF70((PushArr *)&((Obj1A51C *)arg0)->arr6C, &tmp2);
        break;
    case 0:
    default:
        return 0x8000FFFF;
    }
    func_0001A1FC((MusicMainObj *)(arg1), (MusicMainObj *)(arg0));
    return 0;
}
#endif

#if FW_VERSION < 201
u32 func_0001A708(void) {
    return 0x80004001;
}

#if FW_VERSION >= 150
struct S1A714 { s32 *vt; u8 pad[0x7C]; s32 *tab; s32 GetAt(s32 idx); };
#else
struct S1A714 { s32 *vt; u8 pad[0x78]; s32 *tab; s32 GetAt(s32 idx); };
#endif

s32 S1A714::GetAt(s32 idx) {
    S1A714 *self = this;
    s32 n = ((s32 (*)(S1A714 *))self->vt[0x44 / 4])(self);
    if (idx < 0 || idx >= n) return 0;
    s32 a = idx;
    if (self->tab) a = self->tab[idx];
    return ((s32 (*)(S1A714 *, s32))self->vt[0x24 / 4])(self, a);
}
#endif

#if FW_VERSION < 201
void func_0001A798(void **arg0) {
    ((M2C_UNK (*)())((MusicPluginVt *)(*(void **)(arg0)))->fn28)();
}

extern "C" s32 func_0001A80C(struct Self1A80C *obj, s32 b);

extern "C" s32 func_0001A7BC(s32 arg0, u8 arg1, u32 arg2) {
    if (arg1 != 0) {
        sce_paf_private_srand(arg2);
    }
    return func_0001A80C(arg0, arg1);
}

extern "C" {
s32 sce_paf_private_rand(void);
extern double D_0005CF38;
}
struct Self1A80C {
    PAF_VSLOT(00); PAF_VSLOT(01); PAF_VSLOT(02); PAF_VSLOT(03);
    PAF_VSLOT(04); PAF_VSLOT(05); PAF_VSLOT(06); PAF_VSLOT(07);
    PAF_VSLOT(08); PAF_VSLOT(09); PAF_VSLOT(0A); PAF_VSLOT(0B);
    PAF_VSLOT(0C); PAF_VSLOT(0D); PAF_VSLOT(0E); PAF_VSLOT(0F);
    PAF_VSLOT(10);
    virtual s32 GetCount();
#if FW_VERSION >= 150
    u8 pad4[0x7C];
#else
    u8 pad4[0x78];
#endif
    s32 *order;
};
#endif

#if FW_VERSION < 201
extern "C" s32 func_0001A80C(struct Self1A80C *obj, s32 enable_) {
    u8 enable = (u8) enable_;
    if (obj->order != 0) {
        delete[] obj->order;
        obj->order = 0;
    }
    if (!enable) {
        return 0;
    }
    s32 n = obj->GetCount();
    if (n <= 0) {
        return 0;
    }
    obj->order = new s32[n];
    if (obj->order == 0) {
        return 0x8007000E;
    }
    for (s32 i = 0; i < n; i++) {
        obj->order[i] = i;
    }
    for (s32 i = n - 1; i > 0; i--) {
        s32 j = (s32) ((double) (i + 1) * (double) sce_paf_private_rand() * D_0005CF38);
        if (j >= 0 && j <= i) {
            s32 tmp = obj->order[i];
            obj->order[i] = obj->order[j];
            obj->order[j] = tmp;
        }
    }
    return 0;
}

struct Obj1A970 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40();
    virtual s32 GetCount();
#if FW_VERSION >= 150
    u8 pad4[0x7C];
#else
    u8 pad4[0x78];
#endif
    s32 *table;
    s32 GetIndex(s32 idx);
};
#endif

#if FW_VERSION < 201
s32 Obj1A970::GetIndex(s32 idx) {
    Obj1A970 *self = this;
    s32 count = self->GetCount();
    if (idx >= count || idx < 0) {
        return 0x80070057;
    }
    s32 key = idx;
    if (self->table != 0) {
        key = self->table[idx];
    }
    s32 r = func_0001A80C((s32)self, 1);
    if (r < 0) {
        return r;
    }
    if (self->table == 0) {
        return 0x8000FFFF;
    }
    s32 n = self->GetCount();
    for (s32 i = 0; i < n; i++) {
        if (self->table[i] == key) {
            s32 tmp = self->table[0];
            self->table[i] = tmp;
            self->table[0] = key;
            return 0;
        }
    }
    return 0x8000FFFF;
}
#endif

#if FW_VERSION < 150
u32 func_0001AA60(MusicMainObj *arg0) {
    return arg0->unk7C != 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" u32 func_0001B44C(MusicMainObj *arg0) {
    return arg0->unk80 != 0;
}
#endif

#if FW_VERSION < 201
s32 func_0001AA6C(s32 arg0) {
    func_0001AA9C((struct Self1AA9C *)arg0);
    func_0001AC18((struct Self1AA9C *)arg0);
    return 0;
}

extern "C" {
void func_0001AFE4(PushArr *, const PushArr *);
void VEC_COPY_1B184(PushArr *, const PushArr *);
s32 func_0001AE14(s32);
s32 sce_paf_private_strcmp(const char *, const char *);
}
struct Item1AA9C {
    u8 pad0[0x10];
    const char *name;
    char alt[1];
};
struct VecIter1AA9C {
    VArrElem *p;
    VecIter1AA9C(VArrElem *q) : p(q) {}
    VecIter1AA9C(const VecIter1AA9C &o) : p(o.p) {}
    VecIter1AA9C operator++(int) { VecIter1AA9C t(*this); p++; return t; }
    bool operator!=(const VecIter1AA9C &o) const { return p != o.p; }
    Item1AA9C *&operator*() { return *(Item1AA9C **)p; }
};
struct Vec1AA9C : public Arr_0001AEA8 {
    Vec1AA9C(const Vec1AA9C &o) { func_0001AFE4((PushArr *)this, (const PushArr *) &o); }
    ~Vec1AA9C() { func_0001ADC4((s32) this); }
    VecIter1AA9C begin() { return VecIter1AA9C(data); }
    VecIter1AA9C end() { return VecIter1AA9C(data + count); }
    void PushBack(Item1AA9C *&x) { func_0001AEFC((PushArr *)this, (const s32 *) &x); }
};
struct Vec1AC18 : public Arr_0001AE54 {
    Vec1AC18(const Vec1AC18 &o) { VEC_COPY_1B184((PushArr *)this, (const PushArr *) &o); }
    ~Vec1AC18() { func_0001AE14((s32) this); }
    VecIter1AA9C begin() { return VecIter1AA9C(data); }
    VecIter1AA9C end() { return VecIter1AA9C(data + count); }
    void PushBack(Item1AA9C *&x) { func_0001AF70((PushArr *)this, (const s32 *) &x); }
};
struct Self1AA9C {
    u8 pad0[0x5C];
    Vec1AA9C arr5C;
    u8 pad68[4];
    Vec1AC18 arr6C;
};
extern "C" VecIter1AA9C func_0001B074(Vec1AA9C *, VecIter1AA9C, Item1AA9C **);
extern "C" VecIter1AA9C func_0001B214(Vec1AC18 *, VecIter1AA9C, Item1AA9C **);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001AA9C(Self1AA9C *obj) {
    Vec1AA9C copy(obj->arr5C);
    obj->arr5C.Clear();
    for (VecIter1AA9C it = copy.begin(); it != copy.end(); it++) {
        bool inserted = false;
        for (VecIter1AA9C jt = obj->arr5C.begin(); jt != obj->arr5C.end(); jt++) {
            const char *a = (*it)->name;
            if (a == 0) {
                a = (*it)->alt;
            }
            const char *b = (*jt)->name;
            if (b == 0) {
                b = (*jt)->alt;
            }
            s32 c = sce_paf_private_strcasecmp((s32) a, (s32) b);
            if (c == 0) {
                c = sce_paf_private_strcmp(a, b);
            }
            if (c < 0) {
                func_0001B074(&obj->arr5C, jt, &(*it));
                inserted = true;
                break;
            }
        }
        if (!inserted) {
            obj->arr5C.PushBack(*it);
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 103
struct Self1B4D8;
extern "C" s32 func_0001C584(Self1B4D8 *, s32, s32);
struct Self1B61C;
extern "C" s32 func_0001C6C8(Self1B61C *, s32, s32);

extern "C" s32 func_0001AA9C(Self1AA9C *obj) {
    func_0001C584((Self1B4D8 *) obj, 0, obj->arr5C.count - 1);
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001AC18(Self1AA9C *obj) {
    Vec1AC18 copy(obj->arr6C);
    obj->arr6C.Clear();
    for (VecIter1AA9C it = copy.begin(); it != copy.end(); it++) {
        bool inserted = false;
        for (VecIter1AA9C jt = obj->arr6C.begin(); jt != obj->arr6C.end(); jt++) {
            const char *a = (*it)->name;
            if (a == 0) {
                a = (*it)->alt;
            }
            const char *b = (*jt)->name;
            if (b == 0) {
                b = (*jt)->alt;
            }
            s32 c = sce_paf_private_strcasecmp((s32) a, (s32) b);
            if (c == 0) {
                c = sce_paf_private_strcmp(a, b);
            }
            if (c < 0) {
                func_0001B214(&obj->arr6C, jt, &(*it));
                inserted = true;
                break;
            }
        }
        if (!inserted) {
            obj->arr6C.PushBack(*it);
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0001AC18(Self1AA9C *obj) {
    func_0001C6C8((Self1B61C *) obj, 0, obj->arr6C.count - 1);
    return 0;
}

struct Item1B4D8 {
    u8 pad0[0x10];
    const char *longPath;
    char path[4];
    const char *GetPath() { return longPath != 0 ? longPath : path; }
};
struct Arr1B4D8 {
    Item1B4D8 **data;
    s32 count;
    Item1B4D8 *&At(s32 i) { return data[i]; }
};
struct Self1B4D8 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual s32 Compare(const char *a, const char *b);      /* +0x50 */
#if FW_VERSION < 150
    u8 pad4[0x58];
#else
    u8 pad4[0x5C];
#endif
    Arr1B4D8 items;
};
/* quick sort of items[first..last] by path */
extern "C" s32 func_0001C584(Self1B4D8 *list, s32 first, s32 last) {
    if (first < last) {
        s32 mid = first;
        Item1B4D8 *pivot = list->items.At(first);
        for (s32 i = first + 1; i <= last; i++) {
            Item1B4D8 *item = list->items.At(i);
            if (list->Compare(item->GetPath(), pivot->GetPath()) < 0) {
                mid++;
                Item1B4D8 *tmp = list->items.At(mid);
                list->items.At(mid) = item;
                list->items.At(i) = tmp;
            }
        }
        Item1B4D8 *tmp = list->items.At(first);
        list->items.At(first) = list->items.At(mid);
        list->items.At(mid) = tmp;
        func_0001C584(list, first, mid - 1);
        func_0001C584(list, mid + 1, last);
    }
    return 0;
}

struct Item1B61C {
    u8 pad0[0x10];
    const char *longPath;
    char path[4];
    const char *GetPath() { return longPath != 0 ? longPath : path; }
};
struct Arr1B61C {
    Item1B61C **data;
    s32 count;
    Item1B61C *&At(s32 i) { return data[i]; }
};
struct Self1B61C {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual s32 Compare(const char *a, const char *b);      /* +0x50 */
#if FW_VERSION < 150
    u8 pad4[0x68];
#else
    u8 pad4[0x6C];
#endif
    Arr1B61C items;
};
/* quick sort of items[first..last] by path */
extern "C" s32 func_0001C6C8(Self1B61C *list, s32 first, s32 last) {
    if (first < last) {
        s32 mid = first;
        Item1B61C *pivot = list->items.At(first);
        for (s32 i = first + 1; i <= last; i++) {
            Item1B61C *item = list->items.At(i);
            if (list->Compare(item->GetPath(), pivot->GetPath()) < 0) {
                mid++;
                Item1B61C *tmp = list->items.At(mid);
                list->items.At(mid) = item;
                list->items.At(i) = tmp;
            }
        }
        Item1B61C *tmp = list->items.At(first);
        list->items.At(first) = list->items.At(mid);
        list->items.At(mid) = tmp;
        func_0001C6C8(list, first, mid - 1);
        func_0001C6C8(list, mid + 1, last);
    }
    return 0;
}

extern "C" s32 func_0001B760(void *cmp, const char *a, const char *b) {
    s32 r = sce_paf_private_strcasecmp(a, b);
    if (r == 0) {
        r = sce_paf_private_strcmp(a, b);
    }
    return r;
}
#endif

#if FW_VERSION < 150
s32 func_0001AD94(s32 *arg0, s32 arg1) {
    s32 *base = (s32 *) arg0[31];
    return base ? base[arg1] : arg1;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION == 150
struct Self1B4D8;
extern "C" s32 func_0001B4D8(Self1B4D8 *, s32, s32);
struct Self1B61C;
extern "C" s32 func_0001B61C(Self1B61C *, s32, s32);

extern "C" s32 func_0001AA9C(Self1AA9C *obj) {
    func_0001B4D8((Self1B4D8 *) obj, 0, ((s32 *)obj)[0x19] - 1);
    return 0;
}

extern "C" s32 func_0001AC18(Self1AA9C *obj) {
    func_0001B61C((Self1B61C *) obj, 0, ((s32 *)obj)[0x1D] - 1);
    return 0;
}
#endif

#if FW_VERSION == 152
struct Self1B4D8;
extern "C" s32 func_0001B3DC(Self1B4D8 *, s32, s32);
struct Self1B61C;
extern "C" s32 func_0001B518_v152(Self1B61C *, s32, s32);

extern "C" s32 func_0001AA9C(Self1AA9C *obj) {
    func_0001B3DC((Self1B4D8 *) obj, 0, ((s32 *)obj)[0x19] - 1);
    return 0;
}

extern "C" s32 func_0001AC18(Self1AA9C *obj) {
    func_0001B518_v152((Self1B61C *) obj, 0, ((s32 *)obj)[0x1D] - 1);
    return 0;
}
#endif

#if FW_VERSION == 150
struct Item1B4D8 {
    u8 pad0[0x10];
    const char *longPath;
    char path[4];
    const char *GetPath() { return longPath != 0 ? longPath : path; }
};
struct Arr1B4D8 {
    Item1B4D8 **data;
    s32 count;
    Item1B4D8 *&At(s32 i) { return data[i]; }
};
struct Self1B4D8 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual s32 Compare(const char *a, const char *b);      /* +0x50 */
#if FW_VERSION < 150
    u8 pad4[0x58];
#else
    u8 pad4[0x5C];
#endif
    Arr1B4D8 items;
};
/* quick sort of items[first..last] by path */
extern "C" s32 func_0001B4D8(Self1B4D8 *list, s32 first, s32 last) {
    if (first < last) {
        s32 mid = first;
        Item1B4D8 *pivot = list->items.At(first);
        for (s32 i = first + 1; i <= last; i++) {
            Item1B4D8 *item = list->items.At(i);
            if (list->Compare(item->GetPath(), pivot->GetPath()) < 0) {
                mid++;
                Item1B4D8 *tmp = list->items.At(mid);
                list->items.At(mid) = item;
                list->items.At(i) = tmp;
            }
        }
        Item1B4D8 *tmp = list->items.At(first);
        list->items.At(first) = list->items.At(mid);
        list->items.At(mid) = tmp;
        func_0001B4D8(list, first, mid - 1);
        func_0001B4D8(list, mid + 1, last);
    }
    return 0;
}

struct Item1B61C {
    u8 pad0[0x10];
    const char *longPath;
    char path[4];
    const char *GetPath() { return longPath != 0 ? longPath : path; }
};
struct Arr1B61C {
    Item1B61C **data;
    s32 count;
    Item1B61C *&At(s32 i) { return data[i]; }
};
struct Self1B61C {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual s32 Compare(const char *a, const char *b);      /* +0x50 */
#if FW_VERSION < 150
    u8 pad4[0x68];
#else
    u8 pad4[0x6C];
#endif
    Arr1B61C items;
};
/* quick sort of items[first..last] by path */
extern "C" s32 func_0001B61C(Self1B61C *list, s32 first, s32 last) {
    if (first < last) {
        s32 mid = first;
        Item1B61C *pivot = list->items.At(first);
        for (s32 i = first + 1; i <= last; i++) {
            Item1B61C *item = list->items.At(i);
            if (list->Compare(item->GetPath(), pivot->GetPath()) < 0) {
                mid++;
                Item1B61C *tmp = list->items.At(mid);
                list->items.At(mid) = item;
                list->items.At(i) = tmp;
            }
        }
        Item1B61C *tmp = list->items.At(first);
        list->items.At(first) = list->items.At(mid);
        list->items.At(mid) = tmp;
        func_0001B61C(list, first, mid - 1);
        func_0001B61C(list, mid + 1, last);
    }
    return 0;
}

extern "C" s32 func_0001B760(void *cmp, const char *a, const char *b) {
    s32 r = sce_paf_private_strcasecmp(a, b);
    if (r == 0) {
        r = sce_paf_private_strcmp(a, b);
    }
    return r;
}
#endif

#if FW_VERSION == 152
struct Item1B4D8 {
    u8 pad0[0x10];
    const char *longPath;
    char path[4];
    const char *GetPath() { return longPath != 0 ? longPath : path; }
};
struct Arr1B4D8 {
    Item1B4D8 **data;
    s32 count;
    Item1B4D8 *&At(s32 i) { return data[i]; }
};
struct Self1B4D8 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual s32 Compare(const char *a, const char *b);      /* +0x50 */
#if FW_VERSION < 150
    u8 pad4[0x58];
#else
    u8 pad4[0x5C];
#endif
    Arr1B4D8 items;
};
/* quick sort of items[first..last] by path */
extern "C" s32 func_0001B3DC(Self1B4D8 *list, s32 first, s32 last) {
    if (first < last) {
        s32 mid = first;
        Item1B4D8 *pivot = list->items.At(first);
        for (s32 i = first + 1; i <= last; i++) {
            Item1B4D8 *item = list->items.At(i);
            if (list->Compare(item->GetPath(), pivot->GetPath()) < 0) {
                mid++;
                Item1B4D8 *tmp = list->items.At(mid);
                list->items.At(mid) = item;
                list->items.At(i) = tmp;
            }
        }
        Item1B4D8 *tmp = list->items.At(first);
        list->items.At(first) = list->items.At(mid);
        list->items.At(mid) = tmp;
        func_0001B3DC(list, first, mid - 1);
        func_0001B3DC(list, mid + 1, last);
    }
    return 0;
}

struct Item1B61C {
    u8 pad0[0x10];
    const char *longPath;
    char path[4];
    const char *GetPath() { return longPath != 0 ? longPath : path; }
};
struct Arr1B61C {
    Item1B61C **data;
    s32 count;
    Item1B61C *&At(s32 i) { return data[i]; }
};
struct Self1B61C {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual s32 Compare(const char *a, const char *b);      /* +0x50 */
#if FW_VERSION < 150
    u8 pad4[0x68];
#else
    u8 pad4[0x6C];
#endif
    Arr1B61C items;
};
/* quick sort of items[first..last] by path */
extern "C" s32 func_0001B518_v152(Self1B61C *list, s32 first, s32 last) {
    if (first < last) {
        s32 mid = first;
        Item1B61C *pivot = list->items.At(first);
        for (s32 i = first + 1; i <= last; i++) {
            Item1B61C *item = list->items.At(i);
            if (list->Compare(item->GetPath(), pivot->GetPath()) < 0) {
                mid++;
                Item1B61C *tmp = list->items.At(mid);
                list->items.At(mid) = item;
                list->items.At(i) = tmp;
            }
        }
        Item1B61C *tmp = list->items.At(first);
        list->items.At(first) = list->items.At(mid);
        list->items.At(mid) = tmp;
        func_0001B518_v152(list, first, mid - 1);
        func_0001B518_v152(list, mid + 1, last);
    }
    return 0;
}

extern "C" s32 func_0001B760(void *cmp, const char *a, const char *b) {
    s32 r = sce_paf_private_strcasecmp(a, b);
    if (r == 0) {
        r = sce_paf_private_strcmp(a, b);
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0001AD94(s32 *arg0, s32 arg1) {
    s32 *base = (s32 *) arg0[32];
    return base ? base[arg1] : arg1;
}
#endif

#if FW_VERSION < 201
void func_0001ADB4(VecHeader *arg0, void *arg1) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void Arr_0001ADC4::Destroy() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void func_0001AE04(VecHeader *arg0, void *arg1) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void Arr_0001AE14::Destroy() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void Arr_0001AE54::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

void Arr_0001AEA8::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

extern "C" void func_0001B324(PushArr *, s32);

extern "C" void func_0001AEFC(PushArr *arr, const s32 *v) {
    s32 *p;
    s32 n;

    if (arr->capacity < arr->count + 1) {
        func_0001B324(arr, arr->capacity + 10);
    }
    n = arr->count;
    p = &arr->data[n];
    if (p != NULL) {
        *p = *v;
    }
    arr->count = n + 1;
}

extern "C" void func_0001B3E4(PushArr *, s32);

extern "C" void func_0001AF70(PushArr *arr, const s32 *v) {
    s32 *p;
    s32 n;

    if (arr->capacity < arr->count + 1) {
        func_0001B3E4(arr, arr->capacity + 10);
    }
    n = arr->count;
    p = &arr->data[n];
    if (p != NULL) {
        *p = *v;
    }
    arr->count = n + 1;
}
#endif

#if FW_VERSION == 100
extern "C" void func_0001AFE4(PushArr *d, const PushArr *o) {
    typedef void *T;

    d->data = (s32 *) sce_paf_private_malloc2(o->capacity * sizeof(T));
    d->count = o->count;
    d->capacity = o->capacity;
    for (s32 i = 0; i < d->count; i++) {
        T *p = &((T *) d->data)[i];
        if (p != 0) {
            *p = ((T *) o->data)[i];
        }
    }
}
#endif

#if FW_VERSION < 201
struct VecIter_1B074 {
    void **p;
    VecIter_1B074() {}
    VecIter_1B074(void **p_) : p(p_) {}
    VecIter_1B074(const VecIter_1B074 &o) : p(o.p) {}
    ~VecIter_1B074() {}
    s32 operator-(const VecIter_1B074 &o) const { return p - o.p; }
};

struct Vec_1B074 {
    void **data;
    s32 size;
    s32 cap;
    VecIter_1B074 begin() { return VecIter_1B074(data); }
    VecIter_1B074 Method_1B074(VecIter_1B074 pos, void *const &val);
    VecIter_1B074 Method_1B214(VecIter_1B074 pos, void *const &val);
};
#endif

#if FW_VERSION == 100
VecIter_1B074 Vec_1B074::Method_1B074(VecIter_1B074 pos, void *const &val) {
    s32 idx;
    if (this->size == 0) {
        idx = 0;
    } else {
        VecIter_1B074 b = this->begin();
        VecIter_1B074 tmp;
        idx = pos - b;
    }
    if (this->cap < this->size + 1) {
        func_0001B324((PushArr *)this, this->cap + 10);
    }
    if (this->size > 0) {
        void **p = this->data + this->size;
        if (p != 0) *p = this->data[this->size - 1];
        for (s32 i = this->size - 1; i > idx; i--) this->data[i] = this->data[i - 1];
        this->data[idx] = val;
    } else {
        void **p = this->data;
        if (p != 0) *p = val;
    }
    this->size++;
    return VecIter_1B074(this->data + idx);
}

extern "C" void func_0001B184(PushArr *d, const PushArr *o) {
    typedef void *T;

    d->data = (s32 *) sce_paf_private_malloc2(o->capacity * sizeof(T));
    d->count = o->count;
    d->capacity = o->capacity;
    for (s32 i = 0; i < d->count; i++) {
        T *p = &((T *) d->data)[i];
        if (p != 0) {
            *p = ((T *) o->data)[i];
        }
    }
}

VecIter_1B074 Vec_1B074::Method_1B214(VecIter_1B074 pos, void *const &val) {
    s32 idx;
    if (this->size == 0) {
        idx = 0;
    } else {
        VecIter_1B074 b = this->begin();
        VecIter_1B074 tmp;
        idx = pos - b;
    }
    if (this->cap < this->size + 1) {
        func_0001B3E4((PushArr *)this, this->cap + 10);
    }
    if (this->size > 0) {
        void **p = this->data + this->size;
        if (p != 0) *p = this->data[this->size - 1];
        for (s32 i = this->size - 1; i > idx; i--) this->data[i] = this->data[i - 1];
        this->data[idx] = val;
    } else {
        void **p = this->data;
        if (p != 0) *p = val;
    }
    this->size++;
    return VecIter_1B074(this->data + idx);
}
#endif

#if FW_VERSION < 201
extern "C" void func_0001B324(PushArr *a, s32 n) {
    typedef void *T;

    if (a->data == 0) {
        a->data = (s32 *) (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->capacity = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (s32 i = 0; i < a->count; i++) {
        T *src = &((T *) a->data)[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        ((T *) a->data)[i].~T();
    }
    {
        T *old = (T *) a->data;
        sce_paf_private_free2(old);
    }
    a->data = (s32 *) nd;
    a->capacity = n;
}

extern "C" void func_0001B3E4(PushArr *a, s32 n) {
    typedef void *T;

    if (a->data == 0) {
        a->data = (s32 *) (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->capacity = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (s32 i = 0; i < a->count; i++) {
        T *src = &((T *) a->data)[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        ((T *) a->data)[i].~T();
    }
    {
        T *old = (T *) a->data;
        sce_paf_private_free2(old);
    }
    a->data = (s32 *) nd;
    a->capacity = n;
}
#endif
