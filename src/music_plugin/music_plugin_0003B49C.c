/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100

struct DateTime3B588 {
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u32 microsecond;
};

struct Node3B588 {
    s32 f00;
    s32 type;
    s32 f08;
    Node3B588 *parent;
    char *pathPtr;
    char pathBuf[0x44];
    s32 flags;        /* +0x58 */
    u8 *title;        /* +0x5C */
    unsigned long titleLen;     /* +0x60 */
    s32 titleEnc;     /* +0x64 */
    u8 *artist;       /* +0x68 */
    unsigned long artistLen;    /* +0x6C */
    s32 artistEnc;    /* +0x70 */
    u8 *album;        /* +0x74 */
    unsigned long albumLen;     /* +0x78 */
    s32 albumEnc;     /* +0x7C */
    u8 *genre;        /* +0x80 */
    unsigned long genreLen;     /* +0x84 (also sema* on dev!) */
    s32 genreEnc;     /* +0x88 */
    char *codec;      /* +0x8C */
    s32 codecLen;     /* +0x90 */
    s32 codecEnc;     /* +0x94 */
    s32 bitrate;      /* +0x98 */
    s32 samplerate;   /* +0x9C */
    s32 channels;     /* +0xA0 */
    s32 duration;     /* +0xA4 */
    DateTime3B588 mtime; /* +0xA8 */
    s32 track;        /* +0xB8 */
    s32 totalTracks;  /* +0xBC */
    s32 Method_3B588();
};

extern "C" void func_0003B498(Node3B588 *arg0) {
    if (arg0->title != 0) {
        delete[] arg0->title;
        arg0->title = 0;
    }
    if (arg0->artist != 0) {
        delete[] arg0->artist;
        arg0->artist = 0;
    }
    if (arg0->album != 0) {
        delete[] arg0->album;
        arg0->album = 0;
    }
    if (arg0->genre != 0) {
        delete[] arg0->genre;
        arg0->genre = 0;
    }
    if (arg0->codec != 0) {
        delete[] arg0->codec;
        arg0->codec = 0;
    }
    arg0->titleLen = -1;
    arg0->artistLen = -1;
    arg0->albumLen = -1;
    arg0->genreLen = -1;
    arg0->codecLen = -1;
    arg0->titleEnc = 0;
    arg0->artistEnc = 0;
    arg0->albumEnc = 0;
    arg0->genreEnc = 0;
    arg0->codecEnc = 0;
    arg0->bitrate = -1;
    arg0->samplerate = -1;
    arg0->channels = -1;
    arg0->duration = -1;
    arg0->track = -1;
    arg0->totalTracks = -1;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F588);


#endif

#if FW_VERSION == 100
extern "C" {
void *func_00013858(void *);
s32 func_0003F6D4(void *);
s32 func_0003F77C(void *, s32, void *);
s32 func_0003F804(void *, s32, s32 *, s32 *);
s32 func_0003F840(void *, s32 *);
s32 func_0003F884(void *, s32 *);
s32 func_0003F8C8(void *, u16 *);
s32 func_0003F90C(void *, s32 *);
}

struct SemaLock3B588 {
    s32 *sema;
    inline SemaLock3B588(s32 *s) : sema(s) {
        if (sema != NULL) {
            sceKernelWaitSema(*sema, 1, 0);
        }
    }
    inline ~SemaLock3B588() {
        if (sema != NULL) {
            sceKernelSignalSema(*sema, 1);
        }
    }
};

struct VAlloc3B588 {
    ~VAlloc3B588() {}
};

struct PathStr3B588 {
    MuBuf_00001290 b;
    s32 len;
    inline PathStr3B588(const char *s, const VAlloc3B588 &a = VAlloc3B588()) {
        (void)a;
        b.buf = (char *)&PRX_ZERO;
        len = 0;
        func_00001340((s32)this, (s32)s);
    }
};

struct Tag3B588 {
    Class_0005F848 base;
    unsigned long size;
    void *buf;
};

struct IoStat3B588 {
    u8 pad0[0x30];
    DateTime3B588 mtime;
    u8 pad40[0x20];
};

static inline char *getPath3B588(Node3B588 *n) {
    return n->pathPtr ? n->pathPtr : n->pathBuf;
}

static inline bool IsUmdRoot3B588(Node3B588 *node) {
    return node->flags == 0x80;
}

static inline Node3B588 *getDev3B588(Node3B588 *self) {
    Node3B588 *root = self->parent ? (Node3B588 *)func_00013858((s32)self->parent) : self;
    if (root != NULL && root->type == 1 && IsUmdRoot3B588(root)) {
        return root;
    }
    return NULL;
}

