/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0002D258", func_0002D258);

INCLUDE_ASM("nonmatchings/music_plugin_0002D258", func_0002D41C);

struct Ent_2D67C {
    s32 w0;
    s32 w4;
    s32 w8;
    s32 wC;
    s32 w10;
    s32 w14;
    s32 w18;
    s32 w1C;
    s32 w20;
};
struct S_2D67C {
    u8 pad0[0x20];
    s32 count20;
    Ent_2D67C *items24;
};

extern "C" s32 func_0002D58C(S_2D67C *self, s32 id, s32 idx) {
    Ent_2D67C *found = 0;
    for (s32 i = 0; i < self->count20; i++) {
        if (self->items24[i].w4 == id) {
            found = &self->items24[i];
            break;
        }
    }
    if (found != 0) {
        if (idx > 0) {
            if (__builtin_expect(idx <= found->w10, 0)) {
                if (found->w14 > 0x100000) {
                    return 0x8000FFFF;
                }
                s32 r = func_0002CE88((s32) self, found->w8 + found->w14 * (idx - 1) + 0x10, 0);
                if (r < 0) {
                    return r;
                }
                r = func_0002CDB0((s32) self, found->w14);
                return (r < 0) ? r : 0;
            }
        }
    }
    return 0x80070057;
}

extern "C" s32 func_0002D67C(S_2D67C *self, s32 id, s32 idx) {
    Ent_2D67C *found = 0;
    for (s32 i = 0; i < self->count20; i++) {
        if (self->items24[i].w4 == id) {
            found = &self->items24[i];
            break;
        }
    }
    if (found != 0) {
        if (idx > 0) {
            if (idx <= found->w10) {
                s32 r = func_0002CE88((s32) self, found->w8 + found->w14 * (idx - 1) + 0x10, 0);
                return (r < 0) ? r : 0;
            }
        }
    }
    return 0x80070057;
}
#endif
