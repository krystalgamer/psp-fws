/* cflags: -O2 -ffunction-sections */
/* linkonce: last */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

extern const char D_00048630[];

#if FW_VERSION < 201
Class_000643C8::~Class_000643C8() {
    if (this->unk10) {
        delete[] this->unk10;
    }
    (((Class_000644E8 *) ((s32) this + 0x1C)))->Class_000644E8::~Class_000644E8();
    s32 a = this->unkC;
    this->unk8 = (void *) &D_000643D8;
    func_000252D4(a);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
inline void CEvent::Clear(s32 pattern) { func_00025324(id, pattern); }

inline void CEvent::Wait(s32 pattern, s32 mode, u32 *out) { func_0002534C(id, pattern, mode, out); }

s32 CMsgQue::Pop(CMsg *msg) {
    s32 got = 0;
    CEvent *ev = &this->ev;
    while (!got) {
        this->mtx.Lock();
        ev->Clear(-4);
        s32 h = this->head;
        if (h != this->tail) {
            s32 next = h + 1;
            this->head = next;
            *msg = this->buf[h];
            got = 1;
            if (next >= this->cap) this->head = 0;
        }
        this->mtx.Unlock();
        if (!got) {
            u32 dummy = 0;
            ev->Wait(3, 0x11, &dummy);
        }
    }
    return got;
}
#endif

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

extern const char D_00048630[];

#if FW_VERSION == 100
inline void CEvent::Clear(s32 pattern) { func_00025324(id, pattern); }

inline void CEvent::Wait(s32 pattern, s32 mode, u32 *out) { func_0002534C(id, pattern, mode, out); }

s32 CMsgQue::Pop(CMsg *msg) {
    s32 got = 0;
    CEvent *ev = &this->ev;
    while (!got) {
        this->mtx.Lock();
        ev->Clear(-4);
        s32 h = this->head;
        if (h != this->tail) {
            s32 next = h + 1;
            this->head = next;
            *msg = this->buf[h];
            got = 1;
            if (next >= this->cap) this->head = 0;
        }
        this->mtx.Unlock();
        if (!got) {
            u32 dummy = 0;
            ev->Wait(3, 0x11, &dummy);
        }
    }
    return got;
}
#endif

#if FW_VERSION < 201
struct Item2B610 { s32 a, b, c, d; };
struct Q2B610 { u8 p0[4]; s32 head; u8 p8[4]; s32 w0C; Item2B610 *buf; s32 tail; s32 cap; CMutex mtx; };

extern "C" s32 func_0002439C(struct Q2B610 *q, struct Item2B610 *in) {
    q->mtx.Lock();
    s32 r = 0;
    s32 h = q->head;
    s32 nh = h - 1;
    if (nh != q->tail && (h != 0 || q->cap != 1)) {
        q->head = nh;
        r = 1;
        if (nh < 0) q->head = q->cap - 1;
        Item2B610 *e = (Item2B610 *)(q->head * 16 + (s32)q->buf);
        *e = *in;
        func_000252FC(q->w0C, 1);
    }
    q->mtx.Unlock();
    func_00026384(1);
    return r;
}

Class_000643D8::~Class_000643D8() {
    func_000252D4(this->unk4);
}

/* debug printf, compiled out */
void func_0001D0D4(...) {
}

Class_00064400::Class_00064400(s32 arg1, s32 arg2) {
#if FW_VERSION == 100
    func_000240E8((s32) (((char *)this + 0x14)), 0x10, arg1, arg2);
#else
    func_000240E8((s32) (((char *)this + 0x14)), 0x20, arg1, arg2);
#endif
}
#endif

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

extern const char D_00048630[];

#if FW_VERSION < 201
extern "C" s32 func_000246F8(Class_00064400 *);

Class_00064400::~Class_00064400() {
    func_000246F8(this);
    ((Class_000643C8 *) ((s32) ((u8 *) this + 0x14)))->Class_000643C8::~Class_000643C8();
}

extern const char D_000643E0[];

/* thread entry: handle messages until one of type 0 arrives */
void Class_00064400::vf0() {
    CMsg msg;

    for (;;) {
        this->que.Pop(&msg);
        if (msg.type == 0) {
#if FW_VERSION >= 150
            func_0001D0D4(D_000643E0, func_000263B0(this->unk8));
#else
            func_0001D0D4(D_000643E0, func_000263B0(this->unk4));
#endif
            break;
        }
        this->vf4(msg.type, msg.arg0, msg.arg1, msg.arg2);
    }
}

void Class_00064400::vf4(s32 type, s32 arg0, s32 arg1, s32 arg2) {
}

extern "C" s32 func_00025F58(s32);
extern "C" s32 func_000246F8(Class_00064400 *a0);

s32 func_000246F8(Class_00064400 *a0) {
    s32 b[4];
    b[0] = 0;
    b[1] = 0;
    b[2] = 0;
    b[3] = 0;
    func_0002439C((struct Q2B610 *)((s32 *)a0 + 5), (struct Item2B610 *)b);
#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION >= 150
    if (a0->unk8 != 0) {
        func_00025F58(a0->unk8);
    }
    a0->unk8 = 0;
#else
    if (a0->unk4 != 0) {
        func_00025F58(a0->unk4);
    }
    a0->unk4 = 0;
#endif
#else
    func_00025F58(((s32 *)a0)[1]);
    ((s32 *)a0)[1] = 0;
#endif
    return 1;
}

void func_00024758(void) {

}
#endif

#if FW_VERSION == 100
s32 func_0001D340(s32 arg0, s32 arg1, s32 arg2) {
    func_00024940(arg1, arg0, arg2 & 0xFFFF);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001D340(s32 arg0, s32 arg1, s32 arg2) {
    func_00024940(arg1, arg0, arg2 & 0xFFFF);
}
#endif

#if FW_VERSION < 201
void func_0001D368(s32 arg0, s32 arg1) {
    func_0002499C(arg1, arg0);
}

Class_00064420::~Class_00064420() {
}

s32 Cx_00064AD8::Method_247F4(s32 a1) {
    ObserverList *list = (ObserverList *)((u8 *)this + 8);
    s32 n;
    s32 i;
    Lock();
    n = *(s32 *)((u8 *)list + 4);
    for (i = 0; i < n; i++) {
        _OBSERVERREC r;
        r = list->Get(i);
        r.obs->v2((u8 *)this, (u16)r.id, a1);
    }
    Unlock();
    return 1;
}

extern "C" s32 func_000248A0(void *a0, s32 a1) {
    ObserverList *list = (ObserverList *)((u8 *)a0 + 8);
    s32 n = *(s32 *)((u8 *)list + 4);
    s32 i;
    for (i = 0; i < n; i++) {
        _OBSERVERREC r;
        r = list->Get(i);
        r.obs->v2(a0, (u16)r.id, a1);
    }
    return 1;
}

struct Pair8 {
    s32 a;
    u16 b;
};
extern "C" void func_0005BBD8(s32, Pair8 *);

s32 CMutex::Method_24940(s32 a, s32 v) {
    u16 t = v;
    Lock();
    Pair8 p = { a, t };
    func_0005BBD8((s32)((u8 *)this + 8), &p);
    Unlock();
    return 1;
}

s32 CMutex::Method_2499C(s32 key) {
    ObserverList *list = (ObserverList *)((u8 *)this + 8);
    s32 r = 0;
    s32 n;
    s32 i;
    Lock();
    n = *(s32 *)((u8 *)list + 4);
    for (i = 0; i < n; i++) {
        _OBSERVERREC e;
        e = list->Get(i);
        if ((s32)e.obs == key) {
            list->Remove(i);
            r = 1;
            break;
        }
    }
    Unlock();
    return r;
}

extern "C" void func_00025FF0(void);

extern "C" void func_00024A58(s32 *arg0) {
    ((void (*)(s32 *))(*(s32 **) arg0)[0])(arg0);
    func_00025FF0();
}

void func_00024A84(void) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000643C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000643D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000643E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064400);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064420);

struct TaskParam24A8C { s32 w0; s32 name; s32 entry; s32 prio; s32 stack; s32 *out; };
struct OswTaskParam;
extern "C" s32 func_00025E50(OswTaskParam *);

bool CThread::Start(const char *name, int stack) {
    mutex.Lock();
    if (task == 0) {
        TaskParam24A8C p;
        p.w0 = (s32) this;
        p.name = (s32) name;
        p.entry = (s32) func_00024A58;
        p.prio = 0x10;
        p.stack = stack;
        p.out = &task;
        if (func_00025E50((OswTaskParam *)&p) != 0) {
            func_000267E4((s32) __PRETTY_FUNCTION__, (s32) "../video_plugin/VideoCore/Shell/System/CThread.cpp", 0x32, (s32) "task start error!\n");
        }
        func_000261A4(task);
    }
    func_00024C48((s32) this, 0);
    mutex.Unlock();
    return 0;
}

extern "C" s32 func_000260B8(s32);

