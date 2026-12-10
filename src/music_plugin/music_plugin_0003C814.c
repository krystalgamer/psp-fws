/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0003C814", func_0003C814);

extern "C" {
    void _ZN14Class_0005CFA0D1Ev(void *);
    void *func_00048A6C(void *, s32);
    void _ZN14Class_0005E548C1Eiii(void *, const char *, s32, s32);
}

struct Mu3D094Str {
    u8 data[0x408];
    Mu3D094Str(const char *s) {
        func_0001B518((s32) this, (s32) s);
    }
    ~Mu3D094Str() {
        _ZN14Class_0005CFA0D1Ev(this);
    }
};

extern "C" void *func_0003D094(u8 *self, s32 mode) {
    void *ret = 0;
    if (mode == 2) {
        const char *p = *(const char **) (self + 0x84);
        if (p != 0 && *p != 0) {
            Mu3D094Str s(p);
            const char *str = (const char *) func_0001B920((s32) &s);
            if (str != 0) {
                s32 n = 0;
                for (; n < 0x400; n++) {
                    if (*str == 0) {
                        break;
                    }
                }
                void *obj = operator new(0x1C);
                _ZN14Class_0005E548C1Eiii(obj, str, n, 0x90);
                ret = obj;
            }
        } else {
            ret = func_00048A6C(self, mode);
        }
    }
    return ret;
}

extern "C" const char *func_0003D164(const char *path) {
    const char *p = (const char *) sce_paf_private_strrchr((s32) path, ':');
    if (p != 0) {
        path = p + 1;
        if (*path == 0) {
            return 0;
        }
    }
    p = (const char *) sce_paf_private_strrchr((s32) path, '/');
    if (p != 0) {
        path = p + 1;
        if (*path == 0) {
            return 0;
        }
    }
    p = path;
    while (*p != 0) {
        char c = *p;
        if (c == '\\') {
            path = p + 1;
            if (*path == 0) {
                return 0;
            }
        }
        u32 b = (u8) c;
        if ((b >= 0x81 && b <= 0x9E) || (b >= 0xE0 && b <= 0xEF)) {
            p += 2;
        } else {
            p += 1;
        }
    }
    return path;
}

extern "C" s32 func_0003E890(const char *);
extern "C" s32 sceIoRmdir(void *);
extern "C" s32 func_0003D234(void *arg0) {
    s32 r = 0x8000FFFF;
    char *p = *(char **)((u8 *)arg0 + 0x10);
    if (!p) p = (char *)arg0 + 0x14;
    if (p) {
        if (func_0003E870(p)) {
            if (func_0003E890(p)) {
                r = sceIoRmdir(p) < 0 ? 0x80070005 : 0;
            } else {
                r = 0x80040001;
            }
        } else {
            r = 0;
        }
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003C814", func_0003D2C8);

extern "C" s32 func_0003D3B0(s32 arg0) {
    s32 r;
    char *p = M2C_FIELD(arg0, char **, 0x84);
    if (p != 0) {
        if (*p != 0) {
            if (func_0003E870(p) != 0) {
                r = sceIoRemove(M2C_FIELD(arg0, char **, 0x84)) >= 0 ? 0 : 0x80070005;
            } else r = 0;
        } else r = 0;
    } else r = 0;
    return r;
}

Class_0005F6E8::Class_0005F6E8() {
    this->unk80 = 0;
    this->unk58 = 2;
}
#endif
