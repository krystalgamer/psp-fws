/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after music_plugin_0003F9D8 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"
#include "music_plugin_playlist.h"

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
    const u16 *url58;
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

#if FW_VERSION < 201
/* how text without an encoding of its own is marked */
#if FW_VERSION >= 150
#define TEXT_ENC_PLAIN 0xF0

/* a file's long name, as an URL */
struct LongName3E580 : public UrlName3C3BC {
    LongName3E580() { func_0003C3A4(this); }
    ~LongName3E580() { func_0003C644((s32 **) this); }
};
#else
#define TEXT_ENC_PLAIN 3
#endif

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
        case 0: this->titleEnc = TEXT_ENC_PLAIN; break;
        case 1: this->titleEnc = 0x2084; break;
        case 2: this->titleEnc = 0x84; break;
        case 3: this->titleEnc = 0x3084; break;
        default: this->titleEnc = 0; break;
        }
    } else {
#if FW_VERSION >= 150
        /* the name comes from the file's URL if it has one (the gotos are the only form found that matches) */
        const u16 *longName = this->url58;
        if (longName == NULL || *longName == 0) {
            goto useName;
        }
        {
            LongName3E580 url;
            func_0004224C(&url, longName);
            u16 *name = func_0004240C(&url);
            if (name != NULL) {
                s32 len = 0;
                for (u16 *c = name; *c != 0; c++) {
                    len += 2;
                }
                this->title = new u8[len + 2];
                if (this->title == NULL) {
                    func_0003F6D4(&reader);
                    return 0x8007000E;
                }
                sce_paf_private_memset(this->title, 0, len + 2);
                sce_paf_private_memcpy(this->title, name, len);
                this->titleLen = len;
                this->titleEnc = 0x1084;
            }
        }
        goto named;
    useName:
        {
#endif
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
        this->titleEnc = TEXT_ENC_PLAIN;
#if FW_VERSION >= 150
        }
    named:;
#endif
    }

    IoStat3B588 st;
    u16 ch;
    s32 track, total, dur, bitrate, samplerate;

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
        case 0: this->artistEnc = TEXT_ENC_PLAIN; break;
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
        case 0: this->albumEnc = TEXT_ENC_PLAIN; break;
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
        case 0: this->genreEnc = TEXT_ENC_PLAIN; break;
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
        this->codec = new char[4];
        if (this->codec == NULL) {
            func_0003F6D4(&reader);
            return 0x8007000E;
        }
        sce_paf_private_strcpy(this->codec, "MP3");
        this->codecLen = sce_paf_private_strlen((s32)"MP3");
        this->codecEnc = TEXT_ENC_PLAIN;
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

#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0001AF70(PushArr *arr, const s32 *v);

struct TrackIter3E960 {
    Class_0005CF20 **p;
    TrackIter3E960(Class_0005CF20 **q) : p(q) {}
    ~TrackIter3E960() {}
    TrackIter3E960 operator++(int) { TrackIter3E960 t = *this; p++; return t; }
    bool operator!=(const TrackIter3E960 &o) const { return p != o.p; }
    Class_0005CF20 *&operator*() const { return *p; }
};

struct TrackAlloc3E960 {
    u8 pad[0x10];
    TrackAlloc3E960() {}
};

/* tracks found in the folder */
struct TrackList3E960 : public Arr_0001AE54 {
    TrackList3E960(const TrackAlloc3E960 &a = TrackAlloc3E960()) { func_0001AE04((VecHeader *) this, (void *) &a); }
    ~TrackList3E960() { func_0001AE14((s32) this); }
    u32 Size() const { return count; }
    TrackIter3E960 begin() { return TrackIter3E960((Class_0005CF20 **) data); }
    TrackIter3E960 end() { return TrackIter3E960((Class_0005CF20 **) data + count); }
    void PushBack(Class_0005CF20 *x) { func_0001AF70((PushArr *) this, (const s32 *) &x); }
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" {
#if FW_VERSION < 152
extern const char *D_0006664C[]; /* ".", ".." */
extern s32 D_00065F94;
const char *func_000404B0(const char *path);
#define DOT_NAMES_3F7B8 D_0006664C
#define CODE_PAGE_3F7B8 D_00065F94
#define FILE_NAME_3F7B8 func_000404B0
#else
extern const char *D_00065FDC[]; /* ".", ".." */
extern s32 D_00065924;
const char *func_0004006C(const char *path);
#define DOT_NAMES_3F7B8 D_00065FDC
#define CODE_PAGE_3F7B8 D_00065924
#define FILE_NAME_3F7B8 func_0004006C
#endif
s32 func_0003B1B0(Class_0005CF20 *track);
s32 func_0003E870(const char *path);
u32 sce_paf_private_look_ctype_table(s32);
void func_0001AF70(PushArr *arr, const s32 *v);
struct Reader1AB24;
s32 func_0001AB24(Reader1AB24 *reader, const u16 *name);
}

