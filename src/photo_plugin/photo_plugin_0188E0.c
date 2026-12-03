/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
/* the base dtor is out of line in another TU (1C9FC) and inline here */
inline Class_00025008::~Class_00025008() {
}

// symbol: func_0001A8A8
void PhWhenLoaded(PhLoadable *o, void (*cb)(s32 result, s32 arg), s32 arg) {
    if (o->result == 0) {
        if (cb != 0) {
            PhWaiter *w = new PhWaiter;

            w->next = 0;
            w->cb = cb;
            w->arg = arg;
            if (o->waiters != 0) {
                PhWaiter *p = o->waiters;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = w;
            } else {
                o->waiters = w;
            }
        }
        func_0001A7F0((u8 *) o, Job_Start(0, (void (*)(void ***)) func_0001AE90, o, -1, -1, (M2C_UNK *) func_0001AEAC));
    } else if (cb != 0) {
        cb(o->result, arg);
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_0188E0", func_0001A984);

void func_00018B64(s32 obj) {
    PhCbNode *n;

    for (n = M2C_FIELD(obj, PhCbNode **, 0x3C); n != NULL; n = n->next) {
        if (n->cb != NULL) {
            n->cb(M2C_FIELD(obj, s32 *, 0x24), n->arg);
        }
    }
    func_0001ACB0((void *) obj);
}

void func_0001ACB0(void *obj) {
    s32 n = M2C_FIELD(obj, s32 *, 0x3C);

    if (n != 0) {
        s32 c = M2C_FIELD(n, s32 *, 8);

        if (c != 0) {
            func_0001E764((void *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
        M2C_FIELD(obj, s32 *, 0x3C) = 0;
    }
}

void func_00018C2C(void *arg0) {
    void **temp_v0;

    temp_v0 = M2C_FIELD(arg0, void ***, 8);
    M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32, s32), 0x34)(temp_v0, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
}

void func_00018C60(s32 flag, PhListenerRec *rec, s32 x, s32 mode) {
    if (flag == 0) {
        func_0001A814(rec->node, x);
        if (mode == 1) {
            func_00017DC4(rec->node);
        }
    }
    operator delete(rec);
}

void func_0001AD18(void ***arg0) {
    void **temp_a0;

    temp_a0 = *arg0;
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **), (0x30 + LAYOUT_150_M20))(temp_a0);
}

// symbol: func_0001AD40
void PhCloseJobDone(s32 cancelled, PhJobRec *rec, s32 x, s32 status) __asm__("func_0001AD40");

void PhCloseJobDone(s32 cancelled, PhJobRec *rec, s32 x, s32 status) {
    if (cancelled == 0) {
        rec->done(status, rec->arg);
        if (status == 0) {
            PhNotifyNode *n = (PhNotifyNode *) rec->node;
            PhNotifyNode *head = n->next;

            func_0001A244(n);
            if (head != 0 && head->notifier != 0) {
                head->notifier->OnClosed(head);
            }
        }
    }
    operator delete(rec);
}

s32 func_0001ADD0(PhNamedHolder *o, s32 arg1) {
    PhIoStat st;
    s32 r = sceIoGetstat(o->Entry()->GetName().buf, &st);

    if (r == 0) {
        PhDateTime t;

        t.year = st.st_mtime.year;
        t.month = st.st_mtime.month;
        t.day = st.st_mtime.day;
        t.hour = st.st_mtime.hour;
        t.minute = st.st_mtime.minute;
        t.second = st.st_mtime.second;
        t.microsecond = st.st_mtime.microsecond;
        func_0001A738((u8 *) o, (const Quad *) &t);
    }
    return r;
}

void func_00018E38(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) {

    } else {
        func_0001A814(arg1, arg2);
        if (arg3 == 0) {
            func_00017DC4(arg1);
        }
    }
}

void func_0001AE90(s32 arg0) {
    func_0001A984(arg0);
}

void func_0001AEAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) {

    } else {
        func_0001A814(arg1, arg2);
        M2C_FIELD(arg1, s32 *, 0x24) = arg3;
        func_00018B64(arg1);
    }
}

