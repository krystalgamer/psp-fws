/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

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

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
struct Msg_242B0 { void *w[4]; };
struct Ev_242B0 {
    u32 f0;
    s32 id;
    void Clear(s32 pat) { func_00025324(id, pat); }
    void Wait(s32 pat, s32 mode, u32 *out) { func_0002534C(id, pat, mode, out); }
};
struct Q_242B0 {
    u32 f0;
    s32 head;
    Ev_242B0 ev;
    Msg_242B0 *buf;
    s32 tail;
    s32 cap;
    u8 mtx[4];
    s32 Method_242B0(Msg_242B0 *out);
};
s32 Q_242B0::Method_242B0(Msg_242B0 *out) {
    s32 got = 0;
    Ev_242B0 *ev = &this->ev;
    while (!got) {
        func_000250D4((VideoStateObj *)((s32)this->mtx));
        ev->Clear(-4);
        s32 h = this->head;
        if (h != this->tail) {
            s32 next = h + 1;
            this->head = next;
            *out = this->buf[h];
            got = 1;
            if (next >= this->cap) this->head = 0;
        }
        func_000250F0((VideoStateObj *)((s32)this->mtx));
        if (!got) {
            u32 dummy = 0;
            ev->Wait(3, 0x11, &dummy);
        }
    }
    return got;
}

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

void func_0001D0D4(s32 arg0) {

}

Class_00064400::Class_00064400(s32 arg1, s32 arg2) {
    func_000240E8((s32) (((char *)this + 0x14)), 0x10, arg1, arg2);

}
#endif

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000246F8(Class_00064400 *);

Class_00064400::~Class_00064400() {
    func_000246F8(this);
    ((Class_000643C8 *) ((s32) ((u8 *) this + 0x14)))->Class_000643C8::~Class_000643C8();
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024670);

void func_000246F0(void) {

}

#if FW_VERSION == 100
extern "C" s32 func_00025F58(s32);
extern "C" s32 func_000246F8(Class_00064400 *a0);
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000246F8);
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
extern "C" s32 func_000247F4(u8 *a0, s32 a1) {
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
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000247F4);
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
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000248A0);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024940);
#endif

#if FW_VERSION == 100
extern "C" M2C_UNK func_0002499C(u8 *a0, s32 key) {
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
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002499C);
#endif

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


#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024A8C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000260B8(s32);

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
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00024B68);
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
s32 func_0001D800(VideoStateObj *arg0, s32 arg1) {
    func_000263E8(arg0->unk04, arg1);
    return 1;
}
#else
s32 func_0001D800(VideoStateObj *arg0) {
    func_000263E8(arg0->unk04);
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
    this->unk4 = 0;
}

Class_000644C0::Class_000644C0() {
    func_00025184((s32) this + 0xC);
    this->unk4 = 0;
}
#endif

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
Class_000644C0::~Class_000644C0() {
    if (this->unk4) {
        func_00024B68((s32) this);
    }
    (((Class_000644E8 *) ((s32) this + 0xC)))->Class_000644E8::~Class_000644E8();
}
#endif

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern const char D_00048630[0x20] = "Thread ID = %x : \n";

extern "C" void func_0001DA14(s32 arg0) {
    ((void (*)(const char *, s32)) func_0001D0D4)(D_00048630, *(s32 *)(arg0 + 4));
}

void func_000250D4(VideoStateObj *arg0) {
    func_000257A0(arg0->unk04);
}

void func_000250F0(VideoStateObj *arg0) {
    func_00025940(arg0->unk04);
}

Class_000644E8::Class_000644E8() {
    func_0002558C((s32) this + 4);
}

#if FW_VERSION == 100
Class_000644E8::Class_000644E8(const char *arg0) {
    func_0002564C((s32 *)((s32) this + 4), (void *) arg0);
}
#else
Class_000644E8::Class_000644E8(const char *) {
    func_0002564C((s32) this + 4);
}
#endif

Class_000644E8::~Class_000644E8() {
    func_00025708(this->mutexId);
}

void func_0001DB9C(void) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000644C0);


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

s32 func_000252D4(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelDeleteEventFlag() != 0) {
        var_v1 = -5;
    }
    return var_v1;
}

s32 func_000252FC(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelSetEventFlag() != 0) {
        var_v1 = -5;
    }
    return var_v1;
}

s32 func_00025324(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelClearEventFlag(arg0, (u32) arg1) != 0) {
        var_v1 = -5;
    }
    return var_v1;
}

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002534C);
#endif

extern "C" s32 sceKernelWaitEventFlag(s32 id, u32 bits, u32 wait, u32 *out, u32 *to);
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

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025458);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001DE54);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000254FC);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002558C);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002564C);
#endif

#if FW_VERSION == 100
extern "C" void *func_00025BF4(struct List_25BF4 *obj, s32);
extern "C" s32 func_00025708(s32);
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025708);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000257A0);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001E23C);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025940);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001E38C);
#endif

s32 func_0001E408(void) {
    return -9;
}

