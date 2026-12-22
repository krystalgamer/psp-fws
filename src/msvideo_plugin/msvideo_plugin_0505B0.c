/* cflags: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
struct Ent50678 { u16 a; u16 pad; s32 b; u16 c; u16 d; u8 data[0x20]; };
struct Ob50678 { s32 w0; s32 w4; u16 n; u16 pad; s32 pad2; Ent50678 *arr; };
struct O505B0 { s32 f0; s32 f4; s32 arr[4]; s32 f18; u8 pad[0x10]; s32 f2C; };
extern "C" s32 func_00050678(Ob50678 *, s32);
struct Ent5076C { u16 a; u16 pad; s32 b; u16 c; u16 d; void *p; };
struct Ob5076C { s32 w0; s32 w4; u16 n; u16 pad; s32 pad2; Ent5076C *arr; };
extern "C" s32 func_0005076C(Ob5076C *, s32);
extern "C" s32 func_000505B0(O505B0 *o, C505B0 *c) {
    func_00059318(o->f0, (s32)c);
    func_00059318(o->f4, (VideoStateObj *)((s32)c));
    for (u32 i = 0; i < 4; i++) func_00059318(o->arr[i], (VideoStateObj *)((s32)c));
    if (o->f18 != 0) {
        func_00050678((Ob50678 *)&o->f18, (s32)c);
        if (c->err != 0) return 0x5001;
    }
    if (o->f2C != 0) {
        func_0005076C((Ob5076C *)&o->f2C, (s32)c);
        if (c->err != 0) return 0x5001;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0505B0", func_000505B0);
#endif
#if FW_VERSION == 100
extern "C" s32 func_00050678(Ob50678 *o, s32 c) {
    func_00059318(o->w0, c);
    func_00059318(o->w4, (VideoStateObj *)(c));
    func_000593B0(o->n, (VideoStateObj *)(c));
    for (u32 i = 0; i < o->n; i++) {
        func_000593B0(o->arr[i].a, (VideoStateObj *)(c));
        func_00059318(o->arr[i].b, (VideoStateObj *)(c));
        func_000593B0(o->arr[i].c, (VideoStateObj *)(c));
        func_000593B0(o->arr[i].d, (VideoStateObj *)(c));
        func_00059450((s32)o->arr[i].data, o->arr[i].a - 10, (VideoStateObj *)(c));
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0505B0", func_00050678);
#endif
#if FW_VERSION == 100
extern "C" s32 func_0005076C(Ob5076C *o, s32 c) {
    func_00059318(o->w0, c);
    func_00059318(o->w4, (VideoStateObj *)(c));
    func_000593B0(o->n, (VideoStateObj *)(c));
    for (u32 i = 0; i < o->n; i++) {
        func_000593B0(o->arr[i].a, (VideoStateObj *)(c));
        func_00059318(o->arr[i].b, (VideoStateObj *)(c));
        func_000593B0(o->arr[i].c, (VideoStateObj *)(c));
        func_000593B0(o->arr[i].d, (VideoStateObj *)(c));
        func_00059450(o->arr[i].p, o->arr[i].a - 10, (VideoStateObj *)(c));
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0505B0", func_0005076C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00050864(u32 size, s32 *c) {
    u8 buf[0x80];
    u32 total = 0;
    u32 i;
    c[2] = 0;
    if (size < 8) return 0x1013;
    func_00059318(size, (VideoStateObj *)((s32)c));
    func_00059318(0x66726565, (VideoStateObj *)((s32)c));
    for (i = 0; i < 0x80; i++) buf[i] = 0;
    for (i = 0; i < (size - 8) / 0x80; i++) {
        total += func_00059450(buf, 0x80, (VideoStateObj *)((s32)c));
        if (c[2] != 0) return 2;
    }
    if ((size - 8) - i * 0x80 != 0) {
        total += func_00059450(buf, (size - 8) - i * 0x80, (VideoStateObj *)((s32)c));
    }
    if (c[2] == 0 && size - 8 == total) return 0;
    return 2;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0505B0", func_00050864);
#endif

#if FW_VERSION == 100
struct O50974 { s32 f0; s32 f4; s32 arr[4]; u8 b18; u8 b19; u8 pad1A[2]; u32 n1C; u32 n20; u32 n24; u8 *p28; u8 *p2C; u8 *p30; };
extern "C" s32 func_00050974(O50974 *o, C505B0 *c) {
    u32 i;
    func_00059318(o->f0, (VideoStateObj *)((s32)c));
    func_00059318(o->f4, (VideoStateObj *)((s32)c));
    for (i = 0; i < 4; i++) func_00059318(o->arr[i], (VideoStateObj *)((s32)c));
    func_00059450(&o->b18, 1, (VideoStateObj *)((s32)c));
    func_00059450(&o->b19, 3, (VideoStateObj *)((s32)c));
    func_00059318(o->n1C + o->n20 + o->n24, (VideoStateObj *)((s32)c));
    for (i = 0; i < o->n1C; i++) {
        func_00050AF4((Unk_func_00050AF4_0 *)(o->p28 + i * 0x14), (s32)c);
        if (c->err != 0) return 2;
    }
    for (i = 0; i < o->n20; i++) {
        func_00050B70((Unk_func_00050B70_0 *)(o->p2C + i * 0x2C), (s32)c);
        if (c->err != 0) return 2;
    }
    for (i = 0; i < o->n24; i++) {
        func_00050C34((Unk_func_00050C34_0 *)(o->p30 + i * 0x34), (s32)c);
        if (c->err != 0) return 2;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0505B0", func_00050974);
#endif

s32 func_00050AF4(struct Unk_func_00050AF4_0 *arg0, s32 arg1) {
    func_00059318(arg0->unk0, arg1);
    func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
    func_00059450(arg0->pad8, 1, (VideoStateObj *)(arg1));
    func_00059450(&arg0->pad8[1], 3, (VideoStateObj *)(arg1));
    func_00059318(arg0->unkC, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk10, (VideoStateObj *)(arg1));
    return 0;
}

s32 func_00050B70(struct Unk_func_00050B70_0 *arg0, s32 arg1) {
    func_00059318(arg0->unk0, arg1);
    func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
    func_00059450(arg0->pad8, 1, (VideoStateObj *)(arg1));
    func_00059450(&arg0->pad8[1], 3, (VideoStateObj *)(arg1));
    func_00059318(arg0->unkC, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk10, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk14, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk18, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk1C, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk20, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk24, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk28, (VideoStateObj *)(arg1));
    return 0;
}

s32 func_00050C34(struct Unk_func_00050C34_0 *arg0, s32 arg1) {
    func_00059318(arg0->unk0, arg1);
    func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
    func_00059450(arg0->pad8, 1, (VideoStateObj *)(arg1));
    func_00059450(&arg0->pad8[1], 3, (VideoStateObj *)(arg1));
    func_00059318(arg0->unkC, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk10, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk14, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk18, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk1C, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk20, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk24, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk28, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk2C, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk30, (VideoStateObj *)(arg1));
    return 0;
}

void func_00059318(s32 arg0, VideoStateObj *arg1) {
    if (arg1->unk08 != 0) {

    } else if (func_00013F90(arg0, arg1->unk00) != 4) {
        func_00050F1C((struct Unk_func_00050F1C_0 *)arg1);
    }
}

extern "C" void func_000408FC(s32 a0, s32 *a1);

void func_000408FC(s32 a0, s32 *a1) {
    if (a1[2] == 0) {
        if (func_00013F98(a0, a1[0]) != 4) func_00050F1C((struct Unk_func_00050F1C_0 *)a1);
    }
}
#endif
