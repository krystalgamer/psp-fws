/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

extern const char D_00048630[];

#if FW_VERSION == 100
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

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000643C8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000643C8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000643C8D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000242B0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000643C8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000643C8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000643C8D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000242B0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000643C8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000643C8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000643C8D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000242B0);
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002439C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001D070);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000244A4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002439C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001D070);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000244A4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002439C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001D070);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000244A4);
#endif

#if FW_VERSION == 100
Class_000643D8::~Class_000643D8() {
    func_000252D4(this->unk4);
}

/* debug printf, compiled out */
#endif

#if FW_VERSION < 201
void func_0001D0D4(...) {
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000244E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024548);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000244E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024548);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000244E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024548);
#endif

#if FW_VERSION == 100
Class_00064400::Class_00064400(s32 arg1, s32 arg2) {
    func_000240E8((s32) (((char *)this + 0x14)), 0x10, arg1, arg2);

}
#endif

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

extern const char D_00048630[];

#if FW_VERSION < 201
extern "C" s32 func_000246F8(Class_00064400 *);
#endif

#if FW_VERSION == 100
Class_00064400::~Class_00064400() {
    func_000246F8(this);
    ((Class_000643C8 *) ((s32) ((u8 *) this + 0x14)))->Class_000643C8::~Class_000643C8();
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064400D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064400D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064400D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024670);

void func_000246F0(void) {

}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064400D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064400D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064400D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024670);

void func_000246F0(void) {

}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064400D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064400D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064400D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024670);

void func_000246F0(void) {

}
#endif

#if FW_VERSION < 201
extern const char D_000643E0[];

/* thread entry: handle messages until one of type 0 arrives */
#endif

#if FW_VERSION == 100
void Class_00064400::vf0() {
    CMsg msg;

    for (;;) {
        this->que.Pop(&msg);
        if (msg.type == 0) {
            func_0001D0D4(D_000643E0, func_000263B0(this->unk4));
            break;
        }
        this->vf4(msg.type, msg.arg0, msg.arg1, msg.arg2);
    }
}

void Class_00064400::vf4(s32 type, s32 arg0, s32 arg1, s32 arg2) {
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00025F58(s32);
extern "C" s32 func_000246F8(Class_00064400 *a0);
#endif

#if FW_VERSION == 100
s32 func_000246F8(Class_00064400 *a0) {
    s32 b[4];
    b[0] = 0;
    b[1] = 0;
    b[2] = 0;
    b[3] = 0;
    func_0002439C((struct Q2B610 *)((s32 *)a0 + 5), (struct Item2B610 *)b);
    func_00025F58(((s32 *)a0)[1]);
    ((s32 *)a0)[1] = 0;
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000246F8);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000247F4);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000248A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024940);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002499C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000248A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024940);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002499C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000248A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024940);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002499C);
#endif

#if FW_VERSION < 201
struct Pair8 {
    s32 a;
    u16 b;
};
extern "C" void func_0005BBD8(s32, Pair8 *);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
extern "C" void func_00025FF0(void);

extern "C" void func_00024A58(s32 *arg0) {
    ((void (*)(s32 *))(*(s32 **) arg0)[0])(arg0);
    func_00025FF0();
}

void func_00024A84(void) {

}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000643C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000643D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000643E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064400);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064420);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024A8C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000643C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000643D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000643E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064400);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064420);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024A8C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000643C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000643D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000643E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064400);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064420);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024A8C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000643C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000643D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000643E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064400);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064420);
#endif

#if FW_VERSION < 201
struct TaskParam24A8C { s32 w0; s32 name; s32 entry; s32 prio; s32 stack; s32 *out; };
struct OswTaskParam;
extern "C" s32 func_00025E50(OswTaskParam *);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
extern "C" s32 func_000260B8(s32);
#endif

#if FW_VERSION < 150
s32 func_00024B68(s32 *a0) {
    s32 r = 0;
    if (a0[1] != 0) {
        func_000260B8(a0[1]);
        a0[1] = 0;
        r = 1;
    }
    return r;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024B68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FE18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FE50);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024B68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FE18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FE50);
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
#endif

