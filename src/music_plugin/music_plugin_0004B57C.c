/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
/* lang: c++ */

#if FW_VERSION == 100
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#endif
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#endif
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" s32 func_0004B57C(u8 arg0, u16 arg1, s32 *out) {
    u32 r = func_0004B098(arg1);
    if ((u8) (r - 2) < 2) {
        switch (arg0) {
        case 0:
            *out = 0;
            break;
        case 1:
            *out = 1;
            break;
        default:
            *out = 0xFF;
            break;
        }
        return 1;
    } else if (r == 4) {
        switch (arg0) {
        case 0:
            *out = 0;
            break;
        case 1:
            *out = 1;
            break;
        case 2:
            *out = 2;
            break;
        case 3:
            *out = 3;
            break;
        default:
            *out = 0xFF;
            break;
        }
        return 1;
    }
    *out = 0xFF;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004B57C);
#endif

s32 func_0004B640(s32 arg0, s32 *arg1) {
    *arg1 = arg0 & 0xFF;
    return 1;
}

#if FW_VERSION == 100
extern "C" {
s32 sce_paf_private_look_ctype_table(u8 c);
s32 sce_paf_private_atoi(const char *s);
}
static inline s32 compareText(const u8 *a, const char *b, s32 len) {
    return sce_paf_private_memcmp((s32) a, (s32) b, len);
}
static inline s32 isDigit(u8 c) {
    return sce_paf_private_look_ctype_table(c) & 4;
}
/* ID3v2.2 and ID3v2.3 write a genre as "(number)", ID3v2.4 as a plain number */
static inline bool hasGenreInParens(u32 major) {
    if (major == 2) {
        return true;
    }
    if (major == 3) {
        return true;
    }
    return false;
}
static inline s32 setText(char *out, u32 *outLen, const char *text) {
    *outLen = sce_paf_private_strlen((s32) text) + 1;
    sce_paf_private_memcpy(out, text, *outLen);
    return 1;
}
/* text of an ID3v2 frame; the genre frame (0x30) may hold a number or an abbreviation */
extern "C" s32 func_0004B650(const u8 *src, u32 len, s32 frame, u16 version, u32 *outLen, char *out) {
    char num[16];
    u32 i;

    if (frame == 0x30) {
        u32 major = func_0004B098(version);
        if (!hasGenreInParens(major)) {
            if (major == 4) {
                if (isDigit(src[0])) {
                    i = 1;
                    while (isDigit(src[i])) {
                        i++;
                    }
                    if (src[i] != 0) {
                        goto plain;
                    }
                    u32 digits = i;
                    while (src[i] == 0 && i < len) {
                        i++;
                    }
                    if (i < len) {
                        *outLen = len - i;
                        sce_paf_private_memcpy(out, src + i, len - i);
                        return 1;
                    }
                    if (digits < 4) {
                        sce_paf_private_memcpy(num, src, digits);
                        num[digits] = 0;
                        return setText(out, outLen, (const char *) func_000492F0(sce_paf_private_atoi(num)));
                    }
                } else {
                    if (compareText(src, "RX", 3) != 0) {
                        if (compareText(src, "CR", 3) == 0) {
                            return setText(out, outLen, "Cover");
                        }
                    } else {
                        return setText(out, outLen, "Remix");
                    }
                }
            }
        } else {
            if (compareText(src, "(", 1) == 0) {
                i = 1;
                const u8 *p = src + 1;
                if (isDigit(*p)) {
                    while (isDigit(src[i]) && i < 4) {
                        i++;
                    }
                    if (compareText(src + i, ")", 1) == 0) {
                        sce_paf_private_memcpy(num, p, i - 1);
                        num[i] = 0; /* one past the digits: num[i - 1] keeps what was on the stack */
                        return setText(out, outLen, (const char *) func_000492F0(sce_paf_private_atoi(num)));
                    }
                } else {
                    if (compareText(p, "(", 1) == 0) {
                        *outLen = len - 1;
                        sce_paf_private_memcpy(out, src, len - 1); /* no return: overwritten below */
                    }
                    if (compareText(p, "RX)", 3) != 0) {
                        if (compareText(p, "CR)", 3) == 0) {
                            return setText(out, outLen, "Cover");
                        }
                    } else {
                        return setText(out, outLen, "Remix");
                    }
                }
            }
        }
    }
plain:
    *outLen = len;
    sce_paf_private_memcpy(out, src, len);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004B650);
