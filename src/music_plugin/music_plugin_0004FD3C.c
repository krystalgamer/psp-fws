/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: last */

#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" void func_0004FD94(s32);
#endif

#if FW_VERSION < 150
extern "C" void func_0004FD3C(s32 arg0, s32 **arg1) {
    s32 p = (s32)*arg1;
    if (p == 0) {
        func_0002DD6C(0x20, 0x28, 0x30);
    }
    func_0004FD94(p);
    func_0002DD6C(p + 0x20, p + 0x28, p + 0x30);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002D9D0(void *, void *, s32, void *);

struct Cb_4FD94 {
    virtual void v00();
    virtual void v04();
    virtual void v08(s32, void *, s32);
};

struct Obj_4FD94 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    Cb_4FD94 *cb;
    u32 f08;
    u32 f0C;
    volatile s32 f10;
    u32 f14;
    u32 f18;
    volatile s32 state;
    void Method_4FD94();
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", func_0004FD3C);
#endif

#if FW_VERSION < 201
void Obj_4FD94::Method_4FD94() {
    s32 prev = 2;
    while (1) {
        func_0002DC5C(&this->f10);
        if (this->state == 2) {
            if (prev != 2) {
                prev = 2;
                if (this->cb) this->cb->v08(2, this, 0);
            }
            func_0002D9D0(&this->f08, (void *)&this->f10, 1, 0);
            func_0002DC98(&this->f10);
        } else if (this->state == 3) {
            func_0002DC98(&this->f10);
            break;
        } else if (this->state == 1) {
            if (prev != 1) {
                prev = 1;
                if (this->cb) this->cb->v08(1, this, 0);
            }
            func_0002DC98(&this->f10);
            this->v18();
        }
    }
}

s32 func_0004FED0(MusicMainObj *arg0) {
    return arg0->unk1C == 1;
}

Class_00060B30::Class_00060B30() {
}

Class_00060B30::~Class_00060B30() {
}
#endif

#if FW_VERSION == 100
Class_00060B50::Class_00060B50() {
    this->unk3C = 0;
    this->unk40 = 0;
}

Class_00060B50::Class_00060B50(s32 arg1) : Class_00060B08(arg1) {
    this->unk3C = 0;
    this->unk40 = 0;
}

Class_00060B50::~Class_00060B50() {
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", func_0004FF48);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", func_0004FFA0);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", func_0004FFF8);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", func_00050060);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", _ZN14Class_00060B50D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", _ZN14Class_00060B50D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", _ZN14Class_00060B50D0Ev);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", func_0004FF48);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", func_0004FFA0);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", func_0004FFF8);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", func_00050060);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", _ZN14Class_00060B50D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", _ZN14Class_00060B50D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", _ZN14Class_00060B50D0Ev);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", func_0004FF48);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", func_0004FFA0);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", func_0004FFF8);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", func_00050060);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", _ZN14Class_00060B50D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", _ZN14Class_00060B50D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004FD3C", _ZN14Class_00060B50D0Ev);
#endif

#if FW_VERSION < 201
void func_000501CC(MusicMainObj *arg0, s32 arg1) {
    arg0->unk3C = arg1;
}

void func_000501D4(MusicMainObj *arg0, s32 arg1) {
    arg0->unk40 = arg1;
}

s32 func_000501DC(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_0002DC5C(temp_s1);
    func_0002DA7C((MusicMainObj *)(arg0 + 0x10), 4U);
    func_0002DC98(temp_s1);
    return 0;
}

s32 func_0005022C(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_0002DC5C(temp_s1);
    func_0002DA7C((MusicMainObj *)(arg0 + 0x10), 4U);
    func_0002DC98(temp_s1);
    return 0;
}

s32 func_0005027C(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_0002DC5C(temp_s1);
    func_0002DA7C((MusicMainObj *)(arg0 + 0x10), 2U);
    func_0002DC98(temp_s1);
    return 0;
}

s32 func_000502CC(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_0002DC5C(temp_s1);
    func_0002DA7C((MusicMainObj *)(arg0 + 0x10), 2U);
    func_0002DC98(temp_s1);
    return 0;
}

struct Cb5031C {
    virtual void v0();
    virtual void v4();
    virtual void v8(s32, void *, s32);
};

struct Src5031C {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual s32 v28(void **);
    virtual s32 v2C(void *);
};