/* in/out block of the memory stick driver's "read entry with long name" ioctl */
struct LongDirEntry3F7B8 {
    MusicDirEntry *entry;
    u16 longName[256];
    s32 useLongName;
};

/* whether a path reads the same in every code page */
static inline s32 IsPlainPath(const char *path) {
    s32 plain = true;
    if (CODE_PAGE_3F7B8 != 932) {
        for (const char *p = path; *p != 0; p++) {
            s32 b = *p & 0xFF;
            if (b >= 0x80) {
                plain = false;
                break;
            }
        }
    }
    return plain;
}


inline void Class_00063FF8::SetM3uPath(const char *path) {
    if (unk8C != 0) {
        delete[] unk8C;
        unk8C = 0;
    }
    u32 len = sce_paf_private_strlen((s32) path);
    unk8C = new char[len + 1];
    if (unk8C != 0) {
        sce_paf_private_strncpy((s32) unk8C, (s32) path, len);
        unk8C[len] = 0;
    }
}

static inline s32 NameLength(const u16 *name) {
    s32 len = 0;
    for (const u16 *p = name; *p != 0; p++) {
        len++;
    }
    return len;
}

inline void Class_00063FF8::SetM3uName(const u16 *name) {
    s32 len = NameLength(name);
    unk94 = new u16[len + 1];
    if (unk94 != 0) {
        sce_paf_private_memcpy(unk94, name, len * 2);
        unk94[len] = 0;
    }
}

inline void Class_00063FF8::AddTrack(const char *path) {
    Class_0005CF20 *track = (Class_0005CF20 *) operator new(0xC4);
    func_0003B1B0(track);
    if (track != 0) {
        func_0001A128(track, path);
        func_0001A66C(this, track);
    }
}

