/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after music_plugin_0003F9D8 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"
#include "music_plugin_playlist.h"

#if FW_VERSION >= 150 && FW_VERSION < 201
/* a URL and the file name taken from it */
struct UrlName3C3BC {
    void *vt;
    u16 *url;
    u16 *name;
    s32 urlSize;                /* in characters */
    s32 nameSize;
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00033734(void *, void *, const void *, const void *);

struct Item3D2C8 {
    virtual void v0();
    virtual void release();
    virtual void v2();
    virtual void v3();
    virtual s32 close();
};

struct Iter3D2C8 {
    Item3D2C8 **p;
    Iter3D2C8(Item3D2C8 **q) : p(q) {}
    ~Iter3D2C8() {}
    Iter3D2C8 operator++(int) { Iter3D2C8 t = *this; p++; return t; }
    Iter3D2C8 &operator+=(s32 n) { p += n; return *this; }
    Iter3D2C8 operator+(s32 n) const { Iter3D2C8 t = *this; return t += n; }
    bool operator!=(const Iter3D2C8 &o) const { return p != o.p; }
    Item3D2C8 *&operator*() const { return *p; }
};

typedef Iter3D2C8 (*Erase3D2C8Fn)(void *, Iter3D2C8, Iter3D2C8);

struct Vec3D2C8 {
    Item3D2C8 **data;
    s32 count;
    Iter3D2C8 begin() { return Iter3D2C8(data); }
    Iter3D2C8 end() { return Iter3D2C8(data + count); }
    Iter3D2C8 erase(Iter3D2C8 pos) {
        return ((Erase3D2C8Fn)func_00033734)(this, pos, pos + 1);
    }
};

struct Obj3D2C8 {
    u8 pad[0x6C];
    Vec3D2C8 vec;
#if FW_VERSION >= 150
    u8 pad74[0x18];
    const char *path84;
    s32 unk90;
    const u16 *url94;
#else
    u8 pad74[0x14];
    const char *path84;
#endif
    void *Method_3D094(s32 mode);
    s32 Method_3D2C8(Item3D2C8 *target);
};
extern "C" void *func_00048A6C(void *, s32);
#if FW_VERSION >= 150
extern "C" s32 func_0004224C(UrlName3C3BC *path, const u16 *url);
extern "C" u16 *func_0004240C(UrlName3C3BC *path);
#endif
#endif

#if FW_VERSION < 201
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
#if FW_VERSION >= 150 && FW_VERSION < 201
    char *unk58_150;
#endif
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

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0003B49C", func_0003E1A8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0003B49C", func_0003E580);
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION < 201
extern "C" void *func_0003BDF4(Node3B588 *, s32);
extern "C" void *func_0003BE60(Node3B588 *, s32);
extern "C" void *func_0003BECC(Node3B588 *, s32);
extern "C" void *func_0003BF38(Node3B588 *, s32);
extern "C" void *func_0003BFA4(Node3B588 *, s32);
extern "C" void *func_0003C26C(u8 *, s32);
extern "C" void *func_0003C200(u8 *, s32);
extern "C" void *func_0003C128(Node3B588 *, s32);
extern "C" Class_0005F638 *func_0003C314(s32, s32);
extern "C" void *func_0003C010(u8 *, s32);
extern "C" void *func_0003C194(u8 *, s32);
#endif

#if FW_VERSION < 150
extern "C" void *func_0003BC8C(u8 *a0, s32 a1, s32 mode) {
    switch (mode) {
        case 1: return func_0003BDF4((Node3B588 *)a0, a1);
        case 2: return func_0003BE60((Node3B588 *)a0, a1);
        case 3: return func_0003BECC((Node3B588 *)a0, a1);
        case 4: return func_0003BF38((Node3B588 *)a0, a1);
        case 5: return func_0003BFA4((Node3B588 *)a0, a1);
        case 8: return func_0003C26C(a0, a1);
        case 9: return func_0003C200(a0, a1);
        case 10: return func_0003C128((Node3B588 *)a0, a1);
        case 12: return func_0003C314((s32)a0, a1);
        case 13: return func_0003C010(a0, a1);
        case 14: return func_0003C194(a0, a1);
        default: return 0;
    }
}
#endif

#if FW_VERSION == 150
extern "C" void *func_0003F3E4_v150(u8 *, s32);
extern "C" void *func_0003C194(u8 *, s32);
extern "C" void *func_0003C200(u8 *, s32);

extern "C" void *func_0003BC8C(u8 *a0, s32 a1, s32 mode) {
    switch (mode) {
        case 1: return func_0003BDF4((Node3B588 *)a0, a1);
        case 2: return func_0003BE60((Node3B588 *)a0, a1);
        case 3: return func_0003BECC((Node3B588 *)a0, a1);
        case 4: return func_0003BF38((Node3B588 *)a0, a1);
        case 5: return func_0003BFA4((Node3B588 *)a0, a1);
        case 8: return func_0003C26C(a0, a1);
        case 9: return func_0003F3E4_v150(a0, a1);
        case 10: return func_0003C194(a0, a1);
        case 12: return func_0003C314((s32)a0, a1);
        case 13: return func_0003C010(a0, a1);
        case 14: return func_0003C200(a0, a1);
        default: return 0;
    }
}
#endif

#if FW_VERSION == 152
extern "C" void *func_0003F050(u8 *, s32);
extern "C" void *func_0003C194(u8 *, s32);
extern "C" Class_0005F638 *func_0003F0E4(s32, s32);
extern "C" void *func_0003C200(u8 *, s32);

extern "C" void *func_0003BC8C(u8 *a0, s32 a1, s32 mode) {
    switch (mode) {
        case 1: return func_0003BDF4((Node3B588 *)a0, a1);
        case 2: return func_0003BE60((Node3B588 *)a0, a1);
        case 3: return func_0003BECC((Node3B588 *)a0, a1);
        case 4: return func_0003BF38((Node3B588 *)a0, a1);
        case 5: return func_0003BFA4((Node3B588 *)a0, a1);
        case 8: return func_0003F050(a0, a1);
        case 9: return func_0003C314((s32)a0, a1);
        case 10: return func_0003C194(a0, a1);
        case 12: return func_0003F0E4((s32)a0, a1);
        case 13: return func_0003C010(a0, a1);
        case 14: return func_0003C200(a0, a1);
        default: return 0;
    }
}

struct Track3EE3C {
    u8 pad0[0x10];
    const char *longPath;
    char path[4];
    const char *GetPath() { return longPath != 0 ? longPath : path; }
};
/* where the cover picture is in an mp3 file */
extern "C" s32 func_0003EA5C(Track3EE3C *track, s32 *size, s32 *offset) {
    Class_0005F860 reader((s32) &PathStr3B588(track->GetPath()));
    s32 r = 0;

    if (func_0003F6A0((MusicMainObj *) &reader) < 0) {
        return 0x80041001;
    }
    *size = -1;
    *offset = -1;
    if (func_0003F804(&reader, 0, offset, size) != 0x1000) {
        r = 0x80004005;
    }
    if (func_0003F6D4(&reader) < 0) {
        r = 0x80041002;
    }
    return r;
}
#endif

#if FW_VERSION == 150
struct Track3EE3C {
    u8 pad0[0x10];
    const char *longPath;
    char path[4];
    const char *GetPath() { return longPath != 0 ? longPath : path; }
};
/* where the cover picture is in an mp3 file */
extern "C" s32 func_0003EE3C(Track3EE3C *track, s32 *size, s32 *offset) {
    Class_0005F860 reader((s32) &PathStr3B588(track->GetPath()));
    s32 r = 0;

    if (func_0003F6A0((MusicMainObj *) &reader) < 0) {
        return 0x80041001;
    }
    *size = -1;
    *offset = -1;
    if (func_0003F804(&reader, 0, offset, size) != 0x1000) {
        r = 0x80004005;
    }
    if (func_0003F6D4(&reader) < 0) {
        r = 0x80041002;
    }
    return r;
}
#endif

#if FW_VERSION == 103
struct Track3EE3C {
    u8 pad0[0x10];
    const char *longPath;
    char path[4];
    const char *GetPath() { return longPath != 0 ? longPath : path; }
};
/* where the cover picture is in an mp3 file */
extern "C" s32 func_0003DD28(Track3EE3C *track, s32 *size, s32 *offset) {
    Class_0005F860 reader((s32) &PathStr3B588(track->GetPath()));
    s32 r = 0;

    if (func_0003F6A0((MusicMainObj *) &reader) < 0) {
        return 0x80041001;
    }
    *size = -1;
    *offset = -1;
    if (func_0003F804(&reader, 0, offset, size) != 0x1000) {
        r = 0x80004005;
    }
    if (func_0003F6D4(&reader) < 0) {
        r = 0x80041002;
    }
    return r;
}
#endif

#if FW_VERSION == 100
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

#if FW_VERSION == 152
extern "C" s32 func_0003E870(const char *path);
extern "C" s32 func_00033D30(const char *path);
struct PathObj3BD78 {
    u8 unk0[0x10];
    char *path;         /* +0x10, 0: the buffer below */
    char buf[4];
};

