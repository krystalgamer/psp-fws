/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#define MSVIDEO_4461C_IMPL 1
#define MSVIDEO_42FEC_IMPL 1
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
struct O4FC6C;
struct C505B0;
extern "C" {
void func_0004FC6C(O4FC6C *, C505B0 *);
void func_0004D44C(void *, void *);
}

struct Ctx4F3E4 {
    u8 p0[8];
    s32 err;
};

struct Obj4F3E4 {
    s32 f00;
    s32 f04;
    s32 f08;
    u8 p0C[0x10];
    s32 f1C;
    u8 p20[0x0C];
    s32 f2C;
    u8 p30[0x1C];
    s32 f4C;
    u8 p50[0x108];
    s32 *f158;
};

extern "C" void func_0004F3E4(Obj4F3E4 *o, Ctx4F3E4 *c) {
    func_00059318(o->f00, (s32) c);
    func_00059318(o->f04, (VideoStateObj *)((s32) c));
    if (o->f08 != 0) {
        func_0003F8D0((s32) &o->f08, (s32) c);
    }
    if (c->err != 0) {
        return;
    }
    if (o->f1C != 0) {
        func_0003F8FC((s32) &o->f1C, (s32) c);
    }
    if (c->err != 0) {
        return;
    }
    if (o->f2C != 0) {
        func_0003F928((VideoStateObj *)(&o->f2C), (s32) c);
    }
    if (c->err != 0) {
        return;
    }
    if (o->f158 != NULL) {
        func_0003EB78((s32) o->f158);
        if (o->f158 != NULL) {
            func_0004FC6C((O4FC6C *) o->f158, (C505B0 *) c);
        }
        func_0004D44C(o->f158, c);
    } else {
        func_0003EB78((s32) &o->f4C);
        if (o->f4C != 0) {
            func_0004FC6C((O4FC6C *) &o->f4C, (C505B0 *) c);
        }
        func_0004D44C(&o->f4C, c);
    }
}

void func_0003F684(s32 arg0, s32 arg1) {
    func_0003F09C((s32) &D_000491CC, arg0, arg1);
}

void func_0003F6B0(VideoStateObj *arg0, s32 arg1) {
    func_00059318(arg0->unk00, arg1);
    func_00059318(arg0->unk04, (VideoStateObj *)(arg1));
    if (arg0->unk08 == 0) {

    } else {
        func_0004F6B4(((u8 *)arg0) + 8, arg1);
    }
}

extern "C" void func_000503E4(s32, s32, s32, s32);

void func_0004F6B4(void *a0, s32 arg1) {
    s32 *arg0 = (s32 *) a0;
    s32 *p;
    func_0003F09C((s32) &D_00049194, (s32) arg0, arg1);
    if (arg0[3] != 0) {
        p = (s32 *) arg0[4];
        if (__builtin_expect(p != 0, 0)) {
            func_000503E4((s32) p, 3, arg0[3], arg1);
        }
    }
}

extern "C" void func_0003F780(s32 *a0, s32 a1);

void func_0003F780(s32 *a0, s32 a1) {
    func_00059318(a0[0], a1);
    func_00059318(a0[1], (VideoStateObj *)(a1));
    if (a0[2] != 0 && !((u32)a0[0] < 9)) {
        func_00059450(a0[2], a0[0] - 8, (VideoStateObj *)(a1));
    }
}

void func_0004F7C0(struct Unk_func_0004F7C0_0 *arg0, s32 arg1) {
    func_0003F09C((s32) &D_000491E8, (s32) arg0, arg1);
}

struct O4F868 { u8 p0[0x20]; char name[0x40]; u8 b60; };
extern M2C_UNK D_000491F4;

extern "C" void func_0004F868(s32 arg0, s32 arg1) {
    O4F868 *o = (O4F868 *) arg0;
    s8 len;
    s32 n;
    func_0003F09C((s32) &D_000491F4, arg0, arg1);
    if (o->b60 == 0) {
        len = sce_paf_private_strlen(o->name);
        func_00059450(&len, 1, (VideoStateObj *)(arg1));
        n = len;
        if (n > 0) {
            func_00059450(o->name, n, (VideoStateObj *)(arg1));
        }
    } else {
        n = sce_paf_private_strlen(o->name) + 1;
        func_00059450(o->name, n, (VideoStateObj *)(arg1));
    }
}

void func_0003F8D0(s32 arg0, s32 arg1) {
    func_0003F09C((s32) &D_00049200, arg0, arg1);
}

void func_0003F8FC(s32 arg0, s32 arg1) {
    func_0003F09C((s32) &D_0004920C, arg0, arg1);
}

void func_0003F928(VideoStateObj *arg0, s32 arg1) {
    func_00059318(arg0->unk00, arg1);
    func_00059318(arg0->unk04, (VideoStateObj *)(arg1));
    if (arg0->unk08 == 0) {

    } else {
        func_0003F988((s32) (((u8 *)arg0) + 8), arg1);
    }
}

struct B3FA20;
extern "C" void func_0003FA20(B3FA20 *, s32);
struct E3F988 { s32 w0; u8 p4[0x10]; };
struct O3F988 { u8 p0[0xC]; u32 n; s32 w10; E3F988 *arr; };