s32 Class_00063FF8::Method_3F7B8(s32 flags) {
    MusicDeviceNode *device = GetDevice(this);
    if (device == 0) {
        return 0x8000FFFF;
    }
    DeviceLock lock(device->sema);
    unk90 = sce_paf_private_strlen((s32) GetPath());
    s32 ret;
    if (flags & 2) {
        ret = Virtual2C();
        if (ret < 0) {
            return ret;
        }
    }
    if (unk8C != 0) {
        delete[] unk8C;
        unk8C = 0;
    }
    if (unk94 != 0) {
        delete[] unk94;
        unk94 = 0;
    }
    if (unk88 != 0) {
        delete unk88;
        unk88 = 0;
    }
    TrackList3E960 tracks;
    bool list = (flags & 2) != 0;
    bool notify = flags >= 0;
    bool plain = true;
    if (CODE_PAGE_3F7B8 != 932) {
        for (const char *p = GetPath(); *p != 0; p++) {
            s32 b = *p & 0xFF;
            if (b >= 0x80) {
                plain = false;
                break;
            }
        }
    }
    s32 dir = sceIoDopen(GetPath());
    if (dir < 0) {
        return 0x80070005;
    }
    while (unk8C != 0 || (list && tracks.Size() < 999)) {
        MusicDirEntry entry;
        char shortName[0x110];
        LongDirEntry3F7B8 longEntry;
        entry.priv = shortName;
        longEntry.entry = &entry;
        longEntry.longName[0] = 0;
        longEntry.useLongName = 1;
        ret = sceIoIoctl(dir, 0x02425051, &longEntry, sizeof(longEntry), NULL, 0);
        if (ret == 0) {
            break;
        }
        if (ret < 0) {
            break;
        }
        bool skip = false;
        for (u32 i = 0; i < 2; i++) {
            if (sce_paf_private_strcmp(shortName, DOT_NAMES_3F7B8[i]) == 0) {
                skip = true;
                break;
            }
        }
        if (skip) {
            continue;
        }
        if (entry.mode & 0x4000) {
            continue;
        }
        if (entry.mode & 0x1000) {
            continue;
        }
        /* the goto is the only form found that matches at 1.52 */
        if (!(entry.mode & 0x2000)) {
            goto next;
        }
        {
            Class_0005CFA0 path((s32) GetPath());
            const char *name = func_0001B66C(&path, shortName);
            if (name != 0) {
                const char *ext = GetExtension(&path);
                if (ext != 0) {
                    if (plain && unk8C == 0 && sce_paf_private_strcasecmp((s32) ext, (s32) "m3u") == 0) {
                        SetM3uPath(name);
                        if (unk94 != 0) {
                            delete[] unk94;
                            unk94 = 0;
                        }
                        if (longEntry.longName[0] != 0) {
                            SetM3uName(longEntry.longName);
                        }
                    } else if (list && sce_paf_private_strcasecmp((s32) ext, (s32) "mp3") == 0) {
                        Class_0005CF20 *track = (Class_0005CF20 *) operator new(0xC4);
                        func_0003B1B0(track);
                        if (track != 0) {
                            func_0001A128(track, name);
                            if (longEntry.longName[0] != 0) {
                                func_0001AB24((Reader1AB24 *) track, longEntry.longName);
                            }
                            tracks.PushBack(track);
                        }
                    }
                }
            }
        }
    next:;
    }
    sceIoDclose(dir);
    if (list) {
        bool parsed = false;
        if (unk8C != 0 && unk8C[0] != 0) {
            char *text = new char[0x801];
            if (text != 0) {
                char *line = new char[0x801];
                if (line != 0) {
                    s32 fd = sceIoOpen(unk8C, 1, 0);
                    if (fd >= 0) {
                        const char *prefix = "msoem0:";
                        s32 device = sce_paf_private_strlen((s32) prefix);
                        s32 size = 0;
                        while (children.Size() < 999) {
                            line[0] = 0;
                            s32 n = sceIoRead(fd, text + size, 0x800 - size);
                            if (n < 0) {
                                break;
                            }
                            parsed = true;
                            for (TrackIter3E960 it = tracks.begin(); it != tracks.end(); it++) {
                                delete *it;
                            }
                            tracks.Clear();
                            if (n == 0) {
                                if (size <= 0) {
                                    break;
                                }
                            }
                            size += n;
                            text[size] = 0;
                            s32 pos = 0;
                            s32 len = 0;
                            for (; pos < size; pos++) {
                                char c = text[pos];
                                if (c == '\r' || c == '\n' || c == 0) {
                                    pos++;
                                    break;
                                }
                                if (len == 0) {
                                    if (c > 0 && (sce_paf_private_look_ctype_table(c) & 8) != 0) {
                                        continue;
                                    }
                                }
                                line[len++] = text[pos];
                            }
                            if (len > 0 && line[0] != '#') {
                                line[len] = 0;
                                Class_0005CFA0 linePath((s32) line);
                                const char *ext = GetExtension(&linePath);
                                if (ext != 0 && sce_paf_private_strcasecmp((s32) ext, (s32) "mp3") == 0) {
                                    const char *file = FILE_NAME_3F7B8(line);
                                    if (file != 0 && IsPlainPath(file)) {
                                        char folder[0x410];
                                        if (sce_paf_private_strncmp(GetPath(), prefix, device) == 0) {
                                            sce_paf_private_strcpy(folder, "ms0:");
                                            sce_paf_private_strcat(folder, GetPath() + device);
                                        } else {
                                            sce_paf_private_strcpy(folder, GetPath());
                                        }
                                        Class_0005CFA0 path((s32) folder);
                                        const char *name = func_0001B66C(&path, file);
                                        if (name != 0 && func_0003E870(name) != 0) {
                                            AddTrack(name);
                                        }
                                    }
                                }
                            }
                            while (pos < size) {
                                char c = text[pos];
                                if (c != '\r' && c != '\n' && c != 0) {
                                    break;
                                }
                                pos++;
                            }
                            size -= pos;
                            sce_paf_private_memmove(text, text + pos, size);
                        }
                        sceIoClose(fd);
                    }
                    if (line != 0) {
                        delete[] line;
                    }
                }
                if (text != 0) {
                    delete[] text;
                }
            }
        }
        if (!parsed) {
            u32 i = 0;
            for (TrackIter3E960 it = tracks.begin(); it != tracks.end(); it++, i++) {
                if (i < 999) {
                    if (*it != 0) {
                        func_0001A66C(this, *it);
                    }
                } else {
                    delete *it;
                }
            }
            tracks.Clear();
            if (notify) {
                Virtual3C();
            }
        }
    }
    return 0;
}

