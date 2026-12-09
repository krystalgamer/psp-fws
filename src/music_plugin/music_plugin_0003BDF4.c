/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void ctor_5E548(void *, s32, s32, s32) __asm__("_ZN14Class_0005E548C1Eiii");
extern "C" void func_00031E7C(void *, s64);
extern "C" void *func_0003BDF4(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x5C) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    ctor_5E548(r, *(s32 *)(arg0 + 0x5C), *(s32 *)(arg0 + 0x60), *(s32 *)(arg0 + 0x64));
    return r;
}

extern "C" void *func_0003BE60(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x68) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    ctor_5E548(r, *(s32 *)(arg0 + 0x68), *(s32 *)(arg0 + 0x6C), *(s32 *)(arg0 + 0x70));
    return r;
}

extern "C" void *func_0003BECC(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x74) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    ctor_5E548(r, *(s32 *)(arg0 + 0x74), *(s32 *)(arg0 + 0x78), *(s32 *)(arg0 + 0x7C));
    return r;
}

extern "C" void *func_0003BF38(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x80) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    ctor_5E548(r, *(s32 *)(arg0 + 0x80), *(s32 *)(arg0 + 0x84), *(s32 *)(arg0 + 0x88));
    return r;
}

extern "C" void *func_0003BFA4(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x8C) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    ctor_5E548(r, *(s32 *)(arg0 + 0x8C), *(s32 *)(arg0 + 0x90), *(s32 *)(arg0 + 0x94));
    return r;
}

struct Box24_3C010 {
    u32 d[6];
    Box24_3C010(s64 v) { func_00031E7C(this, v); }
};
struct Box28_3C010 {
    u32 d[7];
    Box28_3C010(const char *s, s32 n, s32 t) { ctor_5E548(this, (s32)s, n, t); }
};
struct Obj_3C010 {
    u8 pad[0x98];
    s32 sec;
};

extern "C" void *func_0003C010(Obj_3C010 *self, s32 mode) {
    if (self->sec < 0) return 0;
    void *r;
    switch (mode) {
        case 1:
            r = new Box24_3C010(self->sec);
            break;
        case 2: {
            char buf[0x80];
            s32 sec = self->sec;
            s32 h = sec / 3600;
            s32 rem = sec % 3600;
            s32 m = rem / 60;
            s32 s = rem % 60;
            sce_paf_private_sprintf(buf, "%02d:%02d:%02d", h, m, s);
            r = new Box28_3C010(buf, sce_paf_private_strlen((s32)buf), 3);
            break;
        }
        default:
            r = 0;
            break;
    }
    return r;
}

extern "C" void *func_0003C128(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x9C) < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)*(s32 *)(arg0 + 0x9C));
    return r;
}

extern "C" void *func_0003C194(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0xA0) < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)*(s32 *)(arg0 + 0xA0));
    return r;
}

extern "C" void *func_0003C200(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0xA4) < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)*(s32 *)(arg0 + 0xA4));
    return r;
}
#endif
