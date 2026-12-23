/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0004B930(u8 *a, s32 b) {
    if (func_0004AD0C((const void *)b)) {
        sce_paf_private_memcpy(a, (void *)b, 10);
        a[10] = 1;
        return 1;
    }
    if (!func_0004AD44(b)) {
        return 0;
    }
    sce_paf_private_memcpy(a, (void *)b, 10);
    a[10] = 1;
    return 1;
}

s32 func_0004B9C0(void *arg0) {
    return func_0004AD6C(arg0);
}

s8 func_0004B9DC(void *arg0) {
    __asm__ volatile("");
    return ((s8 (*)(void *))func_0004AD84)(arg0);
}

#if FW_VERSION == 100
s32 func_0004B9F8(s32 arg0) {
    return ((s32 (*)(s32))func_0004AD8C)(arg0);
}
#else
void func_0004B9F8(s32 arg0) {
    func_0004AD8C(arg0);
}
#endif

#if FW_VERSION == 100
s32 func_0004BA14(void *arg0) {
    return func_0004B074(func_0004B9DC(arg0));
}
#else
void func_0004BA14(void *arg0) {
    func_0004B074(func_0004B9DC(arg0));
}
#endif

void func_0004BA38(void *arg0) {
    func_0004B080(func_0004B9DC(arg0));
}

void func_0004BA5C(void *arg0) {
    func_0004B08C(func_0004B9DC(arg0));
}

s32 func_0004BA80(void *arg0) {
    return func_0004B098(func_0004B9C0(arg0));
}

s32 func_0004BAA4(void *arg0) {
    return func_0004B0A4(func_0004B9C0(arg0));
}

s32 func_0004BAC8(void *arg0) {
    return func_0004B204(func_0004B9C0(arg0));
}

Class_000608F0::Class_000608F0() : unk4(0xFF), unk8(-1) {
    func_00041A6C((MusicFlags *)((u8 *) this + 0xC));
    this->unk14 = 0;
    this->unk18 = 0;
    this->unk1C = 0;

}

Class_000608F0::Class_000608F0(s32 arg1, s32 arg2, s32 arg3) : unk4(0xFF), unk8(-1) {
    func_00041A6C((MusicFlags *)((u8 *) this + 0xC));
    this->unk14 = arg1;
    this->unk18 = arg2;
    this->unk1C = arg3;

}

Class_000608F0::~Class_000608F0() {
    func_00041A80((s32) ((u8 *) (u8 *) this + 0xC));
}

s32 func_0004BD00(s32 arg0) {
    return arg0 + 4;
}

s32 func_0004BD08(s32 arg0) {
    return arg0 + 8;
}

s32 func_0004BD10(s32 arg0) {
    return arg0 + 0xC;
}

#if FW_VERSION == 100
enum Mp3SyncState { MP3_SYNC_NONE = 0, MP3_SYNC_OK = 1 };

extern "C" {
s32 func_000499B4(void *);
s32 func_000499F4(struct Obj499F4 *obj, s32, s32 *);
void func_0004B918(void *);
void *func_0004D020(void *, s32, s32, s32, s32 *);
s32 func_0004BF64(s32 *, s32, s32, s32 *, s32, s32, s32 *, void *, s32 *, s32 *);
}

struct Mp3Sync4BD18 {
    s32 f0;
    Mp3SyncState f4;
    s32 f8;
    u8 hdrC[8];
    void *f14;
    void *f18;
    void *f1C;
    s32 Method_4BD18(s32 limit, long *outErr);
    s32 Method_4BF64(s32 start, s32 end, s32 *refHdr, s32 depth, s32 limit, s32 *outPos, void *outHdr, s32 *outCount, s32 *outErr);
};

