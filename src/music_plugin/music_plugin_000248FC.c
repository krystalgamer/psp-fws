/* cflags[100]: -O2 */
/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct ErrorMapEntry {
    s32 key;
    s32 val;
};
extern const ErrorMapEntry D_0005D6C8[];
extern const ErrorMapEntry D_0005D728[];

extern "C" s32 func_000248FC(s32 key) {
    s32 res;
    for (s32 i = 0; ; i++) {
        if (key == D_0005D6C8[i].key) {
            res = D_0005D6C8[i].val;
            break;
        }
        if (D_0005D6C8[i].key == 0x8200) {
            res = 0x960A;
            break;
        }
    }
    if (res != 0) {
        s32 a, b;
        if (func_00024250((s32)&a, (s32)&b) != 0) {
            res = 0x960A;
        }
    }
    return res;
}

extern "C" s32 func_00024970(s32 key) {
    s32 res;
    for (s32 i = 0; ; i++) {
        if (key == D_0005D728[i].key) {
            res = D_0005D728[i].val;
            break;
        }
        if (D_0005D728[i].key == 0x8200) {
            res = 0x96A7;
            break;
        }
    }
    if (res != 0) {
        s32 a, b;
        if (func_00024250((s32)&a, (s32)&b) != 0) {
            res = 0x960A;
        }
    }
    return res;
}

extern "C" s32 sce_paf_private_toupper(s32);

extern "C" s32 func_000249E4(const char *arg0, const char *arg1) {
    s32 a, b;
    do {
        a = sce_paf_private_toupper(*arg0++);
        b = sce_paf_private_toupper(*arg1++);
    } while (((a == b) & (a != 0)) && b != 0);
    return a - b;
}

INCLUDE_ASM("nonmatchings/music_plugin_000248FC", func_00024A5C);

void func_00024BA8(s32 arg0) {
    func_00024BE0(arg0, 1);
}

void func_00024BC4(s32 arg0) {
    func_00024BE0(arg0, 0);
}

s32 func_00024BE0(s32 t, s32 flag) {
    s64 m = (flag == 0);
    m = -m & 0x400; m += 0x400;
    if (t < 0) return 0;
    return (s32)(((s64)t * m * 1000) / 44100);
}

void func_00024C84(s32 arg0) {
    func_00024CBC(arg0, 1);
}

void func_00024CA0(s32 arg0) {
    func_00024CBC(arg0, 0);
}

s32 func_00024CBC(s32 t, s32 flag) {
    s64 m = (flag == 0);
    m = -m & 0x400; m += 0x400;
    if (t < 0) return 0;
    s64 x = t;
    return (s32)((x * 44100) / (m * 1000));
}

s32 func_00024D50(s32 arg0) {
    return arg0 < 8;
}
#endif
