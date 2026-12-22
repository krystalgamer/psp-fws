/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct Reader2D7AC {
    u8 pad0[0xC];
    u8 *buf;
    s32 unk10;
    s32 size;
};

extern "C" Class_0005E078 *func_0002D7AC(Reader2D7AC *self, s32 off) {
    if (self->buf == 0) {
        return 0;
    }
    if (off < 0) {
        return 0;
    }
    if (self->size < off + 0x80) {
        return 0;
    }
    Class_0005E078 *p = new Class_0005E078();
    if (p == 0) {
        return 0;
    }
    sce_paf_private_memcpy(p->pad4, self->buf + off, 0x80);
    return p;
}

Class_0005E078::~Class_0005E078() {
}

Class_0005E088::Class_0005E088(void *arg1) {
    id = sceKernelCreateEventFlag(arg1, 0x200U, 0U, NULL);
}

Class_0005E088::~Class_0005E088() {
    sceKernelDeleteEventFlag(id);
}

Class_0005E088::Class_0005E088(const Class_0005E088 &o) {
    id = o.id;
}

s32 func_0002D9BC(s32 arg0) {
    return arg0;
}

s32 func_0002D9C4(void *arg0) {
    return ((MusicMainObj *)arg0)->unk04.s > 0;
}

#if FW_VERSION == 100
struct Obj2D9D0 { s32 w0; s32 evf; };
extern "C" s32 func_0002D9D0(Obj2D9D0 *self, void *mtx, u32 bits, u32 *timeout) {
    if (self->evf <= 0) return -1;
    u32 outBits = 0;
    s32 ret = sceKernelClearEventFlag(self->evf, 0);
    if (ret != 0) return ret;
    func_0002DC98(mtx);
    ret = sceKernelWaitEventFlag(self->evf, bits, 0x11, &outBits, timeout);
    func_0002DC5C(mtx);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002D7AC", func_0002D9D0);
#endif

s32 func_0002DA7C(void *arg0, u32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = ((MusicMainObj *)arg0)->unk04.s;
    if (temp_v0 > 0) {
        var_v1 = sceKernelSetEventFlag(temp_v0, arg1);
    }
    return var_v1;
}

s32 func_0002DAB0(s32 *arg0) {
    s32 r = -1;
    u32 sp;
    if (arg0[1] > 0) {
        sp = 0;
        r = sceKernelCancelEventFlag(arg0[1], -1, &sp);
    }
    return r;
}

Class_0005E098::Class_0005E098(const char *name) {
    volatile s32 *sema = (volatile s32 *) ((char *) this + 4);
    *sema = sceKernelCreateSema(name, 0x100, 1, 1, 0);
    (void) *sema;
}

Class_0005E098::Class_0005E098(const Class_0005E098 &o) {
    id = o.id;
    (void) *(volatile s32 *) ((char *) this + 4);
}

Class_0005E098::~Class_0005E098() {
    sceKernelDeleteSema(id);
}

s32 func_0002DC48(s32 arg0) {
    return arg0;
}

s32 func_0002DC50(void *arg0) {
    return ((MusicMainObj *)arg0)->unk04.s > 0;
}

s32 func_0002DC5C(volatile s32 *arg0) {
    s32 r = -1;
    if (arg0[1] > 0) {
        r = sceKernelWaitSema(arg0[1], 1, 0);
    }
    return r;
}

s32 func_0002DC98(s32 arg0) {
    volatile s32 *p = (volatile s32 *)arg0;
    s32 r = -1;
    if (p[1] > 0) {
        r = sceKernelSignalSema(p[1], 1);
    }
    return r;
}

extern "C" s32 sceKernelCreateThread(const char *, void *, s32, s32, u32, void *);
extern "C" s32 func_0002DCD4(const char *name, s32 *tidOut, void *entry, s32 argSize, void *argp, s32 prio, s32 stackSize) {
    if (tidOut == 0 || argp == 0) {
        return -1;
    }
    s32 tid = sceKernelCreateThread(name, entry, prio, stackSize, 0, 0);
    *tidOut = tid;
    if (tid <= 0) {
        return -1;
    }
    s32 r = sceKernelStartThread(tid, argSize, argp);
    if (r != 0) {
        return r;
    }
    return 0;
}
#endif
