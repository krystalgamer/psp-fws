/* cflags[100]: -O2 -fno-merge-constants */
/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_00051C04(MusicMainObj *arg0, s32 arg1) {
    arg0->unk24 = arg1;
}

s32 func_00051C0C(MusicMainObj *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0002DC50(((u8 *)arg0) + 0x2C) != 0) {
        if (arg0->unk0C != 0) {
            if (arg0->unk10 != 0) {
                var_v1 = 1;
            }
        }
    }
    return var_v1;
}

struct AudioBufVObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 v3();
};
struct AudioBufCb {
    virtual void v0();
    virtual void v1();
    virtual void v2(s32);
};
struct AudioBufElem {
    s32 f00, f04, f08;
    float ts;
    u8 pad10[0x18];
};
struct AudioBufQueue {
    s32 f00, f04, f08, f0C;
    u8 *f10;
    volatile s32 f14, f18;
    AudioBufVObj *f1C;
    AudioBufVObj *f20;
    AudioBufCb *f24;
    s32 f28;
    volatile s32 lock2C;
    void Method_51C58();
    s32 Method_51CCC(void **out);
    s32 Method_51DC4(AudioBufElem *ptr);
    s32 Method_51FE4(void **out);
    s32 Method_520D8(AudioBufElem *ptr);
};
void AudioBufQueue::Method_51C58() {
    func_0002DC5C(&this->lock2C);
    *(volatile s32 *) &this->f28 = -1;
    this->f18 = 0;
    this->f14 = -1;
    func_0002DC98((s32) &this->lock2C);
}

u32 func_00051CA4(MusicMainObj *arg0) {
    return (u32) ~arg0->unk14 >> 0x1F;
}

u32 func_00051CB4(MusicMainObj *arg0) {
    return (u32) ~arg0->unk14 >> 0x1F;
}

s32 func_00051CC4(MusicMainObj *arg0) {
    return arg0->unk28;
}

s32 AudioBufQueue::Method_51CCC(void **out) {
    if (this->f0C == 0 || this->f10 == 0) {
        return 4;
    }
    if (this->f1C == 0 || this->f20 == 0) {
    fail:
        *out = 0;
        return -1;
    }
    func_0002DC5C(&this->lock2C);
    if (this->f18 < 0) {
        func_0002DC98((s32) &this->lock2C);
        *out = 0;
        this->f20->v3();
        return 0x42;
    }
    if (this->f18 < this->f08) {
        *out = this->f10 + this->f18 * 0x28;
        func_0002DC98((s32) &this->lock2C);
        return 0;
    }
    func_0002DC98((s32) &this->lock2C);
    goto fail;
}

s32 AudioBufQueue::Method_51DC4(AudioBufElem *ptr) {
    if (ptr == 0) {
        return 0xF1;
    }
    if (this->f0C == 0 || this->f10 == 0) {
        return 4;
    }
    if (this->f1C == 0 || this->f20 == 0) {
        return -1;
    }
    if (this->f18 >= this->f08) {
        return -1;
    }
    u32 diff = (u32) ((u8 *) ptr - this->f10);
    if (diff % 0x28 != 0) {
        return 0xF1;
    }
    s32 idx = ptr - (AudioBufElem *) this->f10;
    if (idx >= this->f08) {
        return 0xF1;
    }
    func_0002DC5C(&this->lock2C);
    if (idx != this->f18) {
        func_0002DC98((s32) &this->lock2C);
        return 0x44;
    }
    if (this->f08 == idx + 1) {
        if (this->f14 == 0) {
            this->f18 = -1;
        } else {
            this->f18 = 0;
            if (this->f14 < 0) {
                this->f14 = idx;
            }
        }
    } else if (this->f14 == idx + 1) {
        this->f18 = -1;
    } else {
        this->f18 = this->f18 + 1;
        if (this->f14 < 0) {
            this->f14 = idx;
        }
    }
    func_0002DC98((s32) &this->lock2C);
    this->f20->v2();
    if (this->f24 != 0) {
        if (this->f28 < 0) {
            this->f24->v2((s32) ptr->ts);
        } else if ((float) (this->f28 / 1000) != ptr->ts / 1000.0f) {
            this->f24->v2((s32) ptr->ts);
        }
    }
    this->f28 = (s32) ptr->ts;
    return 0;
}

extern const u32 D_00060CE0[2] = { 0, 0 };