s32 Node3B588::Method_3B588() {
    Node3B588 *dev = getDev3B588(this);
    if (dev == NULL) {
        return 0x8000FFFF;
    }

    SemaLock3B588 lock((s32 *)dev->genreLen);
    func_0003B498(this);

    Class_0005F860 reader((s32)&PathStr3B588(getPath3B588(this)));
    if (func_0003F6A0((MusicMainObj *) &reader) < 0) {
        return 0x80041001;
    }

    Tag3B588 tag;
    u8 tagBuf[0x400];
    IoStat3B588 st;
    u16 ch;
    s32 track, total, dur, bitrate, samplerate;
    s32 ret;
    s32 r;

    tag.size = 0x400;
    tag.buf = tagBuf;
    r = func_0003F77C(&reader, 1, &tag);
    if (r == 0x1000) {
        u8 *p = new u8[tag.size];
        this->title = p;
        if (p == NULL) {
            func_0003F6D4(&reader);
            return 0x8007000E;
        }
        sce_paf_private_memcpy(p, tag.buf, tag.size);
        this->titleLen = tag.size;
        switch (tag.base.unk4) {
        case 0: this->titleEnc = 3; break;
        case 1: this->titleEnc = 0x2084; break;
        case 2: this->titleEnc = 0x84; break;
        case 3: this->titleEnc = 0x3084; break;
        default: this->titleEnc = 0; break;
        }
    } else {
        char *fname = getPath3B588(this);
        char *colon = sce_paf_private_strrchr(fname, ':');
        if (colon != NULL) {
            fname = colon;
            fname++;
            if (colon[1] == '\0') {
                this->title = NULL;
            }
        }
        char *slash = sce_paf_private_strrchr(fname, '/');
        if (slash != NULL) {
            fname = slash + 1;
            if (*fname == '\0') {
                this->title = NULL;
            }
        }
        s32 flen = sce_paf_private_strlen((s32)fname);
        s32 nlen = flen - 2;
        u8 *p = new u8[nlen];
        this->title = p;
        if (p == NULL) {
            func_0003F6D4(&reader);
            return 0x8007000E;
        }
        sce_paf_private_memcpy(p, fname, flen - 4);
        sce_paf_private_memset(this->title + flen - 4, 0, 2);
        this->titleLen = nlen;
        this->titleEnc = 3;
    }

    tag.size = 0x400;
    tag.buf = tagBuf;
    r = func_0003F77C(&reader, 3, &tag);
    if (r == 0x1000) {
        u8 *p = new u8[tag.size];
        this->artist = p;
        if (p == NULL) {
            func_0003F6D4(&reader);
            return 0x8007000E;
        }
        sce_paf_private_memcpy(p, tag.buf, tag.size);
        this->artistLen = tag.size;
        switch (tag.base.unk4) {
        case 0: this->artistEnc = 3; break;
        case 1: this->artistEnc = 0x2084; break;
        case 2: this->artistEnc = 0x84; break;
        case 3: this->artistEnc = 0x3084; break;
        default: this->artistEnc = 0; break;
        }
    }

    tag.size = 0x400;
    tag.buf = tagBuf;
    r = func_0003F77C(&reader, 0x20, &tag);
    if (r == 0x1000) {
        u8 *p = new u8[tag.size];
        this->album = p;
        if (p == NULL) {
            func_0003F6D4(&reader);
            return 0x8007000E;
        }
        sce_paf_private_memcpy(p, tag.buf, tag.size);
        this->albumLen = tag.size;
        switch (tag.base.unk4) {
        case 0: this->albumEnc = 3; break;
        case 1: this->albumEnc = 0x2084; break;
        case 2: this->albumEnc = 0x84; break;
        case 3: this->albumEnc = 0x3084; break;
        default: this->albumEnc = 0; break;
        }
    }

    tag.buf = tagBuf;
    tag.size = 0x400;
    r = func_0003F77C(&reader, 0x30, &tag);
    if (r == 0x1000) {
        u8 *p = new u8[tag.size];
        this->genre = p;
        if (p == NULL) {
            func_0003F6D4(&reader);
            return 0x8007000E;
        }
        sce_paf_private_memcpy(p, tag.buf, tag.size);
        this->genreLen = tag.size;
        switch (tag.base.unk4) {
        case 0: this->genreEnc = 3; break;
        case 1: this->genreEnc = 0x2084; break;
        case 2: this->genreEnc = 0x84; break;
        case 3: this->genreEnc = 0x3084; break;
        default: this->genreEnc = 0; break;
        }
    }

    track = -1;
    total = -1;
    r = func_0003F804(&reader, 0, &track, &total);
    if (r == 0x1000) {
        this->track = track;
        this->totalTracks = total;
    }

    {
        char *codec;
        codec = new char[4];
        this->codec = codec;
        if (__builtin_expect(codec == NULL, 1)) {
            func_0003F6D4(&reader);
            return 0x8007000E;
        }
        sce_paf_private_strcpy(codec, "MP3");
        this->codecLen = sce_paf_private_strlen((s32)"MP3");
        this->codecEnc = 3;
    }

    dur = 0;
    ret = func_0003F840(&reader, &dur);
    if (ret != 0x1000) {
        func_0003F6D4(&reader);
        return ret | 0x80040000;
    }
    this->duration = dur;

    ret = sceIoGetstat(getPath3B588(this), &st);
    if (ret < 0) {
        func_0003F6D4(&reader);
        return ret;
    }
    this->mtime.year = st.mtime.year;
    this->mtime.month = st.mtime.month;
    this->mtime.day = st.mtime.day;
    this->mtime.hour = st.mtime.hour;
    this->mtime.minute = st.mtime.minute;
    this->mtime.second = st.mtime.second;
    this->mtime.microsecond = st.mtime.microsecond;

    bitrate = 0;
    ret = func_0003F90C(&reader, &bitrate);
    if (ret != 0x1000) {
        func_0003F6D4(&reader);
        return ret | 0x80040000;
    }
    this->bitrate = bitrate;

    samplerate = 0;
    ret = func_0003F884(&reader, &samplerate);
    if (ret != 0x1000) {
        func_0003F6D4(&reader);
        return ret | 0x80040000;
    }
    this->samplerate = samplerate;

    ch = 0;
    ret = func_0003F8C8(&reader, &ch);
    if (ret != 0x1000) {
        func_0003F6D4(&reader);
        return ret | 0x80040000;
    }
    this->channels = ch;

    if (func_0003F6D4(&reader) < 0) {
        return 0x80041002;
    }
    return 0;
}