extern "C" void func_0003F988(s32 arg0, s32 arg1) {
    O3F988 *o = (O3F988 *) arg0;
    u32 i;
    func_0003F09C((s32) &D_00049194, arg0, arg1);
    for (i = 0; i < o->n; i++) {
        if (o->arr[i].w0 != 0) {
            func_0003FA20((B3FA20 *) &o->arr[i], arg1);
        }
    }
}

struct B3FA20 { s32 size; s32 type; u8 pad8; u8 b9; u8 bA; u8 bB; s32 data; };
extern M2C_UNK D_000657B8;

extern "C" void func_0003FA20(B3FA20 *a, s32 arg1) {
    func_0003F09C((s32)&D_000657B8, (s32)a, arg1);
    u32 ver = (a->b9 << 16) | (a->bA << 8) | a->bB;
    if (ver == 0) {
        if (a->type == 0x75726C20) {
            s32 n = a->size;
            if (n != 0xC) func_00059450((void *)a->data, n - 0xC, (VideoStateObj *)(arg1));
        }
    }
}

struct O4FC6C { s32 f0; s32 f4; s32 f8; u8 pad[0x18]; s32 f24; u8 pad2[0x20]; s32 f48; u8 pad3[0x20]; s32 f6C; u8 pad4[0x20]; s32 f90; u8 pad5[0x20]; s32 fB4; u8 pad6[0x20]; s32 fD8; };
extern "C" void func_0003FBE8(void *, C505B0 *);
extern "C" void func_0005024C(void *, C505B0 *);
extern "C" void func_00050330(void *, C505B0 *);

extern "C" void func_0004FC6C(O4FC6C *o, C505B0 *c) {
    func_00059318(o->f0, (s32)c);
    func_00059318(o->f4, (VideoStateObj *)((s32)c));
    if (o->f8 != 0) func_0003FBE8(&o->f8, c);
    if (c->err != 0) return;
    if (o->f24 != 0) func_0005024C(&o->f24, c);
    if (c->err != 0) return;
    if (o->fD8 != 0) func_0005024C(&o->fD8, c);
    if (c->err != 0) return;
    if (o->f6C != 0) func_0005024C(&o->f6C, c);
    if (c->err != 0) return;
    if (o->f90 != 0) func_00050330(&o->f90, c);
    if (c->err != 0) return;
    if (o->fB4 != 0) func_0005024C(&o->fB4, c);
    if (c->err != 0) return;
    if (o->f48 != 0) func_0005024C(&o->f48, c);
}

extern "C" const char D_0004922C[], D_00049234[], D_00049244[], D_00049250[];
struct Out3FBE8 { s32 w0, w4, err; };
struct Track3FBE8 {
    u32 size;
    u8 pad04[0xC];
    u32 type;
    u8 pad14[0xC];
    u16 *m20;
    void *m24;
    void *m28[3];
};
struct Stsd3FBE8 {
    u32 w0, w4, w8, count, w10;
    Track3FBE8 *tracks;
};
extern "C" void func_0003FDD8(void *, void *);

extern "C" void func_0003FBE8(void *arg0, C505B0 *arg1) {
    Stsd3FBE8 *self = (Stsd3FBE8 *)arg0;
    Out3FBE8 *out = (Out3FBE8 *)arg1;
    func_0003F09C((s32)&D_00049194, (s32)self, (s32)out);
    for (u32 i = 0; i < self->count; i++) {
        Track3FBE8 *t = &self->tracks[i];
        func_0003F09C((s32)&D_0004922C, (s32)t, (s32)out);
        if (t->type == 0x736F756E) {
            if (*t->m20 == 0) {
                func_0003F09C((s32)&D_00049244, (s32)t->m20, (s32)out);
            } else {
                func_0003F09C((s32)&D_00049250, (s32)t->m20, (s32)out);
            }
        } else if (t->type == 0x76696465) {
            func_0003F09C((s32)&D_00049234, (s32)t->m20, (s32)out);
        } else if (t->m20 != NULL) {
            func_00059450(t->m20, t->size - 0x10, (VideoStateObj *)((s32)out));
        }
        if (out->err != 0) return;
        if (t->m24 != NULL) {
            func_0003FDD8(t->m24, out);
        }
        if (out->err != 0) return;
        for (u32 j = 0; j < 3; j++) {
            if (t->m28[j] != NULL) {
                func_000501C8(t->m28[j], (s32)out);
                if (out->err != 0) return;
            }
        }
    }
}

void func_000501C8(void *arg0, s32 arg1) {
    s32 temp_v1;

    func_00059318(((VideoStateObj *)arg0)->unk00, (VideoStateObj *)(arg1));
    func_00059318(((VideoStateObj *)arg0)->unk04, (VideoStateObj *)(arg1));
    temp_v1 = ((VideoStateObj *)arg0)->unk00;
    if (temp_v1 != 8) {
        func_00059450((void *)((VideoStateObj *)arg0)->unk08, temp_v1 - 8, (VideoStateObj *)(arg1));
    }
}
#endif
