/* cflags[150]: -O2 */
/* cflags[152]: -O2 */
/* cflags[103]: -O2 */
/* cflags[100]: -O2 */
/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
/* read an ID3v2 "syncsafe" integer: four bytes of seven bits each */
s32 func_0004AFCC(const u8 *p) {
    s32 res = 0;
    u8 i = 0;
    for (i = 0; i < 4; i++) {
        res = (res << 7) | (p[i] & func_0001DFEC(7));
    }
    return res;
}

s32 func_0004B03C(s32 arg0) {
    return func_0001E000((u8 *)arg0);
}

void func_0004B058(s32 arg0) {
    func_0001E064((u8 *)arg0);
}

s32 func_0004B074(u32 arg0) {
    return (arg0 >> 6) & 1;
}

u32 func_0004B080(u32 arg0) {
    return (u32) (s8) arg0 >> 0x1F;
}

s32 func_0004B08C(u32 arg0) {
    return (arg0 >> 5) & 1;
}

u32 func_0004B098(s32 arg0) {
    return (u32) (arg0 & 0xFF00) >> 8;
}

s32 func_0004B0A4(s32 arg0) {
    return arg0 & 0xFF;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0004B0AC(u32 arg0, u32 arg1, u8 *out) {
    u8 v = arg0;
    s32 r = func_0004B098(arg1 & 0xFFFF);
    s32 res = 1;
    if ((u8)(r - 2) < 2) {
        *out = 0;
    } else {
        res = 0;
        if (r == 4) {
            *out = (v >> 6) & 1;
            res = 1;
        }
    }
    return res;
}

extern "C" s32 func_0004B128(u32 arg0, u32 arg1) {
    u8 v = arg0;
    s32 r = func_0004B098(arg1 & 0xFFFF);
    if (r == 2) return 0;
    if (r == 3) return v >> 7;
    if (r == 4) return (v >> 5) & 1;
    return 0;
}

/* unlike func_0004B0AC it returns 0 after storing the bit for 4, too */
extern "C" s32 func_0004B18C(u32 arg0, u32 arg1, u8 *out) {
    u8 v = arg0;
    s32 r = func_0004B098(arg1 & 0xFFFF);
    if ((u8)(r - 2) < 2) {
        *out = 0;
        return 1;
    }
    if (r == 4) {
        *out = (v >> 4) & 1;
        return 0;
    }
    return 0;
}
#endif

#if FW_VERSION < 152
s32 func_0004B204(s32 arg0) {
    s32 var_a0;
    u32 temp_v0;

    temp_v0 = func_0004B098(arg0 & 0xFFFF);
    var_a0 = 6;
    if (temp_v0 != 2) {
        var_a0 = -((u32) ((temp_v0 - 3) & 0xFF) < 2U) & 0xA;
    }
    return var_a0;
}
#endif

#if FW_VERSION == 152
s32 func_0004B204(s32 arg0) {
    s32 var_a0;
    u32 temp_v0;

    temp_v0 = func_0004B098(arg0 & 0xFFFF);
    var_a0 = 6;
    if (temp_v0 != 2) {
        var_a0 = ((u32) ((temp_v0 - 3) & 0xFF) >= 2U) ? 0 : 0xA;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004B9DC);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004B9F8);

Class_00060900::Class_00060900() {
}

Class_00060900::~Class_00060900() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004C384);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_00053BA0);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_00053EB8);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_00053F74);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004DA78);
#endif