extern "C" s32 func_0003BD78(PathObj3BD78 *arg0) {
    s32 r = 0x8000FFFF;
    char *p = arg0->path;
    if (!p) p = arg0->buf;
    if (p) {
        if (func_0003E870(p)) {
            if (func_00033D30(p) < 0) {
                r = 0x80070005;
            } else {
                r = sceIoRemove(p) < 0 ? 0x80070005 : 0;
            }
        } else {
            r = 0;
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" s32 func_0003E870(const char *path);
extern "C" s32 func_00033D30(const char *path);
struct PathObj3BD78 {
    u8 unk0[0x10];
    char *path;         /* +0x10, 0: the buffer below */
    char buf[4];
};

extern "C" s32 func_0003BD78(PathObj3BD78 *arg0) {
    s32 r = 0x8000FFFF;
    char *p = arg0->path;
    if (!p) p = arg0->buf;
    if (p) {
        if (func_0003E870(p)) {
            s32 err = func_00033D30(p);
            if (err < 0) {
                r = 0x80070005;
            } else {
                err = sceIoRemove(p);
                r = err < 0 ? 0x80070005 : 0;
            }
        } else {
            r = 0;
        }
    }
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" void *func_00031E7C(void *, u64);

extern "C" void *func_0003BDF4(Node3B588 *arg0, s32 arg1) {
    void *r = 0;
    if (arg0->title == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    new (r) Class_0005E548((s32)arg0->title, arg0->titleLen, arg0->titleEnc);
    return r;
}

extern "C" void *func_0003BE60(Node3B588 *arg0, s32 arg1) {
    void *r = 0;
    if (arg0->artist == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    new (r) Class_0005E548((s32)arg0->artist, arg0->artistLen, arg0->artistEnc);
    return r;
}

extern "C" void *func_0003BECC(Node3B588 *arg0, s32 arg1) {
    void *r = 0;
    if (arg0->album == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    new (r) Class_0005E548((s32)arg0->album, arg0->albumLen, arg0->albumEnc);
    return r;
}

extern "C" void *func_0003BF38(Node3B588 *arg0, s32 arg1) {
    void *r = 0;
    if (arg0->genre == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    new (r) Class_0005E548((s32)arg0->genre, arg0->genreLen, arg0->genreEnc);
    return r;
}

extern "C" void *func_0003BFA4(Node3B588 *arg0, s32 arg1) {
    void *r = 0;
    if (arg0->codec == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    new (r) Class_0005E548((s32)arg0->codec, arg0->codecLen, arg0->codecEnc);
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
#if FW_VERSION >= 150 && FW_VERSION < 201
    u8 pad[0x9C];
#else
    u8 pad[0x98];
#endif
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
            r = new Box28_3C010(buf, sce_paf_private_strlen((s32)buf), MU_BOX_3C010);
            break;
        }
        default:
            r = 0;
            break;
    }
    return r;
}
#endif

#if FW_VERSION == 152
extern "C" const u32 D_00063940_pad[2] = { 0, 0 };
#endif

#if FW_VERSION == 150
extern "C" const u32 D_00063FA8_pad[2] = { 0, 0 };
#endif

#if FW_VERSION == 103
extern "C" const u32 D_000622C8_pad[2] = { 0, 0 };
#endif

#if FW_VERSION < 150
extern "C" void *func_0003C128(Node3B588 *arg0, s32 arg1) {
    void *r = 0;
    if (arg0->samplerate < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)arg0->samplerate);
    return r;
}
#endif

#if FW_VERSION < 201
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

#if FW_VERSION == 150
extern "C" void *func_0003F3E4_v150(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0xA8) < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)*(s32 *)(arg0 + 0xA8));
    return r;
}
#endif

#if FW_VERSION < 201
struct S3C26C {
    u8 pad00[0x10];
    const char *f10;
#if FW_VERSION >= 150
    char f14[0xA8];
#else
    char f14[0xA4];
#endif
    s32 fB8;
    s32 fBC;
    const char *c_str() const { return f10 ? f10 : f14; }
    void *Method_3C26C(s32 arg1);
};
#endif

#if FW_VERSION < 152
void *S3C26C::Method_3C26C(s32 arg1) {
    if (this->fB8 < 0) {
        return 0;
    }
    void *r = 0;
    if (arg1 == 6) {
#if FW_VERSION == 150
        r = new Class_0005E538_b2((s32)this->c_str(), sce_paf_private_strlen(this->c_str()), 0xF0, this->fB8, this->fBC);
#else
        r = new Class_0005E538_b2((s32)this->c_str(), sce_paf_private_strlen(this->c_str()), 0x90, this->fB8, this->fBC);
#endif
    }
    return r;
}

extern "C" Class_0005F638 *func_0003C314(s32 arg0, s32 arg1) {
    Class_0005F638 *r = 0;
#if FW_VERSION == 150
    if (*(u16 *)(arg0 + 0xAC) != 0) {
        if (arg1 == 4) {
            r = new Class_0005F638(*(u16 *)(arg0 + 0xAC), *(u16 *)(arg0 + 0xAE), *(u16 *)(arg0 + 0xB0),
                                   *(u16 *)(arg0 + 0xB2), *(u16 *)(arg0 + 0xB4), *(u16 *)(arg0 + 0xB6));
        }
    }
#else
    if (*(u16 *)(arg0 + 0xA8) != 0) {
        if (arg1 == 4) {
            r = new Class_0005F638(*(u16 *)(arg0 + 0xA8), *(u16 *)(arg0 + 0xAA), *(u16 *)(arg0 + 0xAC),
                                   *(u16 *)(arg0 + 0xAE), *(u16 *)(arg0 + 0xB0), *(u16 *)(arg0 + 0xB2));
        }
    }
#endif
    return r;
}
#endif

#if FW_VERSION == 152
void *func_0003C314(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0xA8) < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)*(s32 *)(arg0 + 0xA8));
    return r;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/music_plugin_0003B49C", func_0003C314);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" {
    void func_00033734(void *, void *, const void *, const void *);
    void *func_00013858(void *);
    s32 func_000347F0(const char *);
    s32 func_0002185C(void *);
    s32 func_00034608(const char *);
    s32 func_000348C8(const char *);
#if FW_VERSION == 150
    s32 func_0003B014(void *);
    void func_000414C4(MusicMainObj *, s32, s32);
    s32 func_000414F0_v150(void *, s32, s32);
    void func_0001AFE4(PushArr *, const PushArr *);
    void func_00042010(MusicMainObj *, s32, s32);
#elif FW_VERSION == 152
    s32 func_0003B014(void *);
    void func_00041044(MusicMainObj *, s32, s32);
    s32 func_0004106C(void *, s32, s32);
    void func_0001AFE4(PushArr *, const PushArr *);
    void func_00041B5C(MusicMainObj *, s32, s32);
#endif
}

struct Item3D2C8_150 {
    virtual void v0();
    virtual void release();
    virtual void v2();
    virtual void v3();
    virtual s32 close();
};
struct Iter3D2C8_150 {
    Item3D2C8_150 **p;
    Iter3D2C8_150(Item3D2C8_150 **q) : p(q) {}
    ~Iter3D2C8_150() {}
    Iter3D2C8_150 operator++(int) { Iter3D2C8_150 t = *this; p++; return t; }
    Iter3D2C8_150 &operator+=(s32 n) { p += n; return *this; }
    Iter3D2C8_150 operator+(s32 n) const { Iter3D2C8_150 t = *this; return t += n; }
    bool operator!=(const Iter3D2C8_150 &o) const { return p != o.p; }
    Item3D2C8_150 *&operator*() const { return *p; }
};
typedef Iter3D2C8_150 (*Erase3D2C8Fn_150)(void *, Iter3D2C8_150, Iter3D2C8_150);
struct Vec3D2C8_150 {
    Item3D2C8_150 **data;
    s32 count;
    Iter3D2C8_150 begin() { return Iter3D2C8_150(data); }
    Iter3D2C8_150 end() { return Iter3D2C8_150(data + count); }
    Iter3D2C8_150 erase(Iter3D2C8_150 pos) {
        return ((Erase3D2C8Fn_150)func_00033734)(this, pos, pos + 1);
    }
};
struct Obj3D2C8_150 {
    u8 pad[0x70];
    Vec3D2C8_150 vec;
    s32 Method_3D2C8(Item3D2C8_150 *target);
};

struct Item3DBC0_150 {
    void **vt;
    s32 type4;
    s32 f8;
    void *fC;
    const char *path10;
    char path14[1];
    const char *GetPath() const { return path10 != 0 ? path10 : path14; }
    void Release() { ((void (*)(Item3DBC0_150 *)) vt[1])(this); }
    s32 V10() { return ((s32 (*)(Item3DBC0_150 *)) vt[4])(this); }
};
struct Iter3DBC0_150 {
    Item3DBC0_150 **p;
    s32 pad[3];
    Iter3DBC0_150() {}
    Iter3DBC0_150(Item3DBC0_150 **q) : p(q) {}
    Iter3DBC0_150(const Iter3DBC0_150 &o) : p(o.p) {}
    bool operator!=(const Iter3DBC0_150 &o) const { return p != o.p; }
    Iter3DBC0_150 &operator+=(s32 n) { p += n; return *this; }
    Iter3DBC0_150 operator+(s32 n) const { Iter3DBC0_150 t(*this); return t += n; }
    Iter3DBC0_150 operator++(int) { Iter3DBC0_150 t(*this); p++; return t; }
    Item3DBC0_150 *operator*() const { return *p; }
};
struct Vec3DBC0_150 {
    void *data;
    s32 count;
    Iter3DBC0_150 begin() { return Iter3DBC0_150((Item3DBC0_150 **) data); }
    Iter3DBC0_150 end() { return Iter3DBC0_150((Item3DBC0_150 **) data + count); }
    Iter3DBC0_150 Erase(Iter3DBC0_150 a, Iter3DBC0_150 b) {
        Iter3DBC0_150 res;
        func_00033734(&res, this, &a, &b);
        return res;
    }
    Iter3DBC0_150 Erase(Iter3DBC0_150 pos) {
        return Erase(pos, pos + 1);
    }
};
struct Obj3DBC0_150 {
    u8 pad0[0xC];
    void *fC;
    const char *path10;
    char path14[0x5C];
    Vec3DBC0_150 vec;
    const char *GetPath() const { return path10 != 0 ? path10 : path14; }
};
struct Pair3DBC0_150 {
    const char *p;
    s32 zero;
};

struct Item3E500_150 {
    u8 pad0[0x10];
    const char *path10;
    char path14[1];
};
struct Iter3E500_150 {
    Item3E500_150 **p;
    s32 pad[2];
    Iter3E500_150(Item3E500_150 **q) : p(q) {}
    Iter3E500_150(const Iter3E500_150 &o) : p(o.p) {}
    bool operator!=(const Iter3E500_150 &o) const { return p != o.p; }
    Iter3E500_150 operator++(int) { Iter3E500_150 t(*this); p++; return t; }
    Item3E500_150 *operator*() const { return *p; }
};
struct Vec3E500_150 {
    Item3E500_150 **data;
    s32 count;
    Iter3E500_150 begin() { return Iter3E500_150(data); }
    Iter3E500_150 end() { return Iter3E500_150(data + count); }
};
struct Guard3E500_150 {
    u8 buf[0x10];
#if FW_VERSION == 150
    Guard3E500_150(void *p) { func_0001AFE4((PushArr *) this, (const PushArr *) p); }
#elif FW_VERSION == 152
    Guard3E500_150(void *p) { func_0001AFE4((PushArr *) this, (const PushArr *) p); }
#endif
    ~Guard3E500_150() { func_0001AE14((s32)this); }
};
struct Obj3E500_150 {
    u8 pad0[0x70];
    Vec3E500_150 vec;
};

struct Item3E628_150 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual s32 v10();
    s32 type04;
    u8 pad08[8];
    const char *path10;
    char path14[1];
    const char *GetPath() const { return path10 != 0 ? path10 : path14; }
};
struct Iter3E628_150 {
    Item3E628_150 **p;
    s32 pad[2];
    Iter3E628_150() {}
    Iter3E628_150(Item3E628_150 **q) : p(q) {}
    Iter3E628_150(const Iter3E628_150 &o) : p(o.p) {}
    bool operator!=(const Iter3E628_150 &o) const { return p != o.p; }
    Iter3E628_150 operator++(int) { Iter3E628_150 t(*this); p++; return t; }
    Item3E628_150 *operator*() const { return *p; }
};
struct Vec3E628_150 {
    Item3E628_150 **data;
    s32 count;
    Iter3E628_150 begin() { return Iter3E628_150(data); }
    Iter3E628_150 end() { return Iter3E628_150(data + count); }
    Iter3E628_150 erase(Iter3E628_150 pos) {
        Iter3E628_150 a(pos);
        Iter3E628_150 b;
        Iter3E628_150 c;
        c.p = pos.p + 1;
        b.p = pos.p + 1;
        Iter3E628_150 ret;
        func_00033734(&ret, this, &a, &b);
        return ret;
    }
};
struct Obj3E628_150 {
    u8 pad0[0xC];
    void *f0C;
    const char *path10;
    char path14[0x5C];
    Vec3E628_150 vec;
    const char *GetPath() const { return path10 != 0 ? path10 : path14; }
    s32 Method_3E628(Item3E628_150 *target, u8 flag);
};
struct PathArg3E628_150 {
    const char *s;
    s32 zero;
};
#endif

#if FW_VERSION == 152
void *S3C26C::Method_3C26C(s32 arg1) {
    if (this->fB8 < 0) {
        return 0;
    }
    void *r = 0;
    if (arg1 == 6) {
        r = new Class_0005E538_b2((s32)this->c_str(), sce_paf_private_strlen(this->c_str()), 0xF0, this->fB8, this->fBC);
    }
    return r;
}

extern "C" Class_0005F638 *func_0003F0E4(s32 arg0, s32 arg1) {
    Class_0005F638 *r = 0;
    if (*(u16 *)(arg0 + 0xAC) != 0) {
        if (arg1 == 4) {
            r = new Class_0005F638(*(u16 *)(arg0 + 0xAC), *(u16 *)(arg0 + 0xAE), *(u16 *)(arg0 + 0xB0),
                                   *(u16 *)(arg0 + 0xB2), *(u16 *)(arg0 + 0xB4), *(u16 *)(arg0 + 0xB6));
        }
    }
    return r;
}
#endif

#if FW_VERSION < 150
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

Class_0005F638::Class_0005F638(const Class_0005F638 &o) {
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
#endif

#if FW_VERSION < 201
Class_0005F658::Class_0005F658() {
    this->m3uPath = 0;
#if FW_VERSION >= 103
    this->unk88 = 0;
    this->unk8C = 0;
#endif
#if FW_VERSION >= 150
    this->unk90 = 0;
#endif
    this->unk80 = 1;
}
#endif

#if FW_VERSION == 152
Class_00063FF8::~Class_00063FF8() {
    if (unk8C) {
        delete[] unk8C;
        unk8C = 0;
    }
    if (unk94) {
        delete[] unk94;
        unk94 = 0;
    }
    if (unk88) {
        delete unk88;
        unk88 = 0;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_00063948);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_00063968);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0006396C);

INCLUDE_ASM("nonmatchings/music_plugin_0003B49C", func_0003F3A4);

#endif

#if FW_VERSION == 150
Class_00063FF8::~Class_00063FF8() {
    if (unk8C) {
        delete[] unk8C;
        unk8C = 0;
    }
    if (unk94) {
        delete[] unk94;
        unk94 = 0;
    }
    if (unk88) {
        delete unk88;
        unk88 = 0;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_00063FB0);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_00063FD0);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_00063FD4);

INCLUDE_ASM("nonmatchings/music_plugin_0003B49C", func_0003F7B8);

#endif

#if FW_VERSION == 103
Class_00062328::~Class_00062328() {
    if (unk88) {
        delete[] unk88;
        unk88 = 0;
    }
    if (unk84) {
        delete unk84;
        unk84 = 0;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F600);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F628);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F638);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F640);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F644);

INCLUDE_ASM("nonmatchings/music_plugin_0003B49C", func_0003E960);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_00062328);