#if FW_VERSION == 100
s32 func_0001D800(VideoStateObj *arg0, s32 arg1) {
    func_000263E8(arg0->unk04, arg1);
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0001D800(VideoStateObj *arg0) {
    func_000263E8(arg0->unk08);
    return 1;
}
#endif

#if FW_VERSION == 103
s32 func_0001D800(VideoStateObj *arg0) {
    func_000263E8(arg0->unk04);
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

#if FW_VERSION == 152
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

#if FW_VERSION == 150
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

#if FW_VERSION == 103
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

#if FW_VERSION == 100
Class_000644C0::~Class_000644C0() {
    if (this->unk4) {
        func_00024B68((s32) this);
    }
    (((Class_000644E8 *) ((s32) this + 0xC)))->Class_000644E8::~Class_000644E8();
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000644C0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000644C0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000644C0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002009C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020088);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020100);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020140);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020180);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000493E0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000493E0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000493E0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002024C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020254);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000202E0);

s32 func_00020300(VideoStateObj *arg0, s32 arg1) {
    return func_00025324(arg0->unk04, ~arg1) == 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020324);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000644C0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000644C0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000644C0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002009C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000200C0_v150);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020100);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020140);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020180);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000493E0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000493E0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000493E0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002024C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002028C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000202E0);

s32 func_00020300(VideoStateObj *arg0, s32 arg1) {
    return func_00025324(arg0->unk04, ~arg1) == 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020324);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000644C0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000644C0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000644C0D0Ev);
#endif

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

extern const char D_00048630[];

#if FW_VERSION < 150
extern const char D_00048630[0x20] = "Thread ID = %x : \n";

extern "C" void func_0001DA14(s32 arg0) {
    func_0001D0D4(D_00048630, *(s32 *)(arg0 + 4));
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001F59C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001F5DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001F61C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001F65C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000493E0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000493E0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_000493E0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001F728);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001F768);

s32 func_0001F788(VideoStateObj *arg0, s32 arg1) {
    return func_00025324(arg0->unk04, ~arg1) == 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001F7AC);
#endif

#if FW_VERSION < 201
void func_000250D4(VideoStateObj *arg0) {
    func_000257A0(arg0->unk04);
}

void func_000250F0(VideoStateObj *arg0) {
    func_00025940(arg0->unk04);
}
#endif

#if FW_VERSION == 100
Class_000644E8::Class_000644E8() {
    func_0002558C((s32) this + 4);
}

Class_000644E8::Class_000644E8(const char *arg0) {
    func_0002564C((s32 *)((s32) this + 4), (void *) arg0);
}
#endif

#if FW_VERSION == 152
Class_000644E8::Class_000644E8() {
    func_0002558C((s32) this + 4);
}

Class_000644E8::Class_000644E8(const char *) {
    func_0002564C((s32) this + 4);
}
#endif

#if FW_VERSION == 150
Class_000644E8::Class_000644E8() {
    func_0002558C((s32) this + 4);
}

Class_000644E8::Class_000644E8(const char *) {
    func_0002564C((s32) this + 4);
}
#endif

#if FW_VERSION == 103
Class_000644E8::Class_000644E8() {
    func_0002558C((s32) this + 4);
}

Class_000644E8::Class_000644E8(const char *) {
    func_0002564C((s32) this + 4);
}
#endif

#if FW_VERSION < 201
Class_000644E8::~Class_000644E8() {
    func_00025708(this->mutexId);
}

void func_0001DB9C(void) {

}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000644C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004BE10);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000644E8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000644C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004BE10);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000644E8);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000644C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004AFA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000644E8);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000644C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000644E8);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION == 100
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
s32 func_000252FC(s32 arg0) {
    return (sceKernelSetEventFlag() == 0) ? 0 : -5;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_000252FC(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelSetEventFlag() != 0) {
        var_v1 = -5;
    }
    return var_v1;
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
#endif

#if FW_VERSION < 152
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
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002534C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000205C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020640);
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
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelPollEventFlag(s32 id, u32 bits, u32 wait, u32 *out);
#endif