#endif

void func_0004B910(MusicFlags *arg0) {
    arg0->unk0A = 0;
}

void func_0004B918(MusicFlags *arg0) {
    arg0->unk0A = 0;
}

void func_0004B920(void) {

}

void func_0004B928(s32 arg0) {

}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004B930);

s32 func_0004B9C0(MusicFlags *arg0) {
    return func_0004AD6C(arg0);
}

u8 func_0004B9DC(MusicFlags *arg0) {
    return func_0004AD84(arg0);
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

void func_0004BA14(MusicFlags *arg0) {
    func_0004B074(func_0004B9DC(arg0));
}

void func_0004BA38(MusicFlags *arg0) {
    func_0004B080(func_0004B9DC(arg0));
}

void func_0004BA5C(MusicFlags *arg0) {
    func_0004B08C(func_0004B9DC(arg0));
}

s32 func_0004BA80(MusicFlags *arg0) {
    return func_0004B098(func_0004B9C0(arg0));
}

s32 func_0004BAA4(void *arg0) {
    return func_0004B0A4(func_0004B9C0(arg0));
}

s32 func_0004BAC8(void *arg0) {
    return func_0004B204(func_0004B9C0(arg0));
}

Class_000608F0::Class_000608F0() : unk4(TAG_STATE_UNREAD), unk8(-1) {
    this->unk14 = 0;
    this->unk18 = 0;
    this->unk1C = 0;

}

Class_000608F0::Class_000608F0(Class_00060948 *arg1, Class_00060540_2 *arg2, MuSub4BF4C *arg3) : unk4(TAG_STATE_UNREAD), unk8(-1) {
    this->unk14 = arg1;
    this->unk18 = arg2;
    this->unk1C = arg3;

}

Class_000608F0::~Class_000608F0() {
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

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004BD18);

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

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004BF64);

Class_00060900::Class_00060900() {
}

Class_00060900::~Class_00060900() {
}

Class_00060928::Class_00060928() : unk4(VBR_STATE_UNREAD), unk24(-1), unk28(TAG_STATE_UNREAD), unk2C(0), unk30(0), unk34(0) {
}

Class_00060928::Class_00060928(Class_00060948 *arg1, Class_000608F0 *arg2) : unk4(VBR_STATE_UNREAD), unk24(-1), unk28(TAG_STATE_UNREAD), unk2C(0), unk30(arg1), unk34(arg2) {
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004C290);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", _ZN14Class_00060928D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004C328);

void *func_0004C37C(void *arg0) {
    return (u8 *) arg0 + 4;
}

s32 func_0004C384(s32 arg0) {
    return arg0 + 8;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004C38C);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004C4C8);

s32 func_0004C774(MusicMainObj *arg0) {
    return arg0->unk2C;
}

Class_00060938::Class_00060938() : unk4(VBR_STATE_UNREAD), unk1C(-1), unk20(TAG_STATE_UNREAD), unk24(0), unk28(0), unk2C(0), unk30(-1), unk34(-1) {
}

Class_00060938::Class_00060938(Class_00060948 *arg1, Class_000608F0 *arg2) : unk4(VBR_STATE_UNREAD), unk1C(-1), unk20(TAG_STATE_UNREAD), unk24(0), unk28(arg1), unk2C(arg2), unk30(-1), unk34(-1) {
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", _ZN14Class_00060938D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", _ZN14Class_00060938D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", _ZN14Class_00060938D0Ev);

void *func_0004C948(void *arg0) {
    return (u8 *) arg0 + 4;
}

s32 func_0004C950(s32 arg0) {
    return arg0 + 8;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004C958);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CA9C);