#if FW_VERSION == 100
extern "C" s32 func_00025A64(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF && arg0 == 1) {
        func_00025D0C((struct Unk_func_00025D0C_0 *)&D_000CD700);
    }
    if (arg1 == 0xFFFF && arg0 == 0) {
        ((Class_00064670 *)&D_000CD700)->Class_00064670::~Class_00064670();
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025A64);
#endif

void func_0001E48C(void) {
    func_00025A64(1, 0xFFFF);
}

void func_0001E4AC(void) {
    func_00025A64(0, 0xFFFF);
}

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

#if FW_VERSION == 100
extern "C" s32 func_00025B70(PsLL *l, s32 v) {
    PsLN *m = (PsLN *)operator new(8);
    m->next = 0;
    PsLN *n = m;
    __asm__("" : "+r"(n)); /* stand-in */
    register PsLN *h __asm__("$2") = l->head; /* stand-in */
    n->v = v;
    if (__builtin_expect(h != 0, 0)) {
        register PsLN *t __asm__("$3") = h; /* stand-in */
        PsLN *x = h->next;
        if (x) {
            register PsLN *c __asm__("$4") = x; /* stand-in */
            do { x = c->next; t = c; c = x; } while (x);
        }
        t->next = n;
    } else {
        l->head = n;
    }
    s32 q = l->count;
    l->count = q + 1;
    return q;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025B70);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000645F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_00064630);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025BF4);
#endif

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

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025D5C);
#endif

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

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025E50);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000646AC);

#if FW_VERSION == 100
extern "C" s32 sceKernelWaitThreadEnd(s32, s32);
extern "C" s32 sceKernelDeleteThread(s32);
extern "C" void *func_0002667C(struct List_25BF4 *obj, s32);
extern s32 D_0006471C[];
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025F58);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_0006471C);

#if FW_VERSION == 100
extern "C" s32 sceKernelGetThreadId(void);
extern "C" s32 sceKernelExitThread(s32);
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_00025FF0);
#endif

#if FW_VERSION == 100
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
    func_000267E4((s32) "OSW_ER osw_task_kill(long unsigned int)", (s32) &D_000646AC, 0xC2, (s32) D_0006471C);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000260B8);
#endif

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
        func_000267E4((s32) "OSW_ER osw_task_suspend(long unsigned int)", (s32) &D_000646AC, 0xD5, (s32) D_0006471C);
        r = 0;
    }
    return r;
}

#if FW_VERSION == 100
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
        func_000267E4((s32) "OSW_ER osw_task_resume(long unsigned int)", (s32) &D_000646AC, 0xF1, (s32) D_0006471C);
        r = 0;
    }
    done:
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000261A4);
#endif

#if FW_VERSION == 100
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
        func_000267E4((s32) "OSW_ER osw_task_release(long unsigned int)", (s32) &D_000646AC, 0x109, (s32) D_0006471C);
        r = 0;
    }
    done:
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001EBDC);
#endif

s32 func_0001EC68(void) { sceKernelDelayThread(1); return 0; }

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000262EC);
#endif

s32 func_00026384(s32 arg0) {
    sceKernelDelayThread(arg0 * 0xA);
    return 0;
}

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

#if FW_VERSION == 100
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
    func_000267E4((s32) "OSW_ER osw_task_set_priority(long unsigned int, long unsigned int)", (s32) &D_000646AC, 0x15D, (s32) D_0006471C);
    return -5;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000263E8);
#endif

#if FW_VERSION == 100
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
        func_000267E4((s32) "OSW_ER osw_task_get_priority(long unsigned int, OSW_DWORD*)", (s32) &D_000646AC, 0x17B, (s32) D_0006471C);
        r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0001EE10);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000264EC(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF && arg0 == 1) {
        new ((void *)&D_000CD70C) Class_00064930();
    }
    if (arg1 == 0xFFFF && arg0 == 0) {
        ((Class_00064930 *)&D_000CD70C)->Class_00064930::~Class_00064930();
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000264EC);
#endif

void func_0001EF04(void) {
    func_000264EC(1, 0xFFFF);
}

void func_0001EF24(void) {
    func_000264EC(0, 0xFFFF);
}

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

#if FW_VERSION == 100
extern "C" s32 func_000265F8(PsLL *l, s32 v) {
    PsLN *m = (PsLN *)operator new(8);
    m->next = 0;
    PsLN *n = m;
    __asm__("" : "+r"(n)); /* stand-in */
    register PsLN *h __asm__("$2") = l->head; /* stand-in */
    n->v = v;
    if (__builtin_expect(h != 0, 0)) {
        register PsLN *t __asm__("$3") = h; /* stand-in */
        PsLN *x = h->next;
        if (x) {
            register PsLN *c __asm__("$4") = x; /* stand-in */
            do { x = c->next; t = c; c = x; } while (x);
        }
        t->next = n;
    } else {
        l->head = n;
    }
    s32 q = l->count;
    l->count = q + 1;
    return q;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_000265F8);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000648AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001CD70", D_000648E4);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001CD70", func_0002667C);
#endif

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