/* the first two words of the vtable */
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

extern "C" {
extern const char *D_00064968[]; /* ".", ".." */
s32 func_0003B1B0(Class_0005CF20 *track);
const char *func_0003D164(const char *path);
s32 func_0003E870(const char *path);
u32 sce_paf_private_look_ctype_table(s32);
void func_0001AF70(PushArr *arr, const s32 *v);
}

inline void Class_00062328::SetM3uPath(const char *path) {
    if (unk88 != 0) {
        delete[] unk88;
        unk88 = 0;
    }
    u32 len = sce_paf_private_strlen((s32) path);
    unk88 = new char[len + 1];
    if (unk88 != 0) {
        sce_paf_private_strncpy((s32) unk88, (s32) path, len);
        unk88[len] = 0;
    }
}

inline void Class_00062328::AddTrack(const char *path) {
    Class_0005CF20 *track = (Class_0005CF20 *) operator new(0xC0);
    func_0003B1B0(track);
    if (track != 0) {
        func_0001A128(track, path);
        func_0001A66C(this, track);
    }
}

s32 Class_00062328::Method_3E960(s32 flags) {
    MusicDeviceNode *device = GetDevice(this);
    if (device == 0) {
        return 0x8000FFFF;
    }
    DeviceLock lock(device->sema);
    unk8C = sce_paf_private_strlen((s32) GetPath());
    s32 ret;
    if (flags & 2) {
        ret = Virtual2C();
        if (ret < 0) {
            return ret;
        }
    }
    if (unk88 != 0) {
        delete[] unk88;
        unk88 = 0;
    }
    if (unk84 != 0) {
        delete unk84;
        unk84 = 0;
    }
    TrackList3E960 tracks;
    bool list = (flags & 2) != 0;
    bool notify = flags >= 0;
    s32 dir = sceIoDopen(GetPath());
    if (dir < 0) {
        return 0x80070005;
    }
    while (unk88 != 0 || (list && tracks.Size() < 999)) {
        MusicDirEntry entry;
        entry.priv = 0;
        ret = sceIoDread(dir, &entry);
        if (ret == 0) {
            break;
        }
        if (ret < 0) {
            break;
        }
        bool skip = false;
        for (u32 i = 0; i < 2; i++) {
            if (sce_paf_private_strcmp(entry.name, D_00064968[i]) == 0) {
                skip = true;
                break;
            }
        }
        if (skip) {
            continue;
        }
        if (entry.mode & 0x4000) {
            continue;
        }
        if (entry.mode & 0x1000) {
            continue;
        }
        if (entry.mode & 0x2000) {
            Class_0005CFA0 path((s32) GetPath());
            const char *name = func_0001B66C(&path, entry.name);
            if (name != 0) {
                const char *ext = GetExtension(&path);
                if (ext != 0) {
                    if (unk88 == 0 && sce_paf_private_strcasecmp((s32) ext, (s32) "m3u") == 0) {
                        SetM3uPath(name);
                    } else if (list && sce_paf_private_strcasecmp((s32) ext, (s32) "mp3") == 0) {
                        Class_0005CF20 *track = (Class_0005CF20 *) operator new(0xC0);
                        func_0003B1B0(track);
                        if (track != 0) {
                            func_0001A128(track, name);
                            tracks.PushBack(track);
                        }
                    }
                }
            }
        }
    }
    sceIoDclose(dir);

    if (list) {
        bool parsed = false;
        if (unk88 != 0 && unk88[0] != 0) {
            char *text = new char[0x801];
            if (text != 0) {
                char *line = new char[0x801];
                if (line != 0) {
                    s32 fd = sceIoOpen(unk88, 1, 0);
                    if (fd >= 0) {
                        s32 size = 0;
                        while (children.Size() < 999) {
                            line[0] = 0;
                            s32 n = sceIoRead(fd, text + size, 0x800 - size);
                            if (n < 0) {
                                break;
                            }
                            parsed = true;
                            for (TrackIter3E960 it = tracks.begin(); it != tracks.end(); it++) {
                                delete *it;
                            }
                            tracks.Clear();
                            if (n == 0) {
                                if (size <= 0) {
                                    break;
                                }
                            }
                            size += n;
                            text[size] = 0;
                            s32 pos = 0;
                            s32 len = 0;
                            for (; pos < size; pos++) {
                                char c = text[pos];
                                if (c == '\r' || c == '\n' || c == 0) {
                                    pos++;
                                    break;
                                }
                                if (len == 0) {
                                    if (c > 0 && (sce_paf_private_look_ctype_table(c) & 8) != 0) {
                                        continue;
                                    }
                                }
                                line[len++] = text[pos];
                            }
                            if (len > 0 && line[0] != '#') {
                                line[len] = 0;
                                Class_0005CFA0 linePath((s32) line);
                                const char *ext = GetExtension(&linePath);
                                if (ext != 0 && sce_paf_private_strcasecmp((s32) ext, (s32) "mp3") == 0) {
                                    const char *file = func_0003D164(line);
                                    if (file != 0) {
                                        Class_0005CFA0 path((s32) GetPath());
                                        const char *name = func_0001B66C(&path, file);
                                        if (name != 0 && func_0003E870(name) != 0) {
                                            AddTrack(name);
                                        }
                                    }
                                }
                            }
                            while (pos < size) {
                                char c = text[pos];
                                if (c != '\r' && c != '\n' && c != 0) {
                                    break;
                                }
                                pos++;
                            }
                            size -= pos;
                            sce_paf_private_memmove(text, text + pos, size);
                        }
                        sceIoClose(fd);
                    }
                    if (line != 0) {
                        delete[] line;
                    }
                }
                if (text != 0) {
                    delete[] text;
                }
            }
        }
        if (!parsed) {
            u32 i = 0;
            for (TrackIter3E960 it = tracks.begin(); it != tracks.end(); it++, i++) {
                if (i < 999) {
                    if (*it != 0) {
                        func_0001A66C(this, *it);
                    }
                } else {
                    delete *it;
                }
            }
            tracks.Clear();
            if (notify) {
                Virtual3C();
            }
        }
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_00062320);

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

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_00063988);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_00063990);