s32 func_0004CBAC(MusicMainObj *arg0) {
    return arg0->unk24;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CBB4);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CCBC);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CD0C);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CD5C);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CD9C);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CDDC);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CE58);

Class_00060948::~Class_00060948() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CF60);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CFC8);

u32 func_0004CFF8(MusicIoBuf4000 *arg0) {
    return (u32) ~arg0->fd >> 0x1F;
}

s32 func_0004D008(MusicIoBuf4000 *arg0) {
    return arg0->unk4060;
}

s32 func_0004D010(MusicIoBuf4000 *arg0) {
    return arg0->unk4048;
}

s32 func_0004D018(s32 arg0) {
    return arg0 + 0x4050;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004D020);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004D1E4);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004D2A0);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004D408);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004D570);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004D6E0);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", _ZN14Class_00060968D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", _ZN14Class_00060968D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", _ZN14Class_00060968D0Ev);

void func_0004DA5C(s32 arg0) {
    func_0004CF60((struct IoFile4CF60 *)(arg0 + 0x14));
}

void func_0004DA78(s32 arg0) {
    func_0004CFC8((MusicIoBuf4000 *)(arg0 + 0x14));
}
#endif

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

s32 func_0004B9C0(MusicFlags *arg0) {
    return func_0004AD6C(arg0);
}

