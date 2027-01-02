/* The two playlist nodes (Class_0005F6E8, Class_0005F758): what their readers share. */
#ifndef MUSIC_PLUGIN_PLAYLIST_H
#define MUSIC_PLUGIN_PLAYLIST_H

#if FW_VERSION < 201
extern "C" void *func_00013858(void *);
extern "C" s32 func_00035EF0(Class_0005E718 *list, Arr_00013558 *ids);
extern "C" s32 func_000367B4(Class_0005E718 *list, Arr_00013558 *ids);
extern "C" const char *func_0001B66C(void *path, const char *name);
extern "C" s32 func_0001A128(Class_0005CF20 *node, const char *path);
extern "C" s32 func_0001A66C(Class_0005CF20 *parent, Class_0005CF20 *child);
/* reader of the disc's track lists (/UMD_AUDIO); a file has tables of entries */
extern "C" s32 func_0002CCF0(Class_0005E058 *file, const char *path);
extern "C" s32 func_0002D258(Class_0005E058 *file);
extern "C" s32 func_0002D41C(Class_0005E058 *file, u32 tag, Class_0005E7F8 **table, s32 pos);
extern "C" s32 func_0002D67C(Class_0005E058 *file, u32 tag, s32 index);
extern "C" Class_0005E078 *func_0002D7AC(Class_0005E058 *file, s32 pos);

/* holds the semaphore of the device while one of its files is read */
struct DeviceLock {
    SceUID *sema;
    DeviceLock(SceUID *s) : sema(s) {
        if (sema != 0) {
            sceKernelWaitSema(*sema, 1, 0);
        }
    }
    ~DeviceLock() {
        if (sema != 0) {
            sceKernelSignalSema(*sema, 1);
        }
    }
};

struct TrackIdAlloc {
    u8 pad[0x10];
    TrackIdAlloc() {}
};
/* track ids of a playlist file */
struct TrackIds {
    Arr_00013558 arr;
    s32 unkC;
    TrackIds(const TrackIdAlloc &a = TrackIdAlloc());
    const s32 *At(s32 i) const {
        return (const s32 *) arr.data + i;
    }
};

struct MusicDirEntry {
    u32 mode; /* 0x1000: directory, 0x2000: file, 0x4000: link */
    u8 pad4[0x54];
    char name[0x100];
    void *priv;
    s32 unk15C;
};
static inline const char *GetExtension(Class_0005CFA0 *path) {
    return ((const char *(*)(void *)) func_0001B800)(path);
}

static inline bool IsStorage(const Class_0005CF20 *node) {
    return node->unk58 == 0x80;
}
/* the device a node belongs to, NULL if it is not on a storage device */
static inline MusicDeviceNode *GetDevice(Class_0005CF20 *node) {
    Class_0005CF20 *root = node->unkC != 0 ? (Class_0005CF20 *) func_00013858(node->unkC) : node;
    if (root != 0 && root->unk4 == 1 && IsStorage(root)) {
        return static_cast<MusicDeviceNode *>(root);
    }
    return 0;
}

/* copy of a folder's entry list */
#if FW_VERSION < 103
#define NODE_LIST_COPY func_0001B184
#else
#define NODE_LIST_COPY func_0001AFE4
#endif
struct PushArr;
extern "C" void NODE_LIST_COPY(PushArr *, const PushArr *);
struct MusicNodeListCopy {
    MusicNodeList list;
    MusicNodeListCopy(const MusicNodeList &o) { NODE_LIST_COPY((PushArr *) this, (const PushArr *) &o); }
    ~MusicNodeListCopy() { func_0001AE14((s32) this); }
};

/* members of the database (constructors and destructors are out of line, called by address name) */
template <class T> struct MusicDbAlloc {
    u8 pad[0x10];
    MusicDbAlloc() {}
};
struct MusicDbList {
    MusicList list;
    s32 unk8;
    MusicDbList(const MusicDbAlloc<s32> &a = MusicDbAlloc<s32>()) { ((void (*)(void *, const void *)) func_000181E0)(this, &a); }
    ~MusicDbList() { func_0001821C((MusicMainListNode **) this); }
};
struct MusicDbMap {
    VMap map;
    s32 unk8;
    MusicDbMap(const MusicDbAlloc<VMapPair> &a = MusicDbAlloc<VMapPair>()) { ((void (*)(void *, const void *)) func_00018274)(this, &a); }
    ~MusicDbMap() { func_00018290((s32) this); }
};
/* a Class_0005CE78 with its text buffer */
struct MusicDbText {
    void *vt;
    u8 buf[0x800];
    MusicDbText() : vt(&D_0005CE78) {}
    ~MusicDbText() { vt = &D_0005CE78; }
};
/* created by func_00000180, deleted by func_000020C4 (member names inferred) */
struct MusicDatabase {
    MusicDbList nodes;          /* 0x000 */
    MusicDbMap infos;           /* 0x00C */
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    MusicDbText text;           /* 0x024 */
    s32 unk828;
    paf::SurfacePool *pool1;
    paf::SurfacePool *pool2;
#if FW_VERSION >= 103
    s32 heap1;
    s32 heap2;
#endif
    s32 unk834;
    s32 unk838;
    s32 unk83C;
    s32 unk840;
    s32 unk844;
    s32 pool1Size;
    s32 pool2Size;
    s32 unk850;
#if FW_VERSION < 103
    s32 unk854;
#else
    s32 unk85C;
#endif
    MusicDatabase(s32 lang, s32 a, s32 b, s32 c);
    ~MusicDatabase();
};
/* stored with sceVshCommonUtil_2B8B7775(8) */
struct MusicPlayMode {
    u8 shuffle;
    s32 repeat;
};
#endif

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

#endif
