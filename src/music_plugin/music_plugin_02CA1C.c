/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" void func_0001A128(void *, void *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002CA1C(s32 *arg0) {
    s32 *obj;
    s32 r = func_0002C894((MusicMainObj *)(arg0));
    if (r < 0) return r;
    func_0002CA9C((s32)arg0);
    obj = (s32 *)operator new(0x88);
    func_0003266C((char *)obj);
    r = 0x8007000E;
    if (obj != 0) goto ok;
    return r;
ok:
    arg0[2] = (s32)obj;
    func_0001A128(obj, arg0 + 3);
    obj[2] = (s32)arg0;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002CA1C);
#endif

#if FW_VERSION < 201
s32 func_0002CA9C(s32 arg0) {
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_02CA1C", D_0005DFA0);

INCLUDE_RODATA("nonmatchings/music_plugin_02CA1C", D_0005DFF8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_02CA1C", D_0005DFA0);

INCLUDE_RODATA("nonmatchings/music_plugin_02CA1C", D_0005DFF8);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_02CA1C", D_0005DFA0);

INCLUDE_RODATA("nonmatchings/music_plugin_02CA1C", D_0005DFF8);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_02CA1C", D_0005DFA0);

INCLUDE_RODATA("nonmatchings/music_plugin_02CA1C", D_0005DFF8);
#endif

#if FW_VERSION < 201
extern "C" s32 sceIoDevctl(const char *, u32, void *, s32, void *, s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002CAA4(char *arg0) {
    static const char kDefaultDev[24] = "msstor0p1:";
    s32 buf;
    s32 r;
    if (arg0 == NULL) {
        arg0 = (char *)kDefaultDev;
    }
    if (sceIoDevctl(arg0, 0x2125802, 0, 0, &buf, 4) != 0) {
        r = 0;
        goto done;
    }
    r = 1;
    if (buf < 0x12) {
        goto zero;
    }
    if ((u32)(buf - 0x40) < 2) {
        goto done;
    }
zero:
    r = 0;
done:
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002CAA4);
#endif

#if FW_VERSION < 201
void func_0002CB18(s32 *arg0) {
    *arg0 = 0;
}

void func_0002CB20(s32 *arg0) {
    *arg0 = 0;
}

void func_0002CB28(s32 arg0) {
    func_0002CBBC(arg0);
}

void func_0002CB44(s32 arg0) {
    func_0002CBBC(arg0);
}

extern "C" void *sce_paf_private_memalign(s32, s32);

extern "C" s32 func_0002CB60(s32 *arg0, s32 arg1) {
    void *p = sce_paf_private_memalign(0x40, arg1);
    *arg0 = (s32)p;
    if (__builtin_expect(p != 0, 0)) {
        sce_paf_private_memset(p, 0, arg1);
    }
    return *arg0;
}

extern "C" s32 func_0002CBBC(s32 arg0) {
    void **p = (void **)arg0;
    if (*p) {
        sce_paf_private_free(*p);
        *p = 0;
    }
}

Class_0005E038_2::Class_0005E038_2() : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0) {
}
#endif

#if FW_VERSION == 100
Class_0005E038_2::~Class_0005E038_2() {
    func_0002CD64(this);
    func_0002CF3C((MusicMainObj *)((s32) this));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_0005E038_2::~Class_0005E038_2() {
    func_0002CD64((Class_0005E038_2 *)((s32) this));
    func_0002CF3C((MusicMainObj *)((s32) this));
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002CCF0(u8 *arg0, const char *arg1) {
    s32 r = 0x80070057;
    if (arg1 != 0) {
        r = 0x8000FFFF;
        if (arg0[4] == 0) {
            s32 fd = sceIoOpen(arg1, 1, 0);
            *(s32 *)(arg0 + 8) = fd;
            r = 0x80070005;
            if (fd >= 0) {
                arg0[4] = 1;
                r = 0;
            }
        }
    }
    return r;
}

extern "C" s32 func_0002CD64(Class_0005E038_2 *arg0) {
    s32 ret = 0x8000FFFF;
    if (arg0->unk4 != 0) {
        sceIoClose(arg0->unk8);
        arg0->unk4 = 0;
        arg0->unk8 = 0;
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_0002CDB0(Class_0005E038_2 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x8000FFFF;
    if ((arg0->unk4 != 0) && ((arg0->unk10 >= arg1) || (func_0002CF3C((MusicMainObj *)((s32) arg0)), temp_v0 = func_0002CECC((s32 *) arg0, arg1), var_v1 = temp_v0, (temp_v0 >= 0)))) {
        arg0->unk14 = sceIoRead(arg0->unk8, (void *)arg0->unkC, (u32) arg1);
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002CDB0);
#endif

#if FW_VERSION == 100
s32 func_0002CE34(Class_0005E038_2 *arg0, void *arg1, u32 arg2, s32 *arg3) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x8000FFFF;
    if (arg0->unk4 != 0) {
        var_v1 = 0x80070057;
        if (arg1 != NULL) {
            temp_v0 = sceIoRead(arg0->unk8, arg1, arg2);
            if (arg3 != NULL) {
                *arg3 = temp_v0;
            }
            var_v1 = 0;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002CE34);
#endif

#if FW_VERSION < 152
extern "C" s32 func_0002CE88(s32 arg0, s32 off, s32 whence) {
    s64 r = sceIoLseek(((s32 *)arg0)[2], off, whence);
    return r < 0 ? -0x7FFFBFFB : 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002CE88);
#endif

#if FW_VERSION < 201
extern "C" void *sce_paf_private_memalign(s32, s32);

extern "C" s32 func_0002CECC(s32 *obj, s32 arg1) {
    void *p;
    s32 r;
    func_0002CF3C((MusicMainObj *)(obj));
    p = sce_paf_private_memalign(0x40, arg1);
    obj[3] = (s32)p;
    r = 0x8007000E;
    if (__builtin_expect(p != 0, 0)) {
        sce_paf_private_memset(p, 0, arg1);
        obj[4] = arg1;
        r = 0;
    }
    return r;
}

extern "C" s32 func_0002CF3C(MusicMainObj *arg0) {
    s32 p = arg0->unk0C;
    if (__builtin_expect(p != 0, 0)) {
        sce_paf_private_free((void *)p);
        arg0->unk0C = 0;
        arg0->unk10 = 0;
        arg0->unk14 = 0;
    }
    return 0;
}

u8 func_0002CF84(void *arg0, s32 arg1) {
    u8 r;
    if (arg1 < 0 || *(s32 *)((u8 *)arg0 + 0x14) < arg1 + 1) {
        r = 0;
    } else {
        r = *(u8 *)(*(s32 *)((u8 *)arg0 + 0xC) + arg1);
    }
    return r;
}
#endif

#if FW_VERSION == 100
s32 func_0002CFB4(MusicMainObj *arg0, s32 arg1) {
    s32 var_v1;
    const u8 *temp_v0;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 2))) {
        temp_v0 = (const u8 *) (arg0->unk0C + arg1);
        var_v1 = (temp_v0[0] << 8) | temp_v0[1];
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002CFB4(MusicMainObj *arg0, s32 arg1) {
    s32 var_v1;
    void *temp_v0;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 2))) {
        temp_v0 = arg0->unk0C + arg1;
        var_v1 = (((u8 *)temp_v0)[0] << 8) | ((u8 *)temp_v0)[1];
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
s32 func_0002CFF0(MusicMainObj *arg0, s32 arg1) {
    s32 var_a2;
    const u8 *temp_v1;

    var_a2 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 4))) {
        temp_v1 = (const u8 *) (arg0->unk0C + arg1);
        var_a2 = (temp_v1[0] << 0x18) | (temp_v1[1] << 0x10) | (temp_v1[2] << 8) | temp_v1[3];
    }
    return var_a2;
}
#endif

#if FW_VERSION == 152
s32 func_0002CFF0(MusicMainObj *arg0, s32 arg1) {
    s32 var_a2;
    void *temp_v1;

    var_a2 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 4))) {
        temp_v1 = arg0->unk0C + arg1;
        var_a2 = (((u8 *)temp_v1)[0] << 0x18) | (((u8 *)temp_v1)[1] << 0x10) | (((u8 *)temp_v1)[2] << 8) | ((u8 *)temp_v1)[3];
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002D044);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002D084);
#endif