/* read the title and the cover picture index (flags & 1) and the track list (flags & 2) of a playlist file */
s32 Class_0005F6E8_2::Method_3D5A8(s32 flags) {
    MusicDeviceNode *device = GetDevice(this);
    if (device == 0) {
        return 0x8000FFFF;
    }
    DeviceLock lock(device->sema);
    s32 ret;
    if (flags & 2) {
        ret = Virtual2C();
        if (ret < 0) {
            return ret;
        }
    }
    if (flags & 1) {
        if (unk80 != 0) {
            delete unk80;
            unk80 = 0;
        }
        if (unk84 != 0) {
            delete unk84;
            unk84 = 0;
        }
        unk88 = 0;
    }
    Class_0005E738 file;
    ret = file.Class_0005E718::Open(GetPath());
    if (ret >= 0) {
        ret = file.Class_0005E738::Load();
        if (ret >= 0) {
            if (flags & 1) {
                char title[0x202];
                s32 titleEnc = 0;
                s32 titleLen = -1;
                s32 enc16 = file.unk1C;
                if ((enc16 >> 8) != 0) {
                    sce_paf_private_memset(title, 0, sizeof(title));
                    ret = ((Class_0005E798 *) &file)->GetString(0x120, title, 0x200);
                    if (ret >= 0) {
                        titleEnc = enc16;
                        for (titleLen = 0; titleLen < 0x200; titleLen += 2) {
                            if (title[titleLen] == 0 && title[titleLen + 1] == 0) {
                                break;
                            }
                        }
                    }
                }
                if (titleLen < 0) {
                    s32 enc8 = file.unk18;
                    if ((enc8 >> 8) != 0) {
                        sce_paf_private_memset(title, 0, sizeof(title));
                        ret = ((Class_0005E798 *) &file)->GetString(0x20, title, 0x100);
                        if (ret >= 0) {
                            titleEnc = enc8;
                            for (titleLen = 0; titleLen < 0x100; titleLen++) {
                                if (title[titleLen] == 0) {
                                    break;
                                }
                            }
                        }
                    }
                }
                if (titleLen > 0) {
                    unk80 = new Class_0005E548((s32) title, titleLen, titleEnc >> 8);
                }
                unk88 = file.Class_0005E718::GetU16(0x350);
            }
            if (flags & 2) {
                TrackIds ids;
                ret = func_00035EF0(&file, &ids.arr);
                file.Class_0005E718::Close();
                if (ret >= 0) {
                    Class_0005CFA0 path((s32) device->GetPath());
                    const char *format = func_0001B66C(&path, "/HIFI/A3D%05X.MSA");
                    if (format != 0) {
                        for (u32 i = 0; i < ids.arr.count; i++) {
                            Class_0005F588 *track = new Class_0005F588();
                            if (track != 0) {
                                char trackPath[0x410];
                                s32 id = *ids.At(i);
                                sce_paf_private_sprintf(trackPath, format, id);
                                func_0001A128(track, trackPath);
                                func_0001A66C(this, track);
                            }
                        }
                    }
                }
            }
        }
        file.Class_0005E718::Close();
    }
    return ret;
}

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
extern "C" void *func_0003C528(Node41164 *dev, const char *path);
static inline Node41164 *getDev41164(Node41164 *self) {
    Node41164 *root = self->parent ? (Node41164 *) func_00013858(self->parent) : self;
    if (root != NULL && root->type == 1 && root->IsUmd()) {
        return root;
    }
    return NULL;
}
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
    return func_0003C528(dev, name);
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

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_00063FF0);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_00063FF8);