extern "C" void *func_0003BDF4(u8 *, s32);
extern "C" void *func_0003BE60(u8 *, s32);
extern "C" void *func_0003BECC(u8 *, s32);
extern "C" void *func_0003BF38(u8 *, s32);
extern "C" void *func_0003BFA4(u8 *, s32);
extern "C" void *func_0003C26C(u8 *, s32);
extern "C" void *func_0003C200(u8 *, s32);
extern "C" void *func_0003C128(u8 *, s32);
extern "C" Class_0005F638 *func_0003C314(s32, s32);
extern "C" void *func_0003C010(u8 *, s32);
extern "C" void *func_0003C194(u8 *, s32);

extern "C" void *func_0003BC8C(u8 *a0, s32 a1, s32 mode) {
    switch (mode) {
        case 1: return func_0003BDF4(a0, a1);
        case 2: return func_0003BE60(a0, a1);
        case 3: return func_0003BECC(a0, a1);
        case 4: return func_0003BF38(a0, a1);
        case 5: return func_0003BFA4(a0, a1);
        case 8: return func_0003C26C(a0, a1);
        case 9: return func_0003C200(a0, a1);
        case 10: return func_0003C128(a0, a1);
        case 12: return func_0003C314((s32)a0, a1);
        case 13: return func_0003C010(a0, a1);
        case 14: return func_0003C194(a0, a1);
        default: return 0;
    }
}

extern "C" s32 func_0003BD78(void *arg0) {
    s32 r = 0x8000FFFF;
    char *p = *(char **)((u8 *)arg0 + 0x10);
    if (!p) p = (char *)arg0 + 0x14;
    if (p) {
        if (func_0003E870(p)) {
            r = sceIoRemove(p) < 0 ? 0x80070005 : 0;
        } else {
            r = 0;
        }
    }
    return r;
}
#endif

#if FW_VERSION == 100
extern "C" void *func_00031E7C(void *, u64);
extern "C" void *func_0003BDF4(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x5C) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    new (r) Class_0005E548(*(s32 *)(arg0 + 0x5C), *(s32 *)(arg0 + 0x60), *(s32 *)(arg0 + 0x64));
    return r;
}

extern "C" void *func_0003BE60(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x68) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    new (r) Class_0005E548(*(s32 *)(arg0 + 0x68), *(s32 *)(arg0 + 0x6C), *(s32 *)(arg0 + 0x70));
    return r;
}

