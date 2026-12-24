/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
s32 func_0001C918(MusicMainObj *obj, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = obj->unk10 & ~8;
    obj->unk10 = temp_v0;
    var_v1 = temp_v0;
    if (arg1 & 0xFF) {
        var_v1 = temp_v0 | 8;
    }
    obj->unk10 = var_v1;
    func_0001C7C4((s32)obj, func_0001C7B4((s32)obj));
    return 0;
}

s32 func_0001C970(s32 arg0) {
    return (((MusicPlayerObj *)arg0)->unk10 >> 3) & 1;
}

s32 func_0001C980(s32 arg0, s32 arg1) {
    D_00061FD4 = arg1;
    return 0;
}

s32 func_0001C990(s32 arg0, s32 arg1) {
    D_00061FC4 = arg1;
    return 0;
}

s32 func_0001C9A0(s32 arg0, s32 arg1) {
    D_00061FC8 = arg1;
    return 0;
}

s32 func_0001C9B0(s32 arg0, s32 arg1) {
    D_00061FCC = arg1;
    return 0;
}

s32 func_0001C9C0(s32 arg0, s32 arg1) {
    D_00061FD0 = arg1;
    return 0;
}

void func_0001C9D0(void) {
    func_0001E9D4();
}

#if FW_VERSION == 100
struct Node1C9EC {
    u8 pad0[0xC];
    s32 fC;
};

struct Obj1C9EC {
    u8 pad0[0x14];
    u8 f14;
    s32 SetMode(s32 mode);
};

extern s32 D_00061FEC;
extern "C" s32 func_0001D56C(void *, void *, s32);
extern "C" Node1C9EC *func_00013858(s32);
extern "C" s32 func_0001BE08(void *, void *, s32, s32, s32, s32);
extern "C" s32 func_0001CCB0(struct Obj1CCB0 *, struct Node1CCB0 **);
extern "C" s32 func_0001CD80(s32 *, s32 **);