#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void *Obj3D2C8::Method_3D094(s32 mode) {
    void *ret = 0;
    if (mode == 2) {
#if FW_VERSION >= 150
        if (url94 != 0 && *url94 != 0) {
            UrlName3C3BC url;
            func_0003C3A4(&url);
            func_0004224C(&url, url94);
            const u16 *str = func_0004240C(&url);
            if (str != 0) {
                s32 n = 0;
                for (const u16 *p = str; *p != 0; p++) {
                    n += 2;
                }
                ret = new Class_0005E548((s32) str, n, 0x1084);
            }
            func_0003C644((s32 **) &url);
        } else
#endif
        if (path84 != 0 && *path84 != 0) {
            Class_0005CFA0 s((s32) path84);
            const char *str = (const char *) func_0001B920((s32) &s);
            if (str != 0) {
                s32 n = 0;
                for (; n < 0x400; n++) {
                    if (*str == 0) {
                        break;
                    }
                }
#if FW_VERSION >= 150
                ret = new Class_0005E548((s32) str, n, 0xF0);
#else
                ret = new Class_0005E548((s32) str, n, 0x90);
#endif
            }
        } else {
            ret = func_00048A6C(this, mode);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 sce_paf_private_tolower(s32);
struct PathList4034C {
#if FW_VERSION < 150
    u8 pad0[0x8C];
#else
    u8 pad0[0x90];
#endif
    s32 rootLen;
};
static inline s32 ComparePath4034C(const char *s1, const char *s2) {
    s32 cmp = sce_paf_private_strcasecmp((s32) s1, (s32) s2);
    if (cmp != 0) {
        return cmp;
    }
    return sce_paf_private_strcmp((s32) s1, (s32) s2);
}

struct Track40320 {
    u8 pad0[0x10];
    const char *longPath;
    char path[4];
#if FW_VERSION < 150
    u8 pad18[0x40];
#else
    u8 pad18[0x44];
#endif
    s32 unk5C;                  /* (+0x58 before 1.50) */
    const char *GetPath() { return longPath != 0 ? longPath : path; }
};
struct Obj40320 {
#if FW_VERSION < 150
    u8 pad0[0x6C];
#else
    u8 pad0[0x70];
#endif
    Track40320 **tracks;
    s32 trackCount;
    u8 pad78[0x10];
    Class_0005E538_b2 *cover;   /* +0x88 (+0x84 before 1.50) */
};

struct Obj41068 {
#if FW_VERSION < 150
    u8 pad0[0x84];
#else
    u8 pad0[0x88];
#endif
    Class_0005E538_b2 *cover;
    s32 pictureIndex;
};
#endif

#if FW_VERSION == 152
/* the cover picture of an album: the one in its first track (an empty one if that has none) */
extern "C" void *func_0003FEE8(Obj40320 *obj, s32 type) {
    if (obj->cover == 0 && obj->trackCount != 0) {
        Track40320 *track = obj->tracks[0];
        if (track != 0 && track->unk5C == 1) {
            s32 size = -1;
            s32 offset = -1;
            if (func_0003EA5C((Track3EE3C *) track, &size, &offset) >= 0 && size > 0 && offset >= 0) {
                obj->cover = new Class_0005E538_b2((s32) track->GetPath(), sce_paf_private_strlen((s32) track->GetPath()), 0xF0, offset, size);
            } else {
                obj->cover = new Class_0005E538_b2(0, 0, 0, 0, -1);
            }
        }
    }
    Class_0005E538_b2 *copy;
    if (type == 6) {
        if (obj->cover != 0 && obj->cover->buf != 0) {
            copy = new Class_0005E538_b2(*obj->cover);
        } else {
            copy = 0;
        }
    } else {
        copy = 0;
    }
    return copy;
}

/* the system's code page */
#if FW_VERSION < 152
extern s32 D_00065F94;
#define CODE_PAGE_404B0 D_00065F94
#else
extern s32 D_00065924;
#define CODE_PAGE_404B0 D_00065924
#endif
/* the file name part of a path */
extern "C" const char *func_0004006C(const char *path) {
    const char *p = (const char *) sce_paf_private_strrchr((s32) path, ':');
    if (p != 0) {
        path = p + 1;
        if (*path == 0) {
            return 0;
        }
    }
    p = (const char *) sce_paf_private_strrchr((s32) path, '/');
    if (p != 0) {
        path = p + 1;
        if (*path == 0) {
            return 0;
        }
    }
    p = path;
    while (*p != 0) {
        char c = *p;
        if (c == '\\') {
            path = p + 1;
            if (*path == 0) {
                return 0;
            }
        }
        u32 b = (u8) c;
        bool lead = (b >= 0x81 && b <= 0x9E) || (b >= 0xE0 && b <= 0xEF);
        if (CODE_PAGE_404B0 == 932 && lead) {
            p += 2;
        } else {
            p += 1;
        }
    }
    return path;
}

extern "C" s32 func_0003E870(const char *path);
extern "C" s32 func_00041BA4(const char *path);
extern "C" s32 func_00033D30(const char *path);
extern "C" s32 sceIoRmdir(const char *path);
struct PathObj3D234 {
    u8 unk0[0x10];
    char *path;         /* +0x10, 0: the buffer below */
    char buf[4];
};

extern "C" s32 func_00040154(PathObj3D234 *arg0) {
    s32 r = 0x8000FFFF;
    char *p = arg0->path;
    if (!p) p = arg0->buf;
    if (p) {
        if (func_0003E870(p)) {
            if (func_00041BA4(p)) {
                func_00033D30(p);
                r = sceIoRmdir(p) < 0 ? 0x80070005 : 0;
            } else {
                r = 0x80040001;
            }
        } else {
            r = 0;
        }
    }
    return r;
}

s32 Obj3D2C8_150::Method_3D2C8(Item3D2C8_150 *target) {
    if (target == 0) return (s32)0x80070057;
    for (Iter3D2C8_150 it = this->vec.begin(); it != this->vec.end(); it++) {
        Item3D2C8_150 *cur = *it;
        if (cur == target) {
            s32 r = cur->close();
            if (r >= 0) {
                this->vec.erase(it);
                cur->release();
            }
            return r;
        }
    }
    return (s32)0x80004005;
}

extern "C" s32 func_0003E870(const char *path);
extern "C" s32 func_00033D30(const char *path);

extern "C" s32 func_000402D0(MusicFileObj *arg0) {
    s32 r;
    char *p = arg0->path;
    if (p != 0) {
        if (*p != 0) {
            if (func_0003E870(p) != 0) {
                if (func_00033D30(arg0->path) < 0) {
                    r = 0x80070005;
                } else {
                    r = sceIoRemove(arg0->path) < 0 ? 0x80070005 : 0;
                }
            } else r = 0;
        } else r = 0;
    } else r = 0;
    return r;
}

/* compares two paths without the root both start with */
extern "C" s32 func_0004034C(PathList4034C *list, const char *a, const char *b) {
    if (a == 0 || b == 0) {
        return 0;
    }
    const char *s1 = a + list->rootLen;
    if (*s1 == '/') {
        s1++;
    }
    const char *s2 = b + list->rootLen;
    if (*s2 == '/') {
        s2++;
    }
    s32 cmp = sce_paf_private_tolower(*s1) - sce_paf_private_tolower(*s2);
    if (cmp == 0) {
        if (*s1 != 0 && *s2 != 0) {
            cmp = ComparePath4034C(s1, s2);
        }
    }
    return cmp;
}

Class_0005F6E8_2::Class_0005F6E8_2() {
    this->unk80 = 0;
    this->unk84 = 0;
    this->unk88 = 0;
    this->unk58 = 2;
}

Class_0005F6E8_2::~Class_0005F6E8_2() {
    if (unk80) {
        delete unk80;
        unk80 = 0;
    }
    if (unk84) {
        delete unk84;
        unk84 = 0;
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_0003B49C", func_0004062C);

extern "C" void *func_00040A90(u8 *, s32);
struct Obj40F4C;
extern "C" void *func_00040AF4(Obj40F4C *, s32);
extern "C" void *func_00040C08(Obj41068 *, s32);

extern "C" void *func_00040A20(void *obj, s32 arg1, s32 type) {
    switch (type) {
    case 1:
        return func_00040A90((u8 *) obj, arg1);
    case 9:
        return func_00040AF4((Obj40F4C *) obj, arg1);
    case 8:
        return func_00040C08((Obj41068 *) obj, arg1);
    }
    return 0;
}

extern "C" void func_000322B4(void *, s32);

extern "C" void *func_00040A90(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (arg1 != 2) return r;
    if (*(s32 *)(arg0 + 0x84) == 0) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x84));
    return r;
}

struct PushArr;
extern "C" void func_0001AFE4(PushArr *, const PushArr *);
extern "C" void *func_00031E7C(void *, u64);
struct Stat40F4C {
    u8 pad0[8];
    u64 st_size;
    u8 pad10[0x50];
};
struct Item40F4C {
    u8 pad0[0x10];
    const char *path10;
    char path14[1];
};
struct Iter40F4C {
    Item40F4C **p;
    s32 pad[2];
    Iter40F4C(Item40F4C **q) : p(q) {}
    Iter40F4C(const Iter40F4C &o) : p(o.p) {}
    bool operator!=(const Iter40F4C &o) const { return p != o.p; }
    Iter40F4C operator++(int) { Iter40F4C t(*this); p++; return t; }
    Item40F4C *operator*() const { return *p; }
};
struct Vec40F4C {
    Item40F4C **data;
    s32 count;
    Iter40F4C begin() { return Iter40F4C(data); }
    Iter40F4C end() { return Iter40F4C(data + count); }
};
struct Guard40F4C {
    u8 buf[0x10];
    Guard40F4C(void *p) { func_0001AFE4((PushArr *) this, (const PushArr *) p); }
    ~Guard40F4C() { func_0001AE14((s32) this); }
};
struct Obj40F4C {
#if FW_VERSION < 150
    u8 pad0[0x6C];
#else
    u8 pad0[0x70];
#endif
    Vec40F4C vec;
};
/* the size of all files of a list */
extern "C" void *func_00040AF4(Obj40F4C *a0, s32 type) {
    void *res = 0;
    switch (type) {
        case 1: {
            Guard40F4C g(&a0->vec);
            u64 total = 0;
            for (Iter40F4C it = a0->vec.begin(); it != a0->vec.end(); it++) {
                Item40F4C *item = *it;
                const char *p = item->path10 != 0 ? item->path10 : item->path14;
                Stat40F4C st;
                if (sceIoGetstat(p, &st) == 0) {
                    total += st.st_size;
                }
            }
            res = operator new(0x18);
            func_00031E7C(res, total);
        } break;
    }
    return res;
}

struct Node41164;
extern "C" void *func_00040D04(Node41164 *node, s32 index, s32 type, s32 size);

/* the cover picture of an entry (an empty one if it has none) */
extern "C" void *func_00040C08(Obj41068 *obj, s32 type) {
    if (obj->cover == 0 && obj->pictureIndex > 0) {
        obj->cover = (Class_0005E538_b2 *) func_00040D04((Node41164 *) obj, obj->pictureIndex, 6, 8);
        if (obj->cover == 0) {
            obj->cover = new Class_0005E538_b2(0, 0, 0, 0, -1);
        }
    }
    Class_0005E538_b2 *copy;
    if (type == 6) {
        if (obj->cover != 0 && obj->cover->buf != 0) {
            copy = new Class_0005E538_b2(*obj->cover);
        } else {
            copy = 0;
        }
    } else {
        copy = 0;
    }
    return copy;
}

#if FW_VERSION < 150
#define READ_COVER_41164 func_0003C528
#elif FW_VERSION < 152
#define READ_COVER_41164 func_0003D594
#else
#define READ_COVER_41164 func_0003D1BC
#endif
struct Node41164 {
    void *vptr;
    s32 type;
    s32 unk8;
    void *parent;
    const char *longPath;
    char path[4];
#if FW_VERSION < 150
    u8 pad18[0x40];
#else
    u8 pad18[0x44];
#endif
    s32 flags;                  /* +0x5C (+0x58 before 1.50) */
    const char *GetPath() { return longPath != 0 ? longPath : path; }
    bool IsUmd() { return flags == 0x80; }
};
extern "C" void *READ_COVER_41164(Node41164 *dev, const char *path);
static inline Node41164 *getDev41164(Node41164 *self) {
    Node41164 *root = self->parent ? (Node41164 *) func_00013858(self->parent) : self;
    if (root != NULL && root->type == 1 && root->IsUmd()) {
        return root;
    }
    return NULL;
}
INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_00063990);

/* reads picture INDEX of the device's picture folder */
extern "C" void *func_00040D04(Node41164 *node, s32 index, s32 type, s32 size) {
    if ((u32) (index - 1) >= 400) {
        return 0;
    }
    Node41164 *dev = getDev41164(node);
    if (dev == 0) {
        return 0;
    }
    Class_0005CFA0 path((s32) dev->GetPath());
    const char *format = func_0001B66C(&path, "/HIFI/A3D%05X.MSA");
    if (format == 0) {
        return 0;
    }
    char name[0x410];
    sce_paf_private_sprintf(name, format, index);
    return READ_COVER_41164(dev, name);
}

struct Obj3DA10;

struct Stat3DA10 {
    u8 pad0[8];
    u64 st_size;
    u8 pad10[0x50];
};

struct Item3DA10 {
    u8 pad0[0x10];
    const char *path10;
    char path14[1];
};

struct Iter3DA10 {
    Item3DA10 **p;
    s32 pad[2];
    Iter3DA10(Item3DA10 **q) : p(q) {}
    Iter3DA10(const Iter3DA10 &o) : p(o.p) {}
    bool operator!=(const Iter3DA10 &o) const { return p != o.p; }
    Iter3DA10 operator++(int) { Iter3DA10 t(*this); p++; return t; }
    Item3DA10 *operator*() const { return *p; }
};

struct Vec3DA10 {
    Item3DA10 **data;
    s32 count;
    Iter3DA10 begin() { return Iter3DA10(data); }
    Iter3DA10 end() { return Iter3DA10(data + count); }
};

struct Obj3DA10 {
    u8 pad0[0x6C];
    Vec3DA10 vec;
};

/* a list item that owns either a path pointer or a short path stored in place */
struct PathItem_3DB2C {
    u8 pad0[0x10];
    char *longPath;  /* 0x10 */
    char path[1];    /* 0x14 */
    inline char *GetPath() {
        return longPath != 0 ? longPath : path;
    }
};

extern "C" {
s32 func_0003E870(const char *);
s32 func_00033D30(const char *);
}

extern "C" s32 func_00040DEC(PathItem_3DB2C *item) {
    char *path = item->GetPath();
    s32 ret;

    if (path == 0) {
        return 0x8000FFFF;
    }
    ret = func_0003E870(path);
    if (ret == 0) {
        return 0;
    }
    if (func_00033D30(path) < 0) {
        return 0x80070005;
    }
    ret = sceIoRemove(path);
    if (ret < 0) {
        return 0x80004005;
    }
    return 0;
}

extern "C" s32 func_00040E78(struct Obj3DBC0_150 *obj, struct Item3DBC0_150 *target) {
    s32 ret;
    if (target == 0) {
        ret = (s32) 0x80070057;
    } else {
        Obj3DBC0_150 *root = obj->fC != 0 ? (Obj3DBC0_150 *) func_00013858(obj->fC) : obj;
        if (root == 0) {
            ret = (s32) 0x8000FFFF;
        } else {
            Item3DBC0_150 *found = 0;
            Iter3DBC0_150 it = obj->vec.begin();
            for (; it != obj->vec.end(); it++) {
                if (*it == target) {
                    found = *it;
                    break;
                }
            }
            if (found == 0) {
                ret = (s32) 0x80070057;
            } else if (found->type4 != 2) {
                ret = (s32) 0x8000FFFF;
            } else {
                Pair3DBC0_150 pair;
                pair.p = found->GetPath();
                pair.zero = 0;
                s32 id = func_0003B014(found);
                s32 err = ((s32 (*)(void *, s32 *, s32)) func_00041044)(obj, &id, 1);
                if (err < 0) {
                    ret = err;
                } else {
                    obj->vec.Erase(it);
                    err = func_0004106C(obj, (s32) &id, 1);
                    if (err >= 0) {
                        s32 r = func_0002185C(&pair);
                        if (r == 0) {
                            err = found->V10();
                        } else {
                            err = r | (s32) 0x80040000;
                        }
                    }
                    if (found != 0) {
                        found->Release();
                    }
                    if (err >= 0) {
                        func_00034608(root->GetPath());
                    }
                    ret = err;
                }
            }
        }
    }
    return ret;
}

void func_00041044(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = (void *)arg0->unk10;
    func_00033DB0((const char *) ((temp_v0 == NULL) ? (void *) &arg0->unk14 : temp_v0), (const u32 *) arg1, arg2);
}

#endif

#if FW_VERSION == 150
/* the cover picture of an album: the one in its first track (an empty one if that has none) */
extern "C" void *func_00040320(Obj40320 *obj, s32 type) {
    if (obj->cover == 0 && obj->trackCount != 0) {
        Track40320 *track = obj->tracks[0];
        if (track != 0 && track->unk5C == 1) {
            s32 size = -1;
            s32 offset = -1;
            if (func_0003EE3C((Track3EE3C *) track, &size, &offset) >= 0 && size > 0 && offset >= 0) {
                obj->cover = new Class_0005E538_b2((s32) track->GetPath(), sce_paf_private_strlen((s32) track->GetPath()), 0xF0, offset, size);
            } else {
                obj->cover = new Class_0005E538_b2(0, 0, 0, 0, -1);
            }
        }
    }
    Class_0005E538_b2 *copy;
    if (type == 6) {
        if (obj->cover != 0 && obj->cover->buf != 0) {
            copy = new Class_0005E538_b2(*obj->cover);
        } else {
            copy = 0;
        }
    } else {
        copy = 0;
    }
    return copy;
}

/* the system's code page */
#if FW_VERSION < 152
extern s32 D_00065F94;
#define CODE_PAGE_404B0 D_00065F94
#else
extern s32 D_00065924;
#define CODE_PAGE_404B0 D_00065924
#endif
/* the file name part of a path */
extern "C" const char *func_000404B0(const char *path) {
    const char *p = (const char *) sce_paf_private_strrchr((s32) path, ':');
    if (p != 0) {
        path = p + 1;
        if (*path == 0) {
            return 0;
        }
    }
    p = (const char *) sce_paf_private_strrchr((s32) path, '/');
    if (p != 0) {
        path = p + 1;
        if (*path == 0) {
            return 0;
        }
    }
    p = path;
    while (*p != 0) {
        char c = *p;
        if (c == '\\') {
            path = p + 1;
            if (*path == 0) {
                return 0;
            }
        }
        u32 b = (u8) c;
        bool lead = (b >= 0x81 && b <= 0x9E) || (b >= 0xE0 && b <= 0xEF);
        if (CODE_PAGE_404B0 == 932 && lead) {
            p += 2;
        } else {
            p += 1;
        }
    }
    return path;
}

extern "C" s32 func_0003E870(const char *path);
extern "C" s32 func_0004205C(const char *path);
extern "C" s32 func_00033D30(const char *path);
extern "C" s32 sceIoRmdir(const char *path);
struct PathObj3D234 {
    u8 unk0[0x10];
    char *path;         /* +0x10, 0: the buffer below */
    char buf[4];
};

extern "C" s32 func_00040598(PathObj3D234 *arg0) {
    s32 r = 0x8000FFFF;
    char *p = arg0->path;
    if (!p) p = arg0->buf;
    if (p) {
        if (func_0003E870(p)) {
            if (func_0004205C(p)) {
                func_00033D30(p);
                r = sceIoRmdir(p) < 0 ? 0x80070005 : 0;
            } else {
                r = 0x80040001;
            }
        } else {
            r = 0;
        }
    }
    return r;
}

s32 Obj3D2C8_150::Method_3D2C8(Item3D2C8_150 *target) {
    if (target == 0) return (s32)0x80070057;
    for (Iter3D2C8_150 it = this->vec.begin(); it != this->vec.end(); it++) {
        Item3D2C8_150 *cur = *it;
        if (cur == target) {
            s32 r = cur->close();
            if (r >= 0) {
                this->vec.erase(it);
                cur->release();
            }
            return r;
        }
    }
    return (s32)0x80004005;
}

extern "C" s32 func_0003D3B0(MusicFileObj *arg0) {
    s32 r;
    char *p = arg0->path;
    if (p != 0 && *p != 0) {
        if (func_0003E870(p) != 0) {
            s32 err = func_00033D30(arg0->path);
            if (err < 0) {
                r = 0x80070005;
            } else {
                err = sceIoRemove(arg0->path);
                r = err < 0 ? 0x80070005 : 0;
            }
        } else {
            r = 0;
        }
    } else {
        r = 0;
    }
    return r;
}

/* compares two paths without the root both start with */
extern "C" s32 func_000407A0(PathList4034C *list, const char *a, const char *b) {
    if (a == 0 || b == 0) {
        return 0;
    }
    const char *s1 = a + list->rootLen;
    if (*s1 == '/') {
        s1++;
    }
    const char *s2 = b + list->rootLen;
    if (*s2 == '/') {
        s2++;
    }
    s32 cmp = sce_paf_private_tolower(*s1) - sce_paf_private_tolower(*s2);
    if (cmp == 0) {
        if (*s1 != 0 && *s2 != 0) {
            cmp = ComparePath4034C(s1, s2);
        }
    }
    return cmp;
}

Class_0005F6E8_2::Class_0005F6E8_2() {
    this->unk80 = 0;
    this->unk84 = 0;
    this->unk88 = 0;
    this->unk58 = 2;
}

Class_0005F6E8_2::~Class_0005F6E8_2() {
    if (unk80) {
        delete unk80;
        unk80 = 0;
    }
    if (unk84) {
        delete unk84;
        unk84 = 0;
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_0003B49C", func_00040A80);

extern "C" void *func_00040EE8(u8 *, s32);
struct Obj40F4C;
extern "C" void *func_00040F4C(Obj40F4C *, s32);
extern "C" void *func_00041068(Obj41068 *, s32);

extern "C" void *func_00040E78(void *obj, s32 arg1, s32 type) {
    switch (type) {
    case 1:
        return func_00040EE8((u8 *) obj, arg1);
    case 9:
        return func_00040F4C((Obj40F4C *) obj, arg1);
    case 8:
        return func_00041068((Obj41068 *) obj, arg1);
    }
    return 0;
}

extern "C" void func_000322B4(void *, s32);

extern "C" void *func_00040EE8(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (arg1 != 2) return r;
    if (*(s32 *)(arg0 + 0x84) == 0) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x84));
    return r;
}

struct PushArr;
extern "C" void func_0001AFE4(PushArr *, const PushArr *);
extern "C" void *func_00031E7C(void *, u64);
struct Stat40F4C {
    u8 pad0[8];
    u64 st_size;
    u8 pad10[0x50];
};
struct Item40F4C {
    u8 pad0[0x10];
    const char *path10;
    char path14[1];
};
struct Iter40F4C {
    Item40F4C **p;
    s32 pad[2];
    Iter40F4C(Item40F4C **q) : p(q) {}
    Iter40F4C(const Iter40F4C &o) : p(o.p) {}
    bool operator!=(const Iter40F4C &o) const { return p != o.p; }
    Iter40F4C operator++(int) { Iter40F4C t(*this); p++; return t; }
    Item40F4C *operator*() const { return *p; }
};
struct Vec40F4C {
    Item40F4C **data;
    s32 count;
    Iter40F4C begin() { return Iter40F4C(data); }
    Iter40F4C end() { return Iter40F4C(data + count); }
};
struct Guard40F4C {
    u8 buf[0x10];
    Guard40F4C(void *p) { func_0001AFE4((PushArr *) this, (const PushArr *) p); }
    ~Guard40F4C() { func_0001AE14((s32) this); }
};
struct Obj40F4C {
#if FW_VERSION < 150
    u8 pad0[0x6C];
#else
    u8 pad0[0x70];
#endif
    Vec40F4C vec;
};
/* the size of all files of a list */
extern "C" void *func_00040F4C(Obj40F4C *a0, s32 type) {
    void *res = 0;
    switch (type) {
        case 1: {
            Guard40F4C g(&a0->vec);
            u64 total = 0;
            for (Iter40F4C it = a0->vec.begin(); it != a0->vec.end(); it++) {
                Item40F4C *item = *it;
                const char *p = item->path10 != 0 ? item->path10 : item->path14;
                Stat40F4C st;
                if (sceIoGetstat(p, &st) == 0) {
                    total += st.st_size;
                }
            }
            res = operator new(0x18);
            func_00031E7C(res, total);
        } break;
    }
    return res;
}

struct Node41164;
extern "C" void *func_00041164(Node41164 *node, s32 index, s32 type, s32 size);

/* the cover picture of an entry (an empty one if it has none) */
extern "C" void *func_00041068(Obj41068 *obj, s32 type) {
    if (obj->cover == 0 && obj->pictureIndex > 0) {
        obj->cover = (Class_0005E538_b2 *) func_00041164((Node41164 *) obj, obj->pictureIndex, 6, 8);
        if (obj->cover == 0) {
            obj->cover = new Class_0005E538_b2(0, 0, 0, 0, -1);
        }
    }
    Class_0005E538_b2 *copy;
    if (type == 6) {
        if (obj->cover != 0 && obj->cover->buf != 0) {
            copy = new Class_0005E538_b2(*obj->cover);
        } else {
            copy = 0;
        }
    } else {
        copy = 0;
    }
    return copy;
}

#if FW_VERSION < 150
#define READ_COVER_41164 func_0003C528
#elif FW_VERSION < 152
#define READ_COVER_41164 func_0003D594
#else
#define READ_COVER_41164 func_0003D1BC
#endif
struct Node41164 {
    void *vptr;
    s32 type;
    s32 unk8;
    void *parent;
    const char *longPath;
    char path[4];
#if FW_VERSION < 150
    u8 pad18[0x40];
#else
    u8 pad18[0x44];
#endif
    s32 flags;                  /* +0x5C (+0x58 before 1.50) */
    const char *GetPath() { return longPath != 0 ? longPath : path; }
    bool IsUmd() { return flags == 0x80; }
};
extern "C" void *READ_COVER_41164(Node41164 *dev, const char *path);
static inline Node41164 *getDev41164(Node41164 *self) {
    Node41164 *root = self->parent ? (Node41164 *) func_00013858(self->parent) : self;
    if (root != NULL && root->type == 1 && root->IsUmd()) {
        return root;
    }
    return NULL;
}
INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_00063FF8);

