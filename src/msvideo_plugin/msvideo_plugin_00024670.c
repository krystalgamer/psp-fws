/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024670", func_00024670);

void func_000246F0(void) {

}

#if FW_VERSION == 100
extern "C" void func_0002439C(s32, s32);
extern "C" void func_00025F58(s32);
extern "C" s32 func_000246F8(s32 *a0);
s32 func_000246F8(s32 *a0) {
    s32 b[4];
    b[0] = 0;
    b[1] = 0;
    b[2] = 0;
    b[3] = 0;
    func_0002439C((s32)(a0 + 5), (s32)b);
    func_00025F58(a0[1]);
    a0[1] = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024670", func_000246F8);
#endif

void func_00024758(void) {

}

#if FW_VERSION == 100
s32 func_0001D340(s32 arg0, s32 arg1, s32 arg2) {
    func_00024940(arg1, arg0, arg2 & 0xFFFF);
}
#else
void func_0001D340(s32 arg0, s32 arg1, s32 arg2) {
    func_00024940(arg1, arg0, arg2 & 0xFFFF);
}
#endif

void func_0001D368(s32 arg0, s32 arg1) {
    func_0002499C(arg1, arg0);
}

Class_00064420::~Class_00064420() {
}

#if FW_VERSION == 100
extern "C" s32 func_000247F4(void *self, s32 a1) {
    u8 *a0 = (u8 *)self;
    void *list = a0 + 8;
    s32 n;
    s32 i;
    ((CMutex *)a0)->Lock();
    n = *(s32 *)((u8 *)list + 4);
    for (i = 0; i < n; i++) {
        _OBSERVERREC r;
        r = ((ObserverList *)list)->Get(i);
        r.obs->v2(a0, (u16)r.id, a1);
    }
    ((CMutex *)a0)->Unlock();
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024670", func_000247F4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000248A0(void *a0, s32 a1) {
    void *list = (u8 *)a0 + 8;
    s32 n = *(s32 *)((u8 *)list + 4);
    s32 i;
    for (i = 0; i < n; i++) {
        _OBSERVERREC r;
        r = ((ObserverList *)list)->Get(i);
        r.obs->v2(a0, (u16)r.id, a1);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024670", func_000248A0);
#endif

#if FW_VERSION == 100
struct Pair8 {
    s32 a;
    u16 b;
};
extern "C" void func_0005BBD8(s32, Pair8 *);

s32 func_00024940(s32 self, s32 a, s32 v) {
    u16 t = v;
    ((CMutex *)self)->Lock();
    Pair8 p = { a, t };
    func_0005BBD8(self + 8, &p);
    ((CMutex *)self)->Unlock();
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024670", func_00024940);
#endif

#if FW_VERSION == 100
extern "C" M2C_UNK func_0002499C(s32 self, s32 key) {
    u8 *a0 = (u8 *)self;
    void *list = a0 + 8;
    s32 r = 0;
    s32 n;
    s32 i;
    ((CMutex *)a0)->Lock();
    n = *(s32 *)((u8 *)list + 4);
    for (i = 0; i < n; i++) {
        _OBSERVERREC e;
        e = ((ObserverList *)list)->Get(i);
        if ((s32)e.obs == key) {
            ((ObserverList *)list)->Remove(i);
            r = 1;
            break;
        }
    }
    ((CMutex *)a0)->Unlock();
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024670", func_0002499C);
#endif

extern "C" void func_00025FF0(void);

extern "C" void func_00024A58(s32 *arg0) {
    ((void (*)(s32 *))(*(s32 **) arg0)[0])(arg0);
    func_00025FF0();
}

void func_00024A84(void) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024670", D_000643C8);


INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024670", D_000643D8);


INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024670", D_000643E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024670", D_00064400);


INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024670", D_00064420);


#if FW_VERSION == 100
struct TaskParam24A8C { s32 w0; s32 name; s32 entry; s32 prio; s32 stack; s32 *out; };
extern "C" s32 func_00025E50(TaskParam24A8C *);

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
        if (func_00025E50(&p) != 0) {
            func_000267E4((s32) __PRETTY_FUNCTION__, (s32) "../video_plugin/VideoCore/Shell/System/CThread.cpp", 0x32, (s32) "task start error!\n");
        }
        func_000261A4(task);
    }
    func_00024C48((s32) this, 0);
    mutex.Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024670", func_00024A8C);
#endif

#if FW_VERSION == 100
extern "C" void func_000260B8(s32);

s32 func_00024B68(s32 *a0) {
    s32 r = 0;
    if (a0[1] != 0) {
        func_000260B8(a0[1]);
        a0[1] = 0;
        r = 1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024670", func_00024B68);
#endif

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

#if FW_VERSION == 100
s32 func_0001D800(void *arg0, s32 arg1) {
    VideoStateObj *obj = (VideoStateObj *)arg0;
    func_000263E8(obj->unk04, arg1);
    return 1;
}
#else
s32 func_0001D800(void *arg0) {
    VideoStateObj *obj = (VideoStateObj *)arg0;
    func_000263E8(obj->unk04);
    return 1;
}
#endif

s32 func_0001D820(void) {
    return 0;
}

s32 func_00024C48(s32 arg0, s32 arg1) {
    func_00026384(arg1);
    return 0;
}

Class_000644C0::Class_000644C0(const char *) {
    func_00025134((s32) this + 0xC);
    M2C_FIELD(this, s32 *, 4) = 0;
}

Class_000644C0::Class_000644C0() {
    func_00025184((s32) this + 0xC);
    M2C_FIELD(this, s32 *, 4) = 0;
}
#endif