Class_00024FA8::~Class_00024FA8() {
    func_00005100((struct Unk_func_00003DCC_0 *) this);
}

// symbol: func_0001B1E8
VStrN PhPathTail(void *self, const Str_0000389C *path) __asm__("func_0001B1E8");

VStrN PhPathTail(void *self, const Str_0000389C *path) {
    s32 i = func_00011334(path, D_00024E80, -1, sce_paf_private_strlen((s32) D_00024E80));

    if (i < 0) {
        return VStrN(*(const VStr *) path);
    }
    return func_0000394C((const VStr *) path, i + 1, -1);
}

// symbol: func_0001B280

void PhAsyncLoader::When(void (*cb)(PhAsyncLoader *l, s32 result, s32 arg), s32 arg) {
    if (state < 2) {
        if (cb != 0) {
            PhLoaderWaiter *w = new PhLoaderWaiter;

            w->next = 0;
            w->cb = cb;
            w->arg = arg;
            if (waiters != 0) {
                PhLoaderWaiter *p = waiters;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = w;
            } else {
                waiters = w;
            }
        }
        if (state != 1) {
            job = (s32) Job_Start(0, (void (*)(void ***)) func_000194C4, this, -1, -1, (M2C_UNK *) func_0001B880);
            state = 1;
        }
    } else if (cb != 0) {
        cb(this, Result(), arg);
    }
}

// symbol: func_00005100

void func_00005100(struct Unk_func_00003DCC_0 *arg0) {
    s32 j;

    func_0001B4C4((s32) arg0);
    func_0001B718((s32) arg0);
    j = M2C_FIELD(arg0, s32 *, 0x38);
    if (j != 0) {
        Job_Cancel2(0, j);
    }
}

void func_000191E0(s32 obj) {
    PhCb3Node *n;

    for (n = M2C_FIELD(obj, PhCb3Node **, 0x30); n != NULL; n = n->next) {
        if (n->cb != NULL) {
            n->cb((void *) obj, ((PhTwoLists *) obj)->Count(), n->arg);
        }
    }
    func_0001B4C4(obj);
    M2C_FIELD(obj, s32 *, 0x38) = 0;
}