/* reads picture INDEX of the device's picture folder */
extern "C" void *func_00041164(Node41164 *node, s32 index, s32 type, s32 size) {
    if ((u32) (index - 1) >= 400) {
        return 0;
    }
    Node41164 *dev = getDev41164(node);
    if (dev == 0) {
        return 0;
    }
    Class_0005CFA0 path((s32) dev->GetPath());
    const char *format = func_0001B66C(&path, "/HIFI/A3D%05X.MSA");
    if (format == 0) {
        return 0;
    }
    char name[0x410];
    sce_paf_private_sprintf(name, format, index);
    return READ_COVER_41164(dev, name);
}

struct Obj3DA10;

struct Stat3DA10 {
    u8 pad0[8];
    u64 st_size;
    u8 pad10[0x50];
};

struct Item3DA10 {
    u8 pad0[0x10];
    const char *path10;
    char path14[1];
};

struct Iter3DA10 {
    Item3DA10 **p;
    s32 pad[2];
    Iter3DA10(Item3DA10 **q) : p(q) {}
    Iter3DA10(const Iter3DA10 &o) : p(o.p) {}
    bool operator!=(const Iter3DA10 &o) const { return p != o.p; }
    Iter3DA10 operator++(int) { Iter3DA10 t(*this); p++; return t; }
    Item3DA10 *operator*() const { return *p; }
};

struct Vec3DA10 {
    Item3DA10 **data;
    s32 count;
    Iter3DA10 begin() { return Iter3DA10(data); }
    Iter3DA10 end() { return Iter3DA10(data + count); }
};

struct Obj3DA10 {
    u8 pad0[0x6C];
    Vec3DA10 vec;
};

/* a list item that owns either a path pointer or a short path stored in place */
struct PathItem_3DB2C {
    u8 pad0[0x10];
    char *longPath;  /* 0x10 */
    char path[1];    /* 0x14 */
    inline char *GetPath() {
        return longPath != 0 ? longPath : path;
    }
};

extern "C" {
s32 func_0003E870(const char *);
s32 func_00033D30(const char *);
}

extern "C" s32 func_0004125C(PathItem_3DB2C *item) {
    char *path = item->GetPath();
    s32 ret;

    if (path == 0) {
        return 0x8000FFFF;
    }
    ret = func_0003E870(path);
    if (ret == 0) {
        return 0;
    }
    if (func_00033D30(path) < 0) {
        return 0x80070005;
    }
    ret = sceIoRemove(path);
    if (ret < 0) {
        return 0x80004005;
    }
    return 0;
}

