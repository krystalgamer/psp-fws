/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[103]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

extern PsLL D_00045B9C;
extern PsLL D_00045BA8;

#if FW_VERSION == 100
inline void CEvent::Clear(s32 pattern) { func_0002CA3C(id, pattern); }
inline void CEvent::Wait(s32 pattern, s32 mode, u32 *out) { func_0002CA68(id, pattern, mode, out); }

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
extern "C" s32 func_0002B610(Q2B610 *q, Item2B610 *in) {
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
        func_0002CA10(q->w0C, 1);
    }
    q->mtx.Unlock();
    func_0002DAF4(1);
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B610);
#endif

#if FW_VERSION < 201
Class_00043FA8::~Class_00043FA8() {
    func_0002C9E4(this->unk4);
}
#endif

#if FW_VERSION == 100
/* debug printf, compiled out */
#endif

#if FW_VERSION < 201
void func_0002B754(...) {
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B75C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B7BC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B75C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B7BC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B75C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B7BC);
#endif

#if FW_VERSION == 100
Class_00043FD0::Class_00043FD0(M2C_UNK arg1, M2C_UNK arg2) {
    func_0002B36C((s32 *)((char *)this + 0x14), 0x10, arg1, arg2);

}
#endif

#if FW_VERSION < 201
Class_00043FD0::~Class_00043FD0() {
    func_0002B96C((s32) this);
    ((Class_00043F98 *) ((s32) ((u8 *) this + 0x14)))->Class_00043F98::~Class_00043F98();
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B8E4);

void func_0002B964(void) {

}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B96C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B8E4);

void func_0002B964(void) {

}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B96C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B8E4);

void func_0002B964(void) {

}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B96C);
#endif

#if FW_VERSION < 201
extern const char D_00043FB0[];

/* thread entry: handle messages until one of type 0 arrives */
#endif

#if FW_VERSION == 100
void Class_00043FD0::v0() {
    CMsg msg;

    for (;;) {
        this->que.Pop(&msg);
        if (msg.type == 0) {
            func_0002B754(D_00043FB0, func_0002DB20(this->threadId));
            break;
        }
        this->v4(msg.type, msg.arg0, msg.arg1, msg.arg2);
    }
}

void Class_00043FD0::v4(s32 type, s32 arg0, s32 arg1, s32 arg2) {
}

s32 func_0002B96C(s32 arg0) { s32 v[4]; v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; func_0002B610((Q2B610 *)(arg0 + 0x14), (Item2B610 *)v); func_0002D6D8(*(s32 *)(arg0 + 4)); *(s32 *)(arg0 + 4) = 0; return 1; }
#endif

#if FW_VERSION < 201
void func_0002B9B8(void) {

}

s32 func_0002B9C0(s32 arg0, s32 arg1, s32 arg2) {
    return func_0002C0E8(arg1, arg0, arg2 & 0xFFFF);
}

void func_0002B9E8(s32 arg0, s32 arg1) {
    func_0002C144(arg1, arg0);
}

Class_00043FF0::~Class_00043FF0() {
}

Class_000440B8::Class_000440B8() {
    this->count = 0;
    this->head = NULL;
}

Class_000440B8::~Class_000440B8() {
    if (this->count != 0) {
        IntrusiveNode8 *var_v0 = this->head;
        if (var_v0 != NULL) {
            IntrusiveNode8 *temp_s0;
            do {
                temp_s0 = var_v0->next;
                if (var_v0 != NULL) {
                    operator delete(var_v0);
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
}

struct R202 { s32 a, b; };
struct N202 { R202 r; N202 *next; };
struct L202 { s32 x; s32 count; N202 *head; };
void *operator new(unsigned int);
extern "C" s32 func_0002BBA0(L202 *l, R202 *src);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002BBA0(L202 *l, R202 *src) {
    R202 t = *src;
    N202 *n = (N202 *)operator new(12);
    n->next = 0;
    n->r = t;
    if (l->head == 0) {
        l->head = n;
    } else {
        N202 *p = l->head;
        while (p->next) p = p->next;
        p->next = n;
    }
    return ++l->count;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BBA0);

extern "C" void **func_0002BC30(u8 *l, s32 i) { if (i >= 0 && i < *(s32 *)(l + 4)) { void **n = *(void ***)(l + 8); while (i-- > 0) n = (void **)n[2]; return n; } return 0; }

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043F98);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FA8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FB0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FD0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FF0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BC78);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044028);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BD90);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BE1C_h);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BED8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BF9C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BBA0);

