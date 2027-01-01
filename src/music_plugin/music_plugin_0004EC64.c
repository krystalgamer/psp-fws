/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: last */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION <= 103
Class_000609C0_2::~Class_000609C0_2() {
    delete[] this->f14;
    delete[] this->f18;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_000609C0_3::~Class_000609C0_3() {
    if (this->f14 != NULL) {
        delete[] this->f14;
        this->f14 = NULL;
    }
    if (this->f18 != NULL) {
        delete[] this->f18;
        this->f18 = NULL;
    }
    if (this->f1C != NULL) {
        delete[] this->f1C;
        this->f1C = NULL;
    }
}
#endif

#if FW_VERSION < 201
void func_0004EE10(MusicMainObj *arg0, s32 arg1) {
    arg0->unk08 = arg1;
}
#endif

#if FW_VERSION < 152
s32 func_0004EE18(MusicMainObj *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0002DC50((MusicMainObj *)(((u8 *)arg0) + (0x34 + LAYOUT_150_P12))) != 0) {
        if (arg0->unk14 != 0) {
            if (arg0->unk18 != 0) {
                var_v1 = 1;
            }
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION < 150
extern "C" s32 func_0004EE64(MusicMainObj *arg0) {
    s32 t = func_000302B0(arg0->unk28);
    if (t == 0) {
        goto ok;
    }
    if (t == 0x0A1FAFFD) {
        return 4;
    }
    if (t != 0x0A1FAFFF) {
        return -1;
    }
ok:
    D_00063134 = (s32) arg0;
    return 0;
}

s32 func_0004EEC0(MusicMainObj *arg0) {
    s32 t = func_00030354(arg0->unk28);
    if (t != 0) {
        if (t != 0x0A1FAFFF) {
            return -1;
        }
    }
    D_00063134 = 0;
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_0004EE18(MusicMainObj *arg0) {
    s32 var_a0;

    var_a0 = 0;
    if (func_0002DC50((MusicMainObj *)(((u8 *)arg0) + 0x40)) != 0) {
        if (arg0->unk14 != 0) {
            var_a0 = arg0->unk18 != 0;
        }
    }
    return var_a0;
}

extern "C" s32 func_0004EE64(MusicMainObj *arg0) {
    s32 t = func_000302B0(arg0->unk34);
    if (t == 0) {
        goto ok;
    }
    if (t == 0x0A1FAFFD) {
        return 4;
    }
    if (t != 0x0A1FAFFF) {
        return -1;
    }
ok:
    D_00067664 = (s32) arg0;
    return 0;
}

s32 func_0004EEC0(MusicMainObj *arg0) {
    s32 temp_v0;
    s32 var_a0;

    s32 t = func_00030354(arg0->unk34);
    if (t != 0) {
        if (t != 0x0A1FAFFF) {
            return -1;
        }
    }
    D_00067664 = 0;
    return 0;
}
#endif

#if FW_VERSION < 150 || FW_VERSION == 152
void func_0004EF00(MusicRingCtx *arg0, s32 arg1) {
    arg0->unk2C = arg1;
}

s32 func_0004EF08(MusicRingCtx *arg0) {
    return arg0->unk30;
}
#endif

#if FW_VERSION < 103
extern "C" void func_00030618(s32);
#elif FW_VERSION < 201
extern "C" s32 func_00030618(s32);
#endif

#if FW_VERSION == 100
s32 func_0004EF10(Class_000609C0_2 *obj) {
    func_0002DC5C((volatile s32 *)&obj->unk34);
    obj->f30 = -1;
    obj->f20 = 0;
    obj->f1C = -1;
    func_00030618(obj->f28);
    func_0002DC98((s32)&obj->unk34);
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_0004EE64(MusicMainObj *arg0) {
    s32 t = func_000302B0(arg0->unk34);
    if (t == 0) {
        goto ok;
    }
    if (t == 0x0A1FAFFD) {
        return 4;
    }
    if (t != 0x0A1FAFFF) {
        return -1;
    }
ok:
    D_00067CE4 = (s32) arg0;
    return 0;
}

s32 func_0004EEC0(MusicMainObj *arg0) {
    s32 t = func_00030354(arg0->unk34);
    if (t != 0) {
        if (t != 0x0A1FAFFF) {
            return -1;
        }
    }
    D_00067CE4 = 0;
    return 0;
}

void func_0004EF00(MusicMainObj *arg0, s32 arg1) {
    arg0->unk38 = arg1;
}

MusicPluginVt **func_0004EF08(MusicMainObj *arg0) {
    return (MusicPluginVt **)arg0->unk3C;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION == 103
extern "C" s32 func_0004EF10(Class_000609C0_2 *obj) {
    func_0002DC5C((volatile s32 *)&obj->unk34);
    obj->f30 = -1;
    obj->f20 = 0;
    obj->f1C = -1;
    func_00030618(obj->f28);
    func_0002DC98((s32)&obj->unk34);
}
#else
extern "C" s32 func_0004EF10(Class_000609C0_3 *obj) {
    func_0002DC5C((volatile s32 *) &obj->unk40);
    obj->f24 = 0;
    obj->f20 = -1;
    obj->f3C = -1;
    if (func_00030618(obj->f34) == 0) {
        obj->f2C = 0;
        obj->f28 = 0;
    }
    func_0002DC98((s32) &obj->unk40);
}
#endif
#endif

#if FW_VERSION < 201
s32 func_0004EF64(MusicRingCtx *arg0) {
    return (s32) ((u32) ~arg0->unk1C >> 0x1F);
}

s32 func_0004EF74(MusicRingCtx *arg0) {
    return (s32) ((u32) ~arg0->unk1C >> 0x1F);
}

struct Entry_4EF84 { u8 d[0x28]; };
struct S_4EF84 {
    u8 pad0[0x10];
    s32 w10;
    s32 w14;
    Entry_4EF84 *w18;
    s32 w1C;
    volatile s32 w20;
    s32 w24;
    u8 pad28[0xC];
    volatile s32 lock34;
};
#endif

#if FW_VERSION < 150
s32 func_0004EF84(struct S_4EF84 *obj, s32 out_i) {
    Entry_4EF84 **out = (Entry_4EF84 **) out_i;
    if (obj->w14 == 0 || obj->w18 == 0) {
        return 4;
    }
    if (obj->w24 == 0) {
        *out = 0;
        return -1;
    }
    func_0002DC5C(&obj->lock34);
    if (obj->w20 < 0) {
        func_0002DC98((s32) &obj->lock34);
        *out = 0;
        return 0x42;
    }
    if (obj->w20 >= obj->w10) {
        func_0002DC98((s32) &obj->lock34);
        *out = 0;
        return -1;
    }
    *out = &obj->w18[obj->w20];
    func_0002DC98((s32) &obj->lock34);
    return 0;
}
#endif

#if FW_VERSION < 201
struct Listener4F050 {
    virtual void v0();
    virtual void v4();
    virtual void v8(s32);
};
struct Buf4F050 {
    s32 data;    /* 0x0 */
    s32 unk4;
    s32 samples; /* 0x8 */
    float time;  /* 0xC */
    s32 unk10;
    s32 rate;    /* 0x14 */
    u8 pad18[0x10];
};
struct Self4F050 {
    u8 pad0[0x10];
    s32 count;   /* 0x10 */
    s32 unk14;   /* 0x14 */
    Buf4F050 *bufs; /* 0x18 */
    volatile s32 head;    /* 0x1C */
    volatile s32 tail;    /* 0x20 */
    s32 active;  /* 0x24 */
    s32 ch;      /* 0x28 */
    Listener4F050 *listener; /* 0x2C */
    s32 lastTime; /* 0x30 */
    s32 lock;    /* 0x34 */
};
extern "C" {
s32 func_000304BC(s32, s32, s32, s32, s32);
void func_0004E784(void);
}
#endif

#if FW_VERSION < 150
extern "C" s32 func_0004F050(struct Self4F050 *obj, struct Buf4F050 *buf) {
    if (buf == 0) {
        return 0xF1;
    }
    if (obj->unk14 == 0 || obj->bufs == 0) {
        return 4;
    }
    if (obj->active == 0) {
        return -1;
    }
    if (obj->tail >= obj->count) {
        return -1;
    }
    u32 diff = (u8 *) buf - (u8 *) obj->bufs;
    if (diff % sizeof(Buf4F050) != 0) {
        return 0xF1;
    }
    s32 idx = (s32) (buf - obj->bufs);
    if (idx >= obj->count) {
        return 0xF1;
    }
    func_0002DC5C((volatile s32 *) &obj->lock);
    if (idx != obj->tail) {
        func_0002DC98((s32) &obj->lock);
        return 0x44;
    }
    if (obj->count == idx + 1) {
        if (obj->head == 0) {
            obj->tail = -1;
        } else {
            obj->tail = 0;
            if (obj->head < 0) {
                obj->head = idx;
            }
        }
    } else if (obj->head == idx + 1) {
        obj->tail = -1;
    } else {
        obj->tail++;
        if (obj->head < 0) {
            obj->head = idx;
        }
    }
    func_0002DC98((s32) &obj->lock);
    s32 rate = buf->rate;
    s32 samples = buf->samples;
    s32 data = buf->data;
    s32 r = func_000304BC(obj->ch, rate, samples, data, (s32) func_0004E784);
    if (r != 0) {
        if (r != 0x0A1FAFFA) {
            return -1;
        }
    }
    if (obj->listener != 0) {
        if (obj->lastTime < 0) {
            obj->listener->v8((s32) buf->time);
        } else if (obj->lastTime / 1000 != (s32) buf->time / 1000) {
            obj->listener->v8((s32) buf->time);
        }
    }
    obj->lastTime = (s32) buf->time;
    return 0;
}
#endif

#if FW_VERSION < 201
struct Cb_4F27C {
    virtual void v0(); virtual void v4(); virtual void v8();
    virtual s32 vC();
};
struct S_4F27C {
    u8 pad0[0x10];
    s32 w10;
    s32 w14;
    Entry_4EF84 *w18;
    volatile s32 w1C;
    s32 w20;
    Cb_4F27C *w24;
    u8 pad28[0xC];
    volatile s32 lock34;
};
#endif

#if FW_VERSION < 150
s32 func_0004F27C(struct S_4F27C *obj, s32 out_i) {
    Entry_4EF84 **out = (Entry_4EF84 **) out_i;
    if (obj->w14 == 0 || obj->w18 == 0) {
        return 4;
    }
    if (obj->w24 == 0) {
        return -1;
    }
    func_0002DC5C(&obj->lock34);
    if (obj->w1C < 0) {
        func_0002DC98((s32) &obj->lock34);
        *out = 0;
        return 0x43;
    }
    if (obj->w1C >= obj->w10) {
        func_0002DC98((s32) &obj->lock34);
        *out = 0;
        obj->w24->vC();
        return -1;
    }
    *out = &obj->w18[obj->w1C];
    func_0002DC98((s32) &obj->lock34);
    return 0;
}
#endif

#if FW_VERSION < 201
struct Item_4F36C {
    s32 id;
    u8 pad4[0x24];
};
struct S_4F36C {
    void **vt;
    u8 pad4[0xC];
    s32 count;
    u8 pad14[4];
    Item_4F36C *items;
    volatile s32 cur;
    s32 Method_4F36C(s32 key);
};
#endif

#if FW_VERSION < 150
s32 S_4F36C::Method_4F36C(s32 key) {
    if (this->cur < 0) {
        return 0;
    }
    if (this->items[this->cur].id != key) {
        for (s32 i = 0; i < this->count; i++) {
        }
        return 0x8300;
    }
    s32 r = ((s32 (*)(S_4F36C *, Item_4F36C *)) this->vt[0x38 / 4])(this, &this->items[this->cur]);
    if (r != 0) {
        return 0x8300;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct Cb4F410 {
    virtual void v0(); virtual void v4();
    virtual void v8(s32, void *, s32);
};
struct Sem4F410 {
    virtual void v0(); virtual void v4();
    virtual void Signal();
};
struct Elem4F410 {
    u8 data[40];
};
struct Self4F410 {
    u8 pad0[8];
    Cb4F410 *cb;
    s32 padC;
    s32 count;
    void *unk14;
    Elem4F410 *elems;
    volatile s32 head;
    volatile s32 tail;
    Sem4F410 *sem;
    u8 pad28[0x34 - 0x28];
    volatile s32 lock;
};
#endif

#if FW_VERSION < 150
extern "C" s32 func_0004F410(struct Self4F410 *obj, struct Elem4F410 *elem) {
    if (obj->unk14 == 0 || obj->elems == 0) {
        return 4;
    }
    if (obj->sem == 0) {
        return -1;
    }
    if (obj->head >= obj->count) {
        return -1;
    }
    u32 diff = (u32) elem - (u32) obj->elems;
    if (diff % 40 != 0) {
        return 0xF1;
    }
    s32 idx = elem - obj->elems;
    if (idx >= obj->count) {
        return 0xF1;
    }
    func_0002DC5C(&obj->lock);
    if (idx != obj->head) {
        func_0002DC98((s32) &obj->lock);
        return 0x44;
    }
    if (obj->count == idx + 1) {
        if (obj->tail == 0) {
            obj->head = -1;
        } else {
            obj->head = 0;
            if (obj->tail < 0) {
                obj->tail = idx;
            }
        }
    } else if (obj->tail == idx + 1) {
        obj->head = -1;
    } else {
        obj->head++;
        if (obj->tail < 0) {
            obj->tail = idx;
        }
    }
    if (obj->head < 0 && obj->cb != 0) {
        obj->cb->v8(3, obj, 0);
    }
    func_0002DC98((s32) &obj->lock);
    obj->sem->Signal();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0004EF84(Class_000609C0_3 *obj, s32 out_i) {
    RingEntry4E7BC **out = (RingEntry4E7BC **) out_i;
    if (obj->f14 == 0 || obj->f18 == 0) {
        return 4;
    }
    if (obj->f30 == 0) {
        *out = 0;
        return -1;
    }
    func_0002DC5C((volatile s32 *) &obj->unk40);
    if (obj->f24 < 0) {
        func_0002DC98((s32) &obj->unk40);
        *out = 0;
        return 0x42;
    }
    if (obj->f2C + obj->f28 >= 16) {
        func_0002DC98((s32) &obj->unk40);
        *out = 0;
        return 0x42;
    }
    if (obj->f24 >= obj->f10) {
        func_0002DC98((s32) &obj->unk40);
        *out = 0;
        return -1;
    }
    *out = &obj->f18[obj->f24];
    func_0002DC98((s32) &obj->unk40);
    return 0;
}

struct Self4F050_150 {
    u8 pad0[0x10];
    s32 count;   /* 0x10 */
    s32 unk14;   /* 0x14 */
    Buf4F050 *bufs; /* 0x18 */
    s32 silence; /* 0x1C */
    volatile s32 head;    /* 0x20 */
    volatile s32 tail;    /* 0x24 */
    volatile s32 queued;  /* 0x28 */
    volatile s32 queuedSilence; /* 0x2C */
    s32 active;  /* 0x30 */
    s32 ch;      /* 0x34 */
    Listener4F050 *listener; /* 0x38 */
    s32 lastTime; /* 0x3C */
    s32 lock;    /* 0x40 */
};

extern "C" s32 func_0004F050(Self4F050_150 *obj, struct Buf4F050 *buf) {
    if (buf == 0) {
        return 0xF1;
    }
    if (obj->unk14 == 0 || obj->bufs == 0) {
        return 4;
    }
    if (obj->active == 0) {
        return -1;
    }
    if (obj->tail >= obj->count) {
        return -1;
    }
    u32 diff = (u8 *) buf - (u8 *) obj->bufs;
    if (diff % sizeof(Buf4F050) != 0) {
        return 0xF1;
    }
    s32 idx = (s32) (buf - obj->bufs);
    if (idx >= obj->count) {
        return 0xF1;
    }
    func_0002DC5C((volatile s32 *) &obj->lock);
    if (idx != obj->tail) {
        func_0002DC98((s32) &obj->lock);
        return 0x44;
    }
    s32 lead = 0;
    if (obj->count == idx + 1) {
        if (obj->head == 0) {
            obj->tail = -1;
        } else {
            obj->tail = 0;
            if (obj->head < 0) {
                obj->head = idx;
                if (buf->samples <= 0x1000) {
                    lead = 1;
                }
            }
        }
    } else if (obj->head == idx + 1) {
        obj->tail = -1;
    } else {
        obj->tail++;
        if (obj->head < 0) {
            obj->head = idx;
            if (buf->samples <= 0x1000) {
                lead = 1;
            }
        }
    }
    func_0002DC98((s32) &obj->lock);
    s32 rate = buf->rate;
    s32 samples = buf->samples;
    s32 data = buf->data;
    if (lead) {
        s32 r = func_000304BC(obj->ch, rate, 0x2000, obj->silence, (s32) func_0004E784);
        if (r != 0) {
            if (__builtin_expect(r != 0x0A1FAFFA, 1)) {
                return -1;
            }
        } else {
            obj->queuedSilence++;
        }
    }
    s32 r = func_000304BC(obj->ch, rate, samples, data, (s32) func_0004E784);
    if (r != 0) {
        if (r != 0x0A1FAFFA) {
            return -1;
        }
    } else {
        obj->queued++;
    }
    if (obj->listener != 0) {
        if (obj->lastTime < 0) {
            obj->listener->v8((s32) buf->time);
        } else if (obj->lastTime / 1000 != (s32) buf->time / 1000) {
            obj->listener->v8((s32) buf->time);
        }
    }
    obj->lastTime = (s32) buf->time;
    return 0;
}
#endif

#if FW_VERSION == 150
struct S_4F27C_150 {
    u8 pad0[0x10];
    s32 w10;
    s32 w14;
    Entry_4EF84 *w18;
    s32 pad1C;
    volatile s32 w20;
    u8 pad24[0xC];
    Cb_4F27C *w30;
    u8 pad34[0xC];
    volatile s32 lock40;
};
s32 func_0004F27C(S_4F27C_150 *obj, s32 out_i) {
    Entry_4EF84 **out = (Entry_4EF84 **) out_i;
    if (obj->w14 == 0 || obj->w18 == 0) {
        return 4;
    }
    if (obj->w30 == 0) {
        return -1;
    }
    func_0002DC5C(&obj->lock40);
    if (obj->w20 < 0) {
        func_0002DC98((s32) &obj->lock40);
        *out = 0;
        return 0x43;
    }
    if (obj->w20 >= obj->w10) {
        func_0002DC98((s32) &obj->lock40);
        *out = 0;
        obj->w30->vC();
        return -1;
    }
    *out = &obj->w18[obj->w20];
    func_0002DC98((s32) &obj->lock40);
    return 0;
}

struct Entry53400 {
    s32 id;
    u8 pad4[0x24];
};
struct Sema53400 {
    virtual void v0();
    virtual void v4();
    virtual s32 Wait();                     /* +0x08 */
};
struct Ring53400 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34();
    virtual s32 Play(Entry53400 *entry);    /* +0x38 */
    u8 pad4[0xC];
    s32 spin;
    u8 pad14[4];
    Entry53400 *entries;
    volatile s32 current;
    volatile s32 index;
    u8 pad24[8];
    volatile s32 pending;
    Sema53400 *sema;
    u8 pad34[0xC];
    volatile s32 lock;
};
extern "C" s32 func_00053400(Ring53400 *ring, s32 id) {
    s32 ret;

    func_0002DC5C(&ring->lock);
    if (ring->current != id) {
        if (ring->index >= 0) {
            if (ring->entries[ring->index].id == id) {
                volatile s32 index = ring->index;
                func_0002DC98((s32) &ring->lock);
                if (ring->Play(&ring->entries[index]) != 0) {
                    return 0x8300;
                }
                return 0;
            }
            for (s32 i = 0; i < ring->spin; i++) {
            }
            func_0002DC98((s32) &ring->lock);
            return 0x8300;
        }
        func_0002DC98((s32) &ring->lock);
        return 0;
    }
    ring->pending--;
    func_0002DC98((s32) &ring->lock);
    ring->sema->Wait();
    return 0;
}

struct Self4F410_150 {
    u8 pad0[8];
    Cb4F410 *cb;
    s32 padC;
    s32 count;
    void *unk14;
    Elem4F410 *elems;
    s32 unk1C;
    volatile s32 head;
    volatile s32 tail;
    volatile s32 queued;
    volatile s32 queuedSilence;
    Sem4F410 *sem;
    u8 pad34[0x40 - 0x34];
    volatile s32 lock;
};

extern "C" s32 func_0004F410(Self4F410_150 *obj, struct Elem4F410 *elem) {
    if (obj->unk14 == 0 || obj->elems == 0) {
        return 4;
    }
    if (obj->sem == 0) {
        return -1;
    }
    if (obj->head >= obj->count) {
        return -1;
    }
    u32 diff = (u32) elem - (u32) obj->elems;
    if (diff % 40 != 0) {
        return 0xF1;
    }
    s32 idx = elem - obj->elems;
    if (idx >= obj->count) {
        return 0xF1;
    }
    func_0002DC5C(&obj->lock);
    if (idx != obj->head) {
        func_0002DC98((s32) &obj->lock);
        return 0x44;
    }
    if (obj->count == idx + 1) {
        if (obj->tail == 0) {
            obj->head = -1;
        } else {
            obj->head = 0;
            if (obj->tail < 0) {
                obj->tail = idx;
            }
        }
    } else if (obj->tail == idx + 1) {
        obj->head = -1;
    } else {
        obj->head++;
        if (obj->tail < 0) {
            obj->tail = idx;
        }
    }
    obj->queued--;
    if (obj->head < 0 && obj->cb != 0) {
        obj->cb->v8(3, obj, 0);
    }
    func_0002DC98((s32) &obj->lock);
    obj->sem->Signal();
    return 0;
}
#endif

#if FW_VERSION == 152
struct S_4F27C_150 {
    u8 pad0[0x10];
    s32 w10;
    s32 w14;
    Entry_4EF84 *w18;
    s32 pad1C;
    volatile s32 w20;
    u8 pad24[0xC];
    Cb_4F27C *w30;
    u8 pad34[0xC];
    volatile s32 lock40;
};
s32 func_0004F27C(S_4F27C_150 *obj, s32 out_i) {
    Entry_4EF84 **out = (Entry_4EF84 **) out_i;
    if (obj->w14 == 0 || obj->w18 == 0) {
        return 4;
    }
    if (obj->w30 == 0) {
        return -1;
    }
    func_0002DC5C(&obj->lock40);
    if (obj->w20 < 0) {
        func_0002DC98((s32) &obj->lock40);
        *out = 0;
        return 0x43;
    }
    if (obj->w20 >= obj->w10) {
        func_0002DC98((s32) &obj->lock40);
        *out = 0;
        obj->w30->vC();
        return -1;
    }
    *out = &obj->w18[obj->w20];
    func_0002DC98((s32) &obj->lock40);
    return 0;
}

struct Entry53400 {
    s32 id;
    u8 pad4[0x24];
};
struct Sema53400 {
    virtual void v0();
    virtual void v4();
    virtual s32 Wait();                     /* +0x08 */
};
struct Ring53400 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34();
    virtual s32 Play(Entry53400 *entry);    /* +0x38 */
    u8 pad4[0xC];
    s32 spin;
    u8 pad14[4];
    Entry53400 *entries;
    volatile s32 current;
    volatile s32 index;
    u8 pad24[8];
    volatile s32 pending;
    Sema53400 *sema;
    u8 pad34[0xC];
    volatile s32 lock;
};
extern "C" s32 func_00052D78(Ring53400 *ring, s32 id) {
    s32 ret;

    func_0002DC5C(&ring->lock);
    if (ring->current != id) {
        if (ring->index >= 0) {
            if (ring->entries[ring->index].id == id) {
                volatile s32 index = ring->index;
                func_0002DC98((s32) &ring->lock);
                if (ring->Play(&ring->entries[index]) != 0) {
                    return 0x8300;
                }
                return 0;
            }
            for (s32 i = 0; i < ring->spin; i++) {
            }
            func_0002DC98((s32) &ring->lock);
            return 0x8300;
        }
        func_0002DC98((s32) &ring->lock);
        return 0;
    }
    ring->pending--;
    func_0002DC98((s32) &ring->lock);
    ring->sema->Wait();
    return 0;
}

struct Self4F410_150 {
    u8 pad0[8];
    Cb4F410 *cb;
    s32 padC;
    s32 count;
    void *unk14;
    Elem4F410 *elems;
    s32 unk1C;
    volatile s32 head;
    volatile s32 tail;
    volatile s32 queued;
    volatile s32 queuedSilence;
    Sem4F410 *sem;
    u8 pad34[0x40 - 0x34];
    volatile s32 lock;
};

extern "C" s32 func_0004F410(Self4F410_150 *obj, struct Elem4F410 *elem) {
    if (obj->unk14 == 0 || obj->elems == 0) {
        return 4;
    }
    if (obj->sem == 0) {
        return -1;
    }
    if (obj->head >= obj->count) {
        return -1;
    }
    u32 diff = (u32) elem - (u32) obj->elems;
    if (diff % 40 != 0) {
        return 0xF1;
    }
    s32 idx = elem - obj->elems;
    if (idx >= obj->count) {
        return 0xF1;
    }
    func_0002DC5C(&obj->lock);
    if (idx != obj->head) {
        func_0002DC98((s32) &obj->lock);
        return 0x44;
    }
    if (obj->count == idx + 1) {
        if (obj->tail == 0) {
            obj->head = -1;
        } else {
            obj->head = 0;
            if (obj->tail < 0) {
                obj->tail = idx;
            }
        }
    } else if (obj->tail == idx + 1) {
        obj->head = -1;
    } else {
        obj->head++;
        if (obj->tail < 0) {
            obj->tail = idx;
        }
    }
    obj->queued--;
    if (obj->head < 0 && obj->cb != 0) {
        obj->cb->v8(3, obj, 0);
    }
    func_0002DC98((s32) &obj->lock);
    obj->sem->Signal();
    return 0;
}
#endif