extern "C" s32 func_000412F0(struct Obj3DBC0_150 *obj, struct Item3DBC0_150 *target) {
    s32 ret;
    if (target == 0) {
        ret = (s32) 0x80070057;
    } else {
        Obj3DBC0_150 *root = obj->fC != 0 ? (Obj3DBC0_150 *) func_00013858(obj->fC) : obj;
        if (root == 0) {
            ret = (s32) 0x8000FFFF;
        } else {
            Item3DBC0_150 *found = 0;
            Iter3DBC0_150 it = obj->vec.begin();
            for (; it != obj->vec.end(); it++) {
                if (*it == target) {
                    found = *it;
                    break;
                }
            }
            if (found == 0) {
                ret = (s32) 0x80070057;
            } else if (found->type4 != 2) {
                ret = (s32) 0x8000FFFF;
            } else {
                Pair3DBC0_150 pair;
                pair.p = found->GetPath();
                pair.zero = 0;
                s32 id = func_0003B014(found);
                s32 err = ((s32 (*)(void *, s32 *, s32)) func_000414C4)(obj, &id, 1);
                if (err < 0) {
                    ret = err;
                } else {
                    obj->vec.Erase(it);
                    err = func_000414F0_v150(obj, (s32) &id, 1);
                    if (err >= 0) {
                        s32 r = func_0002185C(&pair);
                        if (r == 0) {
                            err = found->V10();
                        } else {
                            err = r | (s32) 0x80040000;
                        }
                    }
                    if (found != 0) {
                        found->Release();
                    }
                    if (err >= 0) {
                        func_00034608(root->GetPath());
                    }
                    ret = err;
                }
            }
        }
    }
    return ret;
}

void func_000414C4(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = (void *)arg0->unk10;
    if (var_a0 == NULL) {
        var_a0 = &arg0->unk14;
    }
    func_00033DB0((const char *) var_a0, (const u32 *) arg1, arg2);
}

#endif

#if FW_VERSION == 103
/* the cover picture of an album: the one in its first track (an empty one if that has none) */
extern "C" void *func_0003F218(Obj40320 *obj, s32 type) {
    if (obj->cover == 0 && obj->trackCount != 0) {
        Track40320 *track = obj->tracks[0];
        if (track != 0 && track->unk5C == 1) {
            s32 size = -1;
            s32 offset = -1;
            if (func_0003DD28((Track3EE3C *) track, &size, &offset) >= 0 && size > 0 && offset >= 0) {
                obj->cover = new Class_0005E538_b2((s32) track->GetPath(), sce_paf_private_strlen((s32) track->GetPath()), 0x90, offset, size);
            } else {
                obj->cover = new Class_0005E538_b2(0, 0, 0, 0, -1);
            }
        }
    }
    Class_0005E538_b2 *copy;
    if (type == 6) {
        if (obj->cover != 0 && obj->cover->buf != 0) {
            copy = new Class_0005E538_b2(*obj->cover);
        } else {
            copy = 0;
        }
    } else {
        copy = 0;
    }
    return copy;
}

extern "C" const char *func_0003D164(const char *path) {
    const char *p = (const char *) sce_paf_private_strrchr((s32) path, ':');
    if (p != 0) {
        path = p + 1;
        if (*path == 0) {
            return 0;
        }
    }
    p = (const char *) sce_paf_private_strrchr((s32) path, '/');
    if (p != 0) {
        path = p + 1;
        if (*path == 0) {
            return 0;
        }
    }
    p = path;
    while (*p != 0) {
        char c = *p;
        if (c == '\\') {
            path = p + 1;
            if (*path == 0) {
                return 0;
            }
        }
        u32 b = (u8) c;
        if ((b >= 0x81 && b <= 0x9E) || (b >= 0xE0 && b <= 0xEF)) {
            p += 2;
        } else {
            p += 1;
        }
    }
    return path;
}

extern "C" s32 func_0003E870(const char *path);
extern "C" s32 func_0003E890(const char *path);
extern "C" s32 func_00033D30(const char *path);
extern "C" s32 sceIoRmdir(const char *path);
struct PathObj3D234 {
    u8 unk0[0x10];
    char *path;         /* +0x10, 0: the buffer below */
    char buf[4];
};

extern "C" s32 func_0003D234(PathObj3D234 *arg0) {
    s32 r = 0x8000FFFF;
    char *p = arg0->path;
    if (!p) p = arg0->buf;
    if (p) {
        if (func_0003E870(p)) {
            if (func_0003E890(p)) {
                func_00033D30(p);
                r = sceIoRmdir(p) < 0 ? 0x80070005 : 0;
            } else {
                r = 0x80040001;
            }
        } else {
            r = 0;
        }
    }
    return r;
}

s32 Obj3D2C8::Method_3D2C8(Item3D2C8 *target) {
    if (target == 0) return (s32)0x80070057;
    for (Iter3D2C8 it = this->vec.begin(); it != this->vec.end(); it++) {
        Item3D2C8 *cur = *it;
        if (cur == target) {
            s32 r = cur->close();
            if (r >= 0) {
                this->vec.erase(it);
                cur->release();
            }
            return r;
        }
    }
    return (s32)0x80004005;
}

extern "C" s32 func_0003D3B0(MusicFileObj *arg0) {
    s32 r;
    char *p = arg0->path;
    if (p != 0 && *p != 0) {
        if (func_0003E870(p) != 0) {
            s32 err = func_00033D30(arg0->path);
            if (err < 0) {
                r = 0x80070005;
            } else {
                err = sceIoRemove(arg0->path);
                r = err < 0 ? 0x80070005 : 0;
            }
        } else {
            r = 0;
        }
    } else {
        r = 0;
    }
    return r;
}

/* compares two paths without the root both start with */
extern "C" s32 func_0003F680(PathList4034C *list, const char *a, const char *b) {
    if (a == 0 || b == 0) {
        return 0;
    }
    const char *s1 = a + list->rootLen;
    if (*s1 == '/') {
        s1++;
    }
    const char *s2 = b + list->rootLen;
    if (*s2 == '/') {
        s2++;
    }
    s32 cmp = sce_paf_private_tolower(*s1) - sce_paf_private_tolower(*s2);
    if (cmp == 0) {
        if (*s1 != 0 && *s2 != 0) {
            cmp = ComparePath4034C(s1, s2);
        }
    }
    return cmp;
}

extern "C" {
    void func_00033734(void *, void *, const void *, const void *);
    void *func_00013858(void *);
    s32 func_000347F0(const char *);
    s32 func_0002185C(void *);
    s32 func_00034608(const char *);
    s32 func_000348C8(const char *);
#if FW_VERSION == 150
    s32 func_0003B014(void *);
    void func_0003DD94(MusicMainObj *, s32, s32);
    s32 func_0003DDC0(void *, s32, s32);
    void func_0001AFE4(PushArr *, const PushArr *);
    void func_0003E844(MusicMainObj *, s32, s32);
#elif FW_VERSION == 152
    s32 func_0003DC28(void *);
    void func_00041044(MusicMainObj *, s32, s32);
    s32 func_0004106C(void *, s32, s32);
    void func_000411B4(void *, void *);
    void func_00041B5C(MusicMainObj *, s32, s32);
#endif
}

struct Item3D2C8_150 {
    virtual void v0();
    virtual void release();
    virtual void v2();
    virtual void v3();
    virtual s32 close();
};

struct Iter3D2C8_150 {
    Item3D2C8_150 **p;
    Iter3D2C8_150(Item3D2C8_150 **q) : p(q) {}
    ~Iter3D2C8_150() {}
    Iter3D2C8_150 operator++(int) { Iter3D2C8_150 t = *this; p++; return t; }
    Iter3D2C8_150 &operator+=(s32 n) { p += n; return *this; }
    Iter3D2C8_150 operator+(s32 n) const { Iter3D2C8_150 t = *this; return t += n; }
    bool operator!=(const Iter3D2C8_150 &o) const { return p != o.p; }
    Item3D2C8_150 *&operator*() const { return *p; }
};

typedef Iter3D2C8_150 (*Erase3D2C8Fn_150)(void *, Iter3D2C8_150, Iter3D2C8_150);

struct Vec3D2C8_150 {
    Item3D2C8_150 **data;
    s32 count;
    Iter3D2C8_150 begin() { return Iter3D2C8_150(data); }
    Iter3D2C8_150 end() { return Iter3D2C8_150(data + count); }
    Iter3D2C8_150 erase(Iter3D2C8_150 pos) {
        return ((Erase3D2C8Fn_150)func_00033734)(this, pos, pos + 1);
    }
};

struct Obj3D2C8_150 {
    u8 pad[0x70];
    Vec3D2C8_150 vec;
    s32 Method_3D2C8(Item3D2C8_150 *target);
};

struct Item3DBC0_150 {
    void **vt;
    s32 type4;
    s32 f8;
    void *fC;
    const char *path10;
    char path14[1];
    const char *GetPath() const { return path10 != 0 ? path10 : path14; }
    void Release() { ((void (*)(Item3DBC0_150 *)) vt[1])(this); }
    s32 V10() { return ((s32 (*)(Item3DBC0_150 *)) vt[4])(this); }
};

struct Iter3DBC0_150 {
    Item3DBC0_150 **p;
    s32 pad[3];
    Iter3DBC0_150() {}
    Iter3DBC0_150(Item3DBC0_150 **q) : p(q) {}
    Iter3DBC0_150(const Iter3DBC0_150 &o) : p(o.p) {}
    bool operator!=(const Iter3DBC0_150 &o) const { return p != o.p; }
    Iter3DBC0_150 &operator+=(s32 n) { p += n; return *this; }
    Iter3DBC0_150 operator+(s32 n) const { Iter3DBC0_150 t(*this); return t += n; }
    Iter3DBC0_150 operator++(int) { Iter3DBC0_150 t(*this); p++; return t; }
    Item3DBC0_150 *operator*() const { return *p; }
};

Class_0005F6E8_2::Class_0005F6E8_2() {
    this->unk80 = 0;
    this->unk84 = 0;
    this->unk88 = 0;
    this->unk58 = 2;
}

Class_0005F6E8_2::~Class_0005F6E8_2() {
    if (unk80) {
        delete unk80;
        unk80 = 0;
    }
    if (unk84) {
        delete unk84;
        unk84 = 0;
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_0003B49C", func_0003D5A8);

extern "C" void *func_0003D9AC(u8 *, s32);
struct Obj40F4C;
extern "C" void *func_0003DA10(Obj40F4C *, s32);
extern "C" void *func_0003FF3C(Obj41068 *, s32);

extern "C" void *func_0003FD4C(void *obj, s32 arg1, s32 type) {
    switch (type) {
    case 1:
        return func_0003D9AC((u8 *) obj, arg1);
    case 9:
        return func_0003DA10((Obj40F4C *) obj, arg1);
    case 8:
        return func_0003FF3C((Obj41068 *) obj, arg1);
    }
    return 0;
}

extern "C" void func_000322B4(void *, s32);

extern "C" void *func_0003D9AC(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (arg1 != 2) return r;
    if (*(s32 *)(arg0 + 0x80) == 0) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x80));
    return r;
}

struct PushArr;
extern "C" void func_0001AFE4(PushArr *, const PushArr *);
extern "C" void *func_00031E7C(void *, u64);
struct Stat40F4C {
    u8 pad0[8];
    u64 st_size;
    u8 pad10[0x50];
};
struct Item40F4C {
    u8 pad0[0x10];
    const char *path10;
    char path14[1];
};
struct Iter40F4C {
    Item40F4C **p;
    s32 pad[2];
    Iter40F4C(Item40F4C **q) : p(q) {}
    Iter40F4C(const Iter40F4C &o) : p(o.p) {}
    bool operator!=(const Iter40F4C &o) const { return p != o.p; }
    Iter40F4C operator++(int) { Iter40F4C t(*this); p++; return t; }
    Item40F4C *operator*() const { return *p; }
};
struct Vec40F4C {
    Item40F4C **data;
    s32 count;
    Iter40F4C begin() { return Iter40F4C(data); }
    Iter40F4C end() { return Iter40F4C(data + count); }
};
struct Guard40F4C {
    u8 buf[0x10];
    Guard40F4C(void *p) { func_0001AFE4((PushArr *) this, (const PushArr *) p); }
    ~Guard40F4C() { func_0001AE14((s32) this); }
};
struct Obj40F4C {
#if FW_VERSION < 150
    u8 pad0[0x6C];
#else
    u8 pad0[0x70];
#endif
    Vec40F4C vec;
};
/* the size of all files of a list */
extern "C" void *func_0003DA10(Obj40F4C *a0, s32 type) {
    void *res = 0;
    switch (type) {
        case 1: {
            Guard40F4C g(&a0->vec);
            u64 total = 0;
            for (Iter40F4C it = a0->vec.begin(); it != a0->vec.end(); it++) {
                Item40F4C *item = *it;
                const char *p = item->path10 != 0 ? item->path10 : item->path14;
                Stat40F4C st;
                if (sceIoGetstat(p, &st) == 0) {
                    total += st.st_size;
                }
            }
            res = operator new(0x18);
            func_00031E7C(res, total);
        } break;
    }
    return res;
}

struct Node41164;
extern "C" void *func_00040038(Node41164 *node, s32 index, s32 type, s32 size);

/* the cover picture of an entry (an empty one if it has none) */
extern "C" void *func_0003FF3C(Obj41068 *obj, s32 type) {
    if (obj->cover == 0 && obj->pictureIndex > 0) {
        obj->cover = (Class_0005E538_b2 *) func_00040038((Node41164 *) obj, obj->pictureIndex, 6, 8);
        if (obj->cover == 0) {
            obj->cover = new Class_0005E538_b2(0, 0, 0, 0, -1);
        }
    }
    Class_0005E538_b2 *copy;
    if (type == 6) {
        if (obj->cover != 0 && obj->cover->buf != 0) {
            copy = new Class_0005E538_b2(*obj->cover);
        } else {
            copy = 0;
        }
    } else {
        copy = 0;
    }
    return copy;
}

