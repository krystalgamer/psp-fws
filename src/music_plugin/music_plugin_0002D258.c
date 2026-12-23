/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" {
s32 func_0002CDB0(void *, s32);
s32 func_0002CFF0(MusicMainObj *, s32);
s32 func_0002CFB4(MusicMainObj *, s32);
}

struct Self2D258 {
    u8 pad0[0xC];
    u8 *buf;
    s32 unk10;
    s32 bufSize;
    s32 unk18;
    u32 unk1C;
    s32 unk20;
    Class_0005E7F8 *unk24;
    inline void ReadBytes(void *dst, s32 off, s32 len) {
        sce_paf_private_memcpy(dst, buf + off, len);
    }
    s32 Init();
    s32 Find(s32 id, Class_0005E7F8 **out, s32 baseOff);
};

s32 Self2D258::Init() {
    Self2D258 *self = this;
    s32 r = func_0002CE88((s32) self, 0, 0);
    if (__builtin_expect(r < 0, 0)) return r;
    r = func_0002CDB0(self, 0x1010);
    if (__builtin_expect(r < 0, 0)) return r;
    self->unk18 = func_0002CFF0((MusicMainObj *)(self), 0);
    self->unk1C = func_0002CFB4((MusicMainObj *)(self), 4);
    if (__builtin_expect((self->unk1C & 0xFF00U) > 0x100U, 0)) {
        return 0x80040004;
    }
    self->unk20 = func_0002CF84(self, 8);
    if (self->unk24 != 0) {
        delete[] self->unk24;
        self->unk24 = 0;
    }
    self->unk24 = new Class_0005E7F8[self->unk20];
    if (__builtin_expect(self->unk24 == 0, 0)) {
        return 0x8007000E;
    }
    s32 off = 0x10;
    for (s32 i = 0; i < self->unk20; i++, off += 0x10) {
        self->unk24[i].unk4 = func_0002CFF0((MusicMainObj *)(self), off);
        self->unk24[i].unk8 = func_0002CFF0((MusicMainObj *)(self), off + 4);
        self->unk24[i].unkC = func_0002CFF0((MusicMainObj *)(self), off + 8);
    }
    return 0;
}

s32 Self2D258::Find(s32 id, Class_0005E7F8 **out, s32 baseOff) {
    Self2D258 *self = this;
    if (self->unk24 == 0) {
        return 0x8000FFFF;
    }
    Class_0005E7F8 *found = 0;
    for (s32 i = 0; i < self->unk20; i++) {
        if (self->unk24[i].unk4 == id) {
            found = &self->unk24[i];
            break;
        }
    }
    if (found == 0) {
        return 0x80070057;
    }
    s32 rel;
    if (baseOff >= 0 && found->unk8 >= baseOff && baseOff + self->bufSize >= found->unk8 + 0x10) {
        rel = found->unk8 - baseOff;
    } else {
        s32 r = func_0002CE88((s32) self, found->unk8, 0);
        if (r < 0) return r;
        r = func_0002CDB0(self, 0x10);
        if (r < 0) return r;
        rel = 0;
    }
    s32 tag = func_0002CFF0((MusicMainObj *)(self), rel);
    if (found->unk4 != tag) {
        return 0x8000FFFF;
    }
    found->unk10 = func_0002CFB4((MusicMainObj *)(self), rel + 4);
    found->unk14 = func_0002CFB4((MusicMainObj *)(self), rel + 6);
    found->unk18 = func_0002CFB4((MusicMainObj *)(self), rel + 8);
    self->ReadBytes(&found->unk1C, rel + 10, 6);
    if (out != 0) {
        *out = found;
    }
    return 0;
}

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
    s32 LoadEntry(s32 id, s32 idx);
    s32 GetEntry(s32 id, s32 idx);
};

s32 S_2D67C::LoadEntry(s32 id, s32 idx) {
    S_2D67C *self = this;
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

s32 S_2D67C::GetEntry(s32 id, s32 idx) {
    S_2D67C *self = this;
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
