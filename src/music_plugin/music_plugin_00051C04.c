/* cflags[103]: -O2 -fno-merge-constants */
/* cflags[100,150,152]: -O2 -fno-merge-constants */
/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
void func_00051C04(MusicMainObj *arg0, s32 arg1) {
    arg0->unk24 = arg1;
}
#endif

#if FW_VERSION < 152
s32 func_00051C0C(MusicMainObj *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0002DC50((MusicMainObj *)(((u8 *)arg0) + 0x2C)) != 0) {
        if (arg0->unk0C != 0) {
            if (arg0->unk10 != 0) {
                var_v1 = 1;
            }
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00051C0C);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 100
extern const u32 D_00060CE0[2] = { 0, 0 };
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00051DC4);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060CE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060D20);

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060D58);

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060D70);

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060D88);
#endif

#if FW_VERSION >= 103 && FW_VERSION <= 152
INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060DB0);

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060DD4);

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060DF8);

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060E20);

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060E48);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
Class_00060EB8::Class_00060EB8()
    : unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0), unk20(1),
      sema28(D_00060DB0), evf30(D_00060DD4),
      unk38(0), unk3C(0x10000),
      str40(&PRX_ZERO), str40_len(0), str5C(&PRX_ZERO), str5C_len(0), unk68(0),
      obj12C((s32) buf6C, 0x10),
      evf140(D_00060DF8), sema148(D_00060E20),
      unk150(0), unk154(-1) {
    s32 unused[2];
}
#endif

#if FW_VERSION < 201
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
    virtual void v6(Class_00061220 *);
};
#endif

#if FW_VERSION == 100
Class_00060EB8::Class_00060EB8(s32 prio, s32 a2, s32 a3, s32 a4, VObj52868 *a5)
    : unk8(a2), unkC(a3), unk10(a4), unk14(a5), unk18((s32) a5), unk1C(0), unk20(1),
      sema28(D_00060DB0), evf30(D_00060DD4),
      unk38(0), unk3C(0x10000),
      str40(&PRX_ZERO), str40_len(0), str5C(&PRX_ZERO), str5C_len(0), unk68(0),
      obj12C((s32) buf6C, 0x10),
      evf140(D_00060DF8), sema148(D_00060E20),
      unk150(0), unk154(-1) {
    s32 unused[2];
    if (this->unk14 != 0) {
        this->unk14->v6(this);
    }
    if (this->unk10 == 0) {
        D_00061CC8 &= ~D_00061CBE;
        D_00061CCA &= ~D_00061CC4;
        D_00061CCC &= ~D_00061CD0;
    }
    Class_00060EB8 *arg = this;
    func_0002DCD4(D_00060E48, &this->unk24, (void *) func_00052FAC, 4, &arg, prio, 0x8000);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_000526A0);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00052784);
#endif

#if FW_VERSION >= 103 && FW_VERSION <= 152
INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00052868);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00052A40);
#endif
