/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005F7B8 *Class_0005F800::Start(s32 type) {
    return FindEntry(type, 0, 0);
}

Class_0005F7B8 *Class_0005F800::StartEx(s32 type, s32 *outOff) {
    return FindEntry(type, 1, outOff);
}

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

s32 Class_0005F800::GetString(s32 which, char *buf, s32 len) {
    char *base = (char *)unkC;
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
    ((MusicMainObj *)this)->unk04.s = temp_v0;

}

Class_0005F860::Class_0005F860(const Class_0005F860 &o) {
    s32 t = (s32)operator new(0x4184);
    s32 v = ((s32 (*)(s32))func_000405EC)(((MusicMainObj *)&o)->unk04.s);
    func_000402E0(t, v);
    ((MusicMainObj *)this)->unk04.s = t;
}

Class_0005F860::Class_0005F860() : unk4(0) {
}
#endif