extern "C" void *func_0003BECC(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x74) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    new (r) Class_0005E548(*(s32 *)(arg0 + 0x74), *(s32 *)(arg0 + 0x78), *(s32 *)(arg0 + 0x7C));
    return r;
}

extern "C" void *func_0003BF38(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x80) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    new (r) Class_0005E548(*(s32 *)(arg0 + 0x80), *(s32 *)(arg0 + 0x84), *(s32 *)(arg0 + 0x88));
    return r;
}

extern "C" void *func_0003BFA4(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x8C) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    new (r) Class_0005E548(*(s32 *)(arg0 + 0x8C), *(s32 *)(arg0 + 0x90), *(s32 *)(arg0 + 0x94));
    return r;
}

struct Box24_3C010 {
    u32 d[6];
    Box24_3C010(s64 v) { func_00031E7C(this, v); }
};
struct Box28_3C010 {
    u32 d[7];
    Box28_3C010(const char *s, s32 n, s32 t) { new (this) Class_0005E548((s32)s, n, t); }
};
struct Obj_3C010 {
    u8 pad[0x98];
    s32 sec;
    void *Method_3C010(s32 mode);
};

void *Obj_3C010::Method_3C010(s32 mode) {
    if (this->sec < 0) return 0;
    void *r;
    switch (mode) {
        case 1:
            r = new Box24_3C010(this->sec);
            break;
        case 2: {
            char buf[0x80];
            s32 sec = this->sec;
            s32 h = sec / 3600;
            s32 rem = sec % 3600;
            s32 m = rem / 60;
            s32 s = rem % 60;
            sce_paf_private_sprintf(buf, "%02d:%02d:%02d", h, m, s);
            r = new Box28_3C010(buf, sce_paf_private_strlen((s32)buf), 3);
            break;
        }
        default:
            r = 0;
            break;
    }
    return r;
}

extern "C" void *func_0003C128(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x9C) < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)*(s32 *)(arg0 + 0x9C));
    return r;
}

extern "C" void *func_0003C194(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0xA0) < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)*(s32 *)(arg0 + 0xA0));
    return r;
}

extern "C" void *func_0003C200(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0xA4) < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)*(s32 *)(arg0 + 0xA4));
    return r;
}
#endif

#if FW_VERSION == 100
struct S3C26C {
    u8 pad00[0x10];
    const char *f10;
    char f14[0xA4];
    s32 fB8;
    s32 fBC;
    const char *c_str() const { return f10 ? f10 : f14; }
    void *Method_3C26C(s32 arg1);
};

void *S3C26C::Method_3C26C(s32 arg1) {
    if (this->fB8 < 0) {
        return 0;
    }
    void *r = 0;
    if (arg1 == 6) {
        r = new Class_0005E538_b2((s32)this->c_str(), sce_paf_private_strlen(this->c_str()), 0x90, this->fB8, this->fBC);
    }
    return r;
}
#endif

#if FW_VERSION == 100
extern "C" Class_0005F638 *func_0003C314(s32 arg0, s32 arg1) {
    Class_0005F638 *r = 0;
    if (*(u16 *)(arg0 + 0xA8) != 0) {
        if (arg1 == 4) {
            r = new Class_0005F638(*(u16 *)(arg0 + 0xA8), *(u16 *)(arg0 + 0xAA), *(u16 *)(arg0 + 0xAC),
                                   *(u16 *)(arg0 + 0xAE), *(u16 *)(arg0 + 0xB0), *(u16 *)(arg0 + 0xB2));
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0003B49C", func_0003C314);
#endif

#if FW_VERSION == 100
Class_0005F628::Class_0005F628() {
    this->unk4 = 0;
    this->unk8 = 0;
}

Class_0005F628::~Class_0005F628() {
}

Class_0005F638::Class_0005F638(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    unk4 = 4;
    unkC = a;
    unk10 = b;
    unk14 = c;
    unk18 = d;
    unk1C = e;
    unk20 = f;
}

Class_0005F638::Class_0005F638(Class_0005F638 &o) {
    unk4 = 4;
    unkC = o.unkC;
    unk10 = o.unk10;
    unk14 = o.unk14;
    unk18 = o.unk18;
    unk1C = o.unk1C;
    unk20 = o.unk20;
}

Class_0005F638::~Class_0005F638() {
}

Class_0005F658::Class_0005F658() {
    this->m3uPath = 0;
    this->unk80 = 1;
}
#endif