u8 func_0004B9DC(MusicFlags *arg0) {
    return func_0004AD84(arg0);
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
s32 func_0004BA14(MusicFlags *arg0) {
    return func_0004B074(func_0004B9DC(arg0));
}
#else
void func_0004BA14(MusicFlags *arg0) {
    func_0004B074(func_0004B9DC(arg0));
}
#endif

void func_0004BA38(MusicFlags *arg0) {
    func_0004B080(func_0004B9DC(arg0));
}

void func_0004BA5C(MusicFlags *arg0) {
    func_0004B08C(func_0004B9DC(arg0));
}

s32 func_0004BA80(MusicFlags *arg0) {
    return func_0004B098(func_0004B9C0(arg0));
}

s32 func_0004BAA4(void *arg0) {
    return func_0004B0A4(func_0004B9C0(arg0));
}

s32 func_0004BAC8(void *arg0) {
    return func_0004B204(func_0004B9C0(arg0));
}

Class_000608F0::Class_000608F0() : unk4(TAG_STATE_UNREAD), unk8(-1) {
    this->unk14 = 0;
    this->unk18 = 0;
    this->unk1C = 0;

}

Class_000608F0::Class_000608F0(Class_00060948 *arg1, Class_00060540_2 *arg2, MuSub4BF4C *arg3) : unk4(TAG_STATE_UNREAD), unk8(-1) {
    this->unk14 = arg1;
    this->unk18 = arg2;
    this->unk1C = arg3;

}

Class_000608F0::~Class_000608F0() {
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
s32 func_000499B4(MusicMainObj *);
s32 func_000499F4(struct Obj499F4 *obj, s32, s32 *);
void func_0004B918(MusicFlags *);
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
    if (func_000499B4((MusicMainObj *)this->f18) == 0) {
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
    func_0004B918((MusicFlags *)id3);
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
INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004BD18);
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
INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004BF64);
#endif

Class_00060900::Class_00060900() {
}

Class_00060900::~Class_00060900() {
}

Class_00060928::Class_00060928() : unk4(VBR_STATE_UNREAD), unk24(-1), unk28(TAG_STATE_UNREAD), unk2C(0), unk30(0), unk34(0) {
}

Class_00060928::Class_00060928(Class_00060948 *arg1, Class_000608F0 *arg2) : unk4(VBR_STATE_UNREAD), unk24(-1), unk28(TAG_STATE_UNREAD), unk2C(0), unk30(arg1), unk34(arg2) {
}
#endif

#if FW_VERSION == 100
Class_00060928::~Class_00060928() {
    if (__builtin_expect(unk2C != 0, 0)) {
        operator delete[](unk2C);
    }
    unk2C = 0;
}
#endif

#if FW_VERSION == 100
void *func_0004C37C(void *arg0) {
    return (u8 *) arg0 + 4;
}

s32 func_0004C384(s32 arg0) {
    return arg0 + 8;
}

struct Obj4C38C {
    s32 f00;
    s32 state;
    u8 f08[0x1C];
    s32 pos24;
    s32 state28;
    s32 *table2C;
    void *f30;
    void *f34;
    s32 Method_4C38C(s32 arg1, s32 *outErr);
    s32 Method_4C4C8(s32 arg1, s32 *outErr);
};
extern "C" s32 func_0004BD18(s32);
extern "C" void *func_0004D020(void *, s32, s32, s32, s32 *);
extern "C" s32 func_00041CE8(void *, void *);
s32 Obj4C38C::Method_4C38C(s32 arg1, s32 *outErr) {
    if (this->f30 == 0 || this->f34 == 0) {
        *outErr = -1;
        return 0;
    }
    if (this->state == 1) {
        *outErr = 0x1000;
        return 1;
    }
    if (this->state == 0) {
        *outErr = 0x1008;
        return 0;
    }
    if (func_0004BD18((s32) this->f34) == 0) {
        return 0;
    }
    s32 pos = *(s32 *) func_0004BD08((s32) this->f34) + 4;
    u8 cnt = 0;
    do {
        if (pos < 0) {
            *outErr = 0x1006;
            return 0;
        }
        void *p = func_0004D020(this->f30, pos, 0x1A, 0, outErr);
        if (p == 0) {
            break;
        }
        if (func_00041CE8(this->f08, p) != 0) {
            this->state = 1;
            *outErr = 0x1000;
            this->pos24 = pos;
            return 1;
        }
        cnt++;
        pos++;
    } while (cnt <= 0xA0);
    s32 err = *outErr;
    this->state = 0;
    if (err == 0x1007) {
        *outErr = 0x1008;
    }
    return 0;
}

static inline s32 vbriNumEntries(void *hdr) {
    return ((s32 (*)(void *)) func_00041DE0)(hdr);
}

static inline s32 vbriScaleFactor(void *hdr) {
    return ((s32 (*)(void *)) func_00041DFC)(hdr);
}

static inline s32 vbriEntryBytes(void *hdr) {
    return ((s32 (*)(void *)) func_00041E18)(hdr);
}

s32 Obj4C38C::Method_4C4C8(s32 arg1, s32 *outErr) {
    if (this->f30 == 0 || this->f34 == 0) {
        *outErr = -1;
        return 0;
    }
    if (this->state28 == 1) {
        *outErr = 0x1000;
        return 1;
    }
    if (this->state28 == 0) {
        *outErr = 0x1008;
        return 0;
    }
    if (!this->Method_4C38C(arg1, outErr)) {
        return 0;
    }
    if ((u32) vbriEntryBytes(this->f08) >= 5) {
        *outErr = 0x1006;
        return 0;
    }
    this->table2C = new s32[vbriNumEntries(this->f08) + 1];
    if (this->table2C == 0) {
        *outErr = 0x100A;
        return 0;
    }
    s32 pos = this->pos24 + 0x1A;
    for (s32 i = 0; i <= vbriNumEntries(this->f08); i++) {
        if (pos < 0) {
            *outErr = 0x1006;
            return 0;
        }
        u8 *p = (u8 *) func_0004D020(this->f30, pos, vbriEntryBytes(this->f08), 0, outErr);
        if (p == 0) {
            if (this->table2C != 0) {
                delete[] this->table2C;
            }
            this->table2C = 0;
            return 0;
        }
        switch (vbriEntryBytes(this->f08)) {
        case 1:
            this->table2C[i] = (*p) * vbriScaleFactor(this->f08);
            break;
        case 2:
            this->table2C[i] = func_0001E0C8((u8 *) p) * vbriScaleFactor(this->f08);
            break;
        case 3:
            this->table2C[i] = func_0001E064((u8 *) p) * vbriScaleFactor(this->f08);
            break;
        case 4:
            this->table2C[i] = func_0001E000((u8 *) p) * vbriScaleFactor(this->f08);
            break;
        default:
            if (this->table2C != 0) {
                delete[] this->table2C;
            }
            this->table2C = 0;
            *outErr = -1;
            return 0;
        }
        if (this->table2C[i] < 0) {
            if (this->table2C != 0) {
                delete[] this->table2C;
            }
            this->table2C = 0;
            *outErr = 0x1006;
            return 0;
        }
        pos += vbriEntryBytes(this->f08);
    }
    this->state28 = 1;
    *outErr = 0x1000;
    return 1;
}

s32 func_0004C774(MusicMainObj *arg0) {
    return arg0->unk2C;
}

Class_00060938::Class_00060938() : unk4(VBR_STATE_UNREAD), unk1C(-1), unk20(TAG_STATE_UNREAD), unk24(0), unk28(0), unk2C(0), unk30(-1), unk34(-1) {
}

Class_00060938::Class_00060938(Class_00060948 *arg1, Class_000608F0 *arg2) : unk4(VBR_STATE_UNREAD), unk1C(-1), unk20(TAG_STATE_UNREAD), unk24(0), unk28(arg1), unk2C(arg2), unk30(-1), unk34(-1) {
}

#endif

#if FW_VERSION == 100
Class_00060938::~Class_00060938() {
    if (this->unk24) {
        delete[] this->unk24;
    }
    this->unk24 = 0;
}
#endif

#if FW_VERSION == 100
void *func_0004C948(void *arg0) {
    return (u8 *) arg0 + 4;
}

s32 func_0004C950(s32 arg0) {
    return arg0 + 8;
}

struct Obj4C958 {
    s32 unk0;
    s32 state4;
    u8 unk8[0x14];
    s32 pos1C;
    s32 unk20;
    s32 unk24;
    void *unk28;
    void *unk2C;
    s32 Method_4C958(s32 a1, s32 *err);
};

extern "C" {
s32 func_0004BD18(s32);
s32 func_00041B78(s32, s32);
}

s32 Obj4C958::Method_4C958(s32 a1, s32 *err) {
    if (this->unk28 == 0 || this->unk2C == 0) {
        *err = -1;
        return 0;
    }
    s32 st = this->state4;
    if (st == 1) {
        *err = 0x1000;
        return 1;
    }
    if (st == 0) {
        *err = 0x1008;
        return 0;
    }
    if (func_0004BD18((s32) this->unk2C) == 0) {
        return 0;
    }
    s32 *p = (s32 *) func_0004BD08((s32) this->unk2C);
    s32 pos = *p + 4;
    u8 i = 0;
    do {
        if (pos < 0) {
            *err = 0x1006;
            return 0;
        }
        s32 r = (s32) func_0004D020(this->unk28, pos, 0x10, 0, err);
        if (r == 0) {
            break;
        }
        if (func_00041B78((s32) this->unk8, r) != 0) {
            this->state4 = 1;
            *err = 0x1000;
            this->pos1C = pos;
            return 1;
        }
        i++;
        pos++;
    } while (i != 0xFF);
    s32 e = *err;
    this->state4 = 0;
    if (e == 0x1007) {
        *err = 0x1008;
    }
    return 0;
}

struct Obj4CA9C {
    u8 pad0[0xF];
    u8 flagF;
    u8 pad10[0xC];
    s32 f1C;
    s32 f20;
    u8 *f24;
    s32 f28;
    s32 f2C;
};
extern "C" s32 func_0004CA9C(Obj4CA9C *o, s32 a1, s32 *outErr) {
    if (o->f28 == 0 || o->f2C == 0) {
        *outErr = -1;
        return 0;
    }
    if (o->f20 == 1) {
        *outErr = 0x1000;
        return 1;
    }
    if (o->f20 == 0) {
        *outErr = 0x1008;
        return 0;
    }
    if (((Obj4C958 *)o)->Method_4C958(a1, outErr) == 0) {
        return 0;
    }
    if (((o->flagF >> 2) & 1) == 0) {
        *outErr = 0x1008;
        return 0;
    }
    s32 off = o->f1C + 0x10;
    if (off < 0) {
        *outErr = 0x1006;
        return 0;
    }
    void *buf = func_0004D020((void *)o->f28, off, 0x64, 0, outErr);
    if (buf == 0) {
        return 0;
    }
    o->f24 = new u8[0x64];
    if (o->f24 == 0) {
        *outErr = 0x100A;
        return 0;
    }
    sce_paf_private_memcpy(o->f24, buf, 0x64);
    *outErr = 0x1000;
    return 1;
}

s32 func_0004CBAC(MusicMainObj *arg0) {
    return arg0->unk24;
}

struct Obj4CBB4 {
    u8 pad0[0x1C];
    s32 f1C;
    u8 pad20[8];
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
};
extern "C" s32 func_0004CBB4(Obj4CBB4 *o, s32 a1, s32 *outErr) {
    if (o->f28 == 0 || o->f2C == 0) {
        *outErr = -1;
        return 0;
    }
    if (o->f30 >= 0 || o->f34 >= 0) {
        *outErr = 0x1000;
        return 1;
    }
    if (((Obj4C958 *)o)->Method_4C958(a1, outErr) == 0) {
        return 0;
    }
    s32 off = o->f1C + 0x8D;
    if (off < 0) {
        *outErr = 0x1006;
        return 0;
    }
    u8 *buf = (u8 *)func_0004D020((void *)o->f28, off, 3, 0, outErr);
    if (buf == 0) {
        *outErr = 0x1008;
        o->f30 = 0;
        o->f34 = 0;
        return 0;
    }
    o->f30 = (buf[0] << 4) + (buf[1] >> 4);
    s32 v34 = ((buf[1] & 0xF) << 8) + buf[2];
    *outErr = 0x1000;
    o->f34 = v34;
    return 1;
}
#endif

#if FW_VERSION == 100

extern "C" s32 func_0004CCBC(MusicTagHdr30 *arg0, s32 arg1) {
    s32 x;
    if (arg0->unk30 >= 0) {
        return (u16) arg0->unk30;
    }
    x = -1;
    if (func_0004CBB4((Obj4CBB4 *)arg0, arg1, &x) == 0) {
        return 0;
    }
    return (u16) arg0->unk30;
}

extern "C" s32 func_0004CD0C(MusicTagHdr30 *arg0, s32 arg1) {
    s32 x;
    if (arg0->unk34 >= 0) {
        return (u16) arg0->unk34;
    }
    x = -1;
    if (func_0004CBB4((Obj4CBB4 *)arg0, arg1, &x) == 0) {
        return 0;
    }
    return (u16) arg0->unk34;
}
#endif

#if FW_VERSION == 100
Class_00060948::Class_00060948()
    : f4(0), f4048(-1), f404C(0), unk4050(), f405C(-1), f4060(-1) {}

Class_00060948::Class_00060948(const VStr &s)
    : f4(0), f4048(-1), f404C(-1), unk4050(s), f405C(-1), f4060(-1) {
    f4 = (void *)(((u32)buf + 0x3F) & ~0x3F);
}

Class_00060948::~Class_00060948() {
}
#endif
