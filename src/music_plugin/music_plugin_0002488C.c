/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct E2488C { u16 key; u16 pad; s32 (*fn)(void); };
extern "C" s32 func_0002488C(u8 *arg0, E2488C *arg1) {
    s32 sp[4];
    s32 r;
    while (1) {
        if (*(u16 *)(arg0 + 0xC) == arg1->key) {
            r = arg1->fn();
            goto done;
        }
        if (arg1->key == 0) break;
        arg1++;
    }
    r = 0;
    if (arg0[0x18] == 1) {
        func_00026A6C((struct Obj26A6C *)((s32)arg0), 0x960E);
    }
    func_00020400(sp);
done:
    return r;
}
#endif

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

INCLUDE_ASM("nonmatchings/music_plugin_0002488C", func_00024A5C);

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

#if FW_VERSION == 100
extern "C" s32 sce_paf_private_printf(const char *, ...);
extern "C" void func_00024D58(void *arg0, s32 arg1, const char *arg2, const char *arg3) {
    s32 t = 0;
    func_00020400(&t);
    const char *p = arg3 ? arg3 : "(null)";
    sce_paf_private_printf("THREAD:%08Xh %s:%d in %s() FAIL %s\r\n", t, arg0, arg1, arg2, p);
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002488C", func_00024D58);
#endif

#if FW_VERSION == 100
void func_00024DDC(void) {

}

void func_00024DE4(void) {

}

void func_00024DEC(void) {

}

void func_00024DF4(void) {

}

extern "C" s32 sce_paf_private_printf(const char *, ...);

extern "C" s32 func_00024DFC(u8 *data, s32 len) {
    u8 *buf = data;
    sce_paf_private_printf("---- dump(%08X) ----\n", len);
    for (s32 i = 0; i < len; i++) {
        if ((i & 0xF) == 0) {
            sce_paf_private_printf("%08X: ", buf);
        }
        sce_paf_private_printf("%02X ", *buf++);
        if ((i % 16) == 15) {
            sce_paf_private_printf("\n");
        }
    }
    sce_paf_private_printf("\n");
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002488C", D_0005D6C8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002488C", D_0005D728);

const char *func_00024EF4(void) {
    return "ms0:";
}

const char *func_00024F00(void) {
    return "/HIFI";
}
#endif