s32 Obj1C9EC::SetMode(s32 mode) {
    Obj1C9EC *self = this;
    if (self->f14 == 0) {
        return (s32) 0x80040A00;
    }
    Node1C9EC *node = (Node1C9EC *) func_0001C370((struct Obj1C1A0 *)self);
    func_0001D6A8(self, 0);
    s32 ret = (s32) 0x80004005;
    switch (mode) {
    case 1:
        ret = func_0001BE08(self, node, 0, 1, 0, 0);
        if (ret != 0 && D_00061FC8 != 0) {
            ((void (*)(s32)) D_00061FC8)(4);
        }
        break;
    case 0:
        if (func_0001C970((s32) self) != 0) {
            Node1C9EC *n = node;
            if (n->fC != 0) {
                n = func_00013858(n->fC);
            }
            ret = func_0001D56C(self, n, 0);
        } else {
        do_stop:
            ret = func_0001D56C(self, (void *) func_0001C370((struct Obj1C1A0 *)self), 1);
        }
        break;
    case 2:
        do {
            ret = func_0001CCB0((Obj1CCB0 *) self, (Node1CCB0 **) &node);
            if (((func_0001C7B4((s32) self) ^ 1) & 1) && ret != 0) {
                goto do_stop;
            }
            if (node == NULL) {
                goto do_stop;
            }
            ret = func_0001BE08(self, node, 0, 1, 0, 0);
        } while (ret != 0);
        break;
    case 3:
        do {
            ret = func_0001CD80((s32 *) self, (s32 **) &node);
            if (((func_0001C7B4((s32) self) ^ 1) & 1) && ret != 0) {
                goto do_stop;
            }
            if (node == NULL) {
                goto do_stop;
            }
            ret = func_0001BE08(self, node, 0, 1, 0, 0);
        } while (ret != 0);
        break;
    case 4:
        break;
    }
    D_00061FEC = 4;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0001C918", func_0001C9EC);
#endif

#if FW_VERSION == 100
struct Node1CCB0 {
    u8 pad0[0x58];
    s32 f58;
};

struct Obj1CCB0 {
    s32 f0;
    s32 f4;
    s32 Method_1CBE0(void *node);
    s32 Step(Node1CCB0 **pnode);
};

s32 Obj1CCB0::Method_1CBE0(void *node) {
    if (node == NULL) {
        return -2;
    }
    void *n1 = node;
    void *n2 = node;
    bool f2 = true;
    s32 ret = 0;
    bool f1 = true;
    if (Step((Node1CCB0 **) &n1) == 1) {
        ret = 2;
        f1 = false;
    }
    if (func_0001CD80((s32 *) this, (s32 **) &n2) == 1) {
        ret = 1;
        f2 = false;
    }
    if (!f1 && !f2) {
        ret = -1;
        goto done;
    }
    if (func_0001C970((s32) this) == 0) {
        ret = -1;
        goto done;
    }
    if ((func_0001C7B4((s32) this) & 1) != 0) {
        ret = 0;
    }
done:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0001C918", func_0001CBE0);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001CE3C(s32 *, s32 *);
extern "C" s32 func_0001D5F8(void *, void *);

s32 Obj1CCB0::Step(Node1CCB0 **pnode) {
    Obj1CCB0 *self = this;
    s32 flag = 0;
    func_00017D88(self->f4, (s32) *pnode);
    Node1CCB0 *cur = *pnode;
    s32 ret;
    if ((cur->f58 ^ 0x80) == 0) flag = 1;
    while (1) {
        if ((cur->f58 ^ 0x80) == 0) ret = 1;
        else ret = flag;
        flag = ret;
        cur = (Node1CCB0 *) func_0001CE3C((s32 *)self, (s32 *)cur);
        if (cur == *pnode) { cur = NULL; break; }
        if (func_0001D5F8(self, cur) >= 0) break;
    }
    func_00017DA4(self->f4, (s32) *pnode);
    *pnode = cur;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0001C918", func_0001CCB0);
#endif
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION == 100
extern "C" s32 func_0001CEF0(s32 *, s32 *);
extern "C" s32 func_0001CD80(s32 *arg0, s32 **arg1) {
    s32 r = 0;
    s32 b;
    s32 *p;
    func_00017D88(arg0[1], (s32)*arg1);
    p = *arg1;
    do {
        p = (s32 *)func_0001CEF0(arg0, p);
        if ((p[0x58 / 4] ^ 0x80) == 0) b = 1; else b = r;
        r = b;
        if (p == *arg1) {
            p = 0;
            break;
        }
    } while (func_0001D5F8(arg0, p) < 0);
    func_00017DA4(arg0[1], (s32)*arg1);
    *arg1 = p;
    return b;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION == 100
extern "C" s32 func_0001CFA0(s32 *, s32 *);
extern "C" s32 func_00016660(s32, s32);
extern "C" s32 func_0001D07C(s32 *, s32);
#define F1D038 ((s32 (*)(s32 *, s32 *, s32))func_0001D038)
extern "C" s32 func_0001CE3C(s32 *arg0, s32 *arg1) {
    s32 x;
    s32 y;
    s32 z;
    if ((arg1[0x58 / 4] ^ 0x80) == 0) {
        arg1 = (s32 *)func_0001D07C(arg0, (s32)arg1);
    } else {
        x = ((s32 (*)(s32 *))func_0001CFA0)(arg0);
        y = func_0001689C(arg0[1], (s32)arg1);
        z = func_00016660(arg0[1], y);
        if (x >= 0 && ++x < z) {
            arg1 = (s32 *)func_0001D07C(arg0, F1D038(arg0, arg1, x));
        } else {
            arg1 = (s32 *)y;
        }
    }
    return (s32)arg1;
}

extern "C" s32 func_0001CEF0(s32 *arg0, s32 *arg1) {
    s32 n = func_00016660(arg0[1], (s32)arg1);
    s32 i;
    if (n > 0) {
        arg1 = (s32 *)func_00016728(arg0[1], (s32)arg1, n - 1);
    } else if ((arg1[0x58 / 4] ^ 0x80) != 0) {
        do {
            i = func_0001CFA0(arg0, arg1);
            if (--i >= 0) {
                arg1 = (s32 *)F1D038(arg0, arg1, i);
                break;
            }
            arg1 = (s32 *)func_0001689C(arg0[1], (s32)arg1);
        } while ((arg1[0x58 / 4] ^ 0x80) != 0);
    }
    return (s32)arg1;
}

#endif
