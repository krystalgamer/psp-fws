/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#define MSVIDEO_4461C_IMPL 1
#define MSVIDEO_42FEC_IMPL 1
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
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
        func_0004F6B4((s32 *)(((u8 *)arg0) + 8), arg1);
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_000503E4(struct Chunk503E4 *chunk, s32, s32, struct Writer503E4 *writer);
#endif

#if FW_VERSION == 100
void func_0004F6B4(s32 *arg0, s32 arg1) {
    s32 *p;
    func_0003F09C((s32) &D_00049194, (s32) arg0, arg1);
    if (arg0[3] != 0) {
        p = (s32 *) arg0[4];
        if (__builtin_expect(p != 0, 0)) {
            func_000503E4((s32) p, 3, arg0[3], arg1);
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_0003F780(s32 *a0, s32 a1);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
struct O4F868 { u8 p0[0x20]; char name[0x40]; u8 b60; };
extern M2C_UNK D_000491F4;
#endif

#if FW_VERSION == 100
extern "C" void func_0004F868(O4F868 *o, s32 arg1) {
    s8 len;
    s32 n;
    func_0003F09C((s32) &D_000491F4, (s32) o, arg1);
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
        func_0003F988((struct O3F988 *) (((u8 *)arg0) + 8), arg1);
    }
}
#endif

#if FW_VERSION < 201
struct B3FA20;
extern "C" void func_0003FA20(B3FA20 *, s32);
struct E3F988 { s32 w0; u8 p4[0x10]; };
struct O3F988 { u8 p0[0xC]; u32 n; s32 w10; E3F988 *arr; };
#endif

#if FW_VERSION == 100
extern "C" void func_0003F988(O3F988 *o, s32 arg1) {
    u32 i;
    func_0003F09C((s32) &D_00049194, (s32) o, arg1);
    for (i = 0; i < o->n; i++) {
        if (o->arr[i].w0 != 0) {
            func_0003FA20((B3FA20 *) &o->arr[i], arg1);
        }
    }
}
#endif

#if FW_VERSION < 201
struct B3FA20 { s32 size; s32 type; u8 pad8; u8 b9; u8 bA; u8 bB; s32 data; };
extern M2C_UNK D_000657B8;
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
struct O4FC6C { s32 f0; s32 f4; s32 f8; u8 pad[0x18]; s32 f24; u8 pad2[0x20]; s32 f48; u8 pad3[0x20]; s32 f6C; u8 pad4[0x20]; s32 f90; u8 pad5[0x20]; s32 fB4; u8 pad6[0x20]; s32 fD8; };
struct Stsd3FBE8;
struct Out3FBE8;
extern "C" void func_0003FBE8(struct Stsd3FBE8 *, struct Out3FBE8 *);
struct Atom5024C;
extern "C" void func_0005024C(Atom5024C *, s32);
struct O50330;
extern "C" void func_00050330(O50330 *, s32);
#endif

#if FW_VERSION == 100
extern "C" void func_0004FC6C(O4FC6C *o, C505B0 *c) {
    func_00059318(o->f0, (s32)c);
    func_00059318(o->f4, (VideoStateObj *)((s32)c));
    if (o->f8 != 0) func_0003FBE8((struct Stsd3FBE8 *)&o->f8, (struct Out3FBE8 *)c);
    if (c->err != 0) return;
    if (o->f24 != 0) func_0005024C((Atom5024C *)&o->f24, (s32)c);
    if (c->err != 0) return;
    if (o->fD8 != 0) func_0005024C((Atom5024C *)&o->fD8, (s32)c);
    if (c->err != 0) return;
    if (o->f6C != 0) func_0005024C((Atom5024C *)&o->f6C, (s32)c);
    if (c->err != 0) return;
    if (o->f90 != 0) func_00050330((O50330 *)&o->f90, (s32)c);
    if (c->err != 0) return;
    if (o->fB4 != 0) func_0005024C((Atom5024C *)&o->fB4, (s32)c);
    if (c->err != 0) return;
    if (o->f48 != 0) func_0005024C((Atom5024C *)&o->f48, (s32)c);
}
#endif

#if FW_VERSION < 201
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
struct O3FDD8;
extern "C" void func_0003FDD8(O3FDD8 *, s32);
#endif

#if FW_VERSION == 100
extern "C" void func_0003FBE8(Stsd3FBE8 *obj, Out3FBE8 *out) {
    func_0003F09C((s32)&D_00049194, (s32)obj, (s32)out);
    for (u32 i = 0; i < obj->count; i++) {
        Track3FBE8 *t = &obj->tracks[i];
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
            func_0003FDD8((O3FDD8 *)t->m24, (s32)out);
        }
        if (out->err != 0) return;
        for (u32 j = 0; j < 3; j++) {
            if (t->m28[j] != NULL) {
                func_000501C8((VideoStateObj *) t->m28[j], (s32)out);
                if (out->err != 0) return;
            }
        }
    }
}

void func_000501C8(VideoStateObj *arg0, s32 arg1) {
    s32 temp_v1;

    func_00059318(arg0->unk00, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk04, (VideoStateObj *)(arg1));
    temp_v1 = arg0->unk00;
    if (temp_v1 != 8) {
        func_00059450((void *)arg0->unk08, temp_v1 - 8, (VideoStateObj *)(arg1));
    }
}
#endif

#if FW_VERSION < 201
extern s32 D_000657B8;
struct O3FDD8 { s32 f0; s32 f4; s32 f8; s32 fC; };
#endif

#if FW_VERSION == 100
extern "C" void func_0003FDD8(O3FDD8 *o, s32 b) {
    func_0003F09C((s32)&D_000657B8, (s32)o, b);
    if (o->fC != 0) func_00059450((void *)o->fC, (s32)(o->f0 - 0xC), (VideoStateObj *)(b));
}
#endif

#if FW_VERSION < 201
struct Atom5024C {
    u32 size;
    u32 fourcc;
    u8 version;
    u8 flags[3];
    u32 padC;
    u32 entryCount;
    void *table;
};

extern "C" void func_000503E4(struct Chunk503E4 *chunk, s32, s32, struct Writer503E4 *writer);
#endif

#if FW_VERSION == 100
extern "C" void func_0005024C(Atom5024C *atom, s32 writer) {
    func_00059318(atom->size, writer);
    func_00059318(atom->fourcc, (VideoStateObj *)(writer));
    func_00059450(&atom->version, 1, (VideoStateObj *)(writer));
    func_00059450(atom->flags, 3, (VideoStateObj *)(writer));
    func_00059318(atom->entryCount, (VideoStateObj *)(writer));
    if (atom->table != 0) {
        if ((atom->fourcc == 0x73747473) | (atom->fourcc == 0x63747473)) {
            func_000503E4((s32)atom->table, 2, atom->entryCount, writer);
        } else if (atom->fourcc == 0x73747363) {
            func_000503E4((s32)atom->table, 3, atom->entryCount, writer);
        } else {
            func_000503E4((s32)atom->table, 1, atom->entryCount, writer);
        }
    }
}
#endif

#if FW_VERSION < 201
extern s32 D_00049280;
struct O50330 { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; s32 f14; };
#endif

#if FW_VERSION == 100
extern "C" void func_00050330(O50330 *o, s32 b) {
    func_0003F09C((s32)&D_00049280, (s32)o, b);
    if (o->fC != 0) return;
    if (o->f10 != 0 && o->f14 != 0) func_000503E4(o->f14, 1, o->f10, b);
}
#endif

#if FW_VERSION < 201
struct Chunk503E4 {
    u32 count;
    u32 w4;
    u32 w8;
    Chunk503E4 *next;
    u32 *data;
};

struct Writer503E4 {
    u32 w0;
    u32 w4;
    s32 err;
};
#endif

#if FW_VERSION == 100
extern "C" void func_000503E4(struct Chunk503E4 *chunk, s32 cols_, s32 total_, struct Writer503E4 *writer) {
    u32 cols = (u32)cols_;
    u32 total = (u32)total_;
    u32 done = 0;
    do {
        for (u32 i = 0; i < chunk->count; i++) {
            for (u32 j = 0; j < cols; j++) {
                func_00059318(chunk->data[i * cols + j], (VideoStateObj *)((s32)writer));
            }
            done++;
            if (total == done) return;
            if (writer->err != 0) return;
        }
        chunk = chunk->next;
    } while (chunk != 0);
}
#endif

#if FW_VERSION < 201
extern s32 D_000657D8;

struct Atom4008C {
    u32 size;
    u32 pad4[4];
    u32 *entries;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0004008C(Atom4008C *atom, Writer503E4 *writer) {
    writer->err = 0;
    if (atom == 0) return 0x5001;
    if (atom->size < 0x10) return 0x5001;
    u32 *p = atom->entries;
    func_0003F09C((s32)&D_000657D8, (s32)atom, (s32)writer);
    for (u32 i = 0; i < (atom->size - 0x10) >> 2; i++) {
        func_00059318(*p++, (VideoStateObj *)((s32)writer));
    }
    if (writer->err != 0) return 0x5001;
    return 0;
}
#endif

#if FW_VERSION < 201
struct Ent50678 { u16 a; u16 pad; s32 b; u16 c; u16 d; u8 data[0x20]; };
struct Ob50678 { s32 w0; s32 w4; u16 n; u16 pad; s32 pad2; Ent50678 *arr; };
struct O505B0 { s32 f0; s32 f4; s32 arr[4]; s32 f18; u8 pad[0x10]; s32 f2C; };
extern "C" s32 func_00050678(Ob50678 *, s32);
struct Ent5076C { u16 a; u16 pad; s32 b; u16 c; u16 d; void *p; };
struct Ob5076C { s32 w0; s32 w4; u16 n; u16 pad; s32 pad2; Ent5076C *arr; };
extern "C" s32 func_0005076C(Ob5076C *, s32);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
struct O50974 { s32 f0; s32 f4; s32 arr[4]; u8 b18; u8 b19; u8 pad1A[2]; u32 n1C; u32 n20; u32 n24; u8 *p28; u8 *p2C; u8 *p30; };
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
extern "C" void func_000408FC(s32 a0, s32 *a1);
#endif

#if FW_VERSION == 100
void func_000408FC(s32 a0, s32 *a1) {
    if (a1[2] == 0) {
        if (func_00013F98(a0, a1[0]) != 4) func_00050F1C((struct Unk_func_00050F1C_0 *)a1);
    }
}
#endif
