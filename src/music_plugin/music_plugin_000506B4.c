/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
void func_000506B4(s32 arg0) {
    func_0005027C(arg0 - 4);
}

void func_000506D0(s32 arg0) {
    func_000502CC(arg0 - 4);
}

void func_000506EC(s32 arg0) {
    func_0005031C(arg0 - 8);
}
#endif

#if FW_VERSION < 201
Class_00060BC0::Class_00060BC0(s32 arg1) : Class_00060B08(arg1) {
    this->unk38 = 0;
}

Class_00060BC0::Class_00060BC0() {
    this->unk38 = 0;
}

Class_00060BC0::~Class_00060BC0() {
}
#endif

#if FW_VERSION < 201
void func_0005090C(MusicMainObj *arg0, s32 arg1) {
    arg0->unk38 = arg1;
}

s32 func_00050914(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x14;
    func_0002DC5C(temp_s1);
    func_0002DA7C((MusicMainObj *)(arg0 + 0xC), 4U);
    func_0002DC98(temp_s1);
    return 0;
}

s32 func_00050964(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x14;
    func_0002DC5C(temp_s1);
    func_0002DA7C((MusicMainObj *)(arg0 + 0xC), 4U);
    func_0002DC98(temp_s1);
    return 0;
}

struct Cb509B4 {
    virtual void v0();
    virtual void v4();
    virtual void v8(s32, void *, s32);
};
struct Sink509B4 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual s32 v20(void **);
    virtual void v24(void *);
};
struct Self509B4 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual s32 v14();
    virtual s32 v18();
    virtual s32 v1C(void *);
    u8 unk4[4];
    Cb509B4 *cb; /* 0x8 */
    u8 cond[8];  /* 0xC */
    s32 lock;    /* 0x14 */
    u8 pad18[0x20];
    Sink509B4 *sink; /* 0x38 */
};
extern "C" {
s32 func_0004FED0(MusicMainObj *);
s32 func_0002D9D0(void *, void *, s32, s32);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_000509B4(struct Self509B4 *obj) {
    if (obj->sink == 0) {
        return 0xF1;
    }
    s32 err = obj->v14();
    if (err != 0) {
        func_0002DC5C((volatile s32 *) &obj->lock);
        if (obj->cb != 0) {
            obj->cb->v8(-1, obj->unk4, err);
        }
        if (func_0004FED0((MusicMainObj *)obj->unk4) != 0) {
            func_0002D9D0(obj->cond, &obj->lock, 1, 0);
        }
        func_0002DC98((s32) &obj->lock);
        return err;
    }
    void *buf = 0;
    s32 paused = 0;
    for (;;) {
        func_0002DC5C((volatile s32 *) &obj->lock);
        if (func_0004FED0((MusicMainObj *)obj->unk4) == 0) {
            func_0002DC98((s32) &obj->lock);
            err = obj->v18();
            if (err != 0) {
                if (obj->cb != 0) {
                    obj->cb->v8(-1, obj->unk4, err);
                }
                return err;
            }
            return 0;
        }
        if (obj->sink->v20(&buf) == 0x42) {
            func_0002D9D0(obj->cond, &obj->lock, 5, 0);
            func_0002DC98((s32) &obj->lock);
            continue;
        }
        func_0002DC98((s32) &obj->lock);
        err = obj->v1C(buf);
        if (err == 0) {
            if (paused != 0) {
                if (obj->cb != 0) {
                    obj->cb->v8(4, obj->unk4, 0);
                }
                paused = 0;
            }
            obj->sink->v24(buf);
        } else {
            func_0002DC5C((volatile s32 *) &obj->lock);
            if (err == 5) {
                if (paused == 0) {
                    paused = 1;
                    if (obj->cb != 0) {
                        obj->cb->v8(3, obj->unk4, 0);
                    }
                }
            } else {
                if (obj->cb != 0) {
                    obj->cb->v8(-1, obj->unk4, err);
                }
            }
            func_0002D9D0(obj->cond, &obj->lock, 1, 0);
            func_0002DC98((s32) &obj->lock);
        }
    }
}
#endif

#if FW_VERSION == 103
// music_plugin_000506B4.c:98
extern "C" s32 func_000509B4(struct Self509B4 *obj) {
    if (obj->sink == 0) {
        return 0xF1;
    }
    s32 err = obj->v14();
    if (err != 0) {
        func_0002DC5C((volatile s32 *) &obj->lock);
        if (obj->cb != 0) {
            obj->cb->v8(-1, obj->unk4, err);
        }
        if (func_0004FED0((MusicMainObj *)obj->unk4) != 0) {
            func_0002D9D0(obj->cond, &obj->lock, 1, 0);
        }
        func_0002DC98((s32) &obj->lock);
        return err;
    }
    void *buf = 0;
    bool paused = false;
#if FW_VERSION >= 150
    bool first = true;
#endif
    for (;;) {
        func_0002DC5C((volatile s32 *) &obj->lock);
#if FW_VERSION < 150
        if (func_0004FED0((MusicMainObj *) obj->unk4) == 0) {
#else
        if (!first && func_0004FED0((MusicMainObj *) obj->unk4) == 0) {
#endif
            break;
        }
        if (obj->sink->v20(&buf) == 0x42) {
            func_0002D9D0(obj->cond, &obj->lock, 5, 0);
            func_0002DC98((s32) &obj->lock);
            continue;
        }
        func_0002DC98((s32) &obj->lock);
        err = obj->v1C(buf);
#if FW_VERSION >= 150
        first = false;
#endif
        if (err == 0) {
            if (paused) {
                if (obj->cb != 0) {
                    obj->cb->v8(4, obj->unk4, 0);
                }
                paused = false;
            }
            obj->sink->v24(buf);
        } else {
            func_0002DC5C((volatile s32 *) &obj->lock);
            if (err == 5) {
                if (!paused) {
                    paused = true;
                    if (obj->cb != 0) {
                        obj->cb->v8(3, obj->unk4, 0);
                    }
                }
            } else {
                if (obj->cb != 0) {
                    obj->cb->v8(-1, obj->unk4, err);
                }
            }
            if (func_0004FED0((MusicMainObj *) obj->unk4) == 0) {
                break;
            }
            func_0002D9D0(obj->cond, &obj->lock, 1, 0);
            func_0002DC98((s32) &obj->lock);
        }
    }
    func_0002DC98((s32) &obj->lock);
    err = obj->v18();
    if (err != 0) {
        if (obj->cb != 0) {
            obj->cb->v8(-1, obj->unk4, err);
        }
        return err;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000509B4(struct Self509B4 *obj) {
    if (obj->sink == 0) {
        return 0xF1;
    }
    s32 err = obj->v14();
    if (err != 0) {
        func_0002DC5C((volatile s32 *) &obj->lock);
        if (obj->cb != 0) {
            obj->cb->v8(-1, obj->unk4, err);
        }
        if (func_0004FED0((MusicMainObj *)obj->unk4) != 0) {
            func_0002D9D0(obj->cond, &obj->lock, 1, 0);
        }
        func_0002DC98((s32) &obj->lock);
        return err;
    }
    void *buf = 0;
    bool paused = false;
    bool first = true;
    /* left through done: break moves the wait at the end of the error branch out of line */
    for (;;) {
        func_0002DC5C((volatile s32 *) &obj->lock);
        if (!first && func_0004FED0((MusicMainObj *) obj->unk4) == 0) {
            goto done;
        }
        if (obj->sink->v20(&buf) == 0x42) {
            func_0002D9D0(obj->cond, &obj->lock, 5, 0);
            func_0002DC98((s32) &obj->lock);
            continue;
        }
        func_0002DC98((s32) &obj->lock);
        err = obj->v1C(buf);
        first = false;
        if (err != 0) {
            func_0002DC5C((volatile s32 *) &obj->lock);
            if (err == 5) {
                if (!paused) {
                    paused = true;
                    if (obj->cb != 0) {
                        obj->cb->v8(3, obj->unk4, 0);
                    }
                }
            } else {
                if (obj->cb != 0) {
                    obj->cb->v8(-1, obj->unk4, err);
                }
            }
            if (func_0004FED0((MusicMainObj *) obj->unk4) == 0) {
                goto done;
            }
            func_0002D9D0(obj->cond, &obj->lock, 1, 0);
            func_0002DC98((s32) &obj->lock);
            continue;
        }
        if (paused) {
            if (obj->cb != 0) {
                obj->cb->v8(4, obj->unk4, 0);
            }
            paused = false;
        }
        obj->sink->v24(buf);
    }
done:
    func_0002DC98((s32) &obj->lock);
    err = obj->v18();
    if (err != 0) {
        if (obj->cb != 0) {
            obj->cb->v8(-1, obj->unk4, err);
        }
        return err;
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060BC0);
#endif