#if FW_VERSION < 150
#define READ_COVER_41164 func_0003C528
#elif FW_VERSION < 152
#define READ_COVER_41164 func_0003D594
#else
#define READ_COVER_41164 func_0003D1BC
#endif
struct Node41164 {
    void *vptr;
    s32 type;
    s32 unk8;
    void *parent;
    const char *longPath;
    char path[4];
#if FW_VERSION < 150
    u8 pad18[0x40];
#else
    u8 pad18[0x44];
#endif
    s32 flags;                  /* +0x5C (+0x58 before 1.50) */
    const char *GetPath() { return longPath != 0 ? longPath : path; }
    bool IsUmd() { return flags == 0x80; }
};
extern "C" void *READ_COVER_41164(Node41164 *dev, const char *path);
static inline Node41164 *getDev41164(Node41164 *self) {
    Node41164 *root = self->parent ? (Node41164 *) func_00013858(self->parent) : self;
    if (root != NULL && root->type == 1 && root->IsUmd()) {
        return root;
    }
    return NULL;
}
/* reads picture INDEX of the device's picture folder */
extern "C" void *func_00040038(Node41164 *node, s32 index, s32 type, s32 size) {
    if ((u32) (index - 1) >= 400) {
        return 0;
    }
    Node41164 *dev = getDev41164(node);
    if (dev == 0) {
        return 0;
    }
    Class_0005CFA0 path((s32) dev->GetPath());
    const char *format = func_0001B66C(&path, "/HIFI/A3D%05X.MSA");
    if (format == 0) {
        return 0;
    }
    char name[0x410];
    sce_paf_private_sprintf(name, format, index);
    return READ_COVER_41164(dev, name);
}

extern "C" void func_00033734(void *, void *, const void *, const void *);

typedef Iter3D2C8 (*Erase3D2C8Fn)(void *, Iter3D2C8, Iter3D2C8);

struct Obj3DA10;

struct Stat3DA10 {
    u8 pad0[8];
    u64 st_size;
    u8 pad10[0x50];
};

struct Item3DA10 {
    u8 pad0[0x10];
    const char *path10;
    char path14[1];
};

struct Iter3DA10 {
    Item3DA10 **p;
    s32 pad[2];
    Iter3DA10(Item3DA10 **q) : p(q) {}
    Iter3DA10(const Iter3DA10 &o) : p(o.p) {}
    bool operator!=(const Iter3DA10 &o) const { return p != o.p; }
    Iter3DA10 operator++(int) { Iter3DA10 t(*this); p++; return t; }
    Item3DA10 *operator*() const { return *p; }
};

struct Vec3DA10 {
    Item3DA10 **data;
    s32 count;
    Iter3DA10 begin() { return Iter3DA10(data); }
    Iter3DA10 end() { return Iter3DA10(data + count); }
};

struct Obj3DA10 {
    u8 pad0[0x6C];
    Vec3DA10 vec;
};

/* a list item that owns either a path pointer or a short path stored in place */
struct PathItem_3DB2C {
    u8 pad0[0x10];
    char *longPath;  /* 0x10 */
    char path[1];    /* 0x14 */
    inline char *GetPath() {
        return longPath != 0 ? longPath : path;
    }
};

extern "C" {
s32 func_0003E870(const char *);
s32 func_00033D30(const char *);
}

