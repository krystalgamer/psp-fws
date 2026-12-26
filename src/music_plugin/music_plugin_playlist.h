/* The two playlist nodes (Class_0005F6E8, Class_0005F758): what their readers share. */
#ifndef MUSIC_PLUGIN_PLAYLIST_H
#define MUSIC_PLUGIN_PLAYLIST_H

#if FW_VERSION == 100
extern "C" void *func_00013858(void *);
extern "C" s32 func_00035EF0(Class_0005E718 *list, Arr_00013558 *ids);
extern "C" s32 func_000367B4(Class_0005E718 *list, Arr_00013558 *ids);
extern "C" const char *func_0001B66C(void *path, const char *name);
extern "C" s32 func_0001A128(Class_0005CF20 *node, const char *path);
extern "C" s32 func_0001A66C(Class_0005CF20 *parent, Class_0005CF20 *child);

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
#endif

#endif