s32 AudioBufQueue::Method_51FE4(void **out) {
    if (this->f0C == 0 || this->f10 == 0) {
        return 4;
    }
    if (this->f1C == 0 || this->f20 == 0) {
        return -1;
    }
    func_0002DC5C(&this->lock2C);
    if (this->f14 < 0) {
        func_0002DC98((s32) &this->lock2C);
        *out = 0;
        return 0x43;
    }
    if (this->f14 < this->f08) {
        *out = this->f10 + this->f14 * 0x28;
        func_0002DC98((s32) &this->lock2C);
        return 0;
    }
    func_0002DC98((s32) &this->lock2C);
    *out = 0;
    this->f1C->v3();
    return -1;
}

s32 AudioBufQueue::Method_520D8(AudioBufElem *ptr) {
    if (this->f0C == 0 || this->f10 == 0) {
        return 4;
    }
    if (this->f1C == 0 || this->f20 == 0) {
        return -1;
    }
    if (this->f14 >= this->f08) {
        return -1;
    }
    u32 diff = (u32) ((u8 *) ptr - this->f10);
    if (diff % 0x28 != 0) {
        return 0xF1;
    }
    s32 idx = ptr - (AudioBufElem *) this->f10;
    if (idx >= this->f08) {
        return 0xF1;
    }
    func_0002DC5C(&this->lock2C);
    if (idx != this->f14) {
        func_0002DC98((s32) &this->lock2C);
        return 0x44;
    }
    if (this->f08 == idx + 1) {
        if (this->f18 == 0) {
            this->f14 = -1;
        } else {
            this->f14 = 0;
            if (this->f18 < 0) {
                this->f18 = idx;
            }
        }
    } else if (this->f18 == idx + 1) {
        this->f14 = -1;
    } else {
        this->f14 = this->f14 + 1;
        if (this->f18 < 0) {
            this->f18 = idx;
        }
    }
    func_0002DC98((s32) &this->lock2C);
    this->f1C->v2();
    return 0;
}

Class_00060D20::Class_00060D20() {
}

Class_00060D20::~Class_00060D20() {
}

Class_00060D58::Class_00060D58() {
}

Class_00060D58::~Class_00060D58() {
}

Class_00060D70::Class_00060D70() {
}

Class_00060D70::~Class_00060D70() {
}

Class_00060D88::Class_00060D88() {
}

Class_00060D88::~Class_00060D88() {
}

void func_000523F0(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    arg0->unk08 = -1;
    arg0->unk00 = arg1;
    arg0->unk04 = arg2;
    arg0->unk0C = 0;
}

void func_00052408(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    arg0->unk08 = -1;
    arg0->unk00 = arg1;
    arg0->unk04 = arg2;
    arg0->unk0C = 0;
}

void func_00052420(void) {

}

void func_00052428(s32 arg0) {

}

struct Msg52430 {
    void *a;
    void *b;
    u16 c;
    u16 d;
};
struct Ring52430 {
    Msg52430 *buf;
    s32 cap;
    volatile s32 head;
    volatile s32 tail;
    s32 Method_52430(Msg52430 msg);
    s32 Method_52538(Msg52430 *out);
};
s32 Ring52430::Method_52430(Msg52430 msg) {
    if (this->tail < 0) {
        return 0x42;
    }
    this->buf[this->tail].a = msg.a;
    this->buf[this->tail].b = msg.b;
    this->buf[this->tail].c = msg.c;
    this->buf[this->tail].d = msg.d;
    if (this->head < 0) {
        this->head = this->tail;
    }
    if (this->cap == this->tail + 1) {
        if (this->head == 0) {
            this->tail = -1;
        } else {
            this->tail = 0;
        }
    } else if (this->head == this->tail + 1) {
        this->tail = -1;
    } else {
        this->tail = this->tail + 1;
    }
    return 0;
}

s32 Ring52430::Method_52538(Msg52430 *out) {
    if (this->head < 0) {
        return 0x43;
    }
    out->a = this->buf[this->head].a;
    out->b = this->buf[this->head].b;
    out->c = this->buf[this->head].c;
    out->d = this->buf[this->head].d;
    this->buf[this->head].a = (void *) 0x20000;
    this->buf[this->head].b = (void *) -1;
    this->buf[this->head].c = 0;
    this->buf[this->head].d = 0xFFFF;
    if (this->tail < 0) {
        this->tail = this->head;
    }
    if (this->cap == this->head + 1) {
        if (this->tail == 0) {
            this->head = -1;
        } else {
            this->head = 0;
        }
    } else if (this->tail == this->head + 1) {
        this->head = -1;
    } else {
        this->head = this->head + 1;
    }
    return 0;
}

extern char D_00060DB0[];
extern char D_00060DD4[];
extern char D_00060DF8[];
extern char D_00060E20[];