#if FW_VERSION == 150
s32 func_0002CFF0(MusicMainObj *arg0, s32 arg1) {
    s32 var_a2;
    void *temp_v1;

    var_a2 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 4))) {
        temp_v1 = arg0->unk0C + arg1;
        var_a2 = (((u8 *)temp_v1)[0] << 0x18) | (((u8 *)temp_v1)[1] << 0x10) | (((u8 *)temp_v1)[2] << 8) | ((u8 *)temp_v1)[3];
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002D044);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002D084);
#endif

#if FW_VERSION == 103
s32 func_0002CFF0(MusicMainObj *arg0, s32 arg1) {
    s32 var_a2;
    void *temp_v1;

    var_a2 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 4))) {
        temp_v1 = arg0->unk0C + arg1;
        var_a2 = (((u8 *)temp_v1)[0] << 0x18) | (((u8 *)temp_v1)[1] << 0x10) | (((u8 *)temp_v1)[2] << 8) | ((u8 *)temp_v1)[3];
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002D044);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002D084);
#endif

#if FW_VERSION == 100
Class_0005E058::Class_0005E058() : unk18(0), unk1C(0), unk20(0), unk24(0) {
}

Class_0005E058::~Class_0005E058() {
    if (this->unk24) {
        delete[] this->unk24;
        this->unk24 = 0;
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", _ZN14Class_0005E058D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", _ZN14Class_0005E058D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", _ZN14Class_0005E058D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002D258);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002D41C);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002D58C);

INCLUDE_RODATA("nonmatchings/music_plugin_02CA1C", D_0005E020);

INCLUDE_RODATA("nonmatchings/music_plugin_02CA1C", D_0005E038);

INCLUDE_RODATA("nonmatchings/music_plugin_02CA1C", D_0005E058);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", _ZN14Class_0005E058D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", _ZN14Class_0005E058D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", _ZN14Class_0005E058D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002D258);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002D41C);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002D58C);

INCLUDE_RODATA("nonmatchings/music_plugin_02CA1C", D_0005E020);

INCLUDE_RODATA("nonmatchings/music_plugin_02CA1C", D_0005E038);

INCLUDE_RODATA("nonmatchings/music_plugin_02CA1C", D_0005E058);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", _ZN14Class_0005E058D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", _ZN14Class_0005E058D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", _ZN14Class_0005E058D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002D258);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002D41C);

INCLUDE_ASM("nonmatchings/music_plugin_02CA1C", func_0002D58C);

INCLUDE_RODATA("nonmatchings/music_plugin_02CA1C", D_0005E020);

INCLUDE_RODATA("nonmatchings/music_plugin_02CA1C", D_0005E038);

INCLUDE_RODATA("nonmatchings/music_plugin_02CA1C", D_0005E058);
#endif

#if FW_VERSION < 201
extern "C" {
s32 func_0002CDB0(Class_0005E038_2 *, s32);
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
#endif

#if FW_VERSION == 100
s32 Self2D258::Init() {
    Self2D258 *self = this;
    s32 r = func_0002CE88((s32) self, 0, 0);
    if (__builtin_expect(r < 0, 0)) return r;
    r = func_0002CDB0((Class_0005E038_2 *)self, 0x1010);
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
        r = func_0002CDB0((Class_0005E038_2 *)self, 0x10);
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
    self->ReadBytes(found->unk1C, rel + 10, 6);
    if (out != 0) {
        *out = found;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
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
                r = func_0002CDB0((Class_0005E038_2 *) self, found->w14);
                return (r < 0) ? r : 0;
            }
        }
    }
    return 0x80070057;
}
#endif

#if FW_VERSION < 201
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