#if FW_VERSION < 152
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000254FC);
#endif

#if FW_VERSION < 201
struct PsLL;
extern "C" s32 sceKernelCreateSema(s32, s32, s32, s32, s32);
extern "C" s32 func_00025B70(PsLL *l, s32 v);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002558C);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelCreateSema(s32, s32, s32, s32, s32);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002564C);
#endif

#if FW_VERSION < 201
extern "C" void *func_00025BF4(struct List_25BF4 *obj, s32);
extern "C" s32 func_00025708(s32);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025708);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelGetThreadId(void);
struct Mtx_257A0 { s32 sema; s32 evf; s32 owner; };
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000257A0);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelGetThreadId(void);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001E23C);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelWaitSema(s32 id, s32 n, void *t);
extern "C" s32 sceKernelSignalSema(s32 id, s32 n);
extern "C" s32 sceKernelGetThreadId(void);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025940);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelWaitSema(s32 id, s32 n, void *t);
extern "C" s32 sceKernelSignalSema(s32 id, s32 n);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001E38C);
#endif

#if FW_VERSION < 201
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
s32 func_00025B20(void) {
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
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000645F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064630);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000645F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064630);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000645F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064630);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000645F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064630);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000487AC);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025BF4);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025D5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064670);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025D5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064670);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025D5C);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064670);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025DEC);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION == 100
extern "C" s32 func_00025F58(s32 arg0) {
    s32 x;
    s32 obj = func_00025D5C(arg0, (s32) &x);
    if (obj != 0) {
        sceKernelWaitThreadEnd(*(s32 *) (obj + 0x34), 0);
        if (sceKernelDeleteThread(*(s32 *) (obj + 0x34)) != 0) return -5;
        func_0002667C((s32) D_000CD70C, x);
        delete (char *) obj;
        return 0;
    }
    func_000267E4((s32) "OSW_ER osw_task_delete(long unsigned int)", (s32) &D_000646AC, 0x8E, (s32) D_0006471C);
    return -5;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025F58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0006471C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025F58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0006471C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025F58);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0006471C);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelGetThreadId(void);
extern "C" s32 sceKernelExitThread(s32);
#endif

#if FW_VERSION == 100
extern "C" void func_00025FF0(void) {
    s32 i = 0;
    s32 tid = sceKernelGetThreadId();
    s32 n = D_000CD70C[1];
    s32 *e = 0;
    if (n > 0) {
        do {
            e = (s32 *)func_000265A8((s32) D_000CD70C, i);
            i++;
            if (e[0x34 / 4] == tid) goto found;
        } while (__builtin_expect(i < n, 0));
        e = 0;
    }
found:
    if (e != 0) {
        if (sceKernelExitThread(0) == 0) *(u8 *)(e + 0x38 / 4) = 0;
    } else {
        func_000267E4((s32) "OSW_VOID osw_task_exit()", (s32) &D_000646AC, 0xAD, (s32) D_0006471C);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025FF0);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelTerminateDeleteThread(s32);
extern "C" void *func_0002667C(struct List_25BF4 *obj, s32);
extern s32 D_0006471C[];
#endif

#if FW_VERSION == 100
extern "C" s32 func_000260B8(s32 arg0) {
    s32 x;
    s32 obj = func_00025D5C(arg0, (s32) &x);
    if (obj != 0) {
        if (sceKernelTerminateDeleteThread(*(s32 *) (obj + 0x34)) != 0) return -5;
        func_0002667C((s32) D_000CD70C, x);
        delete (char *) obj;
        return 0;
    }
    func_000267E4((s32) "OSW_ER osw_task_kill(long unsigned int)", (s32) &D_000646AC, 0xC2, (s32) D_0006471C);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000260B8);
#endif

#if FW_VERSION < 201
extern s32 D_0006471C[];
extern "C" s32 sceKernelSuspendThread(s32);
#endif

#if FW_VERSION == 100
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
        func_000267E4((s32) "OSW_ER osw_task_suspend(long unsigned int)", (s32) &D_000646AC, 0xD5, (s32) D_0006471C);
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00026140);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelResumeThread(s32);
extern "C" s32 sceKernelStartThread(s32, s32, s32 *);
#endif