void func_0001B4C4(s32 obj) {
    s32 n = M2C_FIELD(obj, s32 *, 0x30);

    if (n != 0) {
        s32 c = M2C_FIELD(n, s32 *, 8);

        if (c != 0) {
            func_0001E674((void *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
        M2C_FIELD(obj, s32 *, 0x30) = 0;
    }
}

void func_0001B52C(s32 arg0) {
    func_0000529C(arg0, 0, 0);
}

// symbol: func_0000529C

void PhAsyncLoader::LoadStage(void (*cb)(s32 arg), s32 arg) {
    if (state < 4) {
        if (cb != 0) {
            PhStageWaiter *w = new PhStageWaiter;

            w->next = 0;
            w->cb = cb;
            w->arg = arg;
            if (stageWaiters != 0) {
                PhStageWaiter *p = stageWaiters;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = w;
            } else {
                stageWaiters = w;
            }
        }
        if (state != 3) {
            if (state < 2) {
                When((void (*)(PhAsyncLoader *, s32, s32)) func_0001B52C, 0);
            } else {
                job = (s32) Job_Start(0, (void (*)(void ***)) func_0001951C, this, -1, -1, (M2C_UNK *) func_00019544);
                state = 3;
            }
        }
    } else if (cb != 0) {
        cb(arg);
    }
}

void func_000193F8(s32 obj) {
    PhCb1Node *n;

    for (n = M2C_FIELD(obj, PhCb1Node **, 0x34); n != NULL; n = n->next) {
        if (n->cb != NULL) {
            n->cb(n->arg);
        }
    }
    func_0001B718(obj);
    M2C_FIELD(obj, s32 *, 0x38) = 0;
}

void func_0001B718(s32 obj) {
    s32 n = M2C_FIELD(obj, s32 *, 0x34);

    if (n != 0) {
        s32 c = M2C_FIELD(n, s32 *, 8);

        if (c != 0) {
            func_0001E6B4((void *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
        M2C_FIELD(obj, s32 *, 0x34) = 0;
    }
}

s32 func_000194C4(PhVObj *o) {
    o->v24();
    return 1;
}

void func_0001B880(s32 arg0, s32 arg1) {
    if (arg0 != 0) {

    } else {
        func_000191E0(arg1);
    }
}

s32 func_0001951C(PhVObj *o) {
    o->v28();
    return 1;
}

void func_00019544(s32 arg0, s32 arg1) {
    if (arg0 != 0) {

    } else {
        func_000193F8(arg1);
    }
}

Class_00024F70::Class_00024F70(Str_0000389C path) : Class_00024FA8(path, 0) {
    ((PArr_00018B30 *) &items)->PushBack((s32) new Class_00025068(name2, (s32) this));
    func_00019BC0(this);
    func_0001A384(this);
}

__asm__(".globl _ZN12Arr_0000970CD1Ev\n_ZN12Arr_0000970CD1Ev = func_00009658\n");

Class_00024F70::~Class_00024F70() {
    u32 i;

    for (i = 0; i < this->items.Size(); i++) {
        delete this->items.At(i);
    }
    this->items.Clear();
    for (i = 0; i < this->items2.Size(); i++) {
        delete this->items2.At(i);
    }
    this->items2.Clear();
}

INCLUDE_ASM("nonmatchings/photo_plugin_0188E0", func_00019BC0);

s32 func_0001C51C(PhTwoLists *o, u32 i) {
    if (i < o->Count()) {
        if (i < o->first.Size()) {
            return o->first.Word(i);
        }
        return o->second.Word(i - o->first.Size());
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_0188E0", func_0001C594);

INCLUDE_ASM("nonmatchings/photo_plugin_0188E0", func_0001A384);

s32 func_0001CB00(void) {
    s32 sp0;
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = sceIoDevctl(&D_00024E8C, 0x02125802, NULL, 0U, &sp0, 4U);
    var_a1 = temp_v0;
    if (temp_v0 >= 0) {
        var_a1 = 1;
        if (sp0 != 0x11) {
            var_a1 = ((s32) sp0 == 0x41) * 2;
        }
    }
    return var_a1;
}

s32 func_0001CB60(void) {
    s32 fd = (s32) sceIoOpen(&D_00024E8C, 1, 0);
    s32 val;
    s32 r;

    if (fd < 0) {
        return fd;
    }
    val = 0;
    r = sceIoIoctl(fd, 0x2125008, NULL, 0, &val, 4);
    if (r < 0) {
        sceIoClose(fd);
        return r;
    }
    sceIoClose(fd);
    return val == 0;
}

s32 func_0001CBF0(void) {
    s32 fd = (s32) sceIoOpen(&D_00024E8C, 1, 0);
    s32 val;
    s32 r;

    if (fd < 0) {
        return fd;
    }
    val = 0;
    r = sceIoIoctl(fd, 0x2125009, NULL, 0, &val, 4);
    if (r < 0) {
        sceIoClose(fd);
        return r;
    }
    sceIoClose(fd);
    return val;
}

static inline s32 PhCmpNames(const char *x, const char *y) {
    return PafStrcmp(x, y);
}

s32 func_0001A6B8(PhNamed **a, PhNamed **b) {
    PhNamed *pa = *a;
    PhNamed *pb = *b;

    return PhCmpNames(pa->GetName().buf, pb->GetName().buf);
}

s32 func_0001A738_v100(void **a, void **b) {
    void *pa = *a;
    void *pb = *b;
    Quad qa = func_0001A6C8(pa);
    Quad qb = func_0001A6C8(pb);

    if (func_00018CFC(&qa, &qb) != 0) {
        return -1;
    }
    return func_00018CFC(&qb, &qa) != 0;
}

Class_00024F30::~Class_00024F30() {
    u32 i;

    for (i = 0; i < this->items.Size(); i++) {
        delete this->items.At(i);
    }
    this->items.Clear();
}

INCLUDE_RODATA("nonmatchings/photo_plugin_0188E0", D_00024E80);

INCLUDE_RODATA("nonmatchings/photo_plugin_0188E0", D_00024E88);

INCLUDE_RODATA("nonmatchings/photo_plugin_0188E0", D_00024E8C);
#endif