extern "C" void **func_0002BC30(u8 *l, s32 i) { if (i >= 0 && i < *(s32 *)(l + 4)) { void **n = *(void ***)(l + 8); while (i-- > 0) n = (void **)n[2]; return n; } return 0; }

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043F98);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FA8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FB0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FD0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FF0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BC78);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044028);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BD90);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BE1C_h);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BED8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BF9C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BBA0);

extern "C" void **func_0002BC30(u8 *l, s32 i) { if (i >= 0 && i < *(s32 *)(l + 4)) { void **n = *(void ***)(l + 8); while (i-- > 0) n = (void **)n[2]; return n; } return 0; }

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043F98);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FA8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FB0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FD0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FF0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BC78);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044028);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BD90);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BE1C_h);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BED8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BF9C);
#endif

#if FW_VERSION == 100
extern "C" void **func_0002BC30(u8 *l, s32 i) { if (i >= 0 && i < *(s32 *)(l + 4)) { void **n = *(void ***)(l + 8); while (i-- > 0) n = (void **)n[2]; return n; } return 0; }

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043F98);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FA8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FB0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FD0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FF0);
#endif

#if FW_VERSION < 201
struct ObsIf2BF9C { virtual void v0(); virtual void v1(); virtual void v2(void *src, u16 id, s32 arg); };
struct _OBSERVERREC { ObsIf2BF9C *obs; u32 id; };
struct ObsNode { _OBSERVERREC r; ObsNode *next; };

extern const char D_00044028[];

class ObserverList {
public:
    _OBSERVERREC Remove(int i);
    _OBSERVERREC Get(int i);
    _OBSERVERREC Set(int i, _OBSERVERREC rec);
    s32 x;
    long count;
    ObsNode *head;
};
#endif

#if FW_VERSION == 100
_OBSERVERREC ObserverList::Remove(int i) {
    if (i < 0 || i >= count) {
        func_0002C76C((M2C_UNK *) __PRETTY_FUNCTION__, (M2C_UNK *) D_00044028, 0x51, 0);
        return (_OBSERVERREC) {0, 0};
    }
    _OBSERVERREC r;
    ObsNode *first = head;
    ObsNode *n = first->next;
    ObsNode *prev = first;
    if (i == 0) {
        r = first->r;
        operator delete(first);
        head = n;
    } else {
        for (i--; i > 0; i--) {
            prev = n;
            n = n->next;
        }
        r = n->r;
        prev->next = n->next;
        operator delete(n);
    }
    count--;
    return r;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044028);

_OBSERVERREC ObserverList::Get(int i) {
    ObsNode *n = (ObsNode *) func_0002BC30((u8 *) this, i);
    if (n)
        return n->r;
    func_0002C76C((M2C_UNK *) __PRETTY_FUNCTION__, (M2C_UNK *) D_00044028, 0x7B, 0);
    return (_OBSERVERREC) {0, 0};
}

_OBSERVERREC ObserverList::Set(int i, _OBSERVERREC rec) {
    ObsNode *n = (ObsNode *) func_0002BC30((u8 *) this, i);
    if (!n) {
        func_0002C76C((M2C_UNK *) __PRETTY_FUNCTION__, (M2C_UNK *) D_00044028, 0x8A, 0);
        return (_OBSERVERREC) {0, 0};
    }
    _OBSERVERREC old = n->r;
    n->r = rec;
    return old;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000440AC);
#endif

#if FW_VERSION < 201
struct ObserverRec {
    s32 a;
    s32 b;
};
struct ObserverNode {
    ObserverRec val;
    ObserverNode *next;
    ObserverNode() : next(0) {}
};
struct ObserverList2 {
    void *vt;
    s32 count;
    ObserverNode *head;
    bool Method_2BED8(s32 idx, ObserverRec val);
};
#endif

#if FW_VERSION == 100
bool ObserverList2::Method_2BED8(s32 idx, ObserverRec val) {
    if (idx < 0 || idx > this->count) {
        return false;
    }
    ObserverNode *node = new ObserverNode();
    node->val = val;
    if (idx == 0) {
        node->next = this->head;
        this->head = node;
    } else {
        ObserverNode *prev = (ObserverNode *) func_0002BC30((u8 *) this, idx - 1);
        node->next = prev->next;
        prev->next = node;
    }
    this->count++;
    return true;
}
#endif

#if FW_VERSION < 201
typedef _OBSERVERREC ObsRec2BF9C;
#define GetObs(l, i) ((ObserverList *) (l))->Get(i)
#define RemoveObs(l, i) ((ObserverList *) (l))->Remove(i)
#endif