/* read the title and the cover picture index (flags & 1) and the track list (flags & 2) of a playlist file */
s32 Class_0005F6E8_2::Method_3D5A8(s32 flags) {
    MusicDeviceNode *device = GetDevice(this);
    if (device == 0) {
        return 0x8000FFFF;
    }
    DeviceLock lock(device->sema);
    s32 ret;
    if (flags & 2) {
        ret = Virtual2C();
        if (ret < 0) {
            return ret;
        }
    }
    if (flags & 1) {
        if (unk80 != 0) {
            delete unk80;
            unk80 = 0;
        }
        if (unk84 != 0) {
            delete unk84;
            unk84 = 0;
        }
        unk88 = 0;
    }
    Class_0005E738 file;
    ret = file.Class_0005E718::Open(GetPath());
    if (ret >= 0) {
        ret = file.Class_0005E738::Load();
        if (ret >= 0) {
            if (flags & 1) {
                char title[0x202];
                s32 titleEnc = 0;
                s32 titleLen = -1;
                s32 enc16 = file.unk1C;
                if ((enc16 >> 8) != 0) {
                    sce_paf_private_memset(title, 0, sizeof(title));
                    ret = ((Class_0005E798 *) &file)->GetString(0x120, title, 0x200);
                    if (ret >= 0) {
                        titleEnc = enc16;
                        for (titleLen = 0; titleLen < 0x200; titleLen += 2) {
                            if (title[titleLen] == 0 && title[titleLen + 1] == 0) {
                                break;
                            }
                        }
                    }
                }
                if (titleLen < 0) {
                    s32 enc8 = file.unk18;
                    if ((enc8 >> 8) != 0) {
                        sce_paf_private_memset(title, 0, sizeof(title));
                        ret = ((Class_0005E798 *) &file)->GetString(0x20, title, 0x100);
                        if (ret >= 0) {
                            titleEnc = enc8;
                            for (titleLen = 0; titleLen < 0x100; titleLen++) {
                                if (title[titleLen] == 0) {
                                    break;
                                }
                            }
                        }
                    }
                }
                if (titleLen > 0) {
                    unk80 = new Class_0005E548((s32) title, titleLen, titleEnc >> 8);
                }
                unk88 = file.Class_0005E718::GetU16(0x350);
            }
            if (flags & 2) {
                TrackIds ids;
                ret = func_00035EF0(&file, &ids.arr);
                file.Class_0005E718::Close();
                if (ret >= 0) {
                    Class_0005CFA0 path((s32) device->GetPath());
                    const char *format = func_0001B66C(&path, "/HIFI/A3D%05X.MSA");
                    if (format != 0) {
                        for (u32 i = 0; i < ids.arr.count; i++) {
                            Class_0005F588 *track = new Class_0005F588();
                            if (track != 0) {
                                char trackPath[0x410];
                                s32 id = *ids.At(i);
                                sce_paf_private_sprintf(trackPath, format, id);
                                func_0001A128(track, trackPath);
                                func_0001A66C(this, track);
                            }
                        }
                    }
                }
            }
        }
        file.Class_0005E718::Close();
    }
    return ret;
}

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
extern "C" void *func_0003C528(Node41164 *dev, const char *path);
static inline Node41164 *getDev41164(Node41164 *self) {
    Node41164 *root = self->parent ? (Node41164 *) func_00013858(self->parent) : self;
    if (root != NULL && root->type == 1 && root->IsUmd()) {
        return root;
    }
    return NULL;
}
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
    return func_0003C528(dev, name);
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

