/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_00031E7C(void *, s64);
extern "C" void func_000322B4(void *, s32);
extern "C" void *func_0003A9E8(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x60) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x60));
    return r;
}

extern "C" void *func_0003AA4C(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x64) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x64));
    return r;
}

extern "C" void *func_0003AAB0(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x68) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x68));
    return r;
}

extern "C" void *func_0003AB14(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x6C) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x6C));
    return r;
}

extern "C" void *func_0003AB78(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (arg1 != 1) return r;
    r = operator new(24);
    s32 v = *(s32 *)(arg0 + 0x5C);
    func_00031E7C(r, (s64)v);
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003A9E8", func_0003ABD8);

extern "C" void *func_0003ACE8(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x80) < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)*(s32 *)(arg0 + 0x80));
    return r;
}

extern "C" void *func_0003AD54(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x7C) < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)*(s32 *)(arg0 + 0x7C));
    return r;
}

extern "C" void func_0003221C(void *, void *);
extern "C" void *func_0003ADC0(s32 *arg0, s32 arg1) {
    register s32 *self __asm__("$16") = arg0;
    s32 *r = 0;
    if (self[0x1C] != 0) {
        s32 *t = 0;
        if (arg1 == 6) {
            s32 *n = (s32 *)operator new(0x24);
            r = n;
            s32 *src = (s32 *)self[0x1C];
            func_0003221C(n, src);
            s32 d = src[7];
            s32 e = src[8];
            n[0] = (s32)&D_0005E538;
            n[7] = d;
            n[8] = e;
            t = n;
        }
        r = t;
    }
    return r;
}

extern "C" void *func_0003AE4C(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x74) == 0) return r;
    if (arg1 != 4) return r;
    r = new Class_0005F638(*(Class_0005F638 *)*(s32 *)(arg0 + 0x74));
    return r;
}

extern "C" void *func_0003AEB0(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x88) < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)*(s32 *)(arg0 + 0x88));
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003A9E8", func_0003AF1C);

struct Path3B014 {
    u8 pad0[0x10];
    const char *u10;
    char u14[1];
};

extern "C" s32 func_0003B014(Path3B014 *obj) {
    s32 res = 0;
    Class_0005F7C8 reader;
    const char *p = (obj->u10 != NULL) ? obj->u10 : obj->u14;
    if (reader.Open(p) >= 0) {
        if (reader.Load() >= 0) {
            res = reader.GetU16(0x34E);
        }
        reader.Close();
        if (res != 0) {
            return res;
        }
    }
    const char *p2 = (obj->u10 != NULL) ? obj->u10 : obj->u14;
    Class_0005CFA0 f((s32) p2);
    const char *name = f.GetName();
    if (name != NULL && sce_paf_private_strncmp((s32) name, (s32) "A3D", 3) == 0) {
        res = sce_paf_private_strtol((s32) (name + 3), 0, 16);
    }
    return res;
}

extern "C" const u32 D_0005F580_vtbl_hdr[2] = { 0, 0 };

extern s32 D_0005F600;
extern "C" void func_0003B104(char *arg0) {
    _ZN14Class_0005E670C2Ev(arg0);
    *(s32 *)(arg0 + 0xB4) = 0;
    *(s32 *)(arg0 + 0x5C) = 0;
    *(s32 *)(arg0 + 0x60) = -1;
    *(s32 *)(arg0 + 0x64) = 0;
    *(s32 *)(arg0 + 0x68) = 0;
    *(s32 *)(arg0 + 0x6C) = -1;
    *(s32 *)(arg0 + 0x70) = 0;
    *(s32 *)(arg0 + 0x74) = 0;
    *(s32 *)(arg0 + 0x78) = -1;
    *(s32 *)(arg0 + 0x7C) = 0;
    *(s32 *)(arg0 + 0x80) = 0;
    *(s32 *)(arg0 + 0x84) = -1;
    *(s32 *)(arg0 + 0x88) = 0;
    *(s32 *)(arg0 + 0x8C) = 0;
    *(s32 *)(arg0 + 0x90) = -1;
    *(s32 *)(arg0 + 0x94) = 0;
    *(s32 *)(arg0 + 0x98) = -1;
    *(s32 *)(arg0 + 0x9C) = -1;
    *(s32 *)(arg0 + 0xA0) = -1;
    *(s32 *)(arg0 + 0xA4) = -1;
    *(s32 *)(arg0 + 0xB8) = -1;
    *(s32 *)(arg0 + 0xBC) = -1;
    *(s32 *)(arg0 + 0x58) = 1;
    *(s16 *)(arg0 + 0xA8) = 0;
    *(s16 *)(arg0 + 0xAA) = 0;
    *(s16 *)(arg0 + 0xAC) = 0;
    *(s16 *)(arg0 + 0xAE) = 0;
    *(s16 *)(arg0 + 0xB0) = 0;
    *(s16 *)(arg0 + 0xB2) = 0;
    *(char **)arg0 = (char *)&D_0005F600;
}

extern "C" void func_0003B1B0(char *arg0) {
    _ZN14Class_0005E670C2Ev(arg0);
    *(s32 *)(arg0 + 0xB4) = 0;
    *(s32 *)(arg0 + 0x5C) = 0;
    *(s32 *)(arg0 + 0x60) = -1;
    *(s32 *)(arg0 + 0x64) = 0;
    *(s32 *)(arg0 + 0x68) = 0;
    *(s32 *)(arg0 + 0x6C) = -1;
    *(s32 *)(arg0 + 0x70) = 0;
    *(s32 *)(arg0 + 0x74) = 0;
    *(s32 *)(arg0 + 0x78) = -1;
    *(s32 *)(arg0 + 0x7C) = 0;
    *(s32 *)(arg0 + 0x80) = 0;
    *(s32 *)(arg0 + 0x84) = -1;
    *(s32 *)(arg0 + 0x88) = 0;
    *(s32 *)(arg0 + 0x8C) = 0;
    *(s32 *)(arg0 + 0x90) = -1;
    *(s32 *)(arg0 + 0x94) = 0;
    *(s32 *)(arg0 + 0x98) = -1;
    *(s32 *)(arg0 + 0x9C) = -1;
    *(s32 *)(arg0 + 0xA0) = -1;
    *(s32 *)(arg0 + 0xA4) = -1;
    *(s32 *)(arg0 + 0xB8) = -1;
    *(s32 *)(arg0 + 0xBC) = -1;
    *(s32 *)(arg0 + 0x58) = 1;
    *(s16 *)(arg0 + 0xA8) = 0;
    *(s16 *)(arg0 + 0xAA) = 0;
    *(s16 *)(arg0 + 0xAC) = 0;
    *(s16 *)(arg0 + 0xAE) = 0;
    *(s16 *)(arg0 + 0xB0) = 0;
    *(s16 *)(arg0 + 0xB2) = 0;
    *(char **)arg0 = (char *)&D_0005F600;
}
#endif