struct VObj52868;
struct Obj526A0 {
    void *vt0;
    void *vt4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u8 sema28[8];
    u8 evf30[8];
    u16 unk38;
    u16 pad3A;
    s32 unk3C;
    char *str40_buf;
    s32 str40_len;
    u8 pad48[0x14];
    char *str5C_buf;
    s32 str5C_len;
    s32 unk64;
    u16 unk68;
    u16 pad6A;
    u8 buf6C[0xC0];
    u8 obj12C[0x14];
    u8 evf140[8];
    u8 sema148[8];
    volatile u8 unk150;
    u8 pad151[3];
    s32 unk154;
    void Method_526A0();
    void Method_52784();
    void Method_52868(s32 prio, s32 a2, s32 a3, s32 a4, VObj52868 *a5);
    void Method_52A40(s32 prio, s32 a2, s32 a3, s32 a4, VObj52868 *a5);
};

static inline void init_526A0(Obj526A0 *self) {
    s32 unused[2];
    _ZN14Class_00061208C2Ev((s32 **)self);
    _ZN14Class_00061220C2Ev((s32 **)&self->vt4);
    self->vt0 = (u8 *)&D_00060EB8;
    self->vt4 = (u8 *)&D_00060EB8 + 0x18;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = 0;
    self->unk14 = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk20 = 1;
    new (self->sema28) Class_0005E098(D_00060DB0);
    new (self->evf30) Class_0005E088(D_00060DD4);
    self->unk38 = 0;
    self->unk3C = 0x10000;
    self->str40_buf = &PRX_ZERO;
    self->str40_len = 0;
    self->str5C_buf = &PRX_ZERO;
    self->str5C_len = 0;
    self->unk68 = 0;
    func_00052408((MusicMainObj *)(self->obj12C), (s32)self->buf6C, 0x10);
    new (self->evf140) Class_0005E088(D_00060DF8);
    new (self->sema148) Class_0005E098(D_00060E20);
    self->unk150 = 0;
    self->unk154 = -1;
}

void Obj526A0::Method_526A0() {
    init_526A0(this);
}

void Obj526A0::Method_52784() {
    init_526A0(this);
}

extern char D_00060E48[];
extern u16 D_00061CBE, D_00061CC4, D_00061CC8, D_00061CCA, D_00061CCC, D_00061CD0;
extern "C" void func_0002DCD4(const char *, void *, void *, s32, void *, s32, s32);

struct VObj52868 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(void *);
};

static inline void init_52868(Obj526A0 *self, s32 prio, s32 a2, s32 a3, s32 a4, VObj52868 *a5) __attribute__((always_inline));
static inline void init_52868(Obj526A0 *self, s32 prio, s32 a2, s32 a3, s32 a4, VObj52868 *a5) {
    s32 unused[2];
    _ZN14Class_00061208C2Ev((s32 **)self);
    _ZN14Class_00061220C2Ev((s32 **)&self->vt4);
    self->vt0 = (u8 *)&D_00060EB8;
    self->vt4 = (u8 *)&D_00060EB8 + 0x18;
    self->unk8 = a2;
    self->unkC = a3;
    self->unk10 = a4;
    self->unk14 = (s32) a5;
    self->unk18 = (s32) a5;
    self->unk1C = 0;
    self->unk20 = 1;
    new (self->sema28) Class_0005E098(D_00060DB0);
    new (self->evf30) Class_0005E088(D_00060DD4);
    self->unk38 = 0;
    self->unk3C = 0x10000;
    self->str40_buf = &PRX_ZERO;
    self->str40_len = 0;
    self->str5C_buf = &PRX_ZERO;
    self->str5C_len = 0;
    self->unk68 = 0;
    func_00052408((MusicMainObj *)(self->obj12C), (s32)self->buf6C, 0x10);
    new (self->evf140) Class_0005E088(D_00060DF8);
    new (self->sema148) Class_0005E098(D_00060E20);
    self->unk150 = 0;
    self->unk154 = -1;
    if (self->unk14 != 0) {
        ((VObj52868 *) self->unk14)->v6(&self->vt4);
    }
    if (self->unk10 == 0) {
        D_00061CC8 &= ~D_00061CBE;
        D_00061CCA &= ~D_00061CC4;
        D_00061CCC &= ~D_00061CD0;
    }
    Obj526A0 *arg = self;
    func_0002DCD4(D_00060E48, &self->unk24, (void *) func_00052FAC, 4, &arg, prio, 0x8000);
}

void Obj526A0::Method_52868(s32 prio, s32 a2, s32 a3, s32 a4, VObj52868 *a5) {
    init_52868(this, prio, a2, a3, a4, a5);
}

void Obj526A0::Method_52A40(s32 prio, s32 a2, s32 a3, s32 a4, VObj52868 *a5) {
    init_52868(this, prio, a2, a3, a4, a5);
}
#endif
