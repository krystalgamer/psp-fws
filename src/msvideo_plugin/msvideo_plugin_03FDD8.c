/* cflags[100]: -O2 */
/* cflags: -Os -freorder-blocks */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern s32 D_000657B8;
struct O3FDD8 { s32 f0; s32 f4; s32 f8; s32 fC; };

extern "C" void func_0003FDD8(O3FDD8 *o, s32 b) {
    func_0003F09C((s32)&D_000657B8, (s32)o, b);
    if (o->fC != 0) func_00059450((void *)o->fC, (s32)(o->f0 - 0xC), (VideoStateObj *)(b));
}

struct Atom5024C {
    u32 size;
    u32 fourcc;
    u8 version;
    u8 flags[3];
    u32 padC;
    u32 entryCount;
    void *table;
};

extern "C" void func_000503E4(s32, s32, s32, s32);

extern "C" void func_0005024C(Atom5024C *atom, s32 writer) {
    func_00059318(atom->size, writer);
    func_00059318(atom->fourcc, (VideoStateObj *)(writer));
    func_00059450(&atom->version, 1, (VideoStateObj *)(writer));
    func_00059450(atom->flags, 3, (VideoStateObj *)(writer));
    func_00059318(atom->entryCount, (VideoStateObj *)(writer));
    if (atom->table != 0) {
        if ((atom->fourcc == 0x73747473) | (atom->fourcc == 0x63747473)) {
            func_000503E4((s32)atom->table, 2, atom->entryCount, writer);
        } else if (atom->fourcc == 0x73747363) {
            func_000503E4((s32)atom->table, 3, atom->entryCount, writer);
        } else {
            func_000503E4((s32)atom->table, 1, atom->entryCount, writer);
        }
    }
}

extern s32 D_00049280;
struct O50330 { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; s32 f14; };

extern "C" void func_00050330(O50330 *o, s32 b) {
    func_0003F09C((s32)&D_00049280, (s32)o, b);
    if (o->fC != 0) return;
    if (o->f10 != 0 && o->f14 != 0) func_000503E4(o->f14, 1, o->f10, b);
}

struct Chunk503E4 {
    u32 count;
    u32 w4;
    u32 w8;
    Chunk503E4 *next;
    u32 *data;
};

struct Writer503E4 {
    u32 w0;
    u32 w4;
    s32 err;
};

extern "C" void func_000503E4(s32 chunk_, s32 cols_, s32 total_, s32 writer_) {
    Chunk503E4 *chunk = (Chunk503E4 *)chunk_;
    u32 cols = (u32)cols_;
    u32 total = (u32)total_;
    Writer503E4 *writer = (Writer503E4 *)writer_;
    u32 done = 0;
    do {
        for (u32 i = 0; i < chunk->count; i++) {
            for (u32 j = 0; j < cols; j++) {
                func_00059318(chunk->data[i * cols + j], (VideoStateObj *)((s32)writer));
            }
            done++;
            if (total == done) return;
            if (writer->err != 0) return;
        }
        chunk = chunk->next;
    } while (chunk != 0);
}

extern s32 D_000657D8;

struct Atom4008C {
    u32 size;
    u32 pad4[4];
    u32 *entries;
};

extern "C" s32 func_0004008C(s32 atom_, s32 writer_) {
    Atom4008C *atom = (Atom4008C *)atom_;
    Writer503E4 *writer = (Writer503E4 *)writer_;
    writer->err = 0;
    if (atom == 0) return 0x5001;
    if (atom->size < 0x10) return 0x5001;
    u32 *p = atom->entries;
    func_0003F09C((s32)&D_000657D8, (s32)atom, (s32)writer);
    for (u32 i = 0; i < (atom->size - 0x10) >> 2; i++) {
        func_00059318(*p++, (VideoStateObj *)((s32)writer));
    }
    if (writer->err != 0) return 0x5001;
    return 0;
}
#endif