#if FW_VERSION == 100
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
        func_000267E4((s32) "OSW_ER osw_task_resume(long unsigned int)", (s32) &D_000646AC, 0xF1, (s32) D_0006471C);
        r = 0;
    }
    done:
    return r;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000261A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020984);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020A10);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000261A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020984);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020A10);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000261A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020984);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020A10);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelWakeupThread(s32);
#endif

#if FW_VERSION == 100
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
        func_000267E4((s32) "OSW_ER osw_task_release(long unsigned int)", (s32) &D_000646AC, 0x109, (s32) D_0006471C);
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
            s32 *e = (s32 *)func_000265A8((s32) D_000CD70C, i);
            i++;
            if (e[0x34 / 4] == tid) {
                *out = e[0x30 / 4];
                break;
            }
        } while (i < n);
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000262EC);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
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
    func_000267E4((s32) "OSW_ER osw_task_set_priority(long unsigned int, long unsigned int)", (s32) &D_000646AC, 0x15D, (s32) D_0006471C);
    return -5;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000263E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020BB8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000263E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020BB8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000263E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020BB8);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelReferThreadStatus(s32, s32 *);
#endif

#if FW_VERSION == 100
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
        func_000267E4((s32) "OSW_ER osw_task_get_priority(long unsigned int, OSW_DWORD*)", (s32) &D_000646AC, 0x17B, (s32) D_0006471C);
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000264EC);
#endif

#if FW_VERSION < 201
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
s32 func_000265A8(void) {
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
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000648AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000648E4);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000648AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000648E4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000648AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000648E4);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000648AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000648E4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00048A58);
#endif

#if FW_VERSION < 201
extern const char D_00048A58[];
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002667C);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
extern "C" s32 func_000267E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 x;
    func_0004216C();
    func_000262EC(&x);
    func_0005C07C("ASSERT FAIL:%s file:%s func:%s line:%d msg:%s\n", func_000263B0(x), arg1, arg0, arg2, arg3, 0);
    for (;;) {
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000267E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020F90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001F328);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN16Class_00064AA0_2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN16Class_00064AA0_2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN16Class_00064AA0_2D0Ev);

void func_0001F644(s32 arg0) {
    D_0004E4F8 = arg0;
}

void func_0001F650(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00026E08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002701C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00027090);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002715C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FA70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FB50);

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
            ((M2C_UNK (*)(VideoPluginVt **, M2C_UNK, s32))(*temp_v0)->fn14)(temp_v0, 0, arg0->unkB4);
            temp_a0 = arg0->sink;
            ((M2C_UNK (*)(VideoPluginVt **, M2C_UNK, s32))(*temp_a0)->fn14)(temp_a0, 1, arg0->unkC4);
        }
    }
    func_000250F0((VideoStateObj *)(temp_s4));
    return temp_s0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00022614);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FD6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FE14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FEC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00021DB8);

s32 func_0001FFBC(MsvAvFilter *arg0) {
    MsvDimPair *temp_v0;

    temp_v0 = arg0->dimPtr;
    if (temp_v0 != NULL) {
        return temp_v0->unk04;
    }
    return arg0->f94;
}

s32 func_0001FFD8(MsvAvFilter *arg0) {
    MsvDimPair *temp_v0;

    temp_v0 = arg0->dimPtr;
    if (temp_v0 != NULL) {
        return temp_v0->unk08;
    }
    return arg0->f98;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FFF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020064);

s32 func_0002011C(MsvAvFilter *arg0, s32 *arg1) {
    if (arg1 != NULL) {
        *arg1 = arg0->unkA4;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020134);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00022B20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020A6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020B00);