s32 Mp3Sync4BD18::Method_4BD18(s32 limit, long *outErr) {
    if (this->f14 == 0 || this->f18 == 0 || this->f1C == 0) {
        *outErr = -1;
        return 0;
    }
    if (this->f4 == MP3_SYNC_NONE) {
        *outErr = 0x1008;
        return 0;
    }
    if (this->f4 == MP3_SYNC_OK) {
        *outErr = 0x1000;
        return 1;
    }
    if (func_000499B4(this->f18) == 0) {
        if (func_000499F4(this->f18, 1, (s32 *)outErr) == 0) {
            if (*outErr != 0x1006) {
                if (*outErr != 0x1008) {
                    return 0;
                }
            }
        }
    }
    s32 basePos = -1;
    s32 outPos = basePos;
    if (*(s32 *)func_000499EC((s32)this->f18) == 1) {
        basePos = func_0004B9F8(func_000499D4((s32)this->f18)) + 10;
    } else {
        basePos = 0;
    }
    u8 id3[0x10];
    func_0004B918(id3);
    for (s32 i = 0; i < 0x80; i++) {
        s32 p = basePos + i;
        if (p < 0) {
            *outErr = 0x1006;
            func_0004B928((s32)id3);
            return 0;
        }
        void *buf = func_0004D020(this->f14, p, 10, 0, (s32 *)outErr);
        if (buf == 0) {
            *outErr = 0x1008;
            func_0004B928((s32)id3);
            return 0;
        }
        if (func_0004B930(id3, (s32)buf) == 1) {
            basePos += func_0004B9F8((s32)id3);
            i = 0;
        }
    }
    s32 cnt = 0;
    if (func_0004BF64((s32 *)this->f1C, basePos, basePos + 0x5A1, 0, 0, limit, &outPos, this->hdrC, &cnt, (s32 *)outErr) == 0) {
        *outErr = 0x1008;
        this->f4 = MP3_SYNC_NONE;
        func_0004B928((s32)id3);
        return 0;
    }
    this->f8 = outPos;
    this->f4 = MP3_SYNC_OK;
    *outErr = 0x1000;
    func_0004B928((s32)id3);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0004B930", func_0004BD18);
#endif

void func_0004BF34(s32 *arg0) {
    *arg0 = 0;
}

void func_0004BF3C(s32 *arg0) {
    *arg0 = 0;
}

void func_0004BF44(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void func_0004BF4C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void func_0004BF54(void) {

}

void func_0004BF5C(s32 arg0) {

}

#if FW_VERSION == 100
extern "C" {
s32 func_000414F0(s32, u32 *);
s32 func_00041A88(void *, s32);
s32 func_00041A1C(s32, s32);
s32 func_00041800(s32);
}

s32 Mp3Sync4BD18::Method_4BF64(s32 start, s32 end, s32 *refHdr, s32 depth, s32 limit, s32 *outPos, void *outHdr, s32 *outCount, s32 *outErr) {
    if (f0 == 0) {
        *outErr = -1;
        return 0;
    }
    u32 mask = 0xFFFF;
    if (start < 0 || end < 0) {
        *outErr = 0x10FF;
        return 0;
    }
    s32 pos = start;
    s32 found = 0;
    s32 hdr = 0;
    while (pos <= end) {
        if (pos >= limit) {
            *outErr = 0x1007;
            *outCount = 0;
            return 0;
        }
        void *p = func_0004D020((void *)f0, pos, 4, 0, outErr);
        if (p == 0) {
            return 0;
        }
        hdr = func_0001E000((u8 *) p);
        if (func_000414F0(hdr, &mask) == 0) {
            pos++;
            continue;
        }
        if (refHdr != 0) {
            if ((u8) func_00041A1C(hdr, *refHdr) == 0) {
                pos++;
                continue;
            }
        }
        s32 nextPos = pos + func_00041800(hdr);
        s32 dummyPos = 0;
        if (depth == 0) {
            found = 1;
            break;
        }
        if (Method_4BF64(nextPos, nextPos, refHdr, depth - 1, limit, &dummyPos, 0, outCount, outErr) != 0) {
            (*outCount)++;
            found = 1;
            break;
        }
        if (*outErr == 0x1007) {
            found = 1;
            break;
        }
        if (*outErr != 0x1008) {
            return 0;
        }
        pos++;
        continue;
    }
    if (!found) {
        *outErr = 0x1008;
        return 0;
    }
    if (outHdr != 0) {
        if (func_00041A88(outHdr, hdr) == 0) {
            *outErr = -1;
            return 0;
        }
    }
    *outPos = pos;
    *outErr = 0x1000;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0004B930", func_0004BF64);
#endif

Class_00060900::Class_00060900() {
}

Class_00060900::~Class_00060900() {
}

Class_00060928::Class_00060928() : unk4(0xFF), unk24(-1), unk28(0xFF), unk2C(0), unk30(0), unk34(0) {
}

Class_00060928::Class_00060928(s32 arg1, s32 arg2) : unk4(0xFF), unk24(-1), unk28(0xFF), unk2C(0), unk30(arg1), unk34(arg2) {
}
#endif