#if FW_VERSION == 100
s32 Cx_00043A98::Method_2BF9C(s32 a1) {
    void *list = (u8 *)this + 8;
    s32 n;
    s32 i;
    Lock();
    n = *(s32 *)((u8 *)list + 4);
    for (i = 0; i < n; i++) {
        ObsRec2BF9C r;
        r = GetObs(list, i);
        r.obs->v2((u8 *)this, (u16)r.id, a1);
    }
    Unlock();
    return 1;
}

extern "C" s32 func_0002C048(void *a0, s32 a1) {
    void *list = (u8 *)a0 + 8;
    s32 n = *(s32 *)((u8 *)list + 4);
    s32 i;
    for (i = 0; i < n; i++) {
        ObsRec2BF9C r;
        r = GetObs(list, i);
        r.obs->v2(a0, (u16)r.id, a1);
    }
    return 1;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C048);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C0E8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C144);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C048);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C0E8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C144);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C048);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C0E8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C144);
#endif

#if FW_VERSION < 201
struct Pair8 {
    s32 a;
    u16 b;
};
#endif

#if FW_VERSION == 100
s32 CMutex::Method_2C0E8(s32 a, s32 v) {
    u16 t = v;
    Lock();
    Pair8 p = { a, t };
    func_0002BBA0((L202 *)((u8 *)this + 8), (R202 *)&p);
    Unlock();
    return 1;
}

s32 CMutex::Method_2C144(s32 key) {
    void *list = (u8 *)this + 8;
    s32 r = 0;
    s32 n;
    s32 i;
    Lock();
    n = *(s32 *)((u8 *)list + 4);
    for (i = 0; i < n; i++) {
        ObsRec2BF9C e;
        e = GetObs(list, i);
        if ((s32)e.obs == key) {
            RemoveObs(list, i);
            r = 1;
            break;
        }
    }
    Unlock();
    return r;
}
#endif

#if FW_VERSION < 201
void func_0002C200(s32 arg0) {
    ((void (*)(s32))(*(s32 **)arg0)[0])(arg0);
    func_0002D768();
}

void func_0002C22C(void) {

}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000440B8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C234);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C310);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E290);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E2C8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000440B8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C234);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C310);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E290);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E2C8);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000440B8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C234);

s32 func_0002C310(s32 *a) { s32 r = 0; s32 o = a[1]; if (o) { func_0002D828(o); a[1] = 0; r = 1; } return r; }
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000440B8);
#endif

#if FW_VERSION < 201
struct TaskParam2C234 { s32 w0; s32 name; s32 entry; s32 prio; s32 stack; s32 *out; };
extern "C" s32 func_0002D5D0(struct OswTaskParam *);
#endif

#if FW_VERSION == 100
bool CThread::Start(const char *name, int stack) {
    mutex.Lock();
    if (task == 0) {
        TaskParam2C234 p;
        p.w0 = (s32) this;
        p.name = (s32) name;
        p.entry = (s32) func_0002C200;
        p.prio = 0x10;
        p.stack = stack;
        p.out = &task;
        if (func_0002D5D0((OswTaskParam *)&p) != 0) {
            func_0002C76C((M2C_UNK *) __PRETTY_FUNCTION__, (M2C_UNK *) "VideoCore/Shell/System/CThread.cpp", 0x32, (M2C_UNK *) "task start error!\n");
        }
        func_0002D914(task);
    }
    func_0002C3F0((s32) this, 0);
    mutex.Unlock();
    return 0;
}

s32 func_0002C310(s32 *a) { s32 r = 0; s32 o = a[1]; if (o) { func_0002D828(o); a[1] = 0; r = 1; } return r; }
#endif

#if FW_VERSION < 150
s32 func_0002C358(s32 *arg0) {
    s32 r = 0;
    s32 p = arg0[1];
    if (p) {
        func_0002D8B0(p);
        r = 1;
    }
    return r;
}

s32 func_0002C390(s32 *arg0) {
    s32 r = 0;
    s32 p = arg0[1];
    if (p) {
        func_0002D914(p);
        r = 1;
    }
    return r;
}