struct Sink5031C {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual s32 v20(void **);
    virtual s32 v24(void *);
};

struct Self5031C {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual s32 v1C();
    virtual s32 v20();
    virtual s32 v24(void *, void *);
    u8 pad4[4];
    u8 unk8[4];
    Cb5031C *cb;
    u8 cond[8];
    s32 lock;
    u8 pad1C[0x20];
    Src5031C *src;
    Sink5031C *sink;
};

extern "C" {
s32 func_0004FED0(MusicMainObj *);
}
#endif

#if FW_VERSION < 152
extern "C" s32 func_0005031C(struct Self5031C *obj) {
    s32 ret;
    if (obj->src == 0 || obj->sink == 0) {
        return 0xF1;
    }
    ret = obj->v1C();
    if (ret != 0) {
        func_0002DC5C((volatile s32 *) &obj->lock);
        if (obj->cb != 0) {
            obj->cb->v8(-1, obj->unk8, ret);
        }
        if (func_0004FED0((MusicMainObj *)obj->unk8) != 0) {
            func_0002D9D0(obj->cond, &obj->lock, 1, 0);
        }
        func_0002DC98((s32) &obj->lock);
        return ret;
    }
    void *outBuf;
    void *inBuf = 0;
    s32 paused = 0;
    outBuf = 0;
    for (;;) {
        func_0002DC5C((volatile s32 *) &obj->lock);
        if (func_0004FED0((MusicMainObj *)obj->unk8) == 0) {
            func_0002DC98((s32) &obj->lock);
            break;
        }
        if (obj->sink->v20(&outBuf) == 0x42) {
            func_0002D9D0(obj->cond, &obj->lock, 5, 0);
            func_0002DC98((s32) &obj->lock);
            continue;
        }
        if (obj->src->v28(&inBuf) == 0x43) {
            paused = 1;
            if (obj->cb != 0) {
                obj->cb->v8(3, obj->unk8, 0);
            }
            func_0002D9D0(obj->cond, &obj->lock, 3, 0);
            func_0002DC98((s32) &obj->lock);
            continue;
        }
        if (paused != 0) {
            paused = 0;
            if (obj->cb != 0) {
                obj->cb->v8(4, obj->unk8, 0);
            }
        }
        func_0002DC98((s32) &obj->lock);
        ret = obj->v24(inBuf, outBuf);
        if (ret != 0) {
            func_0002DC5C((volatile s32 *) &obj->lock);
            if (obj->cb != 0) {
                obj->cb->v8(-1, obj->unk8, ret);
            }
            if (func_0004FED0((MusicMainObj *)obj->unk8) == 0) {
                func_0002DC98((s32) &obj->lock);
                break;
            }
            func_0002D9D0(obj->cond, &obj->lock, 1, 0);
            func_0002DC98((s32) &obj->lock);
            continue;
        }
        ret = obj->src->v2C(inBuf);
        if (ret != 0) {
            func_0002DC5C((volatile s32 *) &obj->lock);
            if (obj->cb != 0) {
                obj->cb->v8(-1, obj->unk8, ret);
            }
            if (func_0004FED0((MusicMainObj *)obj->unk8) == 0) {
                func_0002DC98((s32) &obj->lock);
                break;
            }
            func_0002D9D0(obj->cond, &obj->lock, 3, 0);
            func_0002DC98((s32) &obj->lock);
            continue;
        }
        ret = obj->sink->v24(outBuf);
        if (ret != 0) {
            func_0002DC5C((volatile s32 *) &obj->lock);
            if (obj->cb != 0) {
                obj->cb->v8(-1, obj->unk8, ret);
            }
            if (func_0004FED0((MusicMainObj *)obj->unk8) == 0) {
                func_0002DC98((s32) &obj->lock);
                break;
            }
            func_0002D9D0(obj->cond, &obj->lock, 5, 0);
            func_0002DC98((s32) &obj->lock);
        }
    }
    ret = obj->v20();
    if (ret != 0) {
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
void func_00050644(s32 arg0) {
    ((Class_00060B50 *) (arg0 - 8))->Class_00060B50::~Class_00060B50();
}

void func_00050660(s32 arg0) {
    ((Class_00060B50 *) (arg0 - 4))->Class_00060B50::~Class_00060B50();
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0005031C(struct Self5031C *obj) {
    s32 ret;
    if (obj->src == 0 || obj->sink == 0) {
        return 0xF1;
    }
    ret = obj->v1C();
    if (ret != 0) {
        func_0002DC5C((volatile s32 *) &obj->lock);
        if (obj->cb != 0) {
            obj->cb->v8(-1, obj->unk8, ret);
        }
        if (func_0004FED0((MusicMainObj *)obj->unk8) != 0) {
            func_0002D9D0(obj->cond, &obj->lock, 1, 0);
        }
        func_0002DC98((s32) &obj->lock);
        return ret;
    }
    void *outBuf;
    void *inBuf = 0;
    s32 paused = 0;
    outBuf = 0;
    for (;;) {
        func_0002DC5C((volatile s32 *) &obj->lock);
        if (func_0004FED0((MusicMainObj *)obj->unk8) == 0) {
            func_0002DC98((s32) &obj->lock);
            break;
        }
        if (obj->sink->v20(&outBuf) == 0x42) {
            func_0002D9D0(obj->cond, &obj->lock, 5, 0);
            func_0002DC98((s32) &obj->lock);
            continue;
        }
        if (obj->src->v28(&inBuf) == 0x43) {
            paused = 1;
            if (obj->cb != 0) {
                obj->cb->v8(3, obj->unk8, 0);
            }
            func_0002D9D0(obj->cond, &obj->lock, 3, 0);
            func_0002DC98((s32) &obj->lock);
            continue;
        }
        if (paused != 0) {
            paused = 0;
            if (obj->cb != 0) {
                obj->cb->v8(4, obj->unk8, 0);
            }
        }
        func_0002DC98((s32) &obj->lock);
        ret = obj->v24(inBuf, outBuf);
        if (ret != 0) {
            func_0002DC5C((volatile s32 *) &obj->lock);
            if (obj->cb != 0) {
                obj->cb->v8(-1, obj->unk8, ret);
            }
            if (func_0004FED0((MusicMainObj *)obj->unk8) == 0) {
                func_0002DC98((s32) &obj->lock);
                break;
            }
            func_0002D9D0(obj->cond, &obj->lock, 1, 0);
            func_0002DC98((s32) &obj->lock);
            continue;
        }
        ret = obj->src->v2C(inBuf);
        if (ret != 0) {
            func_0002DC5C((volatile s32 *) &obj->lock);
            if (obj->cb != 0) {
                obj->cb->v8(-1, obj->unk8, ret);
            }
            if (func_0004FED0((MusicMainObj *)obj->unk8) == 0) {
                func_0002DC98((s32) &obj->lock);
                break;
            }
            func_0002D9D0(obj->cond, &obj->lock, 3, 0);
            func_0002DC98((s32) &obj->lock);
            continue;
        }
        ret = obj->sink->v24(outBuf);
        if (ret != 0) {
            func_0002DC5C((volatile s32 *) &obj->lock);
            if (obj->cb != 0) {
                obj->cb->v8(-1, obj->unk8, ret);
            }
            if (func_0004FED0((MusicMainObj *)obj->unk8) == 0) {
                func_0002DC98((s32) &obj->lock);
                break;
            }
            func_0002D9D0(obj->cond, &obj->lock, 5, 0);
            func_0002DC98((s32) &obj->lock);
        }
    }
    ret = obj->v20();
    if (ret != 0) {
        return ret;
    }
    return 0;
}

void func_00050644(s32 arg0) {
    ((Class_00060B50 *) (arg0 - 8))->Class_00060B50::~Class_00060B50();
}

void func_00050660(s32 arg0) {
    ((Class_00060B50 *) (arg0 - 4))->Class_00060B50::~Class_00060B50();
}
#endif

#if FW_VERSION == 150
void func_00050644(s32 arg0) {
    ((Class_00060B50 *) (arg0 - 8))->Class_00060B50::~Class_00060B50();
}

void func_00050660(s32 arg0) {
    ((Class_00060B50 *) (arg0 - 4))->Class_00060B50::~Class_00060B50();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0005067C(s32 arg0) {
    _ZN14Class_00060B50D0Ev(arg0 - 8);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0004FD3C", D_00060B50);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00050698(s32 arg0) {
    _ZN14Class_00060B50D0Ev(arg0 - 4);
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_0004FD3C", D_00060B50);
#endif