extern "C" s32 func_0003DB2C(PathItem_3DB2C *item) {
    char *path = item->GetPath();
    s32 ret;

    if (path == 0) {
        return 0x8000FFFF;
    }
    ret = func_0003E870(path);
    if (ret == 0) {
        return 0;
    }
    if (func_00033D30(path) < 0) {
        return 0x80070005;
    }
    ret = sceIoRemove(path);
    if (ret < 0) {
        return 0x80004005;
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct S_3DDC0;
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00033734(void *, void *, const void *, const void *);

typedef Iter3D2C8 (*Erase3D2C8Fn)(void *, Iter3D2C8, Iter3D2C8);

struct Obj3DA10;

struct Item3DBC0 {
    void **vt;
    s32 type4;
    s32 f8;
    void *fC;
    const char *path10;
    char path14[1];
    const char *GetPath() const { return path10 != 0 ? path10 : path14; }
    void Release() { ((void (*)(Item3DBC0 *)) vt[1])(this); }
    s32 V10() { return ((s32 (*)(Item3DBC0 *)) vt[4])(this); }
};

struct Iter3DBC0 {
    Item3DBC0 **p;
    s32 pad[3];
    Iter3DBC0() {}
    Iter3DBC0(Item3DBC0 **q) : p(q) {}
    Iter3DBC0(const Iter3DBC0 &o) : p(o.p) {}
    bool operator!=(const Iter3DBC0 &o) const { return p != o.p; }
    Iter3DBC0 &operator+=(s32 n) { p += n; return *this; }
    Iter3DBC0 operator+(s32 n) const { Iter3DBC0 t(*this); return t += n; }
    Iter3DBC0 operator++(int) { Iter3DBC0 t(*this); p++; return t; }
    Item3DBC0 *operator*() const { return *p; }
};

struct Vec3DBC0 {
    void *data;
    s32 count;
    Iter3DBC0 begin() { return Iter3DBC0((Item3DBC0 **) data); }
    Iter3DBC0 end() { return Iter3DBC0((Item3DBC0 **) data + count); }
    Iter3DBC0 Erase(Iter3DBC0 a, Iter3DBC0 b) {
        Iter3DBC0 res;
        func_00033734(&res, this, &a, &b);
        return res;
    }
    Iter3DBC0 Erase(Iter3DBC0 pos) {
        return Erase(pos, pos + 1);
    }
};

struct Obj3DBC0 {
    u8 pad0[0xC];
    void *fC;
    const char *path10;
    char path14[0x58];
    Vec3DBC0 vec;
    const char *GetPath() const { return path10 != 0 ? path10 : path14; }
};

struct S_3DDC0 {
    u8 pad0[0xC];
    void *pC;
    const char *p10;
    char buf14[4];
    s32 Method_3DDC0(s32 a1, s32 a2);
};

struct Path_3DDC0 {
    Class_0005CFA0 path;
    Path_3DDC0(const char *s) : path((s32) s) {}
};
#endif

#if FW_VERSION == 103
extern "C" s32 func_0003B014(void *);

extern "C" s32 func_0003DDC0(S_3DDC0 *, s32, s32);

extern "C" s32 func_0002185C(void *);

extern "C" s32 func_00034608(const char *);

struct Item3DBC0 {
    void **vt;
    s32 type4;
    s32 f8;
    void *fC;
    const char *path10;
    char path14[1];
    const char *GetPath() const { return path10 != 0 ? path10 : path14; }
    void Release() { ((void (*)(Item3DBC0 *)) vt[1])(this); }
    s32 V10() { return ((s32 (*)(Item3DBC0 *)) vt[4])(this); }
};

struct Iter3DBC0 {
    Item3DBC0 **p;
    s32 pad[3];
    Iter3DBC0() {}
    Iter3DBC0(Item3DBC0 **q) : p(q) {}
    Iter3DBC0(const Iter3DBC0 &o) : p(o.p) {}
    bool operator!=(const Iter3DBC0 &o) const { return p != o.p; }
    Iter3DBC0 &operator+=(s32 n) { p += n; return *this; }
    Iter3DBC0 operator+(s32 n) const { Iter3DBC0 t(*this); return t += n; }
    Iter3DBC0 operator++(int) { Iter3DBC0 t(*this); p++; return t; }
    Item3DBC0 *operator*() const { return *p; }
};

struct Vec3DBC0 {
    void *data;
    s32 count;
    Iter3DBC0 begin() { return Iter3DBC0((Item3DBC0 **) data); }
    Iter3DBC0 end() { return Iter3DBC0((Item3DBC0 **) data + count); }
    Iter3DBC0 Erase(Iter3DBC0 a, Iter3DBC0 b) {
        Iter3DBC0 res;
        func_00033734(&res, this, &a, &b);
        return res;
    }
    Iter3DBC0 Erase(Iter3DBC0 pos) {
        return Erase(pos, pos + 1);
    }
};

struct Obj3DBC0 {
    u8 pad0[0xC];
    void *fC;
    const char *path10;
    char path14[0x58];
    Vec3DBC0 vec;
    const char *GetPath() const { return path10 != 0 ? path10 : path14; }
};

struct Pair3DBC0 {
    const char *p;
    s32 zero;
};

extern "C" s32 func_0003DBC0(struct Obj3DBC0 *obj, struct Item3DBC0 *target) {
    s32 ret;
    if (target == 0) {
        ret = (s32) 0x80070057;
    } else {
        Obj3DBC0 *root = obj->fC != 0 ? (Obj3DBC0 *) func_00013858(obj->fC) : obj;
        if (root == 0) {
            ret = (s32) 0x8000FFFF;
        } else {
            Item3DBC0 *found = 0;
            Iter3DBC0 it = obj->vec.begin();
            for (; it != obj->vec.end(); it++) {
                if (*it == target) {
                    found = *it;
                    break;
                }
            }
            if (found == 0) {
                ret = (s32) 0x80070057;
            } else if (found->type4 != 2) {
                ret = (s32) 0x8000FFFF;
            } else {
                Pair3DBC0 pair;
                pair.p = found->GetPath();
                pair.zero = 0;
                s32 id = func_0003B014(found);
                s32 err = ((s32 (*)(void *, s32 *, s32)) func_0003DD94)(obj, &id, 1);
                if (err < 0) {
                    ret = err;
                } else {
                    obj->vec.Erase(it);
                    err = func_0003DDC0((S_3DDC0 *) obj, (s32) &id, 1);
                    if (err >= 0) {
                        s32 r = func_0002185C(&pair);
                        if (r == 0) {
                            err = found->V10();
                        } else {
                            err = r | (s32) 0x80040000;
                        }
                    }
                    if (found != 0) {
                        found->Release();
                    }
                    if (err >= 0) {
                        func_00034608(root->GetPath());
                    }
                    ret = err;
                }
            }
        }
    }
    return ret;
}

void func_0003DD94(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = (void *)arg0->unk10;
    if (var_a0 == NULL) {
        var_a0 = &arg0->unk14;
    }
    func_00033DB0((const char *) var_a0, (const u32 *) arg1, arg2);
}

extern "C" void func_00033734(void *, void *, const void *, const void *);

typedef Iter3D2C8 (*Erase3D2C8Fn)(void *, Iter3D2C8, Iter3D2C8);

struct Obj3DA10;

struct S_3DDC0 {
    u8 pad0[0xC];
    void *pC;
    const char *p10;
    char buf14[4];
    s32 Method_3DDC0(s32 a1, s32 a2);
};

struct Path_3DDC0 {
    Class_0005CFA0 path;
    Path_3DDC0(const char *s) : path((s32) s) {}
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 S_3DDC0::Method_3DDC0(s32 a1, s32 a2) {
    S_3DDC0 *p = this->pC ? (S_3DDC0 *)func_00013858(this->pC) : this;
    if (p == 0) return 0x8000FFFF;
    Path_3DDC0 path(p->p10 ? p->p10 : p->buf14);
    void *f = func_0001B66C(&path, "/HIFI/PBLIST.MSF");
    if (f == 0) return 0x8000FFFF;
    return func_00033DB0((const char *) f, (const u32 *) a1, a2);
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_00041124(s32 *arg0) {
    static const char kGP[16] = "GP";
    s32 r = 0;
    s32 src = arg0[4];
    if (__builtin_expect(src == 0, 0)) {
        src = (s32)(arg0 + 5);
    }
    Class_0005CFA0 b(src);
    char *p = (char *)func_0001B920((s32)&b);
    if (p != 0 && sce_paf_private_strncmp(p, kGP, 2) == 0) {
        r = sce_paf_private_strtol(p + 2, 0, 16);
    }
    return r;
}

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

Class_0005F758::Class_0005F758() {
    this->unk80 = 0;
    this->unk58 = 3;
}

Class_0005F758::~Class_0005F758() {
    if (unk80) {
        delete unk80;
        unk80 = 0;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_00063A28);

INCLUDE_ASM("nonmatchings/music_plugin_0003B49C", func_000413CC);

#if FW_VERSION < 152
extern "C" void *func_00041C68(u8 *arg0, s32 arg1);
struct Obj3E500_150;
extern "C" void *func_00041CCC_v150(Obj3E500_150 *a0, s32 a1);
#else
extern "C" void *func_000417D0(u8 *arg0, s32 arg1);
struct Obj3E500_150;
extern "C" void *func_00041834(Obj3E500_150 *a0, s32 a1);
#endif
extern "C" s32 func_00041784(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
#if FW_VERSION < 152
    case 1:
        return (s32) func_00041C68((u8 *) arg0, arg1);
    case 9:
        return (s32) func_00041CCC_v150((Obj3E500_150 *) arg0, arg1);
#else
    case 1:
        return (s32) func_000417D0((u8 *) arg0, arg1);
    case 9:
        return (s32) func_00041834((Obj3E500_150 *) arg0, arg1);
#endif
    }
    return 0;
}

extern "C" void func_000322B4(void *, s32);

extern "C" void *func_000417D0(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (arg1 != 2) return r;
    if (*(s32 *)(arg0 + 0x84) == 0) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x84));
    return r;
}

extern "C" void *func_00041834(Obj3E500_150 *a0, s32 a1) {
    void *res = 0;
    switch (a1) {
        case 1: {
            Guard3E500_150 g(&a0->vec);
            u64 total = 0;
            for (Iter3E500_150 it = a0->vec.begin(); it != a0->vec.end(); it++) {
                Item3E500_150 *item = *it;
                const char *p = item->path10 != 0 ? item->path10 : item->path14;
                SceIoStat st;
                if (sceIoGetstat(p, &st) == 0) {
                    total += st.size;
                }
            }
            res = operator new(0x18);
            func_00031E7C(res, total);
        } break;
    }
    return res;
}

s32 func_00041948(void) {
    return 0x8000FFFF;
}

s32 Obj3E628_150::Method_3E628(Item3E628_150 *target, u8 flag) {
    s32 err = 0;
    if (target == 0) {
        return (s32)0x80070057;
    }
    Item3E628_150 *found = 0;
    Iter3E628_150 it = this->vec.begin();
    for (; it != this->vec.end(); it++) {
        if (*it == target) {
            found = *it;
            break;
        }
    }
    if (found == 0) {
        return (s32)0x80070057;
    }
    if (__builtin_expect(found->type04 == 2, 0)) {
        Obj3E628_150 *parent = this;
        if (this->f0C != 0) {
            parent = (Obj3E628_150 *)func_00013858(this->f0C);
        }
        if (__builtin_expect(parent == 0, 0)) {
            return (s32)0x8000FFFF;
        }
        if (__builtin_expect(flag == 0, 1)) {
            err = func_000347F0(parent->GetPath());
            if (__builtin_expect(err < 0, 0)) {
                return err;
            }
            if (__builtin_expect(err != 0, 0)) {
                return (s32)0x80040002;
            }
        }
        s32 id = func_0003B014(found);
        err = ((s32 (*)(void *, s32, s32))func_00041B5C)(this, (s32)&id, 1);
        if (__builtin_expect(err < 0, 0)) {
            return err;
        }
        this->vec.erase(it);
        PathArg3E628_150 pa;
        pa.s = found->GetPath();
        pa.zero = 0;
        s32 r2 = func_0002185C(&pa);
        if (r2 != 0) {
            err = r2 | (s32)0x80040000;
        } else {
            err = found->v10();
        }
        if (found != 0) {
            found->v04();
        }
        if (__builtin_expect(err < 0, 0)) {
            return err;
        }
        if (__builtin_expect(parent != 0, 1)) {
            func_00034608(parent->GetPath());
        }
        if (flag != 0) {
            err = func_000348C8(parent->GetPath());
        }
        return err;
    }
    return (s32)0x8000FFFF;
}

void func_00041B5C(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = (void *)arg0->unk10;
    func_00033DB0((const char *) ((temp_v0 == NULL) ? (void *) &arg0->unk14 : temp_v0), (const u32 *) arg1, arg2);
}

s32 func_0003E870(const char *arg0) {
    char buf[0x60];
    return sceIoGetstat(arg0, buf) == 0;
}

struct MuDirEnt {
    u8 stat[0x58];
    char name[0x100];
    void *priv;
    u32 pad;
};
extern const char *D_00065FE4[2];

extern "C" s32 func_00041BA4(const char *path) {
    s32 empty = 1;
    s32 dfd = sceIoDopen(path);
    if (__builtin_expect(dfd < 0, 0)) {
        return 1;
    }
    MuDirEnt ent;
    for (;;) {
        ent.priv = 0;
        s32 r = sceIoDread(dfd, &ent);
        if (__builtin_expect(r == 0, 0)) {
            break;
        }
        if (__builtin_expect(r < 0, 0)) {
            break;
        }
        s32 skip = 0;
        for (u32 i = 0; i < 2; i++) {
            if (__builtin_expect(sce_paf_private_strcmp(ent.name, D_00065FE4[i]) == 0, 1)) {
                skip = 1;
                break;
            }
        }
        if (!skip) {
            empty = 0;
            break;
        }
    }
    sceIoDclose(dfd);
    return empty;
}

extern "C" void func_00041C68(s32 *arg0) {
    arg0[0] = (s32) &D_0005F638;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 0;
}

void func_0003C3A4(s32 *arg0) {
    arg0[0] = (s32) &D_0005F638;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 0;
}

void func_0003C61C(s32 **arg0) {
    *arg0 = &D_0005F638;
    func_0003C3BC((UrlName3C3BC *) arg0);
}

void func_0003C644(s32 **arg0) {
    *arg0 = &D_0005F638;
    func_0003C3BC((UrlName3C3BC *) arg0);
}

void func_0003C66C(s32 **arg0) {
    *arg0 = &D_0005F638;
    func_0003C3BC((UrlName3C3BC *) arg0);
    operator delete((void *) ((s32) arg0));
}

extern "C" s32 func_0003C3BC(UrlName3C3BC *path) {
    if (path->url != NULL) {
        delete[] path->url;
        path->url = NULL;
    }
    if (path->name != NULL) {
        delete[] path->name;
        path->name = NULL;
    }
    path->urlSize = 0;
    path->nameSize = 0;
    return 0;
}

extern "C" s32 func_0004253C(const u16 *str);

extern "C" s32 func_0004224C(UrlName3C3BC *path, const u16 *url) {
    func_0003C3BC(path);
    if (url == NULL) {
        return 0;
    }
    s32 size = func_0004253C(url) + 1;
    path->url = new u16[size];
    if (path->url == NULL) {
        return 0x8007000E;
    }
    path->urlSize = size;
    sce_paf_private_memcpy(path->url, url, size * 2);
    return 0;
}

extern "C" u16 *func_00042590(u16 *str, u16 c);
extern "C" u16 *func_00042330(UrlName3C3BC *path);

extern "C" s32 func_000422E0(UrlName3C3BC *path) {
    u16 *s = func_00042330(path);
    u16 *p;

    if (__builtin_expect(s != 0, 1)) {
        p = func_00042590(s, '.');
        if (p != NULL) {
            p += 1;
            if (*p != 0) {
                return (s32) p;
            }
        }
        p = 0;
        return (s32) p;
    }
    return 0;
}

extern "C" s32 func_00042478(UrlName3C3BC *path);
extern "C" u16 *func_0004238C(UrlName3C3BC *path, u16 *url);
extern "C" s32 func_000424F0(void *path, u16 *dst, s32 size, const u16 *src);

extern "C" u16 *func_00042330(UrlName3C3BC *path) {
    if (func_00042478(path) == 0) {
        return NULL;
    }
    u16 *name = func_0004238C(path, path->url);
    if (name == NULL) {
        return NULL;
    }
    func_000424F0(path, path->name, path->nameSize, name);
    return path->name;
}

/* the file name part of an url: behind the drive's ':' and the last '/' (NULL: none) */
extern "C" u16 *func_0004238C(UrlName3C3BC *path, u16 *url) {
    if (url == NULL) {
        return NULL;
    }
    u16 *s = url;
    u16 *p = func_00042590(s, ':');
    if (p != NULL) {
        s = p + 1;
        if (*s == 0) {
            return NULL;
        }
    }
    p = func_00042590(s, '/');
    if (p != NULL) {
        s = p + 1;
        if (*s == 0) {
            return NULL;
        }
    }
    return s;
}

extern "C" u16 *func_00042330(UrlName3C3BC *path);
extern "C" u16 *func_00042590(u16 *str, u16 c);

extern "C" u16 *func_0004240C(UrlName3C3BC *path) {
    u16 *s = func_00042330(path);
    u16 *r = 0;
    if (__builtin_expect(s != 0, 1)) {
        u16 *p = func_00042590(s, '.');
        if (__builtin_expect(p != 0, 1)) {
            *p = 0;
        }
        r = s;
    }
    return r;
}

s32 func_0003E844(s32 arg0) {
    return func_000422E0((UrlName3C3BC *) arg0) != 0;
}

extern "C" s32 func_00042478(UrlName3C3BC *path) {
    s32 ret = 1;
    if (path->name == NULL) {
        s32 size = path->urlSize;
        path->name = new u16[size];
        ret = 0;
        if (path->name != NULL) {
            path->nameSize = size;
            sce_paf_private_memset(path->name, 0, size * 2);
            ret = 1;
        }
    }
    return ret;
}

extern "C" u16 *func_00042560(u16 *dst, const u16 *src, s32 n);

extern "C" s32 func_000424F0(void *name, u16 *dst, s32 size, const u16 *src) {
    func_00042560(dst, src, size - 1);
    dst[size - 1] = 0;
    return 0;
}

extern "C" s32 func_0004253C(const u16 *str) {
    s32 n = 0;
    while (*str != 0) {
        str++;
        n++;
    }
    return n;
}

extern "C" u16 *func_00042560(u16 *dst, const u16 *src, s32 n) {
    u16 *p = dst;
    while (n > 0) {
        u16 c = *src;
        n--;
        src++;
        *p = c;
        p++;
        if (c == 0) {
            break;
        }
    }
    return dst;
}

/* the last c in str after its first character */
extern "C" u16 *func_00042590(u16 *str, u16 c) {
    if (str == NULL || *str == 0) {
        return NULL;
    }
    u16 *p = str;
    do {
        p++;
    } while (*p != 0);
    p--;
    while (p != str) {
        if (*p == c) {
            return p;
        }
        p--;
    }
    return NULL;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_0003DE7C(s32 *arg0) {
    static const char kGP[16] = "GP";
    s32 r = 0;
    s32 src = arg0[4];
    if (__builtin_expect(src == 0, 0)) {
        src = (s32)(arg0 + 5);
    }
    Class_0005CFA0 b(src);
    char *p = (char *)func_0001B920((s32)&b);
    if (p != 0 && sce_paf_private_strncmp(p, kGP, 2) == 0) {
        r = sce_paf_private_strtol(p + 2, 0, 16);
    }
    return r;
}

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

Class_0005F758::Class_0005F758() {
    this->unk80 = 0;
    this->unk58 = 3;
}

Class_0005F758::~Class_0005F758() {
    if (unk80) {
        delete unk80;
        unk80 = 0;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_00064090);

INCLUDE_ASM("nonmatchings/music_plugin_0003B49C", func_00041860);

#if FW_VERSION < 152
extern "C" void *func_00041C68(u8 *arg0, s32 arg1);
struct Obj3E500_150;
extern "C" void *func_00041CCC_v150(Obj3E500_150 *a0, s32 a1);
#else
extern "C" void *func_000417D0(u8 *arg0, s32 arg1);
struct Obj3E500_150;
extern "C" void *func_00041834(Obj3E500_150 *a0, s32 a1);
#endif
extern "C" s32 func_00041C1C(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
#if FW_VERSION < 152
    case 1:
        return (s32) func_00041C68((u8 *) arg0, arg1);
    case 9:
        return (s32) func_00041CCC_v150((Obj3E500_150 *) arg0, arg1);
#else
    case 1:
        return (s32) func_000417D0((u8 *) arg0, arg1);
    case 9:
        return (s32) func_00041834((Obj3E500_150 *) arg0, arg1);
#endif
    }
    return 0;
}

extern "C" void func_000322B4(void *, s32);

extern "C" void *func_00041C68(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (arg1 != 2) return r;
    if (*(s32 *)(arg0 + 0x84) == 0) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x84));
    return r;
}

extern "C" void *func_00041CCC_v150(Obj3E500_150 *a0, s32 a1) {
    void *res = 0;
    switch (a1) {
        case 1: {
            Guard3E500_150 g(&a0->vec);
            u64 total = 0;
            for (Iter3E500_150 it = a0->vec.begin(); it != a0->vec.end(); it++) {
                Item3E500_150 *item = *it;
                const char *p = item->path10 != 0 ? item->path10 : item->path14;
                SceIoStat st;
                if (sceIoGetstat(p, &st) == 0) {
                    total += st.size;
                }
            }
            res = operator new(0x18);
            func_00031E7C(res, total);
        } break;
    }
    return res;
}

s32 func_00041DE8(void) {
    return 0x8000FFFF;
}

s32 Obj3E628_150::Method_3E628(Item3E628_150 *target, u8 flag) {
    s32 err = 0;
    if (target == 0) {
        return (s32)0x80070057;
    }
    Item3E628_150 *found = 0;
    Iter3E628_150 it = this->vec.begin();
    for (; it != this->vec.end(); it++) {
        if (*it == target) {
            found = *it;
            break;
        }
    }
    if (found == 0) {
        return (s32)0x80070057;
    }
    if (__builtin_expect(found->type04 == 2, 0)) {
        Obj3E628_150 *parent = this;
        if (this->f0C != 0) {
            parent = (Obj3E628_150 *)func_00013858(this->f0C);
        }
        if (__builtin_expect(parent == 0, 0)) {
            return (s32)0x8000FFFF;
        }
        if (__builtin_expect(flag == 0, 1)) {
            err = func_000347F0(parent->GetPath());
            if (__builtin_expect(err < 0, 0)) {
                return err;
            }
            if (__builtin_expect(err != 0, 0)) {
                return (s32)0x80040002;
            }
        }
        s32 id = func_0003B014(found);
        err = ((s32 (*)(void *, s32, s32))func_00042010)(this, (s32)&id, 1);
        if (__builtin_expect(err < 0, 0)) {
            return err;
        }
        this->vec.erase(it);
        PathArg3E628_150 pa;
        pa.s = found->GetPath();
        pa.zero = 0;
        s32 r2 = func_0002185C(&pa);
        if (r2 != 0) {
            err = r2 | (s32)0x80040000;
        } else {
            err = found->v10();
        }
        if (found != 0) {
            found->v04();
        }
        if (__builtin_expect(err < 0, 0)) {
            return err;
        }
        if (__builtin_expect(parent != 0, 1)) {
            func_00034608(parent->GetPath());
        }
        if (__builtin_expect(flag != 0, 1)) {
            err = func_000348C8(parent->GetPath());
        }
        return err;
    }
    return (s32)0x8000FFFF;
}

void func_00042010(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = (void *)arg0->unk10;
    if (var_a0 == NULL) {
        var_a0 = &arg0->unk14;
    }
    func_00033DB0((const char *) var_a0, (const u32 *) arg1, arg2);
}

s32 func_0003E870(const char *arg0) {
    char buf[0x60];
    return sceIoGetstat(arg0, buf) == 0;
}

struct MuDirEnt {
    u8 stat[0x58];
    char name[0x100];
    void *priv;
    u32 pad;
};
extern const char *D_00066654[2];

extern "C" s32 func_0004205C(const char *path) {
    s32 empty = 1;
    s32 dfd = sceIoDopen(path);
    if (__builtin_expect(dfd < 0, 0)) {
        return 1;
    }
    MuDirEnt ent;
    for (;;) {
        ent.priv = 0;
        s32 r = sceIoDread(dfd, &ent);
        if (__builtin_expect(r == 0, 0)) {
            break;
        }
        if (__builtin_expect(r < 0, 0)) {
            break;
        }
        s32 skip = 0;
        for (u32 i = 0; i < 2; i++) {
            if (__builtin_expect(sce_paf_private_strcmp(ent.name, D_00066654[i]) == 0, 1)) {
                skip = 1;
                break;
            }
        }
        if (!skip) {
            empty = 0;
            break;
        }
    }
    sceIoDclose(dfd);
    return empty;
}

extern "C" void func_00042120(s32 *arg0) {
    arg0[0] = (s32) &D_0005F638;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 0;
}

void func_0003C3A4(s32 *arg0) {
    arg0[0] = (s32) &D_0005F638;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 0;
}

void func_0003C61C(s32 **arg0) {
    *arg0 = &D_0005F638;
    func_0003C3BC((UrlName3C3BC *) arg0);
}

void func_0003C644(s32 **arg0) {
    *arg0 = &D_0005F638;
    func_0003C3BC((UrlName3C3BC *) arg0);
}

void func_0003C66C(s32 **arg0) {
    *arg0 = &D_0005F638;
    func_0003C3BC((UrlName3C3BC *) arg0);
    operator delete((void *) ((s32) arg0));
}

extern "C" s32 func_0003C3BC(UrlName3C3BC *path) {
    if (path->url != NULL) {
        delete[] path->url;
        path->url = NULL;
    }
    if (path->name != NULL) {
        delete[] path->name;
        path->name = NULL;
    }
    path->urlSize = 0;
    path->nameSize = 0;
    return 0;
}

extern "C" s32 func_0004253C(const u16 *str);

extern "C" s32 func_0004224C(UrlName3C3BC *path, const u16 *url) {
    func_0003C3BC(path);
    if (url == NULL) {
        return 0;
    }
    s32 size = func_0004253C(url) + 1;
    path->url = new u16[size];
    if (path->url == NULL) {
        return 0x8007000E;
    }
    path->urlSize = size;
    sce_paf_private_memcpy(path->url, url, size * 2);
    return 0;
}

extern "C" u16 *func_00042590(u16 *str, u16 c);
extern "C" u16 *func_00042330(UrlName3C3BC *path);

extern "C" s32 func_000422E0(UrlName3C3BC *path) {
    u16 *s = func_00042330(path);
    u16 *p;

    if (__builtin_expect(s != 0, 1)) {
        p = func_00042590(s, '.');
        if (p != NULL) {
            p += 1;
            if (*p != 0) {
                return (s32) p;
            }
        }
        p = 0;
        return (s32) p;
    }
    return 0;
}

extern "C" s32 func_00042478(UrlName3C3BC *path);
extern "C" u16 *func_0004238C(UrlName3C3BC *path, u16 *url);
extern "C" s32 func_000424F0(void *path, u16 *dst, s32 size, const u16 *src);

extern "C" u16 *func_00042330(UrlName3C3BC *path) {
    if (func_00042478(path) == 0) {
        return NULL;
    }
    u16 *name = func_0004238C(path, path->url);
    if (name == NULL) {
        return NULL;
    }
    func_000424F0(path, path->name, path->nameSize, name);
    return path->name;
}

/* the file name part of an url: behind the drive's ':' and the last '/' (NULL: none) */
extern "C" u16 *func_0004238C(UrlName3C3BC *path, u16 *url) {
    if (url == NULL) {
        return NULL;
    }
    u16 *s = url;
    u16 *p = func_00042590(s, ':');
    if (p != NULL) {
        s = p + 1;
        if (*s == 0) {
            return NULL;
        }
    }
    p = func_00042590(s, '/');
    if (p != NULL) {
        s = p + 1;
        if (*s == 0) {
            return NULL;
        }
    }
    return s;
}

extern "C" u16 *func_00042330(UrlName3C3BC *path);
extern "C" u16 *func_00042590(u16 *str, u16 c);

extern "C" u16 *func_0004240C(UrlName3C3BC *path) {
    u16 *s = func_00042330(path);
    u16 *r = 0;
    if (__builtin_expect(s != 0, 1)) {
        u16 *p = func_00042590(s, '.');
        if (__builtin_expect(p != 0, 1)) {
            *p = 0;
        }
        r = s;
    }
    return r;
}

s32 func_0003E844(s32 arg0) {
    return func_000422E0((UrlName3C3BC *) arg0) != 0;
}

extern "C" s32 func_00042478(UrlName3C3BC *path) {
    s32 ret = 1;
    if (path->name == NULL) {
        s32 size = path->urlSize;
        path->name = new u16[size];
        ret = 0;
        if (path->name != NULL) {
            path->nameSize = size;
            sce_paf_private_memset(path->name, 0, size * 2);
            ret = 1;
        }
    }
    return ret;
}

extern "C" u16 *func_00042560(u16 *dst, const u16 *src, s32 n);

extern "C" s32 func_000424F0(void *name, u16 *dst, s32 size, const u16 *src) {
    func_00042560(dst, src, size - 1);
    dst[size - 1] = 0;
    return 0;
}

extern "C" s32 func_0004253C(const u16 *str) {
    s32 n = 0;
    while (*str != 0) {
        str++;
        n++;
    }
    return n;
}

extern "C" u16 *func_00042560(u16 *dst, const u16 *src, s32 n) {
    u16 *p = dst;
    while (n > 0) {
        u16 c = *src;
        n--;
        src++;
        *p = c;
        p++;
        if (c == 0) {
            break;
        }
    }
    return dst;
}

/* the last c in str after its first character */
extern "C" u16 *func_00042590(u16 *str, u16 c) {
    if (str == NULL || *str == 0) {
        return NULL;
    }
    u16 *p = str;
    do {
        p++;
    } while (*p != 0);
    p--;
    while (p != str) {
        if (*p == c) {
            return p;
        }
        p--;
    }
    return NULL;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_0005F7B8::Class_0005F7B8() : unk4(-1), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0) {
}

Class_0005F7B8::~Class_0005F7B8() {
    Clear();
}

s32 Class_0005F7B8::Init(const void *src, s32 len) {
    Clear();
    if (len < 0) {
        return 0x80070057;
    }
    unk14 = new char[len + 2];
    if (unk14 == 0) {
        return 0x8007000E;
    }
    if (src != 0) {
        sce_paf_private_memcpy(unk14, src, len);
        unk18 = len;
        unk14[len] = 0;
        unk14[len + 1] = 0;
    } else {
        sce_paf_private_memset(unk14, 0, len + 2);
    }
    return 0;
}

extern "C" s32 func_0003EAF4(MusicMainObj *arg0) {
    s32 p = arg0->unk14;
    if (__builtin_expect(p != 0, 0)) {
        operator delete[]((void *)p);
        arg0->unk14 = 0;
        arg0->unk18 = 0;
    }
    return 0;
}

Class_0005F7C8::Class_0005F7C8() {
    this->unk2C = 0;
    this->unk30 = 0;
}

Class_0005F7C8::~Class_0005F7C8() {
}

s32 Class_0005F7C8::Load() {
    s32 r = Class_0005F800::Load();
    if (r < 0) {
        return r;
    }
    unk2C = GetU8(0x34C);
    unk30 = GetU8(0x34D);
    unk34 = GetU8(0x36D);
    return 0;
}

void func_0003EC98(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn28)(arg0, 0x20, arg1, arg2);
}