s32 func_00024B68(s32 *a0) {
    s32 r = 0;
#if FW_VERSION < 150
    if (a0[1] != 0) {
        func_000260B8(a0[1]);
        a0[1] = 0;
        r = 1;
    }
#else
    if (a0[2] != 0) {
        func_000260B8(a0[2]);
        a0[2] = 0;
        r = 1;
    }
#endif
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0001FE18(s32 *a0) {
    s32 r = 0;
    if (a0[2] != 0) {
        func_00026140(a0[2]);
        r = 1;
    }
    return r;
}

extern "C" s32 func_0001FE50(s32 *a0) {
    s32 r = 0;
    if (a0[2] != 0) {
        func_000261A4(a0[2]);
        r = 1;
    }
    return r;
}
#endif

#if FW_VERSION < 150
s32 func_0001D790(s32 a) {
    s32 r = 0;
    s32 o = *(s32 *)(a + 4);
    if (o) {
        func_00026140(o);
        r = 1;
    }
    return r;
}

s32 func_0001D7C8(s32 a) {
    s32 r = 0;
    s32 o = *(s32 *)(a + 4);
    if (o) {
        func_000261A4(o);
        r = 1;
    }
    return r;
}

s32 func_0001D800(VideoStateObj *arg0, s32 arg1) {
    func_000263E8(arg0->unk04, arg1);
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0001D800(VideoStateObj *arg0, s32 arg1) {
    func_000263E8(arg0->unk08, arg1);
    return 1;
}
#endif

#if FW_VERSION < 201
s32 func_0001D820(void) {
    return 0;
}

s32 func_00024C48(s32 arg0, s32 arg1) {
    func_00026384(arg1);
    return 0;
}
#endif

#if FW_VERSION == 100
Class_000644C0::Class_000644C0(const char *) {
    func_00025134((s32) this + 0xC);
    this->unk4 = 0;
}

Class_000644C0::Class_000644C0() {
    func_00025184((s32) this + 0xC);
    this->unk4 = 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_000644C0::Class_000644C0(const char *) {
    func_00025134((s32) this + 0xC);
#if FW_VERSION == 103
    this->unk4 = 0;
#else
    this->unk8 = 0;
#endif
}

Class_000644C0::Class_000644C0() {
    func_00025184((s32) this + 0xC);
#if FW_VERSION == 103
    this->unk4 = 0;
#else
    this->unk8 = 0;
#endif
}
#endif

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

extern const char D_00048630[];

#if FW_VERSION < 201
Class_000644C0::~Class_000644C0() {
#if FW_VERSION < 150
    if (this->unk4) {
#else
    if (this->unk8) {
#endif
        func_00024B68((s32) this);
    }
    (((Class_000644E8 *) ((s32) this + 0xC)))->Class_000644E8::~Class_000644E8();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern const char D_00048630[0x20];
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004BDD8);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004BBA8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0001DA14(s32 arg0) {
    func_0001D0D4(D_00048630, *(s32 *)(arg0 + (4 + LAYOUT_150_P4)));
}
#endif

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

extern const char D_00048630[];

#if FW_VERSION < 150
extern const char D_00048630[0x20] = "Thread ID = %x : \n";

extern "C" void func_0001DA14(s32 arg0) {
    func_0001D0D4(D_00048630, *(s32 *)(arg0 + (4 + LAYOUT_150_P4)));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_000493E0::Class_000493E0() {
    func_0001DBA4(&this->unk4);
    func_000252FC(this->unk4, 0);
}

Class_000493E0::Class_000493E0(const char *name) {
    func_0001DBF4(&this->unk4, (s32) name);
    func_000252FC(this->unk4, 0);
}

Class_000493E0::~Class_000493E0() {
    func_000252D4(this->unk4);
}

s32 func_00041F48(s32 *a0, s32 a1, s32 a2, s32 a3) { s32 buf; s32 r; if (a3 == -1) r = func_0002534C(a0[1], a1, a2, &buf); else r = func_0001DD20(a0[1], a1, a2, a3, &buf); return r == 0; }
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0002028C(Class_000493E0 *ev, s32 pattern, s32 mode, s32 timeout, s32 *out) {
    s32 dummy;
    s32 r;

    if (out == 0) {
        out = &dummy;
    }
    if (timeout == -1) {
        r = func_0002534C(ev->unk4, pattern, mode, out);
    } else {
        r = func_0001DD20(ev->unk4, pattern, mode, timeout, out);
    }
    return r == 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00041F88_h(void *self, s32 bits) {
    return ((s32 (*)(s32, s32))func_000252FC)(((s32 *)self)[1], bits) == 0;
}

s32 func_0001F788(VideoStateObj *arg0, s32 arg1) {
    return func_00025324(arg0->unk04, ~arg1) == 0;
}

s32 func_00041FCC(s32 arg0) {
    s32 x;
    func_00025458(*(s32 *) (arg0 + 4), &x);
    return x;
}
#endif

#if FW_VERSION < 201
void func_000250D4(VideoStateObj *arg0) {
    func_000257A0(arg0->unk04);
}

void func_000250F0(VideoStateObj *arg0) {
    func_00025940(arg0->unk04);
}

Class_000644E8::Class_000644E8() {
    func_0002558C((s32) this + 4);
}

Class_000644E8::Class_000644E8(const char *arg0) {
    func_0002564C((s32 *)((s32) this + 4), (void *) arg0);
}

Class_000644E8::~Class_000644E8() {
    func_00025708(this->mutexId);
}

void func_0001DB9C(void) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000644C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004BE10);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004AFA8);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000644E8);

s32 func_0001DBA4(s32 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelCreateEventFlag((s32) "OsWrapFlg", 0x200, 0, 0);
    var_v1 = 0;
    *arg0 = temp_v0;
    if (temp_v0 < 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 152
s32 func_0001DBF4(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelCreateEventFlag(arg1, 0x200, 0, 0);
    var_v1 = 0;
    *arg0 = temp_v0;
    if (temp_v0 < 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_0001DBF4(s32 *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = sceKernelCreateEventFlag(arg1, 0x200, 0, 0);
    *arg0 = temp_v0;
    return (temp_v0 >= 0) ? 0 : -5;
}
#endif

#if FW_VERSION < 152
s32 func_000252D4(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelDeleteEventFlag() != 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_000252D4(s32 arg0) {
    return (sceKernelDeleteEventFlag() == 0) ? 0 : -5;
}
#endif

#if FW_VERSION < 152
s32 func_000252FC(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelSetEventFlag() != 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_000252FC(s32 arg0, s32 arg1) {
    return (sceKernelSetEventFlag() == 0) ? 0 : -5;
}
#endif

#if FW_VERSION < 201
s32 func_00025324(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelClearEventFlag(arg0, (u32) arg1) != 0) {
        var_v1 = -5;
    }
    return var_v1;
}

extern "C" s32 sceKernelWaitEventFlag(s32 id, u32 bits, u32 wait, u32 *out, u32 *to);

extern "C" s32 func_0002534C(s32 id, s32 bits, s32 mode, s32 *out) {
    s32 r;
    u32 w = (mode << 1) & 0x20;
    switch (mode & 1) {
    case 0:
        break;
    case 1:
        w |= 1;
        break;
    default:
        return -0x11;
    }
    r = 0;
    if (sceKernelWaitEventFlag(id, bits, w, (u32 *)out, 0) != 0) r = -5;
    return r;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0001DD20(s32 id, s32 bits, s32 mode, s32 timeout, s32 *out) {
    s32 r = 0;
    u32 w = 0;
    if (mode & 0x10) w = 0x20;
    switch (mode & 1) {
    case 0:
        break;
    case 1:
        w |= 1;
        break;
    default:
        return -0x11;
    }
    s32 e = sceKernelWaitEventFlag(id, bits, w, (u32 *)out, (u32 *)&timeout);
    if (e != 0) r = (e == (s32)0x800201A8) ? -0x32 : -5;
    return r;
}

extern "C" s32 sceKernelPollEventFlag(s32 id, u32 bits, u32 wait, u32 *out);

extern "C" s32 func_0001DDA4(s32 id, s32 bits, s32 mode, s32 *out) {
    s32 r;
    u32 w = 0;
    if (mode & 0x10) w = 0x20;
    switch (mode & 1) {
    case 0:
        break;
    case 1:
        w |= 1;
        break;
    default:
        return -0x11;
    }
    r = 0;
    if (sceKernelPollEventFlag(id, bits, w, (u32 *)out) != 0) r = -5;
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelWaitEventFlag(s32 id, u32 bits, u32 wait, u32 *out, u32 *to);
#endif

#if FW_VERSION < 152
extern "C" s32 func_0001DD20(s32 id, s32 bits, s32 mode, s32 timeout, s32 *out) {
    s32 r = 0;
    u32 w = 0;
    if (mode & 0x10) w = 0x20;
    switch (mode & 1) {
    case 0:
        break;
    case 1:
        w |= 1;
        break;
    default:
        return -0x11;
    }
    s32 e = sceKernelWaitEventFlag(id, bits, w, (u32 *)out, (u32 *)&timeout);
    if (e != 0) r = (e == (s32)0x800201A8) ? -0x32 : -5;
    return r;
}

extern "C" s32 sceKernelPollEventFlag(s32 id, u32 bits, u32 wait, u32 *out);

extern "C" s32 func_0001DDA4(s32 id, s32 bits, s32 mode, s32 *out) {
    s32 r;
    u32 w = 0;
    if (mode & 0x10) w = 0x20;
    switch (mode & 1) {
    case 0:
        break;
    case 1:
        w |= 1;
        break;
    default:
        return -0x11;
    }
    r = 0;
    if (sceKernelPollEventFlag(id, bits, w, (u32 *)out) != 0) r = -5;
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelReferEventFlagStatus(s32, s32 *);
extern "C" s32 func_00025458(s32 a0, s32 *a1);

s32 func_00025458(s32 a0, s32 *a1) {
    s32 b[13];
    s32 r = 0;
    b[0] = 0x34;
    if (sceKernelReferEventFlagStatus(a0, b) != 0) {
        r = -5;
        *a1 = 0;
    } else {
        *a1 = b[11];
    }
    return r;
}

extern "C" s32 sceKernelReferEventFlagStatus(s32, s32 *);
extern "C" s32 func_0001DE54(s32 a0, s32 *a1);

s32 func_0001DE54(s32 a0, s32 *a1) {
    s32 b[13];
    s32 r = 0;
    b[0] = 0x34;
    if (sceKernelReferEventFlagStatus(a0, b) != 0) {
        r = -5;
        *a1 = 0;
    } else {
        *a1 = 0 < b[12];
    }
    return r;
}

extern s32 D_000CD700[];

extern "C" s32 func_000254FC(s32 arg0, s32 *arg1) {
    s32 r = 0;
    s32 i;
    s32 n = D_000CD700[1];
    for (i = 0; i < n; i++) {
        r = func_00025B20((s32) D_000CD700, i);
        if (*(s32 *) r == arg0) {
            *arg1 = i;
            return r;
        }
        r = 0;
    }
    *arg1 = i;
    return r;
}

struct PsLL;
extern "C" s32 sceKernelCreateSema(s32, s32, s32, s32, s32);
extern "C" s32 func_00025B70(PsLL *l, s32 v);

extern "C" s32 func_0002558C(s32 *out) {
    s32 *o = (s32 *) operator new(12);
    s32 s, e;
    if (o == 0) return -5;
    s = sceKernelCreateSema((s32) "OsWrapMtx", 0, 1, 1, 0);
    if (s > 0) {
        o[0] = s;
        e = sceKernelCreateEventFlag((s32) "OsWrapMtx", 0x200, 0, 0);
        if (e > 0) {
            o[1] = e;
            o[2] = -1;
            *out = o[0];
            func_00025B70((PsLL *) D_000CD700, (s32) o);
            return 0;
        }
    }
    delete (char *) o;
    return -5;
}

extern "C" s32 sceKernelCreateSema(s32, s32, s32, s32, s32);

extern "C" s32 func_0002564C(s32 *out, void *name) {
    s32 *o = (s32 *) operator new(12);
    s32 s, e;
    if (o == 0) return -5;
    s = sceKernelCreateSema((s32) name, 0, 1, 1, 0);
    if (s > 0) {
        o[0] = s;
        e = sceKernelCreateEventFlag((s32) name, 0x200, 0, 0);
        if (e > 0) {
            o[1] = e;
            o[2] = -1;
            *out = o[0];
            func_00025B70((PsLL *) D_000CD700, (s32) o);
            return 0;
        }
    }
    delete (char *) o;
    return -5;
}

extern "C" void *func_00025BF4(struct List_25BF4 *obj, s32);
extern "C" s32 func_00025708(s32);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_000254FC(s32 arg0, s32 *arg1);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00025708(s32 arg0) {
    s32 x;
    s32 *obj = (s32 *) func_000254FC(arg0, &x);
    if (obj != 0) {
        if (sceKernelDeleteSema(obj[0]) != 0) return -5;
        if (sceKernelDeleteEventFlag(obj[1]) != 0) return -5;
        __asm__ volatile("" ::: "memory"); /* stand-in */
        func_00025BF4((s32) D_000CD700, x);
        delete (char *) obj;
        return 0;
    }
    func_000267E4((s32) "OSW_ER osw_mutex_destroy(long unsigned int)", (s32) "../video_plugin/VideoCore/Shell/OsWrap/psp/OsWrapApi_Mtx.cpp", 0x8B, (s32) "pItem != NULL");
    return -5;
}

extern "C" s32 sceKernelGetThreadId(void);
struct Mtx_257A0 { s32 sema; s32 evf; s32 owner; };

extern "C" s32 func_000257A0(s32 id) {
    u32 tmp;
    u32 out;
    s32 ret = 0;
    Mtx_257A0 *m = (Mtx_257A0 *) func_000254FC(id, (s32 *) &tmp);
    if (m == 0) return -5;
    while (ret == 0) {
        s32 r = sceKernelWaitSema(m->sema, 1, 0);
        if (r == 0) {
            if (m->owner == -1) {
                m->owner = sceKernelGetThreadId();
                sceKernelClearEventFlag(m->evf, ~1U);
                sceKernelSignalSema(m->sema, 1);
                return ret;
            }
            sceKernelSignalSema(m->sema, 1);
            if (sceKernelWaitEventFlag(m->evf, 1, 0, &out, 0) != 0) {
                ret = -5;
                break;
            }
        } else {
            sce_paf_private_printf((M2C_UNK *)"Error in sceKernelWaitSema 0x%08x\n", r);
            ret = -5;
        }
    }
    return ret;
}

extern "C" s32 sceKernelGetThreadId(void);

extern "C" s32 func_0001E23C(s32 arg0) {
    s32 x;
    s32 r = 0;
    s32 *o = (s32 *) func_000254FC(arg0, &x);
    if (o == 0) return -5;
    if (sceKernelWaitSema(o[0], 1, 0) == 0) {
        if (o[2] == -1) {
            o[2] = sceKernelGetThreadId();
            sceKernelClearEventFlag(o[1], 1);
            sceKernelSignalSema(o[0], 1);
            sce_paf_private_printf((M2C_UNK *) "#Unlock ThreadID:0x%08x\n", sceKernelGetThreadId());
        } else {
            r = -0x32;
        }
    } else {
        r = -5;
    }
    return r;
}

extern "C" s32 sceKernelWaitSema(s32 id, s32 n, void *t);
extern "C" s32 sceKernelSignalSema(s32 id, s32 n);
extern "C" s32 sceKernelGetThreadId(void);

extern "C" s32 func_00025940(s32 a) {
    s32 sp[4];
    s32 r = 0;
    s32 *o = (s32 *) func_000254FC(a, sp);
    if (o == 0) return -5;
    if (sceKernelWaitSema(o[0], 1, 0) != 0) {
        r = -5;
    } else {
        if (o[2] == sceKernelGetThreadId()) {
            o[2] = -1;
            sceKernelSetEventFlag(o[1], 1);
        } else {
            r = -5;
        }
        sceKernelSignalSema(o[0], 1);
    }
    return r;
}

extern "C" s32 sceKernelWaitSema(s32 id, s32 n, void *t);
extern "C" s32 sceKernelSignalSema(s32 id, s32 n);

extern "C" s32 func_0001E38C(void *a) {
    s32 sp[4];
    s32 r = 0;
    s32 *o = (s32 *) func_000254FC((s32) a, sp);
    if (o == 0) return -5;
    if (sceKernelWaitSema(o[0], 1, 0) == 0) {
        o[2] = 0;
        sceKernelSetEventFlag(o[1], 1);
        sceKernelSignalSema(o[0], 1);
    } else {
        r = -5;
    }
    return r;
}

s32 func_0001E408(void) {
    return -9;
}

extern "C" s32 func_00025A64(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF && arg0 == 1) {
        func_00025D0C((struct Unk_func_00025D0C_0 *)&D_000CD700);
    }
    if (arg1 == 0xFFFF && arg0 == 0) {
        ((Class_00064670 *)&D_000CD700)->Class_00064670::~Class_00064670();
    }
}

void func_0001E48C(void) {
    func_00025A64(1, 0xFFFF);
}

void func_0001E4AC(void) {
    func_00025A64(0, 0xFFFF);
}
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_00025B20(s32 arg0, s32 arg1) {
#else
s32 func_00025B20(void) {
#endif
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = ((s32 *(*)(void)) func_00025CC4)();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_000267E4((s32) "T CItemList<T>::Get(int) [with T = MutexParam*]", (s32) &D_000645F8, 0x7E, (s32) &D_00064630);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00025B20(s32 arg0, s32 arg1) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = ((s32 *(*)(void)) func_00025CC4)();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_000267E4((s32) "T CItemList<T>::Get(int) [with T = MutexParam*]", (s32) &D_000645F8, 0x7E, (s32) &D_00064630);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00025B70(PsLL *l, s32 v) {
    PsLN *n = new PsLN();
    n->v = v;
    if (l->head == 0) {
        l->head = n;
    } else {
        PsLN *t = l->head;
        while (t->next != 0) {
            t = t->next;
        }
        t->next = n;
    }
    s32 q = l->count;
    l->count = q + 1;
    return q;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000645F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064630);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000487AC);

struct Node_25BF4 {
    void *v;
    Node_25BF4 *next;
};
struct List_25BF4 {
    void *vptr;
    s32 count;
    Node_25BF4 *head;
};
extern const char D_000487AC[];

extern "C" void *func_00025BF4(struct List_25BF4 *obj, s32 i) {
    if (i < 0 || i >= obj->count) {
        func_000267E4((s32) D_000487AC, (s32) &D_000645F8, 0x53, (s32) &D_00064630);
        return 0;
    }
    Node_25BF4 *n = obj->head;
    Node_25BF4 *c = n->next;
    Node_25BF4 *p = n;
    void *v;
    if (i == 0) {
        v = n->v;
        delete n;
        obj->head = c;
    } else {
        i--;
        while (i > 0) {
            i--;
            p = c;
            c = c->next;
        }
        v = c->v;
        p->next = c->next;
        delete c;
    }
    obj->count--;
    return v;
}

s32 func_00025CC4(s32 arg0, s32 arg1) {
    s32 p;
    if (arg1 >= 0 && arg1 < *(s32 *) (arg0 + 4)) {
        p = *(s32 *) (arg0 + 8);
        while (arg1-- > 0) {
            p = *(s32 *) (p + 4);
        }
        return p;
    }
    return 0;
}

void func_00025D0C(struct Unk_func_00025D0C_0 *arg0) {
    arg0->unk0 = (M2C_UNK *) &D_00064670;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

Class_00064670::~Class_00064670() {
}

extern s32 D_000CD70C[];

extern "C" s32 func_00025D5C(s32 arg0, s32 arg1) {
    s32 r = 0;
    s32 i;
    s32 n = D_000CD70C[1];
    for (i = 0; i < n; i++) {
        r = func_000265A8((s32) D_000CD70C, i);
        if (*(s32 *) (r + 0x30) == arg0) {
            *(s32 *) arg1 = i;
            return r;
        }
        r = 0;
    }
    *(s32 *) arg1 = i;
    return r;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064670);

s32 func_00025DEC(s32 arg0, void **arg1) {
    static const char str1[] = "int osw_task_entry(unsigned int, void*)";
    static const char str2[] = "size == 4";
    void *temp_v1;

    if (arg0 != 4) {
        func_000267E4((s32) str1, (s32) &D_000646AC, 0x45, (s32) str2);
    }
    temp_v1 = *arg1;
    ((M2C_UNK (*)(s32))((VideoPluginVt *)(temp_v1))->fn24)(*(s32 *)(temp_v1));
    return 0;
}

struct OswTaskObj {
    s32 f0;
    char name[0x20];
    void *entry;
    s32 prio;
    s32 stack;
    s32 handle;
    s32 thid;
    bool running;
};

struct OswTaskParam {
    s32 arg;
    const char *name;
    void *entry;
    s32 prio;
    s32 stack;
    void **out;
};

extern "C" s32 sceKernelCreateThread(const char *, s32 (*)(s32, void **), s32, s32, s32, void *);
struct PsLL;
extern "C" s32 func_000265F8(PsLL *, s32);
extern "C" char *sce_paf_private_strncpy(char *, const char *, s32);

extern "C" s32 func_00025E50(OswTaskParam *p) {
    OswTaskObj *obj = new OswTaskObj;
    obj->running = 0;
    obj->f0 = p->arg;
    obj->prio = p->prio;
    obj->entry = p->entry;
    obj->stack = p->stack;
    obj->handle = 0;
    if ((u32) sce_paf_private_strlen((s32) p->name) < 0x20) {
        sce_paf_private_strcpy(obj->name, p->name);
    } else {
        sce_paf_private_strncpy(obj->name, p->name, 0x20);
        obj->name[0x1F] = 0;
    }
    obj->thid = sceKernelCreateThread(obj->name, func_00025DEC, obj->prio, obj->stack, 0, NULL);
    if (obj->thid <= 0) {
        delete obj;
        return -5;
    }
    *p->out = new s32;
    obj->handle = (s32) *p->out;
    func_000265F8((PsLL *) D_000CD70C, (s32) obj);
    return 0;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000646AC);

extern "C" s32 sceKernelWaitThreadEnd(s32, s32);
extern "C" s32 sceKernelDeleteThread(s32);
extern "C" void *func_0002667C(struct List_25BF4 *obj, s32);
extern s32 D_0006471C[];
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00025D5C(s32 arg0, s32 arg1);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00025F58(s32 arg0) {
    s32 x;
    s32 obj = func_00025D5C(arg0, (s32) &x);
    if (obj != 0) {
        sceKernelWaitThreadEnd(*(s32 *) (obj + 0x34), 0);
        if (sceKernelDeleteThread(*(s32 *) (obj + 0x34)) != 0) return -5;
        func_0002667C((s32) D_000CD70C, x);
#if FW_VERSION >= 103 && FW_VERSION < 201
        delete *(char **) (obj + 0x30);
#endif
        delete (char *) obj;
        return 0;
    }
#if FW_VERSION >= 103 && FW_VERSION < 201
    func_000267E4((s32) "OSW_ER osw_task_delete(long unsigned int)", (s32) &D_000646AC, 0x8F, (s32) D_0006471C);
#else
    func_000267E4((s32) "OSW_ER osw_task_delete(long unsigned int)", (s32) &D_000646AC, 0x8E, (s32) D_0006471C);
#endif
    return -5;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0006471C);

extern "C" s32 sceKernelGetThreadId(void);
extern "C" s32 sceKernelExitThread(s32);

extern "C" void func_00025FF0(void) {
    s32 i = 0;
    s32 tid = sceKernelGetThreadId();
    s32 n = D_000CD70C[1];
    OswTask *e = 0;
    if (n > 0) {
        do {
            e = (OswTask *) func_000265A8((s32) D_000CD70C, i);
            i++;
            if (e->threadId == tid) goto found;
        } while (__builtin_expect(i < n, 0));
        e = 0;
    }
found:
    if (e != 0) {
#if FW_VERSION >= 103 && FW_VERSION < 201
        e->running = 0;
        if (sceKernelExitThread(0) != 0) e->running = 1;
#else
        if (sceKernelExitThread(0) == 0) e->running = 0;
#endif
    } else {
#if FW_VERSION >= 103 && FW_VERSION < 201
        func_000267E4((s32) "OSW_VOID osw_task_exit()", (s32) &D_000646AC, 0xAF, (s32) D_0006471C);
#else
        func_000267E4((s32) "OSW_VOID osw_task_exit()", (s32) &D_000646AC, 0xAD, (s32) D_0006471C);
#endif
    }
}

extern "C" s32 sceKernelTerminateDeleteThread(s32);
extern "C" void *func_0002667C(struct List_25BF4 *obj, s32);
extern s32 D_0006471C[];

extern "C" s32 func_000260B8(s32 arg0) {
    s32 x;
    s32 obj = func_00025D5C(arg0, (s32) &x);
    if (obj != 0) {
        if (sceKernelTerminateDeleteThread(*(s32 *) (obj + 0x34)) != 0) return -5;
        func_0002667C((s32) D_000CD70C, x);
        delete (char *) obj;
        return 0;
    }
    func_000267E4((s32) "OSW_ER osw_task_kill(long unsigned int)", (s32) &D_000646AC, (0xC2 + LAYOUT_103_P2), (s32) D_0006471C);
    return 0;
}

extern s32 D_0006471C[];
extern "C" s32 sceKernelSuspendThread(s32);

extern "C" s32 func_00026140(s32 arg0) {
    s32 x;
    s32 obj = func_00025D5C(arg0, (s32) &x);
    s32 r;
    if (obj != 0) {
        s32 t = sceKernelSuspendThread(*(s32 *) (obj + 0x34));
        r = -5;
        if (t == 0) {
            r = 0;
        }
    } else {
        func_000267E4((s32) "OSW_ER osw_task_suspend(long unsigned int)", (s32) &D_000646AC, (0xD5 + LAYOUT_103_P2), (s32) D_0006471C);
        r = 0;
    }
    return r;
}

extern "C" s32 sceKernelResumeThread(s32);
extern "C" s32 sceKernelStartThread(s32, s32, s32 *);

extern "C" s32 func_000261A4(s32 arg0) {
    s32 x;
    s32 obj = func_00025D5C(arg0, (s32) &x);
    s32 r;
    if (obj != 0) {
                if (*(u8 *) (obj + 0x38) != 0) {
            s32 t = sceKernelResumeThread(*(s32 *) (obj + 0x34));
            r = -5;
            if (t != 0) goto done;
        } else {
            s32 t = sceKernelStartThread(*(s32 *) (obj + 0x34), 4, &obj);
            r = -5;
            if (t != 0) goto done;
            *(u8 *) (obj + 0x38) = 1;
        }
        r = 0;
            } else {
        func_000267E4((s32) "OSW_ER osw_task_resume(long unsigned int)", (s32) &D_000646AC, (0xF1 + LAYOUT_103_P2), (s32) D_0006471C);
        r = 0;
    }
    done:
    return r;
}

extern "C" s32 sceKernelWakeupThread(s32);

extern "C" s32 func_0001EBDC(s32 arg0) {
    s32 x;
    s32 obj = func_00025D5C(arg0, (s32) &x);
    register s32 r __asm__("$3"); /* stand-in */
    if (obj != 0) {
        r = -5;
        if (__builtin_expect(*(u8 *) (obj + 0x38) != 0, 1)) {
            s32 t = sceKernelResumeThread(*(s32 *) (obj + 0x34));
            r = -5;
            if (t != 0) goto done;
            t = sceKernelWakeupThread(*(s32 *) (obj + 0x34));
            r = -5;
            if (t != 0) goto done;
            r = 0;
        }
    } else {
        func_000267E4((s32) "OSW_ER osw_task_release(long unsigned int)", (s32) &D_000646AC, (0x109 + LAYOUT_103_P2), (s32) D_0006471C);
        r = 0;
    }
    done:
    return r;
}

s32 func_0001EC68(void) { sceKernelDelayThread(1); return 0; }

extern s32 D_000CD70C[];
extern "C" s32 sceKernelGetThreadId(void);

extern "C" s32 func_000262EC(s32 *out) {
    s32 i = 0;
    s32 tid = sceKernelGetThreadId();
    s32 n = D_000CD70C[1];
    *out = 0;
    if (n > 0) {
        do {
            OswTask *e = (OswTask *) func_000265A8((s32) D_000CD70C, i);
            i++;
            if (e->threadId == tid) {
                *out = e->task;
                break;
            }
        } while (i < n);
    }
    return 0;
}

s32 func_00026384(s32 arg0) {
    sceKernelDelayThread(arg0 * 0xA);
    return 0;
}
#endif

#if FW_VERSION < 150
M2C_UNK *func_000263B0(s32 arg0) {
    void *sp0;
    M2C_UNK *var_s0;
    s32 temp_v0;

    var_s0 = &D_0004965C;
    temp_v0 = func_00025D5C(arg0, &sp0);
    if (temp_v0 != 0) {
        var_s0 = temp_v0 + 4;
    }
    return var_s0;
}
#endif

#if FW_VERSION == 152
s32 *func_000263B0(s32 arg0) {
    void *sp0;
    s32 *var_s0;
    s32 temp_v0;

    var_s0 = &D_0004CBC0;
    temp_v0 = func_00025D5C(arg0, &sp0);
    if (temp_v0 != 0) {
        var_s0 = temp_v0 + 4;
    }
    return var_s0;
}
#endif

#if FW_VERSION == 150
s32 *func_000263B0(s32 arg0) {
    void *sp0;
    s32 *var_s0;
    s32 temp_v0;

    var_s0 = &D_0004965C;
    temp_v0 = func_00025D5C(arg0, &sp0);
    if (temp_v0 != 0) {
        var_s0 = temp_v0 + 4;
    }
    return var_s0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelChangeThreadPriority(s32, s32);
extern s32 D_0006471C[];

extern "C" s32 func_000263E8(s32 arg0, s32 arg1) {
    s32 x;
    s32 obj = func_00025D5C(arg0, (s32) &x);
    if (obj != 0) {
        *(s32 *) (obj + 0x28) = arg1;
        if (*(u8 *) (obj + 0x38) != 0) {
            if (sceKernelChangeThreadPriority(*(s32 *) (obj + 0x34), arg1) != 0) return -5;
        }
        return 0;
    }
    func_000267E4((s32) "OSW_ER osw_task_set_priority(long unsigned int, long unsigned int)", (s32) &D_000646AC, (0x15D + LAYOUT_103_P2), (s32) D_0006471C);
    return -5;
}

extern "C" s32 sceKernelReferThreadStatus(s32, s32 *);

extern "C" s32 func_0001EE10(s32 arg0, s32 *arg1) {
    s32 x;
    s32 st[28];
    s32 obj = func_00025D5C(arg0, (s32) &x);
    s32 r;
    if (obj != 0) {
        s32 t = sceKernelReferThreadStatus(*(s32 *) (obj + 0x34), st);
        r = -5;
        if (t != 0) {
            *arg1 = st[0x10];
            __asm__ volatile("" ::: "memory"); /* stand-in */
            r = 0;
        }
    } else {
        func_000267E4((s32) "OSW_ER osw_task_get_priority(long unsigned int, OSW_DWORD*)", (s32) &D_000646AC, (0x17B + LAYOUT_103_P2), (s32) D_0006471C);
        r = 0;
    }
    return r;
}

extern "C" s32 func_000264EC(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF && arg0 == 1) {
        new ((void *)&D_000CD70C) Class_00064930();
    }
    if (arg1 == 0xFFFF && arg0 == 0) {
        ((Class_00064930 *)&D_000CD70C)->Class_00064930::~Class_00064930();
    }
}

void func_0001EF04(void) {
    func_000264EC(1, 0xFFFF);
}

void func_0001EF24(void) {
    func_000264EC(0, 0xFFFF);
}
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_000265A8(s32 arg0, s32 arg1) {
#else
s32 func_000265A8(void) {
#endif
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = ((s32 *(*)(void)) func_0002674C)();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_000267E4((s32) "T CItemList<T>::Get(int) [with T = taskManagementItem*]", (s32) &D_000648AC, 0x7E, (s32) &D_000648E4);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000265A8(s32 arg0, s32 arg1) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = ((s32 *(*)(void)) func_0002674C)();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_000267E4((s32) "T CItemList<T>::Get(int) [with T = taskManagementItem*]", (s32) &D_000648AC, 0x7E, (s32) &D_000648E4);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000265F8(PsLL *l, s32 v) {
    PsLN *n = new PsLN();
    n->v = v;
    if (l->head == 0) {
        l->head = n;
    } else {
        PsLN *t = l->head;
        while (t->next != 0) {
            t = t->next;
        }
        t->next = n;
    }
    s32 q = l->count;
    l->count = q + 1;
    return q;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000648AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000648E4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00048A58);

extern const char D_00048A58[];

extern "C" void *func_0002667C(struct List_25BF4 *obj, s32 i) {
    if (i < 0 || i >= obj->count) {
        func_000267E4((s32) D_00048A58, (s32) &D_000648AC, 0x53, (s32) &D_000648E4);
        return 0;
    }
    Node_25BF4 *n = obj->head;
    Node_25BF4 *c = n->next;
    Node_25BF4 *p = n;
    void *v;
    if (i == 0) {
        v = n->v;
        delete n;
        obj->head = c;
    } else {
        i--;
        while (i > 0) {
            i--;
            p = c;
            c = c->next;
        }
        v = c->v;
        p->next = c->next;
        delete c;
    }
    obj->count--;
    return v;
}

s32 func_0002674C(s32 arg0, s32 arg1) {
    s32 p;
    if (arg1 >= 0 && arg1 < *(s32 *) (arg0 + 4)) {
        p = *(s32 *) (arg0 + 8);
        while (arg1-- > 0) {
            p = *(s32 *) (p + 4);
        }
        return p;
    }
    return 0;
}

Class_00064930::Class_00064930() : unk4(0), unk8(0) {
}

Class_00064930::~Class_00064930() {
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064930);

extern "C" s32 func_000262EC(s32 *);
extern "C" void func_0005C07C(const char *, s32 *, s32, s32, s32, s32, s32);

extern "C" s32 func_000267E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 x;
    func_0004216C();
    func_000262EC(&x);
    func_0005C07C("ASSERT FAIL:%s file:%s func:%s line:%d msg:%s\n", func_000263B0(x), arg1, arg0, arg2, arg3, 0);
    for (;;) {
    }
}
#endif

#if FW_VERSION == 103
extern "C" {
extern const char D_00064968[];
extern const char D_00064978[];
extern const char D_00064988[];
extern const char D_00064994[];
}
#endif

#if FW_VERSION == 150
extern "C" {
extern const char D_00064968[];
extern const char D_00064978[];
extern const char D_00064988[];
extern const char D_00064994[];
}

Class_00064AA0::Class_00064AA0()
    : Class_00064400((M2C_UNK)D_00064978, (M2C_UNK)D_00064968),
      m58(D_00064994), m110(D_00064988), m124(D_00064988) {
    f60 = 3;
    f78 = 1;
    f7C = 0;
    f80 = 0;
    f68 = 0;
#if FW_VERSION >= 103 && FW_VERSION < 201
    f74 = 0xF00;
    f6C = 0;
    f64 = 0;
    f70 = 0;
    f50 = 0;
    fC8 = 0;
    f54 = 0;
    fCC = 0;
    f82 = 0;
    fDC = 0;
    f81 = 0;
    f10C = 0;
    f3C = 0;
    fE0 = 0x7FFFFFFF;
    fF8 = 0;
    fE4 = 0;
    f108 = 0;
    fE5 = 0;
    fD4 = 0;
    fE8 = 0;
#else
    fE0 = 0x7FFFFFFF;
    f6C = 0;
    f74 = 0xF00;
    f70 = 0;
    f64 = 0;
    fC8 = 0;
    f50 = 0;
    fCC = 0;
    f54 = 0;
    fDC = 0;
    f82 = 0;
    f10C = 0;
    f81 = 0;
    fE5 = 0;
    f3C = 0;
    fD4 = 0;
    fF8 = 0;
    f108 = 0;
    fE8 = 0;
#endif
    sce_paf_private_memset(m88, 0, 8);
    sce_paf_private_memset(m90, 0, 0x38);
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
extern "C" {
extern const char D_00064968[];
extern const char D_00064978[];
extern const char D_00064988[];
extern const char D_00064994[];
}
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
Class_00064AA0::Class_00064AA0()
    : Class_00064400((M2C_UNK)D_00064978, (M2C_UNK)D_00064968),
      m58(D_00064994), m110(D_00064988), m124(D_00064988) {
    f60 = 3;
    f78 = 1;
    f7C = 0;
    f80 = 0;
    f68 = 0;
#if FW_VERSION >= 103 && FW_VERSION < 201
    f74 = 0xF00;
    f6C = 0;
    f64 = 0;
    f70 = 0;
    f50 = 0;
    fC8 = 0;
    f54 = 0;
    fCC = 0;
    f82 = 0;
    fDC = 0;
    f81 = 0;
    f10C = 0;
    f3C = 0;
    fE0 = 0x7FFFFFFF;
    fF8 = 0;
    fE4 = 0;
    f108 = 0;
    fE5 = 0;
    fD4 = 0;
    fE8 = 0;
#else
    fE0 = 0x7FFFFFFF;
    f6C = 0;
    f74 = 0xF00;
    f70 = 0;
    f64 = 0;
    fC8 = 0;
    f50 = 0;
    fCC = 0;
    f54 = 0;
    fDC = 0;
    f82 = 0;
    f10C = 0;
    f81 = 0;
    fE5 = 0;
    f3C = 0;
    fD4 = 0;
    fF8 = 0;
    f108 = 0;
    fE8 = 0;
#endif
    sce_paf_private_memset(m88, 0, 8);
    sce_paf_private_memset(m90, 0, 0x38);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00064AA0_2::~Class_00064AA0_2() {
    this->f64 = 3;
}

void func_0001F644(s32 arg0) {
    D_0004E4F8 = arg0;
}

void func_0001F650(s32 arg0) {

}

struct V4C_26E08_103 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual s32 v4(); virtual void v5(); virtual void v6();
    virtual s32 v1C(s32 *);
    virtual void v20();
    virtual s32 v24(s32, s32 *, u32 *);
    virtual s32 v28(s32, s32, s32 *);
    virtual void v2C();
    virtual s32 v30(s32, s32 *);
    virtual s32 v34(s32, s32 *, u32 *);
    virtual s32 v38();
    virtual void v3C();
    virtual s32 v40(s32, void **);
    virtual void v44();
    virtual s32 v48(s32);
    virtual void v4C(); virtual void v50();
    virtual s32 v54(s32, s32, void **);
    virtual void v58();
    virtual s32 v5C_103(s32);
    virtual s32 v5C();
    virtual s32 v60();
};
struct V50_26E08_103 {
    virtual void v0(); virtual void v1();
    virtual s32 v8();
    virtual void vC(); virtual void v10();
    virtual s32 v14(s32);
    virtual s32 v18(s32);
};
struct Sub88_26E08_103 {
    u8 pad0[0x14];
    s32 f14;
    s32 f18;
    s32 f1C;
};
struct Obj26E08_103 {
    u8 pad0[0x48];
    void *f48;
    u8 pad4C[4];
    V4C_26E08_103 *f50;
    V50_26E08_103 *f54;
    u8 pad58[0xC];
    volatile s32 f64;
    u8 pad68[0x14];
    volatile u8 f7C;
    u8 pad7D[7];
    volatile u8 f84;
    u8 pad85[7];
    Sub88_26E08_103 *f8C;
    u8 pad90[0xA8 - 0x90];
    s32 fA8;
    u8 padAC[0xCC - 0xAC];
    volatile s32 fCC;
    volatile u32 fD0;
    volatile s32 fD4;
    volatile u32 fD8;
    volatile s32 fDC;
    s32 Method_20064(s32 *out);
};
struct Arg_212D0 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    char name[0x18];
};

struct Out_212D0 {
    long f0;
    s32 f4;
    char name[0x18];
    s32 f20;
    s32 f24;
    s32 f28;
};

struct Arg_213E4 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    char name[0x18];
};

struct Out_213E4 {
    long f0;
    s32 f4;
    char name[0x18];
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
};

extern "C" s32 D_00049668[];

extern s32 D_0004E508;
extern s32 D_0004E50C;
extern s32 D_0004E500;
extern s32 D_0004E504;
extern s32 D_0004E4FC;
extern s32 D_00049678;
extern "C" s32 sceDisplayWaitVblankStart(void);
extern "C" void func_00021ED0(s32);

extern "C" void func_00026E08(struct Obj26E08_103 *obj) {
    while (obj->f64 != 3) {
        sceDisplayWaitVblankStart();
        if (D_0004E4F8 & 0x80) {
            D_0004E4F8 &= ~0x80;
        }
        if (obj->f54 != NULL) {
            if (D_00049678 >= obj->f54->v8()) {
                if (obj->f8C != NULL) {
                    s32 val;
                    obj->f50->v5C();
                    obj->f50->v28(obj->f8C->f18, obj->f8C->f1C, &val);
                    obj->f50->v60();
                    obj->f54->v18(val);
                }
                D_0004E504 = 0;
                D_0004E4FC = 0;
                D_00049678 = 1;
            } else {
                D_00049678++;
            }
        }
        if (obj->fD4 != 0) {
            obj->fD4--;
            D_0004E508++;
        } else if (D_0004E508 != 0) {
            D_0004E508 = 0;
        }
        if (obj->f64 == 1) {
            obj->fDC++;
            if (obj->fDC >= 9) {
                obj->fDC = 0;
                if (obj->f84 != 0) {
                    obj->f84 = 0;
                }
            }
        }
        if (obj->f7C == 0 && obj->f64 == 0) {
            if (obj->fCC > 0) {
                obj->fCC--;
                if (obj->fCC == 0) {
                    func_00021ED0((s32) obj->f48);
                }
            } else {
                obj->fD8 += 0xBBB;
                if (obj->fD0 < obj->fD8) {
                    if (D_00049678 == 1) {
                        D_0004E50C++;
                        if ((D_0004E50C & 3) == 0) {
                            D_0004E500 = 0;
                        }
                    }
                }
            }
        }
    }
}

struct P2701C { s32 w0; s32 w4; s32 w8; s32 wC; u8 b10; u8 b11; };
struct MsvPlayerThread_103 {
    u8 pad0[0x18];
    CMsgQue que;
    u8 pad3C[0x20];
    CMutex mutex;
};
struct Obj2715C_103 {
    u8 pad0[0x44];
    s32 p44;
    s32 p48;
    u8 pad4C[0x10];
    CMutex mtx5C;
    volatile s32 st64;
    u8 pad68[0x14];
    volatile u8 b7C;
    u8 pad7D[3];
    s32 w80;
    u8 pad84[2];
    u8 b86;
    u8 pad87[5];
    u8 z8C[8];
    u8 z94[0x38];
    volatile s32 wCC;
};
struct Obj1FD6C_103 {
    u8 pad00[0x48];
    s32 m48;
    u8 pad4C[0x10];
    CMutex mtx5C;
    volatile s32 m64;
    u8 pad68[0xC];
    volatile s32 m74;
    u8 pad78[4];
    u8 m7C;
    u8 pad7D[3];
    volatile s32 m80;
    volatile u8 m84;
    u8 pad85[0x47];
    volatile s32 mCC;
    u8 padD0[0xDC - 0xD0];
    volatile s32 mDC;
    u8 padE0[0xE8 - 0xE0];
    volatile u8 mE8;
    volatile u8 mE9;
};
struct V1FFF4_103 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual s32 v10(s32 a, s32 b, s32 *out);
};
struct A1FFF4_103 { u8 p[0x18]; s32 w18; s32 w1C; };
struct O1FFF4 { u8 p[0x50]; V1FFF4_103 *w50; u8 q[0x38]; A1FFF4_103 *w8C; u8 r[0x1C]; s32 wAC; s32 wB0; };

extern "C" s32 func_00021E2C(u8 *);
extern "C" s32 func_00021BA8(s32);
extern "C" s32 func_0001FA70(MsvPlayerThread_103 *o, s32, s32, s32, s32, s32);
extern "C" s32 func_0001FB50(MsvPlayerThread_103 *o, s32, s32, s32, s32);

void func_0002701C(s32 a, s32 b, s32 mode, struct P2701C *p) {
    if (mode == 1) {
        func_0001FB50((MsvPlayerThread_103 *) a, p->w0, p->w8, p->wC, p->b11 ^ 1);
    } else if (mode < 2) {
        if (mode == 0) {
            func_0001FA70((MsvPlayerThread_103 *) a, p->w0, p->w4, p->w8, p->wC, p->b10);
        }
    }
}

struct V4C_26E08 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual s32 v28(s32, s32, s32 *);
    virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3C();
    virtual s32 v40(s32, void **);
    virtual void v44();
    virtual s32 v48(s32);
    virtual void v4C(); virtual void v50();
    virtual s32 v54(s32, s32, void **);
    virtual void v58();
    virtual s32 v5C();
    virtual s32 v60();
};


struct V50_26E08 {
    virtual void v0(); virtual void v1();
    virtual s32 v8();
    virtual void vC(); virtual void v10();
    virtual s32 v14(s32);
    virtual s32 v18(s32);
};


struct Sub88_26E08 {
    u8 pad0[0x14];
    s32 f14;
    s32 f18;
    s32 f1C;
};


struct Obj26E08 {
    u8 pad0[0x44];
    void *f44;
    u8 pad48[4];
    V4C_26E08 *f4C;
    V50_26E08 *f50;
    u8 pad54[0xC];
    volatile s32 f60;
    u8 pad64[0x14];
    volatile u8 f78;
    u8 pad79[7];
    volatile u8 f80;
    u8 pad81[7];
    Sub88_26E08 *f88;
    u8 pad8C[0xA4 - 0x8C];
    s32 fA4;
    u8 padA8[0xC8 - 0xA8];
    volatile s32 fC8;
    volatile u32 fCC;
    volatile s32 fD0;
    volatile u32 fD4;
    volatile s32 fD8;
    s32 Method_20064(s32 *out);
};

struct MsvPlayerThread {
    u8 pad0[0x14];
    CMsgQue que;
    u8 pad38[0x20 + LAYOUT_103_P4];
    CMutex mutex;
};

extern "C" s32 func_00027090(MsvPlayerThread *th, s32 a1) {
    CMsg m;
    th->mutex.Lock();
    *(s32 *)((u8 *)th + (0x60 + LAYOUT_103_P4)) = a1;
    sce_paf_private_memset((u8 *)th + (0x88 + LAYOUT_103_P4), 0, 8);
#if FW_VERSION < 103
    *(s32 *)((u8 *)th + (0xE0 + LAYOUT_103_P4)) = 0x7FFFFFFF;
#endif
    *(volatile u8 *)((u8 *)th + (0x78 + LAYOUT_103_P4)) = 1;
#if FW_VERSION < 103
    *(volatile s32 *)((u8 *)th + (0xDC + LAYOUT_103_P4)) = -1;
#else
    *(volatile s32 *)((u8 *)th + (0xDC + LAYOUT_103_P4)) = -1;
    *(volatile s32 *)((u8 *)th + (0xE0 + LAYOUT_103_P4)) = 0x7FFFFFFF;
#endif
    *(volatile u8 *)((u8 *)th + (0xE5 + LAYOUT_103_P4)) = 0;
    if (a1 == 2) *(volatile u8 *)((u8 *)th + (0x80 + LAYOUT_103_P4)) = 0;
    *(volatile s32 *)((u8 *)th + (0x7C + LAYOUT_103_P4)) = 0;
    th->mutex.Unlock();
    m.type = 1;
    m.arg0 = 0;
    m.arg1 = 0;
    m.arg2 = 0;
    th->que.Push(&m);
    return 0;
}

extern "C" s32 func_0002715C(Obj2715C_103 *o, u8 flag) {
    o->mtx5C.Lock();
    o->st64 = 3;
    o->b86 = flag;
    o->b7C = 0;
    o->w80 = 0;
    o->wCC = 0;
    func_00021E2C((u8 *)o->p48);
    ((MsvQueOwner_18700 *)o->p44)->Post_0002281C();
    sce_paf_private_memset(o->z8C, 0, 8);
    sce_paf_private_memset(o->z94, 0, 0x38);
    o->mtx5C.Unlock();
    return 0;
}

extern "C" s32 func_0001FA70(MsvPlayerThread_103 *o, s32 a1, s32 a2, s32 a3, s32 sel, s32 fl) {
    u8 flag = fl;
    o->mutex.Lock();
    *(s32 *)((u8 *)o + 0x6C) = a1;
    *(s32 *)((u8 *)o + 0x70) = a2;
    if (sel == 0) {
        if (*(u8 *)((u8 *)o + 0x7C) != 0) {
            if (flag != 0) {
                *(volatile s32 *)((u8 *)o + 0x80) |= 1;
            }
        } else {
            *(volatile s32 *)((u8 *)o + 0x80) |= 1;
        }
        if (*(volatile u8 *)((u8 *)o + 0x87) != 0 && *(s32 *)((u8 *)o + 0x88) == a3) {
            *(u8 *)((u8 *)o + 0x7C) = 1;
            *(volatile u8 *)((u8 *)o + 0x87) = 0;
        }
    } else {
        *(volatile s32 *)((u8 *)o + 0x80) &= ~1;
    }
    o->mutex.Unlock();
    return 0;
}

extern "C" s32 func_0001FB50(MsvPlayerThread_103 *o, s32 a1, s32 a2, s32 a3, s32 fl) {
    u8 flag = fl;
    if (flag) o->mutex.Lock();
    *(volatile s32 *)((u8 *)o + 0x74) = a1;
    *(s32 *)((u8 *)o + 0x78) = a2;
    *(volatile s32 *)((u8 *)o + 0x80) |= 2;
    if (*(volatile s32 *)((u8 *)o + 0x64) == 0 && *(u8 *)((u8 *)o + 0x7C) == 0) {
        *(u8 *)((u8 *)o + 0x87) = 1;
        *(s32 *)((u8 *)o + 0x88) = a3;
    }
    if (flag) o->mutex.Unlock();
    return 0;
}

s32 func_0001FC0C(MsvAvFilter *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s0;
    s32 temp_s4;
    VideoPluginVt **temp_a0;
    VideoPluginVt **temp_v0;

    temp_s4 = (s32) ((u8 *) arg0 + (PAF_BASE_SIZE + 0x20));
    func_000250D4((VideoStateObj *)(temp_s4));
    temp_s0 = func_00020B70((s32) arg0, arg1, arg2, arg3);
    if (arg1 == 2) {
        if (temp_s0 == 0) {
            temp_v0 = arg0->sink;
            ((M2C_UNK (*)(VideoPluginVt **, M2C_UNK, s32))(*temp_v0)->fn14)(temp_v0, 0, arg0->mEC);
            temp_a0 = arg0->sink;
            ((M2C_UNK (*)(VideoPluginVt **, M2C_UNK, s32))(*temp_a0)->fn14)(temp_a0, 1, arg0->mFC);
        }
    }
    func_000250F0((VideoStateObj *)(temp_s4));
    return temp_s0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00022614(Obj1FD6C_103 *o) {
    s32 r = 0;
    o->mtx5C.Lock();
    switch (o->m64) {
    case 0:
        o->m64 = 2;
        o->m84 = 0;
        o->m80 = 1;
        func_00021BA8(o->m48);
        o->m74 = 0;
        o->mCC = 0;
    case 1:
        o->m64 = 2;
        if (o->m84 != 0) {
            o->m84 = 0;
        }
        break;
    case 2:
        r = 2;
        break;
    case 3:
        r = 2;
        break;
    default:
        r = 1;
        break;
    }
    o->mtx5C.Unlock();
    return r;
}

extern "C" s32 func_0001FD6C(Obj1FD6C_103 *o) {
    s32 r = 0;
    o->mtx5C.Lock();
    if (o->mE9 != 0) {
        r = 2;
    } else {
        if ((u32)(o->m64 - 1) < 2) {
            if (o->m84 != 0)
                o->m84 = 0;
        } else {
            o->m84 = 0;
            o->m80 = 1;
            func_00021BA8(o->m48);
            o->m74 = 0;
            o->mCC = 0;
        }
        o->m64 = 2;
    }
    o->mtx5C.Unlock();
    return r;
}

extern "C" s32 func_0001FE14(Obj1FD6C_103 *o) {
    s32 r = 0;
    o->mtx5C.Lock();
    if (o->mE9 != 0) {
        r = 2;
    } else {
        switch (o->m64) {
        case 1:
            break;
        case 2:
            o->m64 = 1;
        z:
            o->mDC = 0;
            break;
        case 0:
            o->m64 = 1;
            o->m84 = 0;
            o->m80 = 1;
            func_00021BA8(o->m48);
            o->m74 = 0;
            o->mCC = 0;
            goto z;
        }
    }
    o->mtx5C.Unlock();
    return r;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00021A9C(Obj1FD6C_103 *o) {
    s32 r = 0;
    o->mtx5C.Lock();
    switch (o->m64) {
    case 0:
        o->m64 = 2;
        o->m84 = 0;
        o->m80 = 1;
        func_00021BA8(o->m48);
        o->m74 = 0;
        o->mCC = 0;
    case 1:
        o->m64 = 2;
        if (o->m84 != 0) {
            o->m84 = 0;
        }
        break;
    case 2:
        r = 2;
        break;
    case 3:
        r = 2;
        break;
    default:
        r = 1;
        break;
    }
    o->mtx5C.Unlock();
    return r;
}

extern "C" s32 func_0001FD6C(Obj1FD6C_103 *o) {
    s32 r = 0;
    o->mtx5C.Lock();
    if (o->mE9 != 0) {
        r = 2;
    } else {
        if ((u32)(o->m64 - 1) < 2) {
            if (o->m84 != 0)
                o->m84 = 0;
        } else {
            o->m84 = 0;
            o->m80 = 1;
            func_00021BA8(o->m48);
            o->m74 = 0;
            o->mCC = 0;
        }
        o->m64 = 2;
    }
    o->mtx5C.Unlock();
    return r;
}

extern "C" s32 func_0001FE14(Obj1FD6C_103 *o) {
    s32 r = 0;
    o->mtx5C.Lock();
    if (o->mE9 != 0) {
        r = 2;
    } else {
        switch (o->m64) {
        case 1:
            break;
        case 2:
            o->m64 = 1;
        z:
            o->mDC = 0;
            break;
        case 0:
            o->m64 = 1;
            o->m84 = 0;
            o->m80 = 1;
            func_00021BA8(o->m48);
            o->m74 = 0;
            o->mCC = 0;
            goto z;
        }
    }
    o->mtx5C.Unlock();
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* mE9: a step is running, mE8: one is queued */
extern "C" s32 func_0001FEC4(Obj1FD6C_103 *o, u8 async, u8 flag) {
    s32 r = 0;
    o->mtx5C.Lock();
    if (o->mE9 != 0 && flag == 0) {
        r = 2;
    } else if (o->mE8 != 0 && flag != 0) {
        r = 2;
    } else if (o->mE9 != 0 && flag != 0) {
        if (o->m64 == 2) {
            o->m64 = 0;
            o->mE9 = 0;
        }
    } else {
        switch (o->m64) {
        case 0:
            break;
        case 1:
            if (async == 0) {
                o->m7C = 1;
            } else {
                func_00021ED0(o->m48);
            }
            o->mE8 = 0;
            o->m64 = 0;
            break;
        case 2:
            if (async == 0) {
                o->m7C = 1;
            } else {
                func_00021ED0(o->m48);
            }
            o->mE8 = 0;
            o->m64 = 0;
            break;
        }
    }
    o->mtx5C.Unlock();
    return r;
}

extern "C" void func_000250D4(VideoStateObj *);

extern "C" void func_000250F0(VideoStateObj *);

extern "C" s32 func_0001FF88(s32 arg0) {
    s32 p = arg0 + (0x58 + LAYOUT_103_P4);
    func_000250D4((VideoStateObj *)(p));
    func_000250F0((VideoStateObj *)(p));
    return 0;
}

s32 func_0001FFBC(MsvAvFilter *arg0) {
    AvPicNode *temp_v0;

    temp_v0 = arg0->m88.pic;
    if (temp_v0 != NULL) {
        return temp_v0->unk04;
    }
    return arg0->m90.unk04;
}

s32 func_0001FFD8(MsvAvFilter *arg0) {
    AvPicNode *temp_v0;

    temp_v0 = arg0->m88.pic;
    if (temp_v0 != NULL) {
        return temp_v0->unk08;
    }
    return arg0->m90.unk08;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Dev1FFF4 { void **vt; };
struct Pic1FFF4 { u8 pad00[0x18]; s32 unk18; s32 unk1C; };
struct Obj1FFF4 { u8 pad00[0x50]; Dev1FFF4 *dev; u8 pad54[0x38]; Pic1FFF4 *pic; u8 pad90[0x18]; s32 unkA8; s32 unkAC; s32 unkB0; };

extern "C" s32 func_0001FFF4(O1FFF4 *arg0, s32 *out) {
    if (((Obj1FFF4 *)arg0)->pic != 0) {
        ((s32 (*)(Dev1FFF4 *, s32, s32, s32 *))((Obj1FFF4 *)arg0)->dev->vt[0x28 / 4])(((Obj1FFF4 *)arg0)->dev, ((Obj1FFF4 *)arg0)->pic->unk18, ((Obj1FFF4 *)arg0)->pic->unk1C, out);
    } else if (((Obj1FFF4 *)arg0)->unkA8 != 0) {
        ((s32 (*)(Dev1FFF4 *, s32, s32, s32 *))((Obj1FFF4 *)arg0)->dev->vt[0x28 / 4])(((Obj1FFF4 *)arg0)->dev, ((Obj1FFF4 *)arg0)->unkAC, ((Obj1FFF4 *)arg0)->unkB0, out);
    } else {
        *out = 0;
    }
    return 0;
}

s32 Obj26E08_103::Method_20064(s32 *out) {
    s32 ret = 0;
    if (this->f64 == 3 || out == NULL) {
        ret = 1;
    } else if (this->f8C != NULL) {
        *out = this->f8C->f14;
    } else {
        *out = this->fA8;
        if (*out == 0) {
            this->f50->v5C();
            *out = 1;
            this->f50->v60();
        }
    }
    if (*out == 0) {
        ret = 6;
    }
    return ret;
}

s32 func_0002011C(MsvAvFilter *arg0, s32 *arg1) {
    if (arg1 != NULL) {
        *arg1 = arg0->mDC;
    }
    return 0;
}

extern "C" s32 func_00020134(s32 a0) {
    s32 o = a0 + 0x5C;
    func_000250D4((VideoStateObj *)(o));
    *(u8 *)(a0 + 0x7C) = 1;
    *(s32 *)(a0 + 0x80) = 0;
    func_000250F0((VideoStateObj *)(o));
    return 0;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_00022854(struct MsvDemuxWorker *);
extern "C" {
extern s32 D_0007C9EC;
extern s32 D_0007C9F0;
extern s32 D_0007C9F4;
}

s32 MsvAvFilter::Method_20180(VidFrame *out) {
    mtx58.Lock();
    if (st60 == VID_STOPPED) {
        out->unk00 = 0;
        out->unk08 = 0;
        if (m82) {
            out->node = 0;
            out->state = VID_FRAME_NONE;
        } else {
            out->state = VID_FRAME_WAIT;
            out->node = m88.node;
        }
    } else if (m78) {
        if (m7C == 3) {
            mC8 = 0;
            mD4 = m70 * 2;
            if (m70 < m68) {
                s32 left = m68 - m70;
                if (left >= 0x5DE) {
                    u32 n = (u32)left / m74 + 1;
                    m7C &= ~2;
                    m44->Method_21C34(n);
                    out->state = VID_FRAME_WAIT;
                    mtx58.Unlock();
                    return 0;
                }
            } else {
                s32 ahead = (m70 - m68) * 2;
                if (ahead >= 0xBBC) {
                    mC8 = (ahead + 0xBBB) / 0xBBB;
                }
            }
            if (mC8 == 0 && st60 != VID_PAUSED_2 && st60 != VID_PAUSED_1) {
                func_00021ED0((s32)m44);
            }
            m7C &= ~1;
            if (st60 != VID_PAUSED_2 && st60 != VID_PAUSED_1) {
                m7C &= ~2;
            }
            m40->Method_22930(&m88);
            mCC = m68 * 2;
            out->state = VID_FRAME_NEW;
            out->node = m88.node;
            mD0 = m88.pic->unk24;
            out->unk00 = m88.pic->unk2C;
            out->unk08 = m88.pic->unk30;
            m82 = 0;
            m78 = 0;
            if (st60 == VID_PAUSED_2 || st60 == VID_PAUSED_1) {
                m80 = 1;
            }
            Method_21184();
            Method_21024();
            if (mE8 == 2) {
                Method_20B70(2, 0, 0);
            }
            m124.Method_247F4(0);
            Method_20D44(6, m88.pic, 0);
        } else {
            /* same as for a stopped player */
            out->unk00 = 0;
            out->unk08 = 0;
            if (m82) {
                out->node = 0;
                out->state = VID_FRAME_NONE;
            } else {
                out->node = m88.node;
                out->state = VID_FRAME_WAIT;
            }
        }
    } else if (st60 == VID_PAUSED_2 || st60 == VID_PAUSED_1) {
        mD0 = 0;
        if (m80) {
            out->unk00 = 0;
            out->node = m88.node;
            out->unk08 = 0;
            out->state = VID_FRAME_WAIT;
        } else {
            m7C &= ~1;
            s32 r = m40->Method_22930(&m88);
            if (r == 3) {
                out->unk00 = 0;
                out->node = m88.node;
                out->unk08 = 0;
                out->state = VID_FRAME_WAIT;
            } else if (r == 0) {
                mCC = m68 * 2;
                out->unk00 = m88.pic->unk2C;
                out->node = m88.node;
                out->state = VID_FRAME_NEW;
                out->unk08 = m88.pic->unk30;
                Method_20E74(m88.pic->unk04 == AV_TRICK_3);
                if (m88.pic->unk04 == AV_TRICK_NONE) {
                    m80 = 1;
                    Method_20D44(6, m88.pic, 0);
                }
            } else {
                out->unk00 = 0;
                out->state = VID_FRAME_NONE;
                out->node = 0;
                out->unk08 = 0;
            }
        }
        if (out->state == VID_FRAME_NEW && (m7C & 2) && m70 < m68 && m68 - m70 >= 0x5DE) {
            m7C &= ~2;
            s32 n = (u32)(m68 - m70 - 0x5DD) / 0xF00 + 1;
            if (n > 5) {
                n = 5;
            }
            m44->Method_21C34(n);
        }
    } else {
        if (mC8 == 0 && m90.unk04 == 0 && mCC < mD4 && mD4 - mCC > (u32)(mD0 * 0xBBB)) {
            if (mD0 != 0) {
                mD0 = 0;
                func_00022854((struct MsvDemuxWorker *)m40);
            }
        } else {
            mCC += 0xBBB;
        }
        if (mD0 == 0) {
            s32 r = m40->Method_22930(&m88);
            if (r == 3) {
                out->node = m88.node;
                out->unk00 = 0;
                out->unk08 = 0;
                out->state = VID_FRAME_WAIT;
            } else if (r == 0) {
                mCC = m68 * 2;
                mD0 = m88.pic->unk24;
                out->node = m88.node;
                out->unk00 = m88.pic->unk2C;
                out->state = VID_FRAME_NEW;
                out->unk08 = m88.pic->unk30;
                Method_20E74(m88.pic->unk04 == AV_TRICK_3);
            } else {
                out->state = VID_FRAME_NONE;
                out->unk00 = 0;
                out->node = 0;
                out->unk08 = 0;
            }
        } else {
            out->node = m88.node;
            out->state = VID_FRAME_WAIT;
            out->unk00 = 0;
            out->unk08 = 0;
        }
    }
    if (out->state == VID_FRAME_NEW) {
        if (D_0004E4F8 == 0x10) {
            D_0004E4F8 = 0;
        }
        if (m90.unk14 != 0 && (m90.unk04 != m88.pic->unk04 || m90.unk08 != m88.pic->unk08 || m88.pic->unk0C != 0)) {
            s32 ev;
            m90 = *m88.pic;
            switch (m90.unk0C) {
                case 1:
                    if (mE8 == 0) {
                        st60 = VID_PAUSED_2;
                        m80 = 1;
                        if (!m83) {
                            if (mC8 > 0) {
                                m7C |= 1;
                                m7C |= 2;
                            } else {
                                func_00021BA8((s32)m44);
                                m7C = 0;
                                m70 = 0;
                            }
                        }
                        mC8 = 0;
                        m90.unk0C = 0;
                        m110.Method_247F4(2);
                    } else {
                        m110.Method_247F4(0);
                    }
                    mE4 = true;
                    ev = 0;
                    break;
                case 2:
                    ev = 1;
                    m110.Method_247F4(0);
                    break;
                case 3:
                    ev = mE8 == 2 ? 3 : mE8 == 3 ? 4 : 6;
                    m110.Method_247F4(0);
                    break;
                case 4:
                    ev = mE8 == 2 ? 2 : mE8 == 3 ? 5 : 6;
                    m110.Method_247F4(0);
                    break;
                default:
                    ev = 6;
                    break;
            }
            Method_20D44(ev, m88.pic, 0);
        } else {
            m90 = *m88.pic;
        }
        D_0007C9F0 += 0x57E4;
        m81 = 1;
        if (mE8 != 0 && mE8 != 1) {
            if ((m108 && m100 <= m90.unk1C) || (m88.pic->unk01 && m104 == m90.unk18)) {
                if (st60 != VID_PAUSED_2) {
                    st60 = VID_PAUSED_2;
                    m80 = 1;
                    m7C = 0;
                    func_00021BA8((s32)m44);
                    m70 = 0;
                    mC8 = 0;
                }
                m124.Method_247F4(1);
            }
        } else if (m88.pic->unk01) {
            f4C->v5C();
            s32 last = f4C->v4() - 1;
            f4C->v60();
            if (m88.pic->unk18 == last) {
                VidCallback *cb;
                if (f54 != 0 && (cb = &f54[1])->fn != 0) {
                    s32 idx = m88.pic->unk14;
                    cb->fn(1, cb->a8, &idx);
                }
                mE5 = 1;
                st60 = VID_PAUSED_2;
                m80 = 1;
                Method_20D44(1, m88.pic, 0);
            } else {
                m78 = 1;
            }
        }
        if (m88.pic->unk04 == AV_TRICK_3) {
            out->state = VID_FRAME_LAST;
        }
    } else if (out->state == VID_FRAME_WAIT) {
        D_0007C9F4 += 0x57E4;
    }
    D_0007C9EC += 0x57E4;
    mtx58.Unlock();
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_00022854(struct MsvDemuxWorker *);
extern "C" {
extern s32 D_0007C7AC;
extern s32 D_0007C7B0;
extern s32 D_0007C7B4;
}

s32 MsvAvFilter::Method_20180(VidFrame *out) {
    mtx58.Lock();
    if (st60 == VID_STOPPED) {
        out->unk00 = 0;
        out->unk08 = 0;
        if (m82) {
            out->node = 0;
            out->state = VID_FRAME_NONE;
        } else {
            out->state = VID_FRAME_WAIT;
            out->node = m88.node;
        }
    } else if (m78) {
        if (m7C == 3) {
            mC8 = 0;
            mD4 = m70 * 2;
            if (m70 < m68) {
                s32 left = m68 - m70;
                if (left >= 0x5DE) {
                    u32 n = (u32)left / m74 + 1;
                    m7C &= ~2;
                    m44->Method_21C34(n);
                    out->state = VID_FRAME_WAIT;
                    mtx58.Unlock();
                    return 0;
                }
            } else {
                s32 ahead = (m70 - m68) * 2;
                if (ahead >= 0xBBC) {
                    mC8 = (ahead + 0xBBB) / 0xBBB;
                }
            }
            if (mC8 == 0 && st60 != VID_PAUSED_2 && st60 != VID_PAUSED_1) {
                func_00021ED0((s32)m44);
            }
            m7C &= ~1;
            if (st60 != VID_PAUSED_2 && st60 != VID_PAUSED_1) {
                m7C &= ~2;
            }
            m40->Method_22930(&m88);
            mCC = m68 * 2;
            out->state = VID_FRAME_NEW;
            out->node = m88.node;
            mD0 = m88.pic->unk24;
            out->unk00 = m88.pic->unk2C;
            out->unk08 = m88.pic->unk30;
            m82 = 0;
            m78 = 0;
            if (st60 == VID_PAUSED_2 || st60 == VID_PAUSED_1) {
                m80 = 1;
            }
            Method_21184();
            Method_21024();
            if (mE8 == 2) {
                Method_20B70(2, 0, 0);
            }
            m124.Method_247F4(0);
            Method_20D44(6, m88.pic, 0);
        } else {
            /* same as for a stopped player */
            out->unk00 = 0;
            out->unk08 = 0;
            if (m82) {
                out->node = 0;
                out->state = VID_FRAME_NONE;
            } else {
                out->node = m88.node;
                out->state = VID_FRAME_WAIT;
            }
        }
    } else if (st60 == VID_PAUSED_2 || st60 == VID_PAUSED_1) {
        mD0 = 0;
        if (m80) {
            out->unk00 = 0;
            out->node = m88.node;
            out->unk08 = 0;
            out->state = VID_FRAME_WAIT;
        } else {
            m7C &= ~1;
            s32 r = m40->Method_22930(&m88);
            if (r == 3) {
                out->unk00 = 0;
                out->node = m88.node;
                out->unk08 = 0;
                out->state = VID_FRAME_WAIT;
            } else if (r == 0) {
                mCC = m68 * 2;
                out->unk00 = m88.pic->unk2C;
                out->node = m88.node;
                out->state = VID_FRAME_NEW;
                out->unk08 = m88.pic->unk30;
                Method_20E74(m88.pic->unk04 == AV_TRICK_3);
                if (m88.pic->unk04 == AV_TRICK_NONE) {
                    m80 = 1;
                    Method_20D44(6, m88.pic, 0);
                }
            } else {
                out->unk00 = 0;
                out->state = VID_FRAME_NONE;
                out->node = 0;
                out->unk08 = 0;
            }
        }
        if (out->state == VID_FRAME_NEW && (m7C & 2) && m70 < m68 && m68 - m70 >= 0x5DE) {
            m7C &= ~2;
            s32 n = (u32)(m68 - m70 - 0x5DD) / 0xF00 + 1;
            if (n > 5) {
                n = 5;
            }
            m44->Method_21C34(n);
        }
    } else {
        if (mC8 == 0 && m90.unk04 == 0 && mCC < mD4 && mD4 - mCC > (u32)(mD0 * 0xBBB)) {
            if (mD0 != 0) {
                mD0 = 0;
                func_00022854((struct MsvDemuxWorker *)m40);
            }
        } else {
            mCC += 0xBBB;
        }
        if (mD0 == 0) {
            s32 r = m40->Method_22930(&m88);
            if (r == 3) {
                out->node = m88.node;
                out->unk00 = 0;
                out->unk08 = 0;
                out->state = VID_FRAME_WAIT;
            } else if (r == 0) {
                mCC = m68 * 2;
                mD0 = m88.pic->unk24;
                out->node = m88.node;
                out->unk00 = m88.pic->unk2C;
                out->state = VID_FRAME_NEW;
                out->unk08 = m88.pic->unk30;
                Method_20E74(m88.pic->unk04 == AV_TRICK_3);
            } else {
                out->state = VID_FRAME_NONE;
                out->unk00 = 0;
                out->node = 0;
                out->unk08 = 0;
            }
        } else {
            out->node = m88.node;
            out->state = VID_FRAME_WAIT;
            out->unk00 = 0;
            out->unk08 = 0;
        }
    }
    if (out->state == VID_FRAME_NEW) {
        if (D_0004E4F8 == 0x10) {
            D_0004E4F8 = 0;
        }
        if (m90.unk14 != 0 && (m90.unk04 != m88.pic->unk04 || m90.unk08 != m88.pic->unk08 || m88.pic->unk0C != 0)) {
            s32 ev;
            m90 = *m88.pic;
            switch (m90.unk0C) {
                case 1:
                    if (mE8 == 0) {
                        st60 = VID_PAUSED_2;
                        m80 = 1;
                        if (!m83) {
                            if (mC8 > 0) {
                                m7C |= 1;
                                m7C |= 2;
                            } else {
                                func_00021BA8((s32)m44);
                                m7C = 0;
                                m70 = 0;
                            }
                        }
                        mC8 = 0;
                        m90.unk0C = 0;
                        m110.Method_247F4(2);
                    } else {
                        m110.Method_247F4(0);
                    }
                    mE4 = true;
                    ev = 0;
                    break;
                case 2:
                    ev = 1;
                    m110.Method_247F4(0);
                    break;
                case 3:
                    ev = mE8 == 2 ? 3 : mE8 == 3 ? 4 : 6;
                    m110.Method_247F4(0);
                    break;
                case 4:
                    ev = mE8 == 2 ? 2 : mE8 == 3 ? 5 : 6;
                    m110.Method_247F4(0);
                    break;
                default:
                    ev = 6;
                    break;
            }
            Method_20D44(ev, m88.pic, 0);
        } else {
            m90 = *m88.pic;
        }
        D_0007C7B0 += 0x57E4;
        m81 = 1;
        if (mE8 != 0 && mE8 != 1) {
            if ((m108 && m100 <= m90.unk1C) || (m88.pic->unk01 && m104 == m90.unk18)) {
                if (st60 != VID_PAUSED_2) {
                    st60 = VID_PAUSED_2;
                    m80 = 1;
                    m7C = 0;
                    func_00021BA8((s32)m44);
                    m70 = 0;
                    mC8 = 0;
                }
                m124.Method_247F4(1);
            }
        } else if (m88.pic->unk01) {
            f4C->v5C();
            s32 last = f4C->v4() - 1;
            f4C->v60();
            if (m88.pic->unk18 == last) {
                VidCallback *cb;
                if (f54 != 0 && (cb = &f54[1])->fn != 0) {
                    s32 idx = m88.pic->unk14;
                    cb->fn(1, cb->a8, &idx);
                }
                mE5 = 1;
                st60 = VID_PAUSED_2;
                m80 = 1;
                Method_20D44(1, m88.pic, 0);
            } else {
                m78 = 1;
            }
        }
        if (m88.pic->unk04 == AV_TRICK_3) {
            out->state = VID_FRAME_LAST;
        }
    } else if (out->state == VID_FRAME_WAIT) {
        D_0007C7B4 += 0x57E4;
    }
    D_0007C7AC += 0x57E4;
    mtx58.Unlock();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00022B60(s32);

s32 func_00020A6C(struct MsvPlayerThread *a0) {
    func_000250D4((VideoStateObj *) ((u8 *) a0 + 0x5C));
    if (*((u8 *) a0 + 0x85) != 0) {
        func_00022B60(*(s32 *) ((u8 *) a0 + 0x44));
        *((u8 *) a0 + 0x85) = 0;
    }
    func_000250F0((VideoStateObj *) ((u8 *) a0 + 0x5C));
    return 0;
}

s32 func_00020B00(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *) (arg0 + 0x4C) = arg1;
    b = arg1 + 4;
    func_0001D340(arg0 + 0x3C, b, 2);
    return 0;
}

s32 func_00020B58(VideoStateObj *arg0, s32 arg1) {
    arg0->unk50 = arg1;
    return 0;
}

extern "C" s32 func_00023538(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *) (arg0 + 0x44) = arg1;
    b = arg1 + 0x78;
    func_0001D340(arg0 + 0x3C, b, 0);
    return 0;
}

extern "C" s32 func_00023564(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x3C;
    *(s32 *) (arg0 + 0x48) = arg1;
    func_0001D340(a, arg1 + 0x8C, 1);
    return 0;
}

s32 func_00020B64(VideoStateObj *arg0, s32 arg1) {
    arg0->unk54 = arg1;
    return 0;
}

s32 func_0002359C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk58 = arg1;
    return 0;
}

s32 MsvAvFilter::Method_20B70(s32 mode, s32 a2, s32 a3) {
    mE8 = mode;
    if (mode == 3) {
        f4C->v5C();
        mEC = a2;
        f4C->v24(a2, &mF4, &mF0);
        mF8 = true;
        mFC = a3;
        f4C->v24(a3, &m104, &m100);
        m108 = true;
        f4C->v60();
        m10C = 0;
    } else if (mode == 2) {
        f4C->v5C();
        m10C = mDC;
        f4C->v30(mDC, &mEC);
        f4C->v34(mDC, &mF4, &mF0);
        mF8 = true;
        if (f4C->v38() == mDC) {
            f4C->v1C(&mFC);
        } else {
            f4C->v30(mDC + 1, &mFC);
        }
        mFC -= 0xBBB;
        f4C->v24(mFC, &m104, &m100);
        m108 = true;
        f4C->v60();
    } else {
        mF8 = false;
        m108 = false;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
struct Dev1FFF4 { void **vt; };
struct Pic1FFF4 { u8 pad00[0x18]; s32 unk18; s32 unk1C; };
struct Obj1FFF4 { u8 pad00[0x50]; Dev1FFF4 *dev; u8 pad54[0x38]; Pic1FFF4 *pic; u8 pad90[0x18]; s32 unkA8; s32 unkAC; s32 unkB0; };

extern "C" s32 func_0001FFF4(O1FFF4 *arg0, s32 *out) {
    if (((Obj1FFF4 *)arg0)->pic != 0) {
        ((s32 (*)(Dev1FFF4 *, s32, s32, s32 *))((Obj1FFF4 *)arg0)->dev->vt[0x28 / 4])(((Obj1FFF4 *)arg0)->dev, ((Obj1FFF4 *)arg0)->pic->unk18, ((Obj1FFF4 *)arg0)->pic->unk1C, out);
    } else if (((Obj1FFF4 *)arg0)->unkA8 != 0) {
        ((s32 (*)(Dev1FFF4 *, s32, s32, s32 *))((Obj1FFF4 *)arg0)->dev->vt[0x28 / 4])(((Obj1FFF4 *)arg0)->dev, ((Obj1FFF4 *)arg0)->unkAC, ((Obj1FFF4 *)arg0)->unkB0, out);
    } else {
        *out = 0;
    }
    return 0;
}

s32 Obj26E08_103::Method_20064(s32 *out) {
    s32 ret = 0;
    if (this->f64 == 3 || out == NULL) {
        ret = 1;
    } else if (this->f8C != NULL) {
        *out = this->f8C->f14;
    } else {
        *out = this->fA8;
        if (*out == 0) {
            this->f50->v5C();
            *out = 1;
            this->f50->v60();
        }
    }
    if (*out == 0) {
        ret = 6;
    }
    return ret;
}

s32 func_0002011C(MsvAvFilter *arg0, s32 *arg1) {
    if (arg1 != NULL) {
        *arg1 = arg0->mDC;
    }
    return 0;
}

extern "C" s32 func_00020134(s32 a0) {
    s32 o = a0 + 0x5C;
    func_000250D4((VideoStateObj *)(o));
    *(u8 *)(a0 + 0x7C) = 1;
    *(s32 *)(a0 + 0x80) = 0;
    func_000250F0((VideoStateObj *)(o));
    return 0;
}

extern "C" s32 func_00022854(struct MsvDemuxWorker *);
extern "C" {
extern s32 D_0007BAEC;
extern s32 D_0007BAF0;
extern s32 D_0007BAF4;
}

s32 MsvAvFilter::Method_20180(VidFrame *out) {
    mtx58.Lock();
    if (st60 == VID_STOPPED) {
        out->unk00 = 0;
        out->unk08 = 0;
        if (m82) {
            out->node = 0;
            out->state = VID_FRAME_NONE;
        } else {
            out->state = VID_FRAME_WAIT;
            out->node = m88.node;
        }
    } else if (m78) {
        if (m7C == 3) {
            mC8 = 0;
            mD4 = m70 * 2;
            if (m70 < m68) {
                s32 left = m68 - m70;
                if (left >= 0x5DE) {
                    u32 n = (u32)left / m74 + 1;
                    m7C &= ~2;
                    m44->Method_21C34(n);
                    out->state = VID_FRAME_WAIT;
                    mtx58.Unlock();
                    return 0;
                }
            } else {
                s32 ahead = (m70 - m68) * 2;
                if (ahead >= 0xBBC) {
                    mC8 = (ahead + 0xBBB) / 0xBBB;
                }
            }
            if (mC8 == 0 && st60 != VID_PAUSED_2 && st60 != VID_PAUSED_1) {
                func_00021ED0((s32)m44);
            }
            m7C &= ~1;
            if (st60 != VID_PAUSED_2 && st60 != VID_PAUSED_1) {
                m7C &= ~2;
            }
            m40->Method_22930(&m88);
            mCC = m68 * 2;
            out->state = VID_FRAME_NEW;
            out->node = m88.node;
            mD0 = m88.pic->unk24;
            out->unk00 = m88.pic->unk2C;
            out->unk08 = m88.pic->unk30;
            m82 = 0;
            m78 = 0;
            if (st60 == VID_PAUSED_2 || st60 == VID_PAUSED_1) {
                m80 = 1;
            }
            Method_21184();
            Method_21024();
            if (mE8 == 2) {
                Method_20B70(2, 0, 0);
            }
            m124.Method_247F4(0);
            Method_20D44(6, m88.pic, 0);
        } else {
            /* same as for a stopped player */
            out->unk00 = 0;
            out->unk08 = 0;
            if (m82) {
                out->node = 0;
                out->state = VID_FRAME_NONE;
            } else {
                out->node = m88.node;
                out->state = VID_FRAME_WAIT;
            }
        }
    } else if (st60 == VID_PAUSED_2 || st60 == VID_PAUSED_1) {
        mD0 = 0;
        if (m80) {
            out->unk00 = 0;
            out->node = m88.node;
            out->unk08 = 0;
            out->state = VID_FRAME_WAIT;
        } else {
            m7C &= ~1;
            s32 r = m40->Method_22930(&m88);
            if (r == 3) {
                out->unk00 = 0;
                out->node = m88.node;
                out->unk08 = 0;
                out->state = VID_FRAME_WAIT;
            } else if (r == 0) {
                mCC = m68 * 2;
                out->unk00 = m88.pic->unk2C;
                out->node = m88.node;
                out->state = VID_FRAME_NEW;
                out->unk08 = m88.pic->unk30;
                Method_20E74(m88.pic->unk04 == AV_TRICK_3);
                if (m88.pic->unk04 == AV_TRICK_NONE) {
                    m80 = 1;
                    Method_20D44(6, m88.pic, 0);
                }
            } else {
                out->unk00 = 0;
                out->state = VID_FRAME_NONE;
                out->node = 0;
                out->unk08 = 0;
            }
        }
        if (out->state == VID_FRAME_NEW && (m7C & 2) && m70 < m68 && m68 - m70 >= 0x5DE) {
            m7C &= ~2;
            s32 n = (u32)(m68 - m70 - 0x5DD) / 0xF00 + 1;
            if (n > 5) {
                n = 5;
            }
            m44->Method_21C34(n);
        }
    } else {
        if (mC8 == 0 && m90.unk04 == 0 && mCC < mD4 && mD4 - mCC > (u32)(mD0 * 0xBBB)) {
            if (mD0 != 0) {
                mD0 = 0;
                func_00022854((struct MsvDemuxWorker *)m40);
            }
        } else {
            mCC += 0xBBB;
        }
        if (mD0 == 0) {
            s32 r = m40->Method_22930(&m88);
            if (r == 3) {
                out->node = m88.node;
                out->unk00 = 0;
                out->unk08 = 0;
                out->state = VID_FRAME_WAIT;
            } else if (r == 0) {
                mCC = m68 * 2;
                mD0 = m88.pic->unk24;
                out->node = m88.node;
                out->unk00 = m88.pic->unk2C;
                out->state = VID_FRAME_NEW;
                out->unk08 = m88.pic->unk30;
                Method_20E74(m88.pic->unk04 == AV_TRICK_3);
            } else {
                out->state = VID_FRAME_NONE;
                out->unk00 = 0;
                out->node = 0;
                out->unk08 = 0;
            }
        } else {
            out->node = m88.node;
            out->state = VID_FRAME_WAIT;
            out->unk00 = 0;
            out->unk08 = 0;
        }
    }
    if (out->state == VID_FRAME_NEW) {
        if (D_0004E4F8 == 0x10) {
            D_0004E4F8 = 0;
        }
        if (m90.unk14 != 0 && (m90.unk04 != m88.pic->unk04 || m90.unk08 != m88.pic->unk08 || m88.pic->unk0C != 0)) {
            s32 ev;
            m90 = *m88.pic;
            switch (m90.unk0C) {
                case 1:
                    if (mE8 == 0) {
                        st60 = VID_PAUSED_2;
                        m80 = 1;
                        if (!m83) {
                            if (mC8 > 0) {
                                m7C |= 1;
                                m7C |= 2;
                            } else {
                                func_00021BA8((s32)m44);
                                m7C = 0;
                                m70 = 0;
                            }
                        }
                        mC8 = 0;
                        m90.unk0C = 0;
                        m110.Method_247F4(2);
                    } else {
                        m110.Method_247F4(0);
                    }
                    mE4 = true;
                    ev = 0;
                    break;
                case 2:
                    ev = 1;
                    m110.Method_247F4(0);
                    break;
                case 3:
                    ev = mE8 == 2 ? 3 : mE8 == 3 ? 4 : 6;
                    m110.Method_247F4(0);
                    break;
                case 4:
                    ev = mE8 == 2 ? 2 : mE8 == 3 ? 5 : 6;
                    m110.Method_247F4(0);
                    break;
                default:
                    ev = 6;
                    break;
            }
            Method_20D44(ev, m88.pic, 0);
        } else {
            m90 = *m88.pic;
        }
        D_0007BAF0 += 0x57E4;
        m81 = 1;
        if (mE8 != 0 && mE8 != 1) {
            if ((m108 && m100 <= m90.unk1C) || (m88.pic->unk01 && m104 == m90.unk18)) {
                if (st60 != VID_PAUSED_2) {
                    st60 = VID_PAUSED_2;
                    m80 = 1;
                    m7C = 0;
                    func_00021BA8((s32)m44);
                    m70 = 0;
                    mC8 = 0;
                }
                m124.Method_247F4(1);
            }
        } else if (m88.pic->unk01) {
            f4C->v5C();
            s32 last = f4C->v4() - 1;
            f4C->v60();
            if (m88.pic->unk18 == last) {
                VidCallback *cb;
                if (f54 != 0 && (cb = &f54[1])->fn != 0) {
                    s32 idx = m88.pic->unk14;
                    cb->fn(1, cb->a8, &idx);
                }
                mE5 = 1;
                st60 = VID_PAUSED_2;
                m80 = 1;
                Method_20D44(1, m88.pic, 0);
            } else {
                m78 = 1;
            }
        }
        if (m88.pic->unk04 == AV_TRICK_3) {
            out->state = VID_FRAME_LAST;
        }
    } else if (out->state == VID_FRAME_WAIT) {
        D_0007BAF4 += 0x57E4;
    }
    D_0007BAEC += 0x57E4;
    mtx58.Unlock();
    return 0;
}

extern "C" s32 func_00022B60(s32);

s32 func_00020A6C(struct MsvPlayerThread *a0) {
    func_000250D4((VideoStateObj *) ((u8 *) a0 + 0x5C));
    if (*((u8 *) a0 + 0x85) != 0) {
        func_00022B60(*(s32 *) ((u8 *) a0 + 0x44));
        *((u8 *) a0 + 0x85) = 0;
    }
    func_000250F0((VideoStateObj *) ((u8 *) a0 + 0x5C));
    return 0;
}

s32 func_00020B00(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *) (arg0 + 0x4C) = arg1;
    b = arg1 + 4;
    func_0001D340(arg0 + 0x3C, b, 2);
    return 0;
}

s32 func_00020B58(VideoStateObj *arg0, s32 arg1) {
    arg0->unk50 = arg1;
    return 0;
}

extern "C" s32 func_000229C0(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *) (arg0 + 0x44) = arg1;
    b = arg1 + 0x78;
    func_0001D340(arg0 + 0x3C, b, 0);
    return 0;
}

extern "C" s32 func_000229EC(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x3C;
    *(s32 *) (arg0 + 0x48) = arg1;
    func_0001D340(a, arg1 + 0x8C, 1);
    return 0;
}

s32 func_00020B64(VideoStateObj *arg0, s32 arg1) {
    arg0->unk54 = arg1;
    return 0;
}

extern "C" s32 func_00022A24(VideoStateObj *arg0, s32 arg1) {
    arg0->unk58 = arg1;
    return 0;
}

s32 MsvAvFilter::Method_20B70(s32 mode, s32 a2, s32 a3) {
    mE8 = mode;
    if (mode == 3) {
        f4C->v5C();
        mEC = a2;
        f4C->v24(a2, &mF4, &mF0);
        mF8 = true;
        mFC = a3;
        f4C->v24(a3, &m104, &m100);
        m108 = true;
        f4C->v60();
        m10C = 0;
    } else if (mode == 2) {
        f4C->v5C();
        m10C = mDC;
        f4C->v30(mDC, &mEC);
        f4C->v34(mDC, &mF4, &mF0);
        mF8 = true;
        if (f4C->v38() == mDC) {
            f4C->v1C(&mFC);
        } else {
            f4C->v30(mDC + 1, &mFC);
        }
        mFC -= 0xBBB;
        f4C->v24(mFC, &m104, &m100);
        m108 = true;
        f4C->v60();
    } else {
        mF8 = false;
        m108 = false;
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Obj2715C {
    u8 pad0[0x40];
    s32 p40;
    s32 p44;
    u8 pad48[0x10];
    CMutex mtx58;
    volatile s32 st60;
    u8 pad64[0x14];
    volatile u8 b78;
    u8 pad79[3];
    s32 w7C;
    u8 pad80[2];
    u8 b82;
    u8 pad83[5];
    u8 z88[8];
    u8 z90[0x38];
    volatile s32 wC8;
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Obj1FD6C {
    u8 pad00[0x44 + LAYOUT_103_P4];
    s32 m44;
    u8 pad48[0x10];
    CMutex mtx58;
    volatile s32 m60;
    u8 pad64[0xC];
    volatile s32 m70;
    u8 pad74[4];
    u8 m78;
    u8 pad79[3];
    volatile s32 m7C;
    volatile u8 m80;
    u8 pad81[0x47];
    volatile s32 mC8;
    u8 padCC[0xD8 - 0xCC];
    volatile s32 mD8;
    u8 padDC[0xE4 - 0xDC];
    volatile u8 mE4;
    volatile u8 mE5;
};
#endif

#if FW_VERSION == 152
struct V1FFF4 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual s32 v10(s32 a, s32 b, s32 *out);
};
#endif

#if FW_VERSION == 150
struct V1FFF4 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual s32 v10(s32 a, s32 b, s32 *out);
};
#endif

#if FW_VERSION == 103
struct Obj1FD6C {
    u8 pad00[0x44 + LAYOUT_103_P4];
    s32 m44;
    u8 pad48[0x10];
    CMutex mtx58;
    volatile s32 m60;
    u8 pad64[0xC];
    volatile s32 m70;
    u8 pad74[4];
    u8 m78;
    u8 pad79[3];
    volatile s32 m7C;
    volatile u8 m80;
    u8 pad81[0x47];
    volatile s32 mC8;
    u8 padCC[0xD8 - 0xCC];
    volatile s32 mD8;
    u8 padDC[0xE4 - 0xDC];
    volatile u8 mE4;
    volatile u8 mE5;
};

struct V1FFF4 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual s32 v10(s32 a, s32 b, s32 *out);
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void MsvAvFilter::Method_20D44(s32 arg1, AvPicNode *pic, s32 arg3) {
    s32 mode = 0x40;
    switch (this->st60) {
    case 0:
        if (this->m90.unk14) {
            if (this->m90.unk04 == AV_TRICK_2) {
                mode = this->m90.unk08 + 15;
            } else if (this->m90.unk04 == AV_TRICK_3) {
                mode = this->m90.unk08 + 31;
            } else {
                mode = 1;
            }
        } else {
            mode = 1;
        }
        break;
    case 1:
        break;
    case 2:
        mode = 2;
        break;
    case 3:
        mode = 3;
        break;
    default:
        mode = 3;
        break;
    }
#if FW_VERSION >= 103 && FW_VERSION < 201
    {
#else
    if (this->f50 != NULL) {
#endif
        s32 unk04 = pic->unk14;
        s32 frame = this->mDC;
        AvFrameEvent event = { mode, unk04, frame, 0, arg1, arg3 };
        this->f4C->v5C();
        this->f4C->v28(pic->unk18, pic->unk1C, &event.time);
        this->f4C->v60();
#if FW_VERSION >= 103 && FW_VERSION < 201
        if (event.time >= 3004u) {
            this->mE4 = false;
        } else {
            this->mE4 = true;
        }
        if (this->f50 != NULL)
#endif
        this->f50->v3(&event);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
/* look for the markers of the picture just taken from the queue */
void MsvAvFilter::Method_20E74(u8 backward) {
    s32 i = this->mE0;
    i += !backward;
    AvPicNode *st = this->m88.pic;
    if (st == 0) st = &this->m90;
    s32 id = st->unk18;
    this->f4C->v5C();
    if (i < 0) {
        i = 0;
    }
    s32 n = this->f4C->v48(id);
    Arg_213E4 *ent;
    if (backward) {
        for (; i >= 0; i--) {
            if (this->f4C->v54(id, i, (void **)&ent) != 0) {
                continue;
            }
            if (ent->f10 < st->unk1C) {
                break;
            }
            if (ent->f0 == 5) {
                this->mDC = this->f4C->v5C_103(i);
                if ((u32)this->mDC >= 2 && this->f50 != NULL) {
                    this->f50->v14(this->mDC - 1);
                }
                this->Method_212D0((Arg_212D0 *)ent);
            } else if (ent->f0 == 0x10) {
                this->Method_213E4(ent);
            }
            if (i > 0) {
                this->mE0 = i - 1;
            }
        }
    } else {
        for (; i < n; i++) {
            u32 lim = st->unk1C + ((u32)st->unk24 * 0xBBB) / 2 - 1;
            if (this->f4C->v54(id, i, (void **)&ent) != 0) {
                continue;
            }
            if (ent->f10 >= lim) {
                break;
            }
            if (ent->f0 == 5) {
                this->mDC = this->f4C->v5C_103(i);
                if (this->f50 != NULL) {
                    this->f50->v14(this->mDC);
                }
                this->Method_212D0((Arg_212D0 *)ent);
            } else if (ent->f0 == 0x10) {
                this->Method_213E4(ent);
            }
            this->mE0 = i;
        }
    }
    this->f4C->v60();
}
#endif

#if FW_VERSION == 152
/* look for the markers of the picture just taken from the queue */
void MsvAvFilter::Method_20E74(u8 backward) {
    s32 start = this->mE0;
    start += !backward;
    AvPicNode *st = this->m88.pic;
    if (st == 0) st = &this->m90;
    s32 id = st->unk18;
    this->f4C->v5C();
    if (start < 0) {
        start = 0;
    }
    s32 n = this->f4C->v48(id);
    Arg_213E4 *ent;
    if (backward) {
        for (s32 i = start; i >= 0; i--) {
            if (this->f4C->v54(id, i, (void **)&ent) != 0) {
                continue;
            }
            if (ent->f10 < st->unk1C) {
                break;
            }
            if (ent->f0 == 5) {
                this->mDC = this->f4C->v5C_103(i);
                if ((u32)this->mDC >= 2 && this->f50 != NULL) {
                    this->f50->v14(this->mDC - 1);
                }
                this->Method_212D0((Arg_212D0 *)ent);
            } else if (ent->f0 == 0x10) {
                this->Method_213E4(ent);
            }
            if (i > 0) {
                this->mE0 = i - 1;
            }
        }
    } else {
        for (s32 i = start; i < n; i++) {
            u32 lim = st->unk1C + ((u32)st->unk24 * 0xBBB) / 2 - 1;
            if (this->f4C->v54(id, i, (void **)&ent) != 0) {
                continue;
            }
            if (ent->f10 >= lim) {
                break;
            }
            if (ent->f0 == 5) {
                this->mDC = this->f4C->v5C_103(i);
                if (this->f50 != NULL) {
                    this->f50->v14(this->mDC);
                }
                this->Method_212D0((Arg_212D0 *)ent);
            } else if (ent->f0 == 0x10) {
                this->Method_213E4(ent);
            }
            this->mE0 = i;
        }
    }
    this->f4C->v60();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023B7C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023004);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void MsvAvFilter::Method_21184() {
    AvPicNode *st = this->m88.pic;
    if (st == 0) st = &this->m90;
    this->f4C->v5C();
    s32 num = this->f4C->v38();
    u32 lim = st->unk1C + ((u32)st->unk24 * 0xBBB) / 2;
    for (s32 n = num; n != 0; n--) {
        s32 a;
        u32 b;
        if (__builtin_expect(this->f4C->v34(n, &a, &b) == 0, 0)) {
            if (a == st->unk18 && b <= lim) {
                if (this->mDC != n) {
                    Arg_212D0 *info;
                    this->mDC = n;
                    this->f4C->v40(this->mDC, (void **)&info);
                    if (this->f50 != 0) {
                        this->f50->v14(this->mDC);
                    }
                    if ((u32)info->f10 >= st->unk1C) {
                        this->Method_212D0(info);
                    }
                }
                this->f4C->v60();
                return;
            }
        }
    }
    this->mDC = 1;
    this->f4C->v60();
}

void MsvAvFilter::Method_212D0(Arg_212D0 *arg) {
    VidCallback *cb = &((VidCallback *)this->f54)[0];
    if (cb->fn == 0) return;
    Out_212D0 out;
    out.f0 = arg->f18;
    this->f4C->v28(arg->f8, arg->f10, &out.f4);
    sce_paf_private_strncpy(out.name, arg->name, arg->f4);
    if (arg->f4 < 0x18) out.name[arg->f4] = 0;
    out.f20 = this->mDC;
    out.f24 = (this->st60 == VID_PAUSED_2);
    switch (this->st60) {
        case 0: out.f28 = D_00049668[func_0001FFBC(this)]; break;
        case 1: out.f28 = 1; break;
        case 2:
        case 3: out.f28 = 0; break;
        default: out.f28 = 2; break;
    }
    cb->fn(cb->a4, cb->a8, &out);
}

void MsvAvFilter::Method_213E4(Arg_213E4 *arg) {
    VidCallback *cb = &((VidCallback *)this->f54)[2];
    if (cb->fn == 0) {
        return;
    }
    Out_213E4 out;
    out.f0 = arg->f18;
    this->f4C->v28(arg->f8, arg->f10, &out.f4);
    sce_paf_private_strncpy(out.name, arg->name, arg->f4);
    if (arg->f4 < 0x18) {
        out.name[arg->f4] = 0;
    }
    s32 f14 = arg->f14;
    out.f20 = ((u8 *)&arg->f14)[1];
    out.f24 = f14 & 0xFF;
    out.f28 = (this->st60 == VID_PAUSED_2);
    switch (this->st60) {
        case 0:
            out.f2C = D_00049668[func_0001FFBC(this)];
            break;
        case 1:
            out.f2C = 1;
            break;
        case 2:
        case 3:
            out.f2C = 0;
            break;
        default:
            out.f2C = 2;
            break;
    }
    cb->fn(cb->a4, cb->a8, &out);
}

struct Ent23518 { s32 unk0, unk4, unk8, unkC, unk10; };
struct Dev23518 { void **vt; };
struct Obj23518 { u8 pad00[0x50]; Dev23518 *dev; };

extern "C" s32 func_00023518(Obj23518 *o, Ent23518 *key) {
    Ent23518 *e[4];
    s32 n = ((s32 (*)(Dev23518 *))o->dev->vt[0x38 / 4])(o->dev);
    for (u32 i = 1; i <= (u32)n; i++) {
        ((void (*)(Dev23518 *, s32, Ent23518 **))o->dev->vt[0x40 / 4])(o->dev, i, e);
        if (key->unk8 == e[0]->unk8 && key->unk10 == e[0]->unk10) {
            return i;
        }
    }
    return 1;
}
#endif

#if FW_VERSION == 100
Class_00064AA0::Class_00064AA0()
    : Class_00064400((M2C_UNK)D_00064978, (M2C_UNK)D_00064968),
      m58(D_00064994), m110(D_00064988), m124(D_00064988) {
    f60 = 3;
    f78 = 1;
    f7C = 0;
    f80 = 0;
    f68 = 0;
#if FW_VERSION >= 103 && FW_VERSION < 201
    f74 = 0xF00;
    f6C = 0;
    f64 = 0;
    f70 = 0;
    f50 = 0;
    fC8 = 0;
    f54 = 0;
    fCC = 0;
    f82 = 0;
    fDC = 0;
    f81 = 0;
    f10C = 0;
    f3C = 0;
    fE0 = 0x7FFFFFFF;
    fF8 = 0;
    fE4 = 0;
    f108 = 0;
    fE5 = 0;
    fD4 = 0;
    fE8 = 0;
#else
    fE0 = 0x7FFFFFFF;
    f6C = 0;
    f74 = 0xF00;
    f70 = 0;
    f64 = 0;
    fC8 = 0;
    f50 = 0;
    fCC = 0;
    f54 = 0;
    fDC = 0;
    f82 = 0;
    f10C = 0;
    f81 = 0;
    fE5 = 0;
    f3C = 0;
    fD4 = 0;
    fF8 = 0;
    f108 = 0;
    fE8 = 0;
#endif
    sce_paf_private_memset(m88, 0, 8);
    sce_paf_private_memset(m90, 0, 0x38);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064968);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064978);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064988);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064994);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064AA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064AD8);

// symbol: func_00021E98

// symbol: func_00021F38

// symbol: func_0002281C

// symbol: func_00022AE8

// symbol: func_00022B24

// symbol: func_000234B0

// symbol: func_000234EC

// symbol: func_000242AC

// symbol: func_000242E8
#endif