s32 func_00020B58(VideoStateObj *arg0, s32 arg1) {
    arg0->unk50 = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023538);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023564);

s32 func_00020B64(VideoStateObj *arg0, s32 arg1) {
    arg0->unk54 = arg1;
    return 0;
}

s32 func_0002359C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk58 = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020B70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020D44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000238C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023B7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023CC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000212D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000213E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023518);

void func_00021514(s32 arg0) {
    ((Class_00064AA0_2 *) (arg0 - PAF_BASE_SIZE))->Class_00064AA0_2::~Class_00064AA0_2();
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000267E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020F90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001F328);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN16Class_00064AA0_2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN16Class_00064AA0_2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN16Class_00064AA0_2D0Ev);

void func_0001F644(s32 arg0) {
    D_0004E4F8 = arg0;
}

void func_0001F650(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00026E08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002701C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00027090);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002715C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FA70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FB50);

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
            ((M2C_UNK (*)(VideoPluginVt **, M2C_UNK, s32))(*temp_v0)->fn14)(temp_v0, 0, arg0->unkB4);
            temp_a0 = arg0->sink;
            ((M2C_UNK (*)(VideoPluginVt **, M2C_UNK, s32))(*temp_a0)->fn14)(temp_a0, 1, arg0->unkC4);
        }
    }
    func_000250F0((VideoStateObj *)(temp_s4));
    return temp_s0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00022614);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FD6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FE14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FEC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00021DB8);

s32 func_0001FFBC(MsvAvFilter *arg0) {
    MsvDimPair *temp_v0;

    temp_v0 = arg0->dimPtr;
    if (temp_v0 != NULL) {
        return temp_v0->unk04;
    }
    return arg0->f94;
}

s32 func_0001FFD8(MsvAvFilter *arg0) {
    MsvDimPair *temp_v0;

    temp_v0 = arg0->dimPtr;
    if (temp_v0 != NULL) {
        return temp_v0->unk08;
    }
    return arg0->f98;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FFF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020064);

s32 func_0002011C(MsvAvFilter *arg0, s32 *arg1) {
    if (arg1 != NULL) {
        *arg1 = arg0->unkA4;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020134);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00022B20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020A6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020B00);

s32 func_00020B58(VideoStateObj *arg0, s32 arg1) {
    arg0->unk50 = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023538);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023564);

s32 func_00020B64(VideoStateObj *arg0, s32 arg1) {
    arg0->unk54 = arg1;
    return 0;
}

s32 func_0002359C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk58 = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020B70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020D44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000238C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023B7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023CC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000212D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000213E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023518);

void func_00021514(s32 arg0) {
    ((Class_00064AA0_2 *) (arg0 - PAF_BASE_SIZE))->Class_00064AA0_2::~Class_00064AA0_2();
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000267E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020F90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001F328);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN16Class_00064AA0_2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN16Class_00064AA0_2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN16Class_00064AA0_2D0Ev);

void func_0001F644(s32 arg0) {
    D_0004E4F8 = arg0;
}

void func_0001F650(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00026E08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002701C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00027090);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002715C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FA70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FB50);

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
            ((M2C_UNK (*)(VideoPluginVt **, M2C_UNK, s32))(*temp_v0)->fn14)(temp_v0, 0, arg0->unkB4);
            temp_a0 = arg0->sink;
            ((M2C_UNK (*)(VideoPluginVt **, M2C_UNK, s32))(*temp_a0)->fn14)(temp_a0, 1, arg0->unkC4);
        }
    }
    func_000250F0((VideoStateObj *)(temp_s4));
    return temp_s0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00021A9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FD6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FE14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FEC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00021DB8);

s32 func_0001FFBC(MsvAvFilter *arg0) {
    MsvDimPair *temp_v0;

    temp_v0 = arg0->dimPtr;
    if (temp_v0 != NULL) {
        return temp_v0->unk04;
    }
    return arg0->f94;
}