void func_0003ECC4(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn28)(arg0, 0x120, arg1, arg2);
}

Class_0005F800::Class_0005F800() : unk18(0), unk1C(0), unk20(0), unk24(1), unk28(1) {
}

Class_0005F800::~Class_0005F800() {
}

s32 Class_0005F800::Load() {
    s32 r = Class_0005E718::Read(0x4000);
    if (r >= 0) {
        r = 0x8000FFFF;
        if (unkC != 0 && unk10 == 0x4000) {
            unk18 = GetU16(0x10);
            unk1C = GetU16(0x12);
            unk20 = GetU16(0x14);
            unk24 = GetU16(0x16);
            unk28 = GetU32(0x18);
            r = 0;
        }
    }
    return r;
}

void func_0003EEB4(MusicPluginVt **arg0, s32 arg1) {
    ((void (*)(MusicPluginVt **, s32, s32, s32))(*arg0)->fn2C)(arg0, arg1, 0, 0);
}

void func_0003EEDC(MusicPluginVt **arg0, s32 arg1, s32 arg2) {
    ((void (*)(MusicPluginVt **, s32, s32, s32))(*arg0)->fn2C)(arg0, arg1, 1, arg2);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0003B49C", func_0003EF04);
#endif

#if FW_VERSION == 150
Class_0005F7B8 *Class_0005F800::FindEntry(s32 type, u8 flag, s32 *outOff) {
    if (unkC == 0) {
        return 0;
    }
    if (unk10 < 0x4000) {
        return 0;
    }
    s32 rem = unk20;
    s32 off = unk24 * 24 + 0x370;
    while (rem > 0) {
        if (GetU8(off) != 'i') {
            return 0;
        }
        s32 len = GetU16(off + 4);
        if (len < 0x10 || len > 0x3980) break;
        if (len & 3) return 0;
        if (GetU8(off + 2) == type) {
            Class_0005F7B8 *entry = new Class_0005F7B8();
            if (__builtin_expect(entry == 0, 0)) {
                break;
            }
            const void *src = (const void *) (unkC + off);
            entry->unk4 = type;
            entry->unk8 = len;
            if (entry->Init(src, flag ? 0x10 : len) < 0) {
                delete entry;
                return 0;
            }
            entry->unkC = GetU16(off + 6);
            entry->unk10 = GetU16(off + 8);
            if (outOff != 0) {
                *outOff = off;
            }
            return entry;
        }
        off += len;
        rem -= len;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Class_0005F800::GetString(s32 which, char *buf, s32 len) {
    u8 *base = unkC;
    if (base == 0) {
        return 0x8000FFFF;
    }
    if (unk10 < 0x4000) {
        return 0x8000FFFF;
    }
    if (buf == 0) {
        return 0x80070057;
    }
    if (len < 0) {
        return 0x80070057;
    }
    if (len == 0) {
        return 0;
    }
    switch (which) {
    case 0x20: {
        s32 n = len < 0x100 ? len : 0x100;
        sce_paf_private_memcpy(buf, base + 0x20, n);
        buf[n - 1] = 0;
        break;
    }
    case 0x120: {
        s32 n = len < 0x200 ? len : 0x200;
        sce_paf_private_memcpy(buf, base + 0x120, n);
        buf[n - 2] = 0;
        buf[n - 1] = 0;
        break;
    }
    default:
        return 0x80070057;
    }
    return 0;
}

Class_0005F848::Class_0005F848() : unk4(0xFF) {
}

Class_0005F848::~Class_0005F848() {
}

Class_0005F838::Class_0005F838() {
    s32 unused[2]; /* dead local: the original ctor has an empty 16-byte frame */
    unused[0] = 0;
    unused[1] = 0;
    unk4 = 0;
    unk8 = 0xFF;
    unkC.buf = (char *)&PRX_ZERO;
    unk10 = 0;
    unk18 = 0xFF;
    unk1C.buf = (char *)&PRX_ZERO;
    unk20 = 0;
    unk28 = 0;
    unk2C = 0;
}

Class_0005F838::~Class_0005F838() {
    if (unk28) {
        delete unk28;
        unk28 = 0;
    }
}

Class_0005F860::Class_0005F860(s32 arg1) {
    s32 temp_v0;

    temp_v0 = ((s32 *) operator new((unsigned int) (0x4184)));
    func_000402E0(temp_v0, arg1);
    this->unk4 = temp_v0;

}

Class_0005F860::Class_0005F860(const Class_0005F860 &o) {
    s32 t = (s32)operator new(0x4184);
    s32 v = ((s32 (*)(s32))func_000405EC)(((MusicMainObj *)&o)->unk04);
    func_000402E0(t, v);
    this->unk4 = t;
}

Class_0005F860::Class_0005F860() : unk4(0) {
}

Class_0005F860::~Class_0005F860() {
    if (unk4) {
        delete (Class_0005D078 *) unk4;
        unk4 = 0;
    }
}

extern "C" Class_0005F860 *func_00041CBC(Class_0005F860 *arg0, Class_0005F860 *arg1) {
    if (arg0->unk4) {
        delete (Class_0005D078 *) arg0->unk4;
        arg0->unk4 = 0;
    }
    arg0->unk4 = (s32) new Class_0005F880(*(const Class_0005F880 *) arg1->unk4);
    return arg0;
}

s32 func_0003F6A0(MusicMainObj *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk04;
    if (__builtin_expect(temp_v0 != 0, 1)) {
        var_v1 = func_00040608(temp_v0);
    }
    return var_v1;
}

s32 func_0003F6D4(s32 arg0) {
    s32 r = -1;
    s32 p = M2C_VFIELD(arg0, s32, 4);
    if (__builtin_expect(p != 0, 1)) {
        r = ((s32 (*)(s32))func_00040624)(p);
    }
    return r;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F758);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F7A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F7AC);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F638);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F7B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F7C8);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F800);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F838);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F848);
#endif

#if FW_VERSION == 103
extern "C" s32 func_0003DE7C(s32 *arg0) {
    static const char kGP[16] = "GP";
    s32 r = 0;
    s32 src = arg0[4];
    if (__builtin_expect(src == 0, 0)) {
        src = (s32)(arg0 + 5);
    }
    Class_0005CFA0 b(src);
    char *p = (char *)func_0001B920((s32)&b);
    if (p != 0 && sce_paf_private_strncmp(p, kGP, 2) == 0) {
        r = sce_paf_private_strtol(p + 2, 0, 16);
    }
    return r;
}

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

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F6E8);
#endif