s32 func_0002C3C8(VideoStateObj *arg0, s32 arg1) {
    func_0002DB58(arg0->unk04, arg1);
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0002C3C8(VideoStateObj *arg0, s32 arg1) {
    func_0002DB58(arg0->unk08, arg1);
    return 1;
}
#endif

#if FW_VERSION < 201
s32 func_0002C3E8(void) {
    return 0;
}

s32 func_0002C3F0(s32 arg0, s32 arg1) {
    func_0002DAF4(arg1);
    return 0;
}
#endif

#if FW_VERSION == 100
Class_00044140::Class_00044140(const char *) {
    func_0002C660((s32) this + 0xC);
    this->threadId = 0;
}

Class_00044140::Class_00044140() {
    func_0002C6B0((s32) this + 0xC);
    this->threadId = 0;
}
#endif

#if FW_VERSION == 152
Class_00044140::Class_00044140(const char *) {
    func_0002C660((s32) this + 0xC);
    this->threadId = 0;
}

Class_00044140::Class_00044140() {
    func_0002C6B0((s32) this + 0xC);
    this->threadId = 0;
}
#endif

#if FW_VERSION == 150
Class_00044140::Class_00044140(const char *) {
    func_0002C660((s32) this + 0xC);
    this->threadId = 0;
}

Class_00044140::Class_00044140() {
    func_0002C6B0((s32) this + 0xC);
    this->threadId = 0;
}
#endif

#if FW_VERSION == 103
Class_00044140::Class_00044140(const char *) {
    func_0002C660((s32) this + 0xC);
    this->threadId = 0;
}

Class_00044140::Class_00044140() {
    func_0002C6B0((s32) this + 0xC);
    this->threadId = 0;
}
#endif

#if FW_VERSION < 201
Class_00044140::~Class_00044140() {
    if (this->threadId != 0) {
        func_0002C310((s32) this);
    }
    ((Class_00044158 *) ((s32) ((u8 *) this + 0xC)))->Class_00044158::~Class_00044158();
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E514);

Class_00045238::Class_00045238() {
    func_0002C948(&this->evfId);
    func_0002CA10(this->evfId, 0U);
}

Class_00045238::Class_00045238(void *arg1) {
    func_0002C998(&this->evfId, arg1);
    func_0002CA10(this->evfId, 0U);
}

Class_00045238::~Class_00045238() {
    func_0002C9E4(this->evfId);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E6C4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E624);

s32 func_0002E758(VideoStateObj *arg0, u32 arg1) {
    return func_0002CA10(arg0->unk04, arg1) == 0;
}

s32 func_0002E778(VideoStateObj *arg0, s32 arg1) {
    return func_0002CA3C(arg0->unk04, ~arg1) == 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E79C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E514);

Class_00045238::Class_00045238() {
    func_0002C948(&this->evfId);
    func_0002CA10(this->evfId, 0U);

}

Class_00045238::Class_00045238(void *arg1) {
    func_0002C998(&this->evfId, arg1);
    func_0002CA10(this->evfId, 0U);

}

Class_00045238::~Class_00045238() {
    func_0002C9E4(this->evfId);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E6C4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E704_v150);

s32 func_0002E758(VideoStateObj *arg0, u32 arg1) {
    return func_0002CA10(arg0->unk04, arg1) == 0;
}

s32 func_0002E778(VideoStateObj *arg0, s32 arg1) {
    return func_0002CA3C(arg0->unk04, ~arg1) == 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E79C);
#endif

#if FW_VERSION < 150
extern const char D_00044120[0x20] = "Thread ID = %x : \n";

extern "C" void func_0002C5DC(s32 arg0) {
    func_0002B754(D_00044120, *(s32 *)(arg0 + 4));
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DA78);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DAB8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DAF8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DB38);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00045238D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00045238D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00045238D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DC04);

s32 func_0002DC44(VideoStateObj *arg0, u32 arg1) {
    return func_0002CA10(arg0->unk04, arg1) == 0;
}

s32 func_0002DC64(VideoStateObj *arg0, s32 arg1) {
    return func_0002CA3C(arg0->unk04, ~arg1) == 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DC88);
#endif

#if FW_VERSION < 201
void func_0002C600(VideoStateObj *arg0) {
    func_0002CF20(arg0->unk04);
}

void func_0002C61C(VideoStateObj *arg0) {
    func_0002D0C0(arg0->unk04);
}
#endif

#if FW_VERSION == 100
Class_00044158::Class_00044158() {
    func_0002CD0C((s32) this + 4);
}

Class_00044158::Class_00044158(const char *name) {
    func_0002CDCC((s32 *) ((u8 *) this + 4), (void *) name);
}
#endif

#if FW_VERSION == 152
Class_00044158::Class_00044158() {
    func_0002CD0C((s32) this + 4);
}

