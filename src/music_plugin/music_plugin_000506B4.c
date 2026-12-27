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

#if FW_VERSION == 100
Class_00060BC0::Class_00060BC0(s32 arg1) : Class_00060B08(arg1) {
    this->unk38 = 0;
}

Class_00060BC0::Class_00060BC0() {
    this->unk38 = 0;
}

Class_00060BC0::~Class_00060BC0() {
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_00050708);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_0005075C);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_000507B0);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_000507F4);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", _ZN14Class_00060BC0D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", _ZN14Class_00060BC0D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", _ZN14Class_00060BC0D0Ev);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_00050708);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_0005075C);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_000507B0);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_000507F4);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", _ZN14Class_00060BC0D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", _ZN14Class_00060BC0D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", _ZN14Class_00060BC0D0Ev);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_00050708);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_0005075C);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_000507B0);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_000507F4);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", _ZN14Class_00060BC0D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", _ZN14Class_00060BC0D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", _ZN14Class_00060BC0D0Ev);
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
INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_000509B4);

void func_00050C30(s32 arg0) {
    ((Class_00060BC0 *) (arg0 - 4))->Class_00060BC0::~Class_00060BC0();
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_000509B4);

void func_00050C30(s32 arg0) {
    ((Class_00060BC0 *) (arg0 - 4))->Class_00060BC0::~Class_00060BC0();
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_000509B4);

void func_00050C30(s32 arg0) {
    ((Class_00060BC0 *) (arg0 - 4))->Class_00060BC0::~Class_00060BC0();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00050C4C(s32 arg0) {
    _ZN14Class_00060BC0D0Ev(arg0 - 4);
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060BC0);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C08);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C0C);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C10);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C14);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C18);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C1C);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C20);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C24);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060BC0);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C08);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C0C);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C10);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C14);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C18);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C1C);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C20);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C24);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060BC0);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C08);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C0C);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C10);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C14);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C18);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C1C);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C20);

INCLUDE_RODATA("nonmatchings/music_plugin_000506B4", D_00060C24);

void func_00050C68(s32 arg0) {
    func_000509B4(arg0 - 4);
}

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_00050C84);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_00050CE4);

Class_00060C38::~Class_00060C38() {
}

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_00050D8C);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_00050DA8);

void func_00051510(s32 *arg0) {
    func_000507B0((MusicMainObj *)arg0);
    arg0[0] = (s32) D_00060C48;
    arg0[1] = (s32) (D_00060C48 + 0x54);
}

void func_00051548(s32 *arg0) {
    func_000507B0((MusicMainObj *)arg0);
    arg0[0] = (s32) D_00060C48;
    arg0[1] = (s32) (D_00060C48 + 0x54);
}

void func_00051580(s32 *arg0) {
    ((void (*)(void *))func_00050708)(arg0);
    arg0[0] = (s32) &D_00060C48;
    arg0[1] = (s32) &D_00060C48 + 0x54;
}

void func_000515B8(s32 *arg0) {
    ((void (*)(void *))func_00050708)(arg0);
    arg0[0] = (s32) &D_00060C48;
    arg0[1] = (s32) &D_00060C48 + 0x54;
}

Class_00060C48::~Class_00060C48() {
}
#endif

#if FW_VERSION == 150
void func_00050C68(s32 arg0) {
    func_000509B4(arg0 - 4);
}

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_00050C84);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_00050CE4);

Class_00060C38::~Class_00060C38() {
}

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_00050D8C);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_00050DA8);

void func_00051510(s32 *arg0) {
    func_000507B0((MusicMainObj *)arg0);
    arg0[0] = (s32) D_00060C48;
    arg0[1] = (s32) (D_00060C48 + 0x54);
}

void func_00051548(s32 *arg0) {
    func_000507B0((MusicMainObj *)arg0);
    arg0[0] = (s32) D_00060C48;
    arg0[1] = (s32) (D_00060C48 + 0x54);
}

void func_00051580(s32 *arg0) {
    ((void (*)(void *))func_00050708)(arg0);
    arg0[0] = (s32) &D_00060C48;
    arg0[1] = (s32) &D_00060C48 + 0x54;
}

void func_000515B8(s32 *arg0) {
    ((void (*)(void *))func_00050708)(arg0);
    arg0[0] = (s32) &D_00060C48;
    arg0[1] = (s32) &D_00060C48 + 0x54;
}

Class_00060C48::~Class_00060C48() {
}
#endif

#if FW_VERSION == 152
void func_00050C68(s32 arg0) {
    func_000509B4(arg0 - 4);
}

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_00050C84);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_00050CE4);

Class_00060C38::~Class_00060C38() {
}

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_00050D8C);

INCLUDE_ASM("nonmatchings/music_plugin_000506B4", func_00050DA8);

void func_00051510(s32 *arg0) {
    func_000507B0((MusicMainObj *)arg0);
    arg0[0] = (s32) D_00060C48;
    arg0[1] = (s32) (D_00060C48 + 0x54);
}

void func_00051548(s32 *arg0) {
    func_000507B0((MusicMainObj *)arg0);
    arg0[0] = (s32) D_00060C48;
    arg0[1] = (s32) (D_00060C48 + 0x54);
}

void func_00051580(s32 *arg0) {
    ((void (*)(void *))func_00050708)(arg0);
    arg0[0] = (s32) &D_00060C48;
    arg0[1] = (s32) &D_00060C48 + 0x54;
}

void func_000515B8(s32 *arg0) {
    ((void (*)(void *))func_00050708)(arg0);
    arg0[0] = (s32) &D_00060C48;
    arg0[1] = (s32) &D_00060C48 + 0x54;
}

Class_00060C48::~Class_00060C48() {
}
#endif
