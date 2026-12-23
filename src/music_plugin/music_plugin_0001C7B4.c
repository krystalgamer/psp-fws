/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
s32 func_0001C7B4(s32 arg0) {
    return ((MusicMainObj *)arg0)->unk10 & ~8;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0001C7B4", D_0005CF08);


INCLUDE_RODATA("nonmatchings/music_plugin_0001C7B4", D_0005CF20);


INCLUDE_RODATA("nonmatchings/music_plugin_0001C7B4", D_0005CF38);

INCLUDE_RODATA("nonmatchings/music_plugin_0001C7B4", D_0005CF3C);

INCLUDE_RODATA("nonmatchings/music_plugin_0001C7B4", D_0005CF48);


INCLUDE_RODATA("nonmatchings/music_plugin_0001C7B4", D_0005CFA0);

extern "C" s32 func_0001C8B8(void *, s32);
extern "C" s32 func_0001CBE0(void *, s32);

struct Obj_1C7C4 {
    u32 pad[4];
    u32 flags;
    u8 f14;
};

extern "C" s32 func_0001C7C4(s32 self_i, s32 mode_i) {
    Obj_1C7C4 *self = (Obj_1C7C4 *)self_i;
    u32 mode = (u32)mode_i;
    func_0001C8B8(self, (mode >> 1) & 1);
    self->flags = mode | (self->flags & 8);
    s32 x = func_0001C370((struct Obj1C1A0 *)self);
    s32 y = func_0001CBE0(self, x);
    s32 v = 1;
    switch (mode) {
        case 0:
        case 2:
            v = (y != -1) ? 1 : 3;
            break;
        case 1:
        case 3:
            v = (y != -1) ? 1 : 2;
            break;
        case 4:
            break;
        case 5:
            v = 4;
            break;
    }
    if (self->f14) {
        if (y >= 0) {
            func_0001F0E8(y);
        }
        func_0001EE7C(v);
    }
    return 0;
}

s32 func_0001C8A8(void *arg0) {
    return (((MusicPlayerObj *)arg0)->unk10 >> 1) & 1;
}
#endif