s32 func_0001FFD8(MsvAvFilter *arg0) {
    MsvDimPair *temp_v0;

    temp_v0 = arg0->dimPtr;
    if (temp_v0 != NULL) {
        return temp_v0->unk08;
    }
    return arg0->f98;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001FFF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020064);

s32 func_0002011C(MsvAvFilter *arg0, s32 *arg1) {
    if (arg1 != NULL) {
        *arg1 = arg0->unkA4;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020134);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00021FA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020A6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020B00);

s32 func_00020B58(VideoStateObj *arg0, s32 arg1) {
    arg0->unk50 = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000229C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000229EC);

s32 func_00020B64(VideoStateObj *arg0, s32 arg1) {
    arg0->unk54 = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00022A24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020B70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00020D44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00022D50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023004);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002314C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000212D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000213E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023518);

void func_00021514(s32 arg0) {
    ((Class_00064AA0_2 *) (arg0 - PAF_BASE_SIZE))->Class_00064AA0_2::~Class_00064AA0_2();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00021530(s32 arg0) {
    _ZN16Class_00064AA0_2D0Ev(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION < 201
extern "C" {
extern const char D_00064968[];
extern const char D_00064978[];
extern const char D_00064988[];
extern const char D_00064994[];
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
    sce_paf_private_memset(m88, 0, 8);
    sce_paf_private_memset(m90, 0, 0x38);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0002154C(s32 arg0) {
    func_0002701C(arg0 - PAF_BASE_SIZE);
}

Class_00064AD8::~Class_00064AD8() {
    func_000418FC((IntrusiveListHead *)((u8 *) this + 8));
}

void func_00029D78(s32 **arg0) {
    *arg0 = &D_00064AD8;
    func_000418FC((IntrusiveListHead *)((u8 *) arg0 + 8));
    _ZN14Class_000644E8D2Ev((s32) arg0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000215E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000216C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN16Class_00064B30_2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN16Class_00064B30_2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN16Class_00064B30_2D0Ev);

void func_00021938(s32 arg0) {
    D_0004E510 = arg0;
}
#endif

#if FW_VERSION == 103
void func_00023A40(MsvList84 *arg0) {
    MsvNode24 *var_v0;

    var_v0 = arg0->head;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->next;
        } while (var_v0 != NULL);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000245B8(MsvList84 *arg0) {
    MsvNode24 *var_v0;

    var_v0 = arg0->head;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->next;
        } while (var_v0 != NULL);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064968);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064978);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064988);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064994);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064AA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064AD8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064AE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064AF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064B00);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064B10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002194C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00021ADC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00021B08);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_00021B64(MsvWorkerA *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag25 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00021B64(MsvWorkerA *arg0) {
    s32 temp_s1;

    temp_s1 = (s32) arg0->lock;
    func_000250D4((VideoStateObj *)(temp_s1));
    arg0->flag25 = 0;
    func_000250F0((VideoStateObj *)(temp_s1));
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00021BA8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_00021BF0(MsvWorkerA *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->unk2C = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00021BF0(MsvWorkerA *arg0) {
    s32 temp_s1;

    temp_s1 = (s32) arg0->lock;
    func_000250D4((VideoStateObj *)(temp_s1));
    arg0->unk2C = 0;
    func_000250F0((VideoStateObj *)(temp_s1));
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00021C34);

s32 func_00021D98(MsvWorkerA *arg0) {
    arg0->unk3C = 0;
    arg0->unk38 = 0;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00021DA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00021DC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00021E2C);

// symbol: func_00021E98

s32 MsvQueOwner_18700::Post_00021E98() {
    CMsg msg;

    msg.type = 7;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00021ED0);

// symbol: func_00021F38

s32 MsvQueOwner_18700::Post_00021F38() {
    CMsg msg;

    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00021F70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002214C);

void func_00022174(s32 arg0) {
    func_00022190(arg0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00022190);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00022218);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0002228C(s32 arg0) {
    ((Class_00064B30_2 *) (arg0 - 0x3C))->Class_00064B30_2::~Class_00064B30_2();
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002228C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000222A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000222A8(s32 arg0) {
    _ZN16Class_00064B30_2D0Ev(arg0 - 0x3C);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000222C4(s32 arg0, s32 arg1, s32 arg2) {
    func_00021ADC(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000222E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00022388);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00048C70D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00048C70D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00048C70D0Ev);

void func_00022594(s32 arg0) {
    D_0004E518 = arg0;
}
#endif

#if FW_VERSION == 103
void func_00024708(MsvList68 *arg0) {
    MsvNodeC0 *var_v0;

    var_v0 = arg0->head;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->next;
        } while (var_v0 != NULL);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00025280(MsvList68 *arg0) {
    MsvNodeC0 *var_v0;

    var_v0 = arg0->head;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->next;
        } while (var_v0 != NULL);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064B1C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064B30);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064B60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064B70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064B80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064B90);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024728);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000252A0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00022760);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000227AC);