/* read the title and the cover picture index (flags & 1) and the track list (flags & 2) of a playlist file */
s32 Class_0005F6E8_2::Method_3D5A8(s32 flags) {
    MusicDeviceNode *device = GetDevice(this);
    if (device == 0) {
        return 0x8000FFFF;
    }
    DeviceLock lock(device->sema);
    s32 ret;
    if (flags & 2) {
        ret = Virtual2C();
        if (ret < 0) {
            return ret;
        }
    }
    if (flags & 1) {
        if (unk80 != 0) {
            delete unk80;
            unk80 = 0;
        }
        if (unk84 != 0) {
            delete unk84;
            unk84 = 0;
        }
        unk88 = 0;
    }
    Class_0005E738 file;
    ret = file.Class_0005E718::Open(GetPath());
    if (ret >= 0) {
        ret = file.Class_0005E738::Load();
        if (ret >= 0) {
            if (flags & 1) {
                char title[0x202];
                s32 titleEnc = 0;
                s32 titleLen = 0;
                s32 enc16 = file.unk1C;
                if ((enc16 >> 8) != 0) {
                    sce_paf_private_memset(title, 0, sizeof(title));
                    ret = ((Class_0005E798 *) &file)->GetString(0x120, title, 0x200);
                    if (ret >= 0) {
                        titleEnc = enc16;
                        for (titleLen = 0; titleLen < 0x200; titleLen += 2) {
                            if (title[titleLen] == 0 && title[titleLen + 1] == 0) {
                                break;
                            }
                        }
                    }
                }
                if (titleLen < 0) {
                    s32 enc8 = file.unk18;
                    if ((enc8 >> 8) != 0) {
                        sce_paf_private_memset(title, 0, sizeof(title));
                        ret = ((Class_0005E798 *) &file)->GetString(0x20, title, 0x100);
                        if (ret >= 0) {
                            titleEnc = enc8;
                            for (titleLen = 0; titleLen < 0x100; titleLen++) {
                                if (title[titleLen] == 0) {
                                    break;
                                }
                            }
                        }
                    }
                }
                if (titleLen > 0) {
                    unk80 = new Class_0005E548((s32) title, titleLen, titleEnc >> 8);
                }
                unk88 = file.Class_0005E718::GetU16(0x350);
            }
            if (flags & 2) {
                TrackIds ids;
                ret = func_00035EF0(&file, &ids.arr);
                file.Class_0005E718::Close();
                if (ret >= 0) {
                    Class_0005CFA0 path((s32) device->GetPath());
                    const char *format = func_0001B66C(&path, "/HIFI/A3D%05X.MSA");
                    if (format != 0) {
                        for (u32 i = 0; i < ids.arr.count; i++) {
                            Class_0005F588 *track = new Class_0005F588();
                            if (track != 0) {
                                char trackPath[0x410];
                                s32 id = *ids.At(i);
                                sce_paf_private_sprintf(trackPath, format, id);
                                func_0001A128(track, trackPath);
                                func_0001A66C(this, track);
                            }
                        }
                    }
                }
            }
        }
        file.Class_0005E718::Close();
    }
    return ret;
}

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
extern "C" void *func_0003C528(Node41164 *dev, const char *path);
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
    return func_0003C528(dev, name);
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

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_00063A28);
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

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_00064090);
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