Class_00044158::Class_00044158(const char *) {
    func_0002CDCC((s32) this + 4);
}
#endif

#if FW_VERSION == 150
Class_00044158::Class_00044158() {
    func_0002CD0C((s32) this + 4);
}

Class_00044158::Class_00044158(const char *) {
    func_0002CDCC((s32) this + 4);
}
#endif

#if FW_VERSION == 103
Class_00044158::Class_00044158() {
    func_0002CD0C((s32) this + 4);
}

Class_00044158::Class_00044158(const char *) {
    func_0002CDCC((s32) this + 4);
}
#endif

#if FW_VERSION < 201
Class_00044158::~Class_00044158() {
    func_0002CE88(this->mutexId);
}

void func_0002C764(s32 arg0) {

}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044140);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00048F38);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044158);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044140);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00048F38);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044158);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044140);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00046EF8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044158);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044140);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044158);
#endif

#if FW_VERSION < 201
extern "C" void func_0002DA5C(s32 *);
extern "C" void func_0002C87C(const char *, s32 *, s32 *, s32 *, s32, s32 *, s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002C76C(s32 *arg0, s32 *arg1, s32 arg2, s32 *arg3) {
    s32 x;
    func_0002CC54();
    func_0002DA5C(&x);
    func_0002C87C("ASSERT FAIL:%s file:%s func:%s line:%d msg:%s\n", func_0002DB20(x), arg1, arg0, arg2, arg3, 0);
    for (;;) {
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C76C);
#endif

#if FW_VERSION < 201
void func_0002C7D4(s32 arg0) {
    sce_paf_private_printf("%s\n", arg0);
}

extern "C" s32 sce_paf_private_vsprintf(char *, const char *, void *);
extern "C" void func_0002C7D4(s32);
#endif

#if FW_VERSION == 100
extern "C" void func_0002C7F8(const char *fmt, ...) {
    __builtin_va_list ap;
    __builtin_va_start(ap, fmt);
    char *buf = (char *)operator new[](0x400);
    char *end = buf + sce_paf_private_vsprintf(buf, fmt, ap);
    if (end[-1] == 10) end[-1] = 0;
    func_0002C7D4((s32)buf);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C7F8);
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_sprintf(char *, ...);
void *operator new[](unsigned int);
#endif

#if FW_VERSION == 100
void func_0002C87C(const char *fmt, s32 *a1, s32 *a2, s32 *a3, s32 a4, s32 *a5, s32 a6) {
    char *buf = (char *)operator new[](0x400);
    char *end = buf + sce_paf_private_sprintf(buf, fmt, a1, a2, a3, a4, a5, a6);
    if (end[-1] == 10) end[-1] = 0;
    func_0002C7D4((s32)buf);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C87C);
#endif

#if FW_VERSION < 201
void func_0002C940(s32 arg0) {

}

s32 func_0002C948(s32 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelCreateEventFlag("OsWrapFlg", 0x200U, 0U, NULL);
    var_v1 = 0;
    *arg0 = temp_v0;
    if (temp_v0 < 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 152
s32 func_0002C998(s32 *arg0, void *arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelCreateEventFlag(arg1, 0x200U, 0U, NULL);
    var_v1 = 0;
    *arg0 = temp_v0;
    if (temp_v0 < 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_0002C998(s32 *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = sceKernelCreateEventFlag(arg1, 0x200U, 0U, NULL);
    *arg0 = temp_v0;
    return (temp_v0 >= 0) ? 0 : -5;
}
#endif

#if FW_VERSION < 152
s32 func_0002C9E4(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelDeleteEventFlag(arg0) != 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_0002C9E4(s32 arg0) {
    return (sceKernelDeleteEventFlag(arg0) == 0) ? 0 : -5;
}
#endif

#if FW_VERSION < 152
s32 func_0002CA10(s32 arg0, u32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelSetEventFlag(arg0, arg1) != 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_0002CA10(s32 arg0, u32 arg1) {
    return (sceKernelSetEventFlag(arg0, arg1) == 0) ? 0 : -5;
}
#endif

#if FW_VERSION < 152
s32 func_0002CA3C(s32 arg0, u32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelClearEventFlag(arg0, arg1) != 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_0002CA3C(s32 arg0, u32 arg1) {
    return (sceKernelClearEventFlag(arg0, arg1) == 0) ? 0 : -5;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelWaitEventFlag(s32 id, u32 bits, u32 wait, u32 *out, u32 *to);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002CA68(s32 id, s32 bits, s32 mode, s32 *out) {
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

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CA68);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelWaitEventFlag(s32 id, u32 bits, u32 wait, u32 *out, u32 *to);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002CAC4(s32 id, s32 bits, s32 mode, s32 timeout, s32 *out) {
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

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CAC4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002EBEC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CAC4);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelPollEventFlag(s32 id, u32 bits, u32 wait, u32 *out);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002CB48(s32 id, s32 bits, s32 mode, s32 *out) {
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

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CB48);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002CBA8(s32 a0, s32 *a1);

s32 func_0002CBA8(s32 a0, s32 *a1) {
    s32 st[13];
    s32 r = 0;
    st[0] = 0x34;
    if (sceKernelReferEventFlagStatus(a0, st) != 0) {
        r = -5;
        *a1 = 0;
    } else {
        *a1 = st[11];
    }
    return r;
}

extern "C" s32 sceKernelReferEventFlagStatus(s32, s32 *);
extern "C" s32 func_0002CBF8(s32 a0, s32 *a1);

s32 func_0002CBF8(s32 a0, s32 *a1) {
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

s32 func_0002CC4C(void) {
    return -9;
}

void func_0002CC54(void) {

}

void func_0002CC5C(void) {

}

s32 func_0002CC64(void) {
    return -9;
}

s32 func_0002CC6C(void) {
    return -9;
}

void func_0002CC74(void) {

}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002CC7C(s32 obj, s32 *out) {
    s32 *r = 0;
    s32 n = D_00045B9C.count;
    s32 i;
    for (i = 0; i < n; i++) {
        r = func_0002D2A0(&D_00045B9C, i);
        if (*r == obj) break;
        r = 0;
    }
    *out = i;
    return (s32)r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CC7C);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelCreateSema(void *, u32, s32, s32, void *);
extern "C" s32 func_0002D2F0(PsLL *, s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002CD0C(s32 *out) {
    s32 *o = (s32 *) operator new(12);
    s32 s, e;
    if (o == 0) return -5;
    s = sceKernelCreateSema((void *) "OsWrapMtx", 0, 1, 1, 0);
    if (s > 0) {
        o[0] = s;
        e = sceKernelCreateEventFlag((void *) "OsWrapMtx", 0x200, 0, 0);
        if (e > 0) {
            o[1] = e;
            o[2] = -1;
            *out = o[0];
            func_0002D2F0(&D_00045B9C, (s32) o);
            return 0;
        }
    }
    delete (char *) o;
    return -5;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CD0C);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelCreateSema(void *, u32, s32, s32, void *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002CDCC(s32 *out, void *name) {
    s32 *o = (s32 *) operator new(12);
    s32 s, e;
    if (o == 0) return -5;
    s = sceKernelCreateSema(name, 0, 1, 1, 0);
    if (s > 0) {
        o[0] = s;
        e = sceKernelCreateEventFlag(name, 0x200, 0, 0);
        if (e > 0) {
            o[1] = e;
            o[2] = -1;
            *out = o[0];
            func_0002D2F0(&D_00045B9C, (s32) o);
            return 0;
        }
    }
    delete (char *) o;
    return -5;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CDCC);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelDeleteSema(s32);
extern "C" s32 sceKernelDeleteEventFlag(s32);
extern "C" s32 func_0002D374(PsLL *, s32);
extern "C" s32 func_0002CE88(s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002CE88(s32 arg0) {
    s32 x;
    s32 *obj = (s32 *) func_0002CC7C(arg0, &x);
    if (obj != 0) {
        if (sceKernelDeleteSema(obj[0]) != 0) return -5;
        if (sceKernelDeleteEventFlag(obj[1]) != 0) return -5;
        __asm__ volatile("" ::: "memory"); /* stand-in */
        func_0002D374(&D_00045B9C, x);
        delete (char *) obj;
        return 0;
    }
    func_0002C76C((s32 *) "OSW_ER osw_mutex_destroy(long unsigned int)", (s32 *) "VideoCore/Shell/OsWrap/psp/OsWrapApi_Mtx.cpp", 0x8B, (s32 *) "pItem != NULL");
    return -5;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CE88);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelSignalSema(s32 id, s32 n);
extern "C" s32 sceKernelGetThreadId(void);
struct Mtx_2CF20 { s32 sema; s32 evf; s32 owner; };
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002CF20(s32 id) {
    u32 tmp;
    u32 out;
    s32 ret = 0;
    Mtx_2CF20 *m = (Mtx_2CF20 *)func_0002CC7C(id, (s32 *)&tmp);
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
            sce_paf_private_printf("Error in sceKernelWaitSema 0x%08x\n", r);
            ret = -5;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CF20);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelSignalSema(s32 id, s32 n);
extern "C" s32 sceKernelGetThreadId(void);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002D010(s32 arg0) {
    s32 x;
    s32 r = 0;
    s32 *o = (s32 *) func_0002CC7C(arg0, &x);
    if (o == 0) return -5;
    if (sceKernelWaitSema(o[0], 1, 0) == 0) {
        if (o[2] == -1) {
            o[2] = sceKernelGetThreadId();
            sceKernelClearEventFlag(o[1], 1);
            sceKernelSignalSema(o[0], 1);
            sce_paf_private_printf("#Unlock ThreadID:0x%08x\n", sceKernelGetThreadId());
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
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D010);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelSignalSema(s32 id, s32 n);
extern "C" s32 sceKernelGetThreadId(void);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002D0C0(s32 a) {
    s32 sp[4];
    s32 r = 0;
    s32 *o = (s32 *) func_0002CC7C(a, sp);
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
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D0C0);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelSignalSema(s32 id, s32 n);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002D160(void *a) {
    s32 sp[4];
    s32 r = 0;
    s32 *o = (s32 *) func_0002CC7C((s32) a, sp);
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
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D160);
#endif

#if FW_VERSION < 201
s32 func_0002D1DC(void) {
    return -9;
}

extern "C" s32 func_0002D1E4(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) new ((Class_000442F0 *) &D_00045B9C) Class_000442F0();
    if (prio == 0xFFFF && init == 0) ((Class_000442F0 *) &D_00045B9C)->Class_000442F0::~Class_000442F0();
}

void func_0002D260(void) {
    func_0002D1E4(1, 0xFFFF);
}

void func_0002D280(void) {
    func_0002D1E4(0, 0xFFFF);
}
#endif

#if FW_VERSION == 100
s32 *func_0002D2A0(void *arg0, s32 arg1) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = (s32 *) func_0002D444((s32) arg0, arg1);
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = MutexParam*]", &D_00044288, 0x7E, &D_000442AC);
        var_v0 = 0;
    }
    return (s32 *) var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002D2A0(void) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = ((s32 *(*)(void)) func_0002D444)();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = MutexParam*]", &D_00044288, 0x7E, &D_000442AC);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002D2F0(PsLL *l, s32 v) {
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
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D2F0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044288);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000442AC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D2F0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044288);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000442AC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D2F0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044288);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000442AC);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044288);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000442AC);

extern const char D_000442B0[64] = "T CItemList<T>::Remove(int) [with T = MutexParam*]";

extern "C" s32 func_0002D374(PsLL *l, s32 i) {
    s32 v;
    PsLN *c;
    s32 r;
    if (i < 0 || i >= l->count) {
        func_0002C76C((s32 *) D_000442B0, (s32 *) &D_00044288, 0x53, (s32 *) &D_000442AC);
        r = 0;
    } else {
    register PsLN *n __asm__("$2") = l->head; /* stand-in */
    PsLN *p = n;
    c = n->next;
    if (i == 0) {
        v = n->v;
        delete n;
        l->head = c;
    } else {
        i--;
        if (i > 0) {
            do { i--; p = c; c = c->next; } while (i > 0);
        }
        v = c->v;
        p->next = c->next;
        delete c;
    }
    l->count--;
    r = v;
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D374);
#endif

#if FW_VERSION < 201
s32 func_0002D444(s32 arg0, s32 arg1) {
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

Class_000442F0::Class_000442F0() : unk4(0), unk8(0) {
}

Class_000442F0::~Class_000442F0() {
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002D4DC(s32 obj, s32 outp) {
    s32 *r = 0;
    s32 n = D_00045BA8.count;
    s32 i;
    for (i = 0; i < n; i++) {
        r = func_0002DD18(&D_00045BA8, i);
        if (r[12] == obj) break;
        r = 0;
    }
    *(s32 *)outp = i;
    return (s32)r;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D4DC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000442F0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D4DC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000442F0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D4DC);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000442F0);
#endif

#if FW_VERSION == 100
extern s32 D_0004432C[];
extern const char D_000442F8[0x28] = "int osw_task_entry(unsigned int, void*)";
extern const char D_00044320[0xC] = "size == 4";

extern "C" s32 func_0002D56C(s32 arg0, s32 **arg1) {
    if (arg0 != 4) {
        func_0002C76C((s32 *) D_000442F8, D_0004432C, 0x45, (s32 *) D_00044320);
    }
    return ((s32 (*)(s32))(*arg1)[9])(**arg1) , 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D56C);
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

extern "C" s32 sceKernelCreateThread(const char *, s32 (*)(s32, s32 **), s32, s32, s32, void *);
extern "C" char *sce_paf_private_strcpy(char *, const char *);
extern "C" s32 func_0002DD68(void *, void *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002D5D0(OswTaskParam *p) {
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
        sce_paf_private_strncpy((s32) obj->name, (s32) p->name, 0x20);
        obj->name[0x1F] = 0;
    }
    obj->thid = sceKernelCreateThread(obj->name, func_0002D56C, obj->prio, obj->stack, 0, NULL);
    if (obj->thid <= 0) {
        delete obj;
        return -5;
    }
    *p->out = new s32;
    obj->handle = (s32) *p->out;
    func_0002DD68(&D_00045BA8, obj);
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D5D0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_0004432C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D5D0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_0004432C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D5D0);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_0004432C);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelWaitThreadEnd(s32, s32);
extern "C" s32 sceKernelDeleteThread(s32);
extern "C" void func_0002DDEC(s32, s32);
extern s32 D_0004432C[];
extern s32 D_00044388[];
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002D6D8(s32 arg0) {
    s32 x;
    s32 obj = func_0002D4DC(arg0, (s32) &x);
    if (obj != 0) {
        sceKernelWaitThreadEnd(*(s32 *) (obj + 0x34), 0);
        if (sceKernelDeleteThread(*(s32 *) (obj + 0x34)) != 0) return -5;
        func_0002DDEC((s32) &D_00045BA8, x);
        delete (char *) obj;
        return 0;
    }
    func_0002C76C((s32 *) "OSW_ER osw_task_delete(long unsigned int)", D_0004432C, 0x8E, D_00044388);
    return -5;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D6D8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044388);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D6D8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044388);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D6D8);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044388);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelGetThreadId(void);
extern "C" s32 sceKernelExitThread(s32);
#endif

#if FW_VERSION == 100
extern "C" void func_0002D768(void) {
    s32 i = 0;
    s32 tid = sceKernelGetThreadId();
    s32 n = D_00045BA8.count;
    s32 *e = 0;
    if (n > 0) {
        do {
            e = func_0002DD18(&D_00045BA8, i);
            i++;
            if (e[13] == tid) goto found;
        } while (__builtin_expect(i < n, 0));
        e = 0;
    }
found:
    if (e != 0) {
        if (sceKernelExitThread(0) == 0) *(u8 *)(e + 14) = 0;
    } else {
        func_0002C76C((s32 *) "OSW_VOID osw_task_exit()", D_0004432C, 0xAD, D_00044388);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D768);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelTerminateDeleteThread(s32);
extern s32 D_0004432C[];
extern s32 D_00044388[];
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002D828(s32 arg0) {
    s32 x;
    s32 obj = func_0002D4DC(arg0, (s32) &x);
    if (obj != 0) {
        if (sceKernelTerminateDeleteThread(*(s32 *) (obj + 0x34)) != 0) return -5;
        func_0002DDEC((s32) &D_00045BA8, x);
        delete (char *) obj;
        return 0;
    }
    func_0002C76C((s32 *) "OSW_ER osw_task_kill(long unsigned int)", D_0004432C, 0xC2, D_00044388);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D828);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelSuspendThread(s32);
extern s32 D_0004432C[];
extern s32 D_00044388[];
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002D8B0(s32 arg0) {
    s32 x;
    s32 obj = func_0002D4DC(arg0, (s32) &x);
    s32 r;
    if (obj != 0) {
        s32 t = sceKernelSuspendThread(*(s32 *) (obj + 0x34));
        r = -5;
        if (t == 0) {
            r = 0;
        }
    } else {
        func_0002C76C((s32 *) "OSW_ER osw_task_suspend(long unsigned int)", D_0004432C, 0xD5, D_00044388);
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D8B0);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelResumeThread(s32);
extern "C" s32 sceKernelStartThread(s32, s32, s32 *);
extern "C" s32 func_0002D914(s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002D914(s32 arg0) {
    s32 x;
    s32 obj = func_0002D4DC(arg0, (s32) &x);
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
        func_0002C76C((s32 *) "OSW_ER osw_task_resume(long unsigned int)", D_0004432C, 0xF1, D_00044388);
        r = 0;
    }
    done:
    return r;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D914);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F06C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F0F8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D914);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F06C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F0F8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D914);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F06C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F0F8);
#endif