// symbol: func_0002281C

s32 MsvQueOwner_18700::Post_0002281C() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00022854);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0002289C(MsvWorkerB *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag18 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_0002289C(MsvWorkerB *arg0) {
    s32 temp_s1;

    temp_s1 = (s32) arg0->lock;
    func_000250D4((VideoStateObj *)(temp_s1));
    arg0->flag18 = 0;
    func_000250F0((VideoStateObj *)(temp_s1));
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000228E0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024A90);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025608);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// symbol: func_00022AE8

s32 MsvQueOwner_18700::Post_00022AE8(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_00022B24

s32 MsvQueOwner_18700::Post_00022B24(s32 a1) {
    CMsg msg;

    msg.type = 6;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00022B60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00022BBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00022BE4);

void func_00022C0C(s32 arg0) {
    ((Class_00048C70 *) (arg0 - PAF_BASE_SIZE))->Class_00048C70::~Class_00048C70();
}

void func_00022C28(s32 arg0) {
    _ZN14Class_00048C70D0Ev(arg0 - PAF_BASE_SIZE);
}

void func_00022C44(s32 arg0, s32 arg1, s32 arg2) {
    func_00022760(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00022C60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00022D80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064BB8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064BB8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064BB8D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000252A0_h);

void func_000230F4(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000230FC);

void func_00023318(s32 a, s32 b, s32 c, s32 *d) {
    func_000234B0(a, d[0], d[1], d[2]);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023340);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023408);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0002346C(MsvWorkerC *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag14 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_0002346C(MsvWorkerC *arg0) {
    s32 temp_s1;

    temp_s1 = (s32) arg0->lock;
    func_000250D4((VideoStateObj *)(temp_s1));
    arg0->flag14 = 0;
    func_000250F0((VideoStateObj *)(temp_s1));
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// symbol: func_000234B0

s32 MsvQueOwner_18700::Post_000234B0(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

// symbol: func_000234EC

s32 MsvQueOwner_18700::Post_000234EC(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00023528(MsvWorkerC *arg0, s32 arg1) {
    arg0->unk150 = arg1;
    return 0;
}

s32 func_00023534(MsvWorkerC *arg0, s32 arg1) {
    arg0->owner = arg1;
    func_0001D340((s32) ((u8 *) arg0 + PAF_BASE_SIZE), arg1 + 0x2C, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023560);

void func_0002386C(s32 arg0) {
    ((Class_00064BB8 *) (arg0 - PAF_BASE_SIZE))->Class_00064BB8::~Class_00064BB8();
}

void func_00023888(s32 arg0) {
    _ZN14Class_00064BB8D0Ev(arg0 - PAF_BASE_SIZE);
}

void func_000238A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00023318(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000238C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000239FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064CE0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064CE0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064CE0D0Ev);

void func_00023CCC(s32 arg0) {
    D_0004E520 = arg0;
}

void func_00023CD8(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00023CE0);

void func_0002415C(s32 a, s32 b, s32 c, s32 *d) {
    func_000242AC(a, d[0], d[1], d[2]);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024184);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000241CC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_00024268(MsvWorkerC *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag14 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00024268(MsvWorkerC *arg0) {
    s32 temp_s1;

    temp_s1 = (s32) arg0->lock;
    func_000250D4((VideoStateObj *)(temp_s1));
    arg0->flag14 = 0;
    func_000250F0((VideoStateObj *)(temp_s1));
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// symbol: func_000242AC

s32 MsvQueOwner_18700::Post_000242AC(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

// symbol: func_000242E8

s32 MsvQueOwner_18700::Post_000242E8(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00024324(MsvWorkerC *arg0, s32 arg1) {
    arg0->owner = arg1;
    func_0001D340((s32) ((u8 *) arg0 + PAF_BASE_SIZE), arg1 + 0x18, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024350);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024508);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024810);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00026AB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00027628);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000249F4(s32 arg0) {
    ((Class_00064CE0 *) (arg0 - PAF_BASE_SIZE))->Class_00064CE0::~Class_00064CE0();
}

void func_00024A10(s32 arg0) {
    _ZN14Class_00064CE0D0Ev(arg0 - PAF_BASE_SIZE);
}

void func_00024A2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002415C(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024A48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024B90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064D88D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064D88D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_00064D88D0Ev);

void func_00024EF0(s32 arg0) {
    D_0004E524 = arg0;
}
#endif

#if FW_VERSION == 103
void func_00027148(MsvList54 *arg0) {
    MsvNode14 *var_v0;

    var_v0 = arg0->head;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->next;
        } while (var_v0 != NULL);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00027168);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00027328);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00027344);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002738C);

s32 func_000273E8(MsvWorkerC *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag14 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002742C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00027468);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000274A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000274D0);

void func_000277A0(s32 arg0) {
    ((Class_00064D88 *) (arg0 - PAF_BASE_SIZE))->Class_00064D88::~Class_00064D88();
}

void func_000277BC(s32 arg0) {
    _ZN14Class_00064D88D0Ev(arg0 - PAF_BASE_SIZE);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000277D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00027CC0(MsvList54 *arg0) {
    MsvNode14 *var_v0;

    var_v0 = arg0->head;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->next;
        } while (var_v0 != NULL);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00027CE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00027EA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00027EBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00027F04);
#endif

#if FW_VERSION == 150
s32 func_00027F60(MsvWorkerC *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag14 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00027F60(MsvWorkerC *arg0) {
    s32 temp_s1;

    temp_s1 = (s32) arg0->lock;
    func_000250D4((VideoStateObj *)(temp_s1));
    arg0->flag14 = 0;
    func_000250F0((VideoStateObj *)(temp_s1));
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00027FA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00027FE0);

s32 func_0002801C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk44 = arg1;
    func_0001D340((s32) (((u8 *)arg0) + 0x3C), arg1 + 0x40, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00028048);

void func_00028318(s32 arg0) {
    ((Class_00064D88 *) (arg0 - 0x3C))->Class_00064D88::~Class_00064D88();
}

void func_00028334(s32 arg0) {
    _ZN14Class_00064D88D0Ev(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00028350);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00048C70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00048CA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00048CB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00048CC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064BA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064BB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064C88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064C98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064CA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064CB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00048D5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064CE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064D20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064D34);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064D48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064D5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064D88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000254CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00048E5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002554C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004B7DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004B7F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004B838);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004B870);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004B87C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00027B00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00027B14);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004C644);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004C660);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004C6A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004C6D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004C6E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00028678(void) {
    D_00081240 = 0;
    D_00081242 = 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002868C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004C644);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004C660);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004C6A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004C6D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0004C6E4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025828);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025874);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_0004B7F8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_0004B7F8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", _ZN14Class_0004B7F8D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000259DC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00027F54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00028ACC);

void func_00025DA4(s32 arg0) {
    ((Class_0004B7F8 *) (arg0 - 0x3C))->Class_0004B7F8::~Class_0004B7F8();
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025DA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00025DC0(s32 arg0) {
    _ZN14Class_0004B7F8D0Ev(arg0 - (0x38 + LAYOUT_150_P4));
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025DC0);
#endif
