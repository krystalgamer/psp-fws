/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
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
};

extern "C" void func_0004FD94(Obj_4FD94 *self) {
    s32 prev = 2;
    while (1) {
        func_0002DC5C(&self->f10);
        if (self->state == 2) {
            if (prev != 2) {
                prev = 2;
                if (self->cb) self->cb->v08(2, self, 0);
            }
            func_0002D9D0(&self->f08, (void *)&self->f10, 1, 0);
            func_0002DC98(&self->f10);
        } else if (self->state == 3) {
            func_0002DC98(&self->f10);
            break;
        } else if (self->state == 1) {
            if (prev != 1) {
                prev = 1;
                if (self->cb) self->cb->v08(1, self, 0);
            }
            func_0002DC98(&self->f10);
            self->v18();
        }
    }
}

s32 func_0004FED0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C) == 1;
}

Class_00060B30::Class_00060B30() {
}

Class_00060B30::~Class_00060B30() {
}

extern s32 D_00060B50;
extern "C" void func_0004F6EC(char *);
void f_4FF48(char *arg0) __asm__("func_0004FF48");

void f_4FF48(char *arg0) {
    _ZN14Class_00060D70C2Ev((s32 **)arg0);
    _ZN14Class_00060D58C2Ev((s32 **)(arg0 + 4));
    func_0004F6EC(arg0 + 8);
    *(char **)arg0 = (char *)&D_00060B50;
    *(char **)(arg0 + 4) = (char *)&D_00060B50 + 0x30;
    *(char **)(arg0 + 8) = (char *)&D_00060B50 + 0x48;
    *(s32 *)(arg0 + 0x3C) = 0;
    *(s32 *)(arg0 + 0x40) = 0;
}

extern "C" void func_0004FFA0(char *arg0);

void func_0004FFA0(char *arg0) {
    _ZN14Class_00060D70C2Ev((s32 **)arg0);
    _ZN14Class_00060D58C2Ev((s32 **)(arg0 + 4));
    func_0004F6EC(arg0 + 8);
    *(char **)arg0 = (char *)&D_00060B50;
    *(char **)(arg0 + 4) = (char *)&D_00060B50 + 0x30;
    *(char **)(arg0 + 8) = (char *)&D_00060B50 + 0x48;
    *(s32 *)(arg0 + 0x3C) = 0;
    *(s32 *)(arg0 + 0x40) = 0;
}

extern "C" void func_0004F7FC(char *, s32);
extern "C" void func_0004FFF8(char *arg0, s32 arg1);

void func_0004FFF8(char *arg0, s32 arg1) {
    _ZN14Class_00060D70C2Ev((s32 **)arg0);
    _ZN14Class_00060D58C2Ev((s32 **)(arg0 + 4));
    func_0004F7FC(arg0 + 8, arg1);
    *(char **)arg0 = (char *)&D_00060B50;
    *(char **)(arg0 + 4) = (char *)&D_00060B50 + 0x30;
    *(char **)(arg0 + 8) = (char *)&D_00060B50 + 0x48;
    *(s32 *)(arg0 + 0x3C) = 0;
    *(s32 *)(arg0 + 0x40) = 0;
}

extern "C" void func_0004F7FC(char *, s32);
extern "C" void func_00050060(char *arg0, s32 arg1);

void func_00050060(char *arg0, s32 arg1) {
    _ZN14Class_00060D70C2Ev((s32 **)arg0);
    _ZN14Class_00060D58C2Ev((s32 **)(arg0 + 4));
    func_0004F7FC(arg0 + 8, arg1);
    *(char **)arg0 = (char *)&D_00060B50;
    *(char **)(arg0 + 4) = (char *)&D_00060B50 + 0x30;
    *(char **)(arg0 + 8) = (char *)&D_00060B50 + 0x48;
    *(s32 *)(arg0 + 0x3C) = 0;
    *(s32 *)(arg0 + 0x40) = 0;
}
#endif
