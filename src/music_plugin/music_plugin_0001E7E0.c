/* cflags[100,103,150,152]: -O2 -ffunction-sections */
/* lang: c++ */
/* cflags: -O2 */

#if FW_VERSION < 201
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#endif

#include "common.h"
#include "likely.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

s32 func_0001C918(MusicPlayerObj *obj, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = obj->unk10 & ~8;
    obj->unk10 = temp_v0;
    var_v1 = temp_v0;
    if (arg1 & 0xFF) {
        var_v1 = temp_v0 | 8;
    }
    obj->unk10 = var_v1;
    func_0001C7C4((struct Obj_1C7C4 *)obj, func_0001C7B4(obj));
    return 0;
}

s32 func_0001C970(MusicPlayerObj *arg0) {
    return (arg0->unk10 >> 3) & 1;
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

struct Node1CCB0 {
#if FW_VERSION >= 150
    u8 pad0[0x5C];
#else
    u8 pad0[0x58];
#endif
    s32 f58;
};

struct Obj1CCB0 : MusicPlayerObj {
    s32 Method_1CBE0(void *node);
#if FW_VERSION >= 150
    s32 Step(Node1CCB0 **pnode, s32 *track);
#else
    s32 Step(Node1CCB0 **pnode);
#endif
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0001CE3C(s32 *, s32 *);
extern "C" s32 func_0001CEF0(s32 *, s32 *);
extern "C" s32 func_0001D5F8(s32 *arg0, s32 arg1, s32 *out);
extern "C" s32 func_00017BC4(s32 arg0, s32 arg1, s32 arg2);
extern "C" s32 func_00017C30(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION >= 150
extern "C" s32 func_0001CD80(Obj1CCB0 *, Node1CCB0 **, s32 *);
extern "C" s32 func_000154B8(s32);
#endif
#endif

#if FW_VERSION < 201
struct Node1C9EC {
    u8 pad0[0xC];
    s32 fC;
};

struct Obj1C9EC : MusicPlayerObj {
    s32 SetMode(s32 mode);
};

extern s32 D_00061FEC;
extern "C" s32 func_0001D56C(void *, void *, s32);
extern "C" Node1C9EC *func_00013858(s32);
extern "C" s32 func_0001BE08(void *, void *, void *, s32, s32, s32);
#if FW_VERSION < 150
extern "C" s32 func_0001CCB0(struct Obj1CCB0 *, struct Node1CCB0 **);
extern "C" s32 func_0001CD80(struct Obj1CCB0 *, struct Node1CCB0 **);
#else
extern "C" s32 func_0001CCB0(struct Obj1CCB0 *, struct Node1CCB0 **, s32 *);
extern "C" s32 func_0001CD80(struct Obj1CCB0 *, struct Node1CCB0 **, s32 *);
extern "C" s32 func_0001C518(void *, void *, s32 *, s32, s32, s32, s32);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Obj1C9EC::SetMode(s32 mode) {
    Obj1C9EC *self = this;
    if (self->unk14 == 0) {
        return (s32) 0x80040A00;
    }
    s32 ret = (s32) 0x80004005;
    Node1C9EC *node = (Node1C9EC *) func_0001C370((struct Obj1C1A0 *)self);
    switch (mode) {
    case 1:
        ret = func_0001C518(self, node, 0, 1, 0, 0, 0);
        if (ret != 0 && D_00061FC8 != 0) {
            ((void (*)(s32)) D_00061FC8)(4);
        }
        break;
    case 0:
        if (func_0001C970(self) != 0) {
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
        while (ret != 0) {
            s32 end = func_0001CCB0((Obj1CCB0 *) self, (Node1CCB0 **) &node, &ret);
            if (((func_0001C7B4(self) ^ 1) & 1) && end != 0) {
                goto do_stop;
            }
            if (node == NULL) {
                goto do_stop;
            }
            ret = func_0001C518(self, node, 0, 1, 0, 0, 0);
        }
        break;
    case 3:
        while (ret != 0) {
            s32 end = func_0001CD80((Obj1CCB0 *) self, (Node1CCB0 **) &node, &ret);
            if (((func_0001C7B4(self) ^ 1) & 1) && end != 0) {
                goto do_stop;
            }
            if (node == NULL) {
                goto do_stop;
            }
            ret = func_0001C518(self, node, 0, 1, 0, 0, 0);
        }
        break;
    case 4:
        break;
    }
    D_00061FEC = 4;
    return ret;
}

s32 Obj1CCB0::Method_1CBE0(void *node) {
    if (node == NULL) {
        return -2;
    }
    void *n1 = node;
    void *n2 = node;
    s32 track;
    bool f2 = true;
    s32 ret = 0;
    bool f1 = true;
    if (Step((Node1CCB0 **) &n1, &track) == 1) {
        ret = 2;
        f1 = false;
    }
    if (func_0001CD80(this, (Node1CCB0 **) &n2, &track) == 1) {
        ret = 1;
        f2 = false;
    }
    if ((!f1 && !f2) || func_0001C970(this) == 0) {
        ret = -1;
    } else {
        s32 mode = func_0001C7B4(this);
        if ((mode & 1) != 0 && mode != 5) {
            ret = 0;
        }
    }
    return ret;
}

s32 Obj1CCB0::Step(Node1CCB0 **pnode, s32 *result) {
    Obj1CCB0 *self = this;
    s32 flag = 0;
    s32 track = 0;
    func_00017BC4(self->unk04, (s32) *pnode, 2);
    Node1CCB0 *cur = *pnode;
    s32 ret;
    if ((cur->f58 ^ 0x80) == 0) flag = 1;
    *result = 0x80040A03;
    while (1) {
        if ((cur->f58 ^ 0x80) == 0) ret = 1;
        else ret = flag;
        flag = ret;
        cur = (Node1CCB0 *) func_0001CE3C((s32 *)self, (s32 *)cur);
        if (cur == *pnode) { cur = NULL; break; }
        s32 r = func_0001D5F8((s32 *)self, (s32) cur, &track);
        *result = r != 0x80040A03 ? r : *result;
        if (func_000154B8(*result) == 3) break;
        if (*result == 0) break;
    }
    s32 start = (s32) *pnode;
    func_00017C30(self->unk04, start, 2);
    *pnode = cur;
    return ret;
}

extern "C" s32 func_0001CD80(Obj1CCB0 *player, Node1CCB0 **pnode, s32 *result) {
    s32 r = 0;
    s32 b;
    func_00017BC4(player->unk04, (s32) *pnode, 2);
    *result = 0x80040A03;
    s32 track = 0;
    Node1CCB0 *p = *pnode;
    do {
        p = (Node1CCB0 *) func_0001CEF0((s32 *) player, (s32 *) p);
        if ((p->f58 ^ 0x80) == 0) b = 1; else b = r;
        r = b;
        if (p == *pnode) {
            p = 0;
            break;
        }
        s32 res = func_0001D5F8((s32 *) player, (s32) p, &track);
        *result = res != 0x80040A03 ? res : *result;
        if (func_000154B8(*result) == 3) break;
    } while (*result != 0);
    s32 start = (s32) *pnode;
    func_00017C30(player->unk04, start, 2);
    *pnode = p;
    return b;
}
#endif

#if FW_VERSION < 150
s32 Obj1C9EC::SetMode(s32 mode) {
    Obj1C9EC *self = this;
    if (self->unk14 == 0) {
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
        if (func_0001C970(self) != 0) {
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
            if (((func_0001C7B4(self) ^ 1) & 1) && ret != 0) {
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
            ret = func_0001CD80((Obj1CCB0 *) self, (Node1CCB0 **) &node);
            if (((func_0001C7B4(self) ^ 1) & 1) && ret != 0) {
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
    if (func_0001CD80(this, (Node1CCB0 **) &n2) == 1) {
        ret = 1;
        f2 = false;
    }
    if (!f1 && !f2) {
        ret = -1;
        goto done;
    }
    if (func_0001C970(this) == 0) {
        ret = -1;
        goto done;
    }
    if ((func_0001C7B4(this) & 1) != 0) {
        ret = 0;
    }
done:
    return ret;
}
#endif

#if FW_VERSION == 103
s32 Obj1CCB0::Step(Node1CCB0 **pnode) {
    Obj1CCB0 *self = this;
    s32 flag = 0;
    s32 track = 0;
    func_00017BC4(self->unk04, (s32) *pnode, 2);
    Node1CCB0 *cur = *pnode;
    s32 ret;
    if ((cur->f58 ^ 0x80) == 0) flag = 1;
    while (1) {
        if ((cur->f58 ^ 0x80) == 0) ret = 1;
        else ret = flag;
        flag = ret;
        cur = (Node1CCB0 *) func_0001CE3C((s32 *)self, (s32 *)cur);
        if (cur == *pnode) { cur = NULL; break; }
        if (func_0001D5F8((s32 *)self, (s32) cur, &track) == 0) break;
    }
    s32 start = (s32) *pnode;
    func_00017C30(self->unk04, start, 2);
    *pnode = cur;
    return ret;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION < 103
extern "C" s32 func_0001CE3C(s32 *, s32 *);
extern "C" s32 func_0001D5F8(s32 *, s32 *);
#endif
#endif

#if FW_VERSION == 100
s32 Obj1CCB0::Step(Node1CCB0 **pnode) {
    Obj1CCB0 *self = this;
    s32 flag = 0;
    func_00017D88(self->unk04, (s32) *pnode);
    Node1CCB0 *cur = *pnode;
    s32 ret;
    if ((cur->f58 ^ 0x80) == 0) flag = 1;
    while (1) {
        if ((cur->f58 ^ 0x80) == 0) ret = 1;
        else ret = flag;
        flag = ret;
        cur = (Node1CCB0 *) func_0001CE3C((s32 *)self, (s32 *)cur);
        if (cur == *pnode) { cur = NULL; break; }
        if (func_0001D5F8((s32 *)self, (s32 *)cur) >= 0) break;
    }
    func_00017DA4(self->unk04, (s32) *pnode);
    *pnode = cur;
    return ret;
}
#endif

#if FW_VERSION < 201
/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

extern "C" s32 func_0001CEF0(s32 *, s32 *);
#endif

#if FW_VERSION == 103
extern "C" s32 func_0001CD80(Obj1CCB0 *player, Node1CCB0 **pnode) {
    s32 r = 0;
    s32 b;
    func_00017BC4(player->unk04, (s32) *pnode, 2);
    s32 track = 0;
    Node1CCB0 *p = *pnode;
    do {
        p = (Node1CCB0 *) func_0001CEF0((s32 *) player, (s32 *) p);
        if ((p->f58 ^ 0x80) == 0) b = 1; else b = r;
        r = b;
        if (p == *pnode) {
            p = 0;
            break;
        }
    } while (func_0001D5F8((s32 *) player, (s32) p, &track) != 0);
    s32 start = (s32) *pnode;
    func_00017C30(player->unk04, start, 2);
    *pnode = p;
    return b;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001CD80(Obj1CCB0 *player, Node1CCB0 **pnode) {
    s32 r = 0;
    s32 b;
    Node1CCB0 *p;
    func_00017D88(player->unk04, (s32)*pnode);
    p = *pnode;
    do {
        p = (Node1CCB0 *) func_0001CEF0((s32 *) player, (s32 *) p);
        if ((p->f58 ^ 0x80) == 0) b = 1; else b = r;
        r = b;
        if (p == *pnode) {
            p = 0;
            break;
        }
    } while (func_0001D5F8((s32 *) player, (s32 *) p) < 0);
    func_00017DA4(player->unk04, (s32)*pnode);
    *pnode = p;
    return b;
}
#endif

#if FW_VERSION < 201
/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

extern "C" s32 func_0001CFA0(MusicMainObj *, s32);
extern "C" s32 func_00016660(s32, s32);
extern "C" s32 func_0001D07C(s32 *, s32);
#define F1D038 ((s32 (*)(s32 *, s32 *, s32))func_0001D038)

extern "C" s32 func_0001CE3C(s32 *arg0, s32 *arg1) {
    s32 x;
    s32 y;
    s32 z;
#if FW_VERSION >= 150
    if ((arg1[0x5C / 4] ^ 0x80) == 0) {
#else
    if ((arg1[0x58 / 4] ^ 0x80) == 0) {
#endif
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
#if FW_VERSION >= 150
    } else if ((arg1[0x5C / 4] ^ 0x80) != 0) {
#else
    } else if ((arg1[0x58 / 4] ^ 0x80) != 0) {
#endif
        do {
            i = func_0001CFA0((MusicMainObj *)arg0, (s32)arg1);
            if (--i >= 0) {
                arg1 = (s32 *)F1D038(arg0, arg1, i);
                break;
            }
            arg1 = (s32 *)func_0001689C(arg0[1], (s32)arg1);
#if FW_VERSION >= 150
        } while ((arg1[0x5C / 4] ^ 0x80) != 0);
#else
        } while ((arg1[0x58 / 4] ^ 0x80) != 0);
#endif
    }
    return (s32)arg1;
}

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

extern "C" s32 func_00016660(s32, s32);
#endif

#if FW_VERSION == 103
extern "C" s32 func_000154B8(s32 arg0);

extern "C" s32 func_0001CFA0(MusicMainObj *arg0, s32 arg1) {
    s32 i = 0;
    s32 a = func_0001689C(arg0->unk04, arg1);
    s32 n = func_00016660(arg0->unk04, a);
    if (func_000154B8(func_00017BA8(arg0->unk04, arg1)) == 3) {
        return -2;
    }
    if (n > 0) {
        do {
            if (arg1 == func_00016728(arg0->unk04, a, i)) return i;
            i++;
        } while (i < n);
    }
    return -1;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_0001CFA0(MusicMainObj *arg0, s32 arg1) {
    s32 i = 0;
    s32 a = func_0001689C(arg0->unk04, arg1);
    s32 n = func_00016660(arg0->unk04, a);
    if (n > 0) {
        do {
            if (arg1 == func_00016728(arg0->unk04, a, i)) return i;
            i++;
        } while (i < n);
    }
    return -1;
}
#endif

#if FW_VERSION < 201
void func_0001D038(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    func_00016728(arg0->unk04, func_0001689C(arg0->unk04, arg1), arg2);
}

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

extern "C" s32 func_00016660(s32, s32);

extern "C" s32 func_0001D07C(s32 *arg0, s32 arg1) {
    while (func_00016660(arg0[1], arg1) > 0) {
        arg1 = func_00016728(arg0[1], arg1, 0);
    }
    return arg1;
}

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

extern "C" s32 func_000165FC(s32, s32);

extern "C" s32 func_0001D0D4(s32 *arg0, s32 arg1, s32 arg2) {
    s32 n = func_000165FC(arg0[1], arg0[2]);
    s32 r = 0x80070057;
    if ((arg1 < n) & (arg1 >= 0)) {
        r = func_0001F02C(arg1, arg2);
    }
    return r;
}

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

extern "C" s32 func_0001D07C(s32 *, s32);
extern "C" s32 func_000165FC(s32, s32);
extern "C" s32 func_0001CE3C(s32 *, s32 *);

extern "C" s32 func_0001D144(s32 *arg0, s32 arg1) {
    s32 r = func_0001D07C(arg0, arg1);
    while (r != arg1) {
        if (func_000165FC(arg0[1], r) > 0) {
            break;
        }
        r = func_0001CE3C(arg0, (s32 *)r);
    }
    return r;
}
#endif

#if FW_VERSION == 150
/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
struct Obj1D1F4 {
    virtual ~Obj1D1F4();
    u32 pad04[3];
    s64 val;
};

struct Evt1D1F4 {
#if FW_VERSION < 150
    u8 pad[0x58];
#else
    u8 pad[0x5C];
#endif
    s32 type;
};

struct Self1D1F4 {
    u32 f00;
    s32 f04;
    s32 Method_1D1F4(Evt1D1F4 *evt);
};

s32 Self1D1F4::Method_1D1F4(Evt1D1F4 *evt) {
    s32 ret = -1;
    switch (evt->type) {
        case 1:
            ret = 1;
            break;
        case 2:
            ret = 0;
            break;
        case 4: {
            Obj1D1F4 *o = (Obj1D1F4 *)func_00015A00(this->f04, (s32)evt, 1, 5, 0);
            if (o == 0) {
                ret = -1;
                break;
            }
            switch (o->val) {
                case 0: ret = 3; break;
                case 1: ret = 4; break;
                case 2: ret = 5; break;
                default: ret = -1; break;
            }
            if (o != 0) {
                delete o;
            }
            break;
        }
        case 0:
        case 3:
        default:
            ret = -1;
            break;
    }
    return ret;
}
#endif

#if FW_VERSION == 152
/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
struct Obj1D1F4 {
    virtual ~Obj1D1F4();
    u32 pad04[3];
    s64 val;
};

struct Evt1D1F4 {
#if FW_VERSION < 150
    u8 pad[0x58];
#else
    u8 pad[0x5C];
#endif
    s32 type;
};

struct Self1D1F4 {
    u32 f00;
    s32 f04;
    s32 Method_1D1F4(Evt1D1F4 *evt);
};

s32 Self1D1F4::Method_1D1F4(Evt1D1F4 *evt) {
    s32 ret = -1;
    switch (evt->type) {
        case 1:
            ret = 1;
            break;
        case 2:
            ret = 0;
            break;
        case 4: {
            Obj1D1F4 *o = (Obj1D1F4 *)func_00015A00(this->f04, (s32)evt, 1, 5, 0);
            if (o == 0) {
                ret = -1;
                break;
            }
            switch (o->val) {
                case 0: ret = 3; break;
                case 1: ret = 4; break;
                case 2: ret = 5; break;
                default: ret = -1; break;
            }
            if (o != 0) {
                delete o;
            }
            break;
        }
        case 0:
        case 3:
        default:
            ret = -1;
            break;
    }
    return ret;
}
#endif

#if FW_VERSION == 100
/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
extern "C" s32 func_0001D1B0(MusicMainObj *arg0) {
    void *p = (void *)arg0->unk0C;
    if (__builtin_expect(p != 0, 0)) {
        operator delete[](p);
    }
    arg0->unk0C = 0;
    return 0;
}
#endif

#if FW_VERSION < 150
/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

struct Obj1D1F4 {
    virtual ~Obj1D1F4();
    u32 pad04[3];
    s64 val;
};

struct Evt1D1F4 {
#if FW_VERSION < 150
    u8 pad[0x58];
#else
    u8 pad[0x5C];
#endif
    s32 type;
};

struct Self1D1F4 {
    u32 f00;
    s32 f04;
    s32 Method_1D1F4(Evt1D1F4 *evt);
};

s32 Self1D1F4::Method_1D1F4(Evt1D1F4 *evt) {
    s32 ret = -1;
    switch (evt->type) {
        case 1:
            ret = 1;
            break;
        case 2:
            ret = 0;
            break;
        case 4: {
            Obj1D1F4 *o = (Obj1D1F4 *)func_00015A00(this->f04, (s32)evt, 1, 5, 0);
            if (o == 0) {
                ret = -1;
                break;
            }
            switch (o->val) {
                case 0: ret = 3; break;
                case 1: ret = 4; break;
                case 2: ret = 5; break;
                default: ret = -1; break;
            }
            if (o != 0) {
                delete o;
            }
            break;
        }
        case 0:
        case 3:
        default:
            ret = -1;
            break;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0001D31C(MusicPlayerObj *arg0) {
    s32 s = D_00061FE8;
    if (s == 3) {
        func_0001C4B4(arg0);
    } else if (s < 4) {
        if (s >= 0) {
            func_0001C410(arg0);
        }
    }
    D_00061FDA = 0;
    return 0;
}
#endif

#if FW_VERSION < 201
/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

struct Ent1D378 {
    s32 f00;
    s32 f04;
    s32 f08;
};

struct Obj1C1A0 : MusicPlayerObj {};
struct Obj1D378 : Obj1C1A0 {
    s32 Method_1D378();
};

extern "C" {
extern s32 D_00062000;
s32 func_000165FC(s32, s32);
s32 func_00016774(s32, s32, s32);
s32 func_0001D0D4(s32 *, s32, s32);
s32 func_0001CBE0(Obj1D378 *, s32);
#if FW_VERSION < 150
s32 func_0001CCB0(struct Obj1CCB0 *, struct Node1CCB0 **);
#endif
s32 func_0001D56C(void *, void *, s32);
s32 func_0001BE08(void *, void *, void *, s32, s32, s32);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* an entry of the media file tree (only the members used here) */
struct TrackNode1EBEC {
    u32 pad00;
    s32 kind;       /* 1: directory */
    u8 pad08[8];
    const char *path; /* 0: the path is stored in the entry itself */
    char pathBuf[0x48];
    s32 type;
    const char *GetPath() const { return path ? path : pathBuf; }
    bool IsDirectory() const { return kind == 1; }
    bool IsType80() const { return type == 0x80; }
};

/* file attributes returned by func_00015A00 */
struct TrackNumAttr1EBEC {
    virtual ~TrackNumAttr1EBEC();
    u32 pad04[3];
    s64 val;
};

struct TrackDateAttr1EBEC {
    virtual ~TrackDateAttr1EBEC();
    u32 pad04[2];
    s32 year, month, day, hour, minute, second;
};

static inline bool operator==(const Class_0005F638 &a, const Class_0005F638 &b) {
    return a.unkC == b.unkC && a.unk10 == b.unk10 && a.unk14 == b.unk14 && a.unk18 == b.unk18 &&
           a.unk1C == b.unk1C && a.unk20 == b.unk20;
}

/* remembers where the played track is, so that it can be found again after the file tree was rebuilt
   (real names unknown) */
class TrackPos1EBEC {
public:
    s32 tree;
    s32 unk4;
    s32 rootId;
    s32 index[3]; /* position inside each directory level */
    char path[0x108];
    s32 size;
    s32 attrD;
    Class_0005F638 date;

    TrackPos1EBEC();
    s32 Reset(s32 id);
    s32 GetUnk4();
    s32 Find(TrackNode1EBEC *root, TrackNode1EBEC **out);
    s32 IndexOf(TrackNode1EBEC *node);
    s32 SizeOf(TrackNode1EBEC *node);
    Class_0005F638 DateOf(TrackNode1EBEC *node);
    s32 AttrDOf(TrackNode1EBEC *node);
    s32 Set(s32 arg1, TrackNode1EBEC *node);
    s32 Save(TrackNode1EBEC *node);
    s32 SetUnk4(s32 val);
    s32 Matches(TrackNode1EBEC *node);
};

extern TrackPos1EBEC D_00066A74;
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION < 152
extern s32 D_00066A14;
#define TRACK_INDEX_1D378 D_00066A14
#else
extern s32 D_00066394;
#define TRACK_INDEX_1D378 D_00066394
#endif

s32 Obj1D378::Method_1D378() {
    Obj1D378 *self = this;
    s32 mode = func_0001C7B4(self);
    s32 next = TRACK_INDEX_1D378 + 1;
    s32 cnt = func_000165FC(self->unk04, self->unk08);
    if (next < cnt) {
        s32 id = ((Ent1D378 *)self->unk0C)[next].f08;
        s32 item = func_00016774(self->unk04, self->unk08, id);
        if (item != 0) {
            func_0001D0D4((s32 *)self, next, 0);
            D_00066A74.Set(0, (TrackNode1EBEC *) item);
            func_0001C410(self);
            return 0;
        }
    }
    if (func_0001C970(self) != 0) {
        switch (mode) {
        case 0:
        case 2: {
            s32 track;
            s32 cur = func_0001C370(self);
            s32 r = func_0001CBE0(self, cur);
            if (r == 2) {
                func_0001CCB0((struct Obj1CCB0 *)self, (struct Node1CCB0 **)&cur, &track);
                func_0001D56C(self, (void *)cur, 1);
            } else if (r == -1) {
                func_0001D56C(self, (void *)cur, 1);
            } else {
                func_0001CCB0((struct Obj1CCB0 *)self, (struct Node1CCB0 **)&cur, &track);
                if (cur != 0 && func_0001C518(self, (void *)cur, 0, 1, 0, 1, 0) == 0) {
                    func_0001C410(self);
                } else {
                    func_0001D56C(self, (void *)func_0001C370(self), 1);
                }
            }
            break;
        }
        case 1:
        case 3:
        case 5: {
            s32 track;
            s32 cur = func_0001C370(self);
            if (func_0001CBE0(self, cur) != -1) {
                func_0001CCB0((struct Obj1CCB0 *)self, (struct Node1CCB0 **)&cur, &track);
            }
            if (cur != 0 && func_0001C518(self, (void *)cur, 0, 1, 0, 1, 0) == 0) {
                func_0001C410(self);
            } else {
                func_0001D56C(self, (void *)func_0001C370(self), 1);
            }
            break;
        }
        case 4:
            break;
        }
    } else {
        if ((func_0001C7B4(self) & 1) == 0) {
            func_0001D56C(self, (void *)func_0001C370(self), 1);
        } else {
            if (func_0001C518(self, (void *)func_0001C370(self), 0, 1, 0, 0, 0) == 0) {
                func_0001C410(self);
            } else {
                func_0001D56C(self, (void *)func_0001C370(self), 1);
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 Obj1D378::Method_1D378() {
    s32 mode = func_0001C7B4(this);
    if (__builtin_expect(mode == 5, 0)) {
        if (D_00061FC8 != 0) {
            ((void (*)(s32))D_00061FC8)(4);
        }
        return 0;
    }
    s32 next = D_00062000 + 1;
    s32 cnt = func_000165FC(this->unk04, this->unk08);
    if (next < cnt) goto check_next;
do_body:
    if (func_0001C970(this) != 0) {
        switch (mode) {
        case 0:
        case 2: {
            s32 cur = func_0001C370(this);
            s32 r = func_0001CBE0(this, cur);
            if (r == 2) {
                func_0001CCB0((struct Obj1CCB0 *)this, (struct Node1CCB0 **)&cur);
                func_0001D56C(this, (void *)cur, 1);
            } else if (r == -1) {
                func_0001D56C(this, (void *)cur, 1);
            } else {
                func_0001CCB0((struct Obj1CCB0 *)this, (struct Node1CCB0 **)&cur);
                if (__builtin_expect(cur != 0, 0) && func_0001BE08(this, (void *)cur, 0, 1, 0, 0) == 0) {
                    func_0001C410(this);
                } else {
                    func_0001D56C(this, (void *)func_0001C370(this), 1);
                }
            }
            break;
        }
        case 1:
        case 3: {
            s32 cur = func_0001C370(this);
            if (func_0001CBE0(this, cur) != -1) {
                func_0001CCB0((struct Obj1CCB0 *)this, (struct Node1CCB0 **)&cur);
            }
            if (__builtin_expect(cur != 0, 0) && func_0001BE08(this, (void *)cur, 0, 1, 0, 0) == 0) {
                func_0001C410(this);
            } else {
                func_0001D56C(this, (void *)func_0001C370(this), 1);
            }
            break;
        }
        case 4:
        case 5:
            break;
        }
    } else {
        if ((func_0001C7B4(this) & 1) == 0) {
            func_0001D56C(this, (void *)func_0001C370(this), 1);
        } else {
            if (func_0001BE08(this, (void *)func_0001C370(this), 0, 1, 0, 0) == 0) {
                func_0001C410(this);
            } else {
                func_0001D56C(this, (void *)func_0001C370(this), 1);
            }
        }
    }
    return 0;
check_next:
    s32 id = ((Ent1D378 *)this->unk0C)[next].f08;
    if (func_00016774(this->unk04, this->unk08, id) == 0) goto do_body;
    func_0001D0D4((s32 *)this, next, 0);
    func_0001C410(this);
    return 0;
}

extern "C" s32 func_0001D56C(void *arg0, void *arg1, s32 arg2) {
    s32 sp[4];
    s32 temp_s0;

    sp[0] = 0;
    sp[1] = 0;
    sp[2] = 4;
    temp_s0 = func_0001BE08(arg0, arg1, sp, arg2 & 0xFF, 0, 1);
    if (D_00061FC8 != 0) {
        ((void (*)(s32))D_00061FC8)(4);
    }
    if (D_00061FC4 != 0) {
        ((void (*)(void *))D_00061FC4)(sp);
    }
    return temp_s0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0001C518(void *, void *, s32 *, s32, s32, s32, s32);

extern "C" s32 func_0001D56C(void *arg0, void *arg1, s32 arg2) {
    s32 sp[4];
    s32 temp_s0;

    sp[0] = 0;
    sp[1] = 0;
    sp[2] = 4;
    temp_s0 = func_0001C518(arg0, arg1, sp, arg2 & 0xFF, 0, 1, 0);
    if (D_00061FC8 != 0) {
        ((void (*)(s32))D_00061FC8)(4);
    }
    if (D_00061FC4 != 0) {
        ((void (*)(void *))D_00061FC4)(sp);
    }
    return temp_s0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0001C3A4(s32 *, s32, s32 *);
extern "C" s32 func_000154B8(s32);
/* the position of the group's first track that has no error (0: found); stops at a memory stick that is gone */
extern "C" s32 func_0001D5F8(s32 *arg0, s32 arg1, s32 *out) {
    s32 db = arg0[1];
    s32 n = func_000165FC(db, arg1);
#if FW_VERSION >= 150
    /* Obj1C1A0::Method_0001C1A0 has the same annotated check; no plain form gives this register order */
    if (unlikely(n == 0)) {
        return 0x80040A03;
    }
#endif
    for (s32 i = 0; i < n; i++) {
        s32 r = func_00017BA8(arg0[1], func_0001C3A4(arg0, i, (s32 *) arg1));
        if (r == 0) {
            *out = func_0001680C(arg0[1], arg1, i);
            return 0;
        }
        if (func_000154B8(r) == 3) {
            return r;
        }
    }
    return 0x80040A04;
}
#endif

#if FW_VERSION < 201
/* a player event as the callback func_0001DBF0 gets it */
struct MusicPlayerEvent {
    s32 code;
    s32 state;
    s32 unk8;
    s32 unkC;
    s32 speed;
    s32 position;
    s32 length;
    s32 unk1C;
    s32 unk20;
    s32 error;
    s32 unk28;
    s32 unk2C;
#if FW_VERSION >= 103
    s32 unk30;
#endif
};
extern "C" {
extern u8 D_00061FDD;
extern s32 D_00061FE4;
extern s32 D_00062034;
extern MusicPlayerEvent D_00061FF8; /* the last failed event */
void func_00017B44(s32, s32, s32);
void func_0001D378(void *);
void sce_paf_private_printf(const char *, ...);
}

struct Obj1D6D8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
#endif

#if FW_VERSION == 150
// music_plugin_0001E7E0.c:871
extern "C" s32 func_00017BA8(s32, s32);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0001C3A4(s32 *, s32, s32 *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001D5F8(s32 *arg0, s32 *arg1) {
    s32 i = 0;
    s32 n = func_000165FC(arg0[1], (s32)arg1);
    for (; i < n; i++) {
        if (func_00017BA8(arg0[1], func_0001C3A4(arg0, i, arg1)) == 0) {
            break;
        }
    }
    if (i < n) {
        return func_0001680C(arg0[1], arg0[2], i);
    }
    return -1;
}
#endif

#if FW_VERSION < 150
/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
s32 func_0001D6A8(MusicPlayerObj *arg0, s32 arg1) {
    if (((arg0->unk41C == arg1) | (arg1 == 0)) != 0) {
        arg0->unk15 = 0;
        arg0->unk418 = 0;
        arg0->unk41C = 0;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
// music_plugin_0001E7E0.c:871
extern "C" s32 func_00017BA8(s32, s32);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0001D6D8(Obj1D6D8 *arg0, s32 *arg1) {
    s32 ret = 1;
    s32 sp[3];
    s32 track;
    switch (*arg1) {
        case 0x5001:
        case 0x5002:
        case 0x5003:
        case 0x5004:
        case 0x5005:
        case 0x5006:
        case 0x5007:
        case 0x5008:
        case 0x500C:
        case 0x500F:
        case 0x5010:
        case 0x8300:
        case 0x960A:
        case 0x9619:
        case 0x961D:
        case 0x9624:
            ret = 0;
            break;
        case 0:
        case 0x500D:
        case 0x960E:
        case 0x9614:
            *arg1 = 0;
            break;
        case (s32) 0x800496C4:
        case 0x9609:
        case 0x9617:
        case 0x9620:
        case 0x9621:
        case 0x9625:
        case 0x96A7:
        case 0x96B1:
        case 0x96B2:
        case 0x96B3:
        case 0x96B4:
        case 0x96B7:
        case 0x96C0:
        case 0x96C1:
        case 0x96C2:
        case 0x96C3:
            track = func_00016774(arg0->unk4, arg0->unk8, D_00061FF8.unk28);
            if (arg0->unk8 != D_00061FF8.unk30) {
                return 1;
            }
            if (func_00017BA8(arg0->unk4, track) == 0) {
                func_00017B44(arg0->unk4, track, *arg1);
            }
            sp[0] = D_00061FF8.unk28;
            sp[1] = D_00062034;
            sp[2] = D_00061FE4;
            if (D_00061FC4 != 0) {
                ((void (*)(void *)) D_00061FC4)(sp);
            }
            func_0001D378(arg0);
            D_00061FDD = 1;
            ret = 0;
            break;
        case 0x5009:
        case 0x500A:
            break;
        case 0x500B:
        case 0x96B8:
        case 0x96B9:
        default:
            sce_paf_private_printf("Error Code %x \n", *arg1);
            ret = 0;
            break;
    }
    return ret;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001D6D8(Obj1D6D8 *arg0, s32 *arg1) {
    s32 ret = 1;
    s32 sp[3];
    switch (*arg1) {
        case 0x5001:
        case 0x5002:
        case 0x5003:
        case 0x5004:
        case 0x5005:
        case 0x5006:
        case 0x5007:
        case 0x5008:
        case 0x500C:
        case 0x500F:
        case 0x5010:
        case 0x8300:
        case 0x960A:
        case 0x9619:
        case 0x961D:
        case 0x9624:
            ret = 0;
            break;
        case 0:
        case 0x500D:
        case 0x960E:
        case 0x9614:
            *arg1 = 0;
            break;
        case (s32) 0x800496C4:
        case 0x9609:
        case 0x9617:
        case 0x9620:
        case 0x9621:
        case 0x9625:
        case 0x96A7:
        case 0x96B1:
        case 0x96B2:
        case 0x96B3:
        case 0x96B4:
        case 0x96B7:
        case 0x96C0:
        case 0x96C1:
        case 0x96C2:
        case 0x96C3:
            func_00017B44(arg0->unk4, func_00016774(arg0->unk4, arg0->unk8, D_00061FF8.unk28), *arg1);
            sp[0] = D_00061FF8.unk28;
            sp[1] = D_00062034;
            sp[2] = D_00061FE4;
            if (D_00061FC4 != 0) {
                ((void (*)(void *)) D_00061FC4)(sp);
            }
            func_0001D378(arg0);
            D_00061FDD = 1;
            ret = 0;
            break;
        case 0x5009:
        case 0x500A:
            break;
        case 0x500B:
        case 0x96B8:
        case 0x96B9:
        default:
            sce_paf_private_printf("Error Code %x \n", *arg1);
            ret = 0;
            break;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" {
extern u8 D_00061FD8, D_00061FD9, D_00061FDB, D_00061FDC, D_00061FDE;
extern s32 D_00061FCC, D_00061FD0, D_00061FD4, D_00061FC8;
extern s32 D_00061FE0, D_00061FEC, D_00061FF0, D_00061FF4, D_00062050;
extern MusicPlayerEvent D_00062028; /* the last good event */
void func_0001BFE4(void *, s32);
s32 func_0001C9EC(void *, s32);
s32 func_0001D31C(MusicPlayerObj *);
s32 func_00014020(void *);
void func_00017D0C(s32, s32);
void *sce_paf_private_memcpy(void *, const void *, u32);
}

struct Item1D94C {
    u8 pad0[0x10];
    void *unk10;
    u8 unk14[1];
};

struct Obj1D94C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[9];
#if FW_VERSION >= 103
    u8 unk15[0x107];
    s32 unk11C;
    s32 unk120;
#else
    u8 unk15[0x403];
    s32 unk418;
    s32 unk41C;
#endif
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
namespace paf {
class CriticalSection {
public:
    void Enter();
    void Leave();
};
}

/* imported from paf: the loader fills in its address */
extern "C" paf::CriticalSection pafCriticalSection;
#endif

#if FW_VERSION < 201
/* scoped lock of the player state: 1.00 and 1.03 stop the dispatcher, 1.50 and 1.52 enter a critical section */
struct PlayerLock1EB48 {
    s32 state[4];
#if FW_VERSION < 150
    PlayerLock1EB48() { state[0] = sceKernelSuspendDispatchThread(); }
    ~PlayerLock1EB48() { sceKernelResumeDispatchThread(state[0]); }
#else
    PlayerLock1EB48() { pafCriticalSection.Enter(); }
    ~PlayerLock1EB48() { pafCriticalSection.Leave(); }
#endif
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0001D94C(struct Obj1D94C *arg0) {
    s32 err = 0;

    {
        PlayerLock1EB48 lock;
        err = D_00061FF8.error;
        D_00061FF8.error = 0;
    }
    s32 msg[3];

    if (!func_0001D6D8((Obj1D6D8 *) arg0, &err)) {
        return err;
    }

    if (D_00061FF4 != 2) {
        if (D_00061FD0 != 0) {
            ((void (*)(s32)) D_00061FD0)(D_00061FF4);
        }
        D_00061FF4 = 2;
    }

    if (D_00061FDC == 1) {
#if FW_VERSION >= 150
        func_0001BFE4(arg0, D_00062028.unk28);
#else
        func_0001BFE4(arg0, D_00062050);
#endif
        D_00061FDC = 0;
    }

    if (D_00061FD8 == 1) {
        D_00061FD8 = 0;
        if (D_00061FCC != 0) {
            ((void (*)(s32)) D_00061FCC)(D_00061FE0);
        }
    }

    if (D_00061FDD == 1) {
        if (D_00062028.error != 0x5012) {
            if (func_0001C370((Obj1C1A0 *) arg0) == func_000164F0(arg0->unk4, (struct Node34 *) D_00062028.unk30)) {
                msg[0] = D_00062028.unk28;
                msg[1] = D_00062028.unkC;
                msg[2] = D_00061FE4;
                if (D_00061FC4 != 0) {
                    ((void (*)(void *)) D_00061FC4)(msg);
                }
#if FW_VERSION >= 150
                D_00066A74.Set(D_00062028.unkC, (TrackNode1EBEC *) func_00016774(arg0->unk4, arg0->unk8, D_00062028.unk28));
#endif
            }
            D_00061FDD = 0;
        }
#if FW_VERSION >= 150
    } else {
        D_00066A74.SetUnk4(D_00062028.unkC);
#endif
    }

    if (D_00061FE4 != 5) {
        if (D_00061FC8 != 0) {
            ((void (*)(s32)) D_00061FC8)(D_00061FE4);
        }
        if (D_00061FE4 == 4 && D_00061FEC == 4) {
            Item1D94C *item = (Item1D94C *) func_00016774(arg0->unk4, arg0->unk8, D_00062028.unk28);
            if (item != 0) {
#if FW_VERSION >= 150
                D_00066A74.Set(D_00062028.unkC, (TrackNode1EBEC *) item);
#else
                void *src = item->unk10 ? item->unk10 : item->unk14;
                sce_paf_private_memcpy(arg0->unk15, src, 0x104);
                arg0->unk11C = D_00062028.unkC;
                arg0->unk120 = func_00014020(item);
#endif
            }
            func_00017C30(arg0->unk4, arg0->unk8, 1);
        }
        D_00061FE4 = 5;
    }

    if (D_00061FEC != 4) {
        err = func_0001C9EC(arg0, D_00061FEC);
    }

    if (D_00061FDB == 1) {
        D_00061FDB = 0;
        func_0001D31C((MusicPlayerObj *)arg0);
    }

    if (D_00061FD9 == 1) {
        if (D_00061FDE == 0 && D_00061FD4 != 0) {
            ((void (*)(s32)) D_00061FD4)(D_00061FF0);
        }
        D_00061FD9 = 0;
    }

    return err;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001D94C(struct Obj1D94C *arg0) {
    s32 sp[4];
    s32 msg[4];
    s32 err = 0;

    sp[0] = sceKernelSuspendDispatchThread();
    err = D_00061FF8.error;
    D_00061FF8.error = 0;
    sceKernelResumeDispatchThread(sp[0]);

    if (!func_0001D6D8((Obj1D6D8 *) arg0, &err)) {
        return err;
    }

    if (D_00061FF4 != 2) {
        if (D_00061FD0 != 0) {
            ((void (*)(s32)) D_00061FD0)(D_00061FF4);
        }
        D_00061FF4 = 2;
    }

    if (D_00061FDC == 1) {
        func_0001BFE4(arg0, D_00062050);
        D_00061FDC = 0;
    }

    if (D_00061FD8 == 1) {
        D_00061FD8 = 0;
        if (D_00061FCC != 0) {
            ((void (*)(s32)) D_00061FCC)(D_00061FE0);
        }
    }

    if (D_00061FDD == 1) {
        if (D_00062028.error != 0x5012) {
            msg[0] = D_00062028.unk28;
            msg[1] = D_00062028.unkC;
            msg[2] = D_00061FE4;
            if (D_00061FC4 != 0) {
                ((void (*)(void *)) D_00061FC4)(msg);
            }
            D_00061FDD = 0;
        }
    }

    if (D_00061FE4 != 5) {
        if (D_00061FC8 != 0) {
            ((void (*)(s32)) D_00061FC8)(D_00061FE4);
        }
        if (D_00061FE4 == 4 && D_00061FEC == 4) {
            Item1D94C *item = (Item1D94C *) func_00016774(arg0->unk4, arg0->unk8, D_00062028.unk28);
            if (item != 0) {
                void *src = item->unk10 ? item->unk10 : item->unk14;
                sce_paf_private_memcpy(arg0->unk15, src, 0x401);
                arg0->unk418 = D_00062028.unkC;
                arg0->unk41C = func_00014020(item);
            }
            func_00017D0C(arg0->unk4, arg0->unk8);
        }
        D_00061FE4 = 5;
    }

    if (D_00061FEC != 4) {
        err = func_0001C9EC(arg0, D_00061FEC);
    }

    if (D_00061FDB == 1) {
        D_00061FDB = 0;
        func_0001D31C((MusicPlayerObj *)arg0);
    }

    if (D_00061FD9 == 1) {
        if (D_00061FDE == 0 && D_00061FD4 != 0) {
            ((void (*)(s32)) D_00061FD4)(D_00061FF0);
        }
        D_00061FD9 = 0;
    }

    return err;
}
#endif

#if FW_VERSION < 201
extern "C" {
extern u8 D_00061FDA;
extern s32 D_00061FE8;
}

/* player callback: keep the event and flag what func_0001D94C has to report */
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0001DBF0(const MusicPlayerEvent *arg0) {
    MusicPlayerEvent ev = *arg0;
    s32 code;
    PlayerLock1EB48 lock;
    arg0 = &ev; /* from here on the parameter points at the copy */

    bool known = true;
    switch (ev.error) {
        case 0x500E:
        case 0x500F:
        case 0x5010:
        default:
            known = false;
            break;
        case 0x5009:
        case 0x500A:
            code = ev.code;
            if (code != 22) {
                D_00061FF8 = ev;
                code = arg0->code;
            }
        check:
            switch (code) {
            case 6:
            case 8:
                break;
            default:
                return 0;
            }
            break;
        case 0:
        case 0x5011:
        case 0x5012:
            D_00062028 = *arg0;
            code = arg0->code;
            break;
        case 0x500D:
            code = ev.code;
            goto check;
    }
    if (!known) {
        D_00061FF8 = *arg0;
        return arg0->error;
    }

    switch (code) {
        case 10:
            if (arg0->error == 0) {
                D_00061FF4 = arg0->unk20;
                D_00061FF0 = arg0->unkC;
                D_00061FDD = 1;
            } else if (arg0->error == 0x5012) {
                D_00061FF4 = arg0->unk20;
            }
            if (D_00061FE0 != arg0->speed) {
                D_00061FE0 = arg0->speed;
                D_00061FD8 = 1;
            }
            break;
        case 2:
            D_00061FE4 = arg0->state;
            D_00061FDD = 1;
            D_00061FD8 = 1;
            break;
        case 3:
        case 4:
            D_00061FDD = 1;
            break;
        case 8:
        note_state:
            D_00064CFC = arg0->state;
        case 5:
        case 7:
        case 9:
        case 11:
        case 12:
            if (arg0->state != 4) {
                D_00061FE4 = arg0->state;
            }
            break;
        case 13:
        case 14:
            D_00061FE0 = arg0->speed;
            D_00061FD8 = 1;
            break;
        case 19:
            D_00061FDC = 1;
            break;
        case 21:
            if (D_00061FE0 != arg0->speed) {
                D_00061FE0 = arg0->speed;
                D_00061FD8 = 1;
            }
            D_00061FDD = 1;
            goto note_state;
        case 6:
        case 22:
            if (D_00061FDA != 0) {
                if (arg0->state != 4) {
                    D_00061FE8 = arg0->state;
                } else {
                    D_00061FDB = 1;
                }
            } else {
                if (arg0->state == 4) {
                    D_00061FE4 = arg0->state;
                }
            }
            break;
    }

    if (D_00061FE0 == 2) {
        D_00061FDE = arg0->length - arg0->position < 1000;
    } else {
        D_00061FDE = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0001DF68(s32 arg) {
    PlayerLock1EB48 lock;
    D_00061FEC = arg;
    return 0;
}

extern "C" s32 func_0001DFA4(s32 arg) {
    PlayerLock1EB48 lock;
    D_00061FF0 = arg;
    D_00061FD9 = 1;
    return 0;
}

s32 func_00016580(s32 tree, s32 *node); /* depth of an entry */
extern "C" s32 func_000166C4(s32 tree, s32 node); /* number of children */

TrackPos1EBEC::TrackPos1EBEC() : date(0, 0, 0, 0, 0, 0) {
    Reset(0);
}

s32 TrackPos1EBEC::Reset(s32 id) {
    s32 cur = rootId;
    if (cur == id || id == 0) {
        unk4 = 0;
        rootId = 0;
        for (s32 i = 0; i < 3; i++) {
            index[i] = -1;
        }
        path[0] = 0;
        size = 0;
        attrD = 0;
        date = Class_0005F638(0, 0, 0, 0, 0, 0);
    }
    return 0;
}

s32 TrackPos1EBEC::GetUnk4() {
    return unk4;
}

s32 TrackPos1EBEC::Find(TrackNode1EBEC *root, TrackNode1EBEC **out) {
    if (root == 0 || rootId != func_00014020(root)) {
        return 0x80004005;
    }
    TrackNode1EBEC *node = root;
    s32 depth = func_00016580(tree, (s32 *) root);
    while (depth-- > 0) {
        if (index[depth] != IndexOf(node)) {
            return 0x80004005;
        }
        node = (TrackNode1EBEC *) func_0001689C(tree, (s32) node);
    }
    for (s32 i = 0; i < 3; i++) {
        if (index[i] >= func_000166C4(tree, (s32) node) || index[i] < 0) {
            return 0x80004005;
        }
        node = (TrackNode1EBEC *) func_00016850(tree, (s32) node, index[i]);
        if (!node->IsDirectory()) {
            if (Matches(node)) {
                *out = node;
                return 0;
            }
            return 0x80004005;
        }
    }
    return 0x80004005;
}

s32 TrackPos1EBEC::IndexOf(TrackNode1EBEC *node) {
    if (node->IsDirectory() && node->IsType80()) {
        return -1;
    }
    s32 parent = func_0001689C(tree, (s32) node);
    s32 count = func_000166C4(tree, parent);
    for (s32 i = 0; i < count; i++) {
        if (node == (TrackNode1EBEC *) func_00016850(tree, parent, i)) {
            return i;
        }
    }
    return -2;
}

s32 TrackPos1EBEC::SizeOf(TrackNode1EBEC *node) {
    TrackNumAttr1EBEC *attr = (TrackNumAttr1EBEC *) func_00015A00(tree, (s32) node, 1, 9, 0);
    if (attr != 0) {
        s64 val = attr->val;
        delete attr;
        return val;
    }
    return -1;
}

Class_0005F638 TrackPos1EBEC::DateOf(TrackNode1EBEC *node) {
    TrackDateAttr1EBEC *attr = (TrackDateAttr1EBEC *) func_00015A00(tree, (s32) node, 4, 0xC, 0);
    s32 year = -1, month = -1, day = -1, hour = -1, minute = -1, second = -1;
    if (attr != 0) {
        s32 y = attr->year, mo = attr->month, d = attr->day, h = attr->hour, mi = attr->minute, s = attr->second;
        delete attr;
        return Class_0005F638(y, mo, d, h, mi, s);
    }
    return Class_0005F638(year, month, day, hour, minute, second);
}

s32 TrackPos1EBEC::AttrDOf(TrackNode1EBEC *node) {
    TrackNumAttr1EBEC *attr = (TrackNumAttr1EBEC *) func_00015A00(tree, (s32) node, 1, 0xD, 0);
    if (attr != 0) {
        s64 val = attr->val;
        delete attr;
        return val;
    }
    return -1;
}

s32 TrackPos1EBEC::Set(s32 arg1, TrackNode1EBEC *node) {
    s32 ret = Save(node);
    if (ret == 0) {
        SetUnk4(arg1);
    }
    return ret;
}

s32 TrackPos1EBEC::Save(TrackNode1EBEC *node) {
    if (node == 0) {
        return 0x80004005;
    }
    s32 sz = SizeOf(node);
    s32 d = AttrDOf(node);
    Class_0005F638 dt = DateOf(node);
    if (sz < 0 || d < 0) {
        return 0x80004005;
    }
    size = sz;
    attrD = d;
    date = dt;
    TrackNode1EBEC *n = node;
    rootId = func_00014020(node);
    sce_paf_private_memcpy(path, node->GetPath(), sizeof(path));
    s32 depth = func_00016580(tree, (s32 *) n);
    while (depth-- > 0) {
        index[depth] = IndexOf(n);
        n = (TrackNode1EBEC *) func_0001689C(tree, (s32) n);
    }
    return 0;
}

s32 TrackPos1EBEC::SetUnk4(s32 val) {
    unk4 = val;
    return 0;
}

s32 TrackPos1EBEC::Matches(TrackNode1EBEC *node) {
    if (sce_paf_private_strcmp(path, node->GetPath()) == 0 && size == SizeOf(node) && attrD == AttrDOf(node)) {
        Class_0005F638 dt = DateOf(node);
        if (date == dt) {
            return 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 150
/* the static initialisation and destruction of D_00066A74 */
extern "C" s32 func_0001F400(s32 initialize, s32 priority) {
    if (__builtin_expect(priority == 0xFFFF && initialize == 1, 0)) {
        new (&D_00066A74) TrackPos1EBEC();
    }
    if (__builtin_expect(priority == 0xFFFF && initialize == 0, 0)) {
        D_00066A74.TrackPos1EBEC::~TrackPos1EBEC();
    }
}

void func_0001F480(void) {
    func_0001F400(1, 0xFFFF);
}

void func_0001F4A0(void) {
    func_0001F400(0, 0xFFFF);
}
#endif

#if FW_VERSION == 152
/* the static initialisation and destruction of D_00066A74 */
extern "C" s32 func_0001F2C0(s32 initialize, s32 priority) {
    if (__builtin_expect(priority == 0xFFFF && initialize == 1, 0)) {
        new (&D_00066A74) TrackPos1EBEC();
    }
    if (__builtin_expect(priority == 0xFFFF && initialize == 0, 0)) {
        D_00066A74.TrackPos1EBEC::~TrackPos1EBEC();
    }
}

void func_0001F340(void) {
    func_0001F2C0(1, 0xFFFF);
}

void func_0001F360(void) {
    func_0001F2C0(0, 0xFFFF);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001DBF0(const MusicPlayerEvent *arg0) {
    MusicPlayerEvent ev = *arg0;
    const MusicPlayerEvent *p = &ev; /* the original reads the copy both directly and through a pointer */
    s32 code;
    s32 err;
    PlayerLock1EB48 lock;

    switch (ev.error) {
        case 0x500E:
        case 0x500F:
        case 0x5010:
        default:
            D_00061FF8 = *p;
            err = p->error;
            return err;
        case 0x5009:
        case 0x500A:
            code = ev.code;
            if (code != 22) {
                D_00061FF8 = ev;
                code = p->code;
            }
        check:
            if (code != 6) {
                return 0;
            }
            break;
        case 0x500D:
            code = ev.code;
            goto check;
        case 0:
        case 0x5011:
        case 0x5012:
            D_00062028 = *p;
            code = p->code;
            break;
    }

    switch (code) {
        case 10:
            if (p->error == 0) {
                D_00061FF4 = p->unk20;
                D_00061FF0 = p->unkC;
                D_00061FDD = 1;
            } else if (p->error == 0x5012) {
                D_00061FF4 = p->unk20;
            }
            if (D_00061FE0 != p->speed) {
                D_00061FD8 = 1;
                D_00061FE0 = p->speed;
            }
            break;
        case 2:
            D_00061FE4 = p->state;
            D_00061FDD = 1;
            D_00061FD8 = 1;
            break;
        case 3:
        case 4:
            D_00061FDD = 1;
            break;
        case 5:
        case 7:
        case 8:
        case 9:
        case 11:
        case 12:
        update_state:
            if (p->state != 4) {
                D_00061FE4 = p->state;
            }
            break;
        case 13:
        case 14:
            D_00061FD8 = 1;
            D_00061FE0 = p->speed;
            break;
        case 19:
            D_00061FDC = 1;
            break;
        case 21:
            if (D_00061FE0 != p->speed) {
                D_00061FD8 = 1;
                D_00061FE0 = p->speed;
            }
            D_00061FDD = 1;
            goto update_state;
        case 6:
        case 22:
            if (D_00061FDA != 0) {
                if (p->state != 4) {
                    D_00061FE8 = p->state;
                } else {
                    D_00061FDB = 1;
                }
            } else {
                if (p->state == 4) {
                    D_00061FE4 = p->state;
                }
            }
            break;
    }

    if (D_00061FE0 == 2) {
        D_00061FDE = p->length - p->position < 1000;
    } else {
        D_00061FDE = 0;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_0001E7E0", D_0005D06C);

INCLUDE_RODATA("nonmatchings/music_plugin_0001E7E0", D_0005D078);

INCLUDE_RODATA("nonmatchings/music_plugin_0001E7E0", D_000618BC);
#endif

#if FW_VERSION < 150
s32 func_0001DF68(s32 arg0) {
    s32 sp[4];
    sp[0] = sceKernelSuspendDispatchThread();
    D_00061FEC = arg0;
    sceKernelResumeDispatchThread(sp[0]);
    return 0;
}

s32 func_0001DFA4(s32 arg0) {
    s32 sp[4];
    sp[0] = sceKernelSuspendDispatchThread();
    D_00061FF0 = arg0;
    D_00061FD9 = 1;
    sceKernelResumeDispatchThread(sp[0]);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_0001DFEC(s32 arg0) {
    return ((1 << arg0) - 1) & 0xFF;
}

extern "C" s32 func_0001E000(u8 *arg0) {
    s32 res = 0;
    u8 i = 0;
    for (i = 0; i < 4; i++) {
        res = (res << 8) | (arg0[i] & func_0001DFEC(8));
    }
    return res;
}

extern "C" s32 func_0001E064(u8 *arg0) {
    s32 res = 0;
    u8 i = 0;
    for (i = 0; i < 3; i++) {
        res = (res << 8) | (arg0[i] & func_0001DFEC(8));
    }
    return res;
}

extern "C" s32 func_0001E0C8(u8 *arg0) {
    s32 res = 0;
    u8 i = 0;
    for (i = 0; i < 2; i++) {
        res = (res << 8) | (arg0[i] & func_0001DFEC(8));
    }
    return (u16)res;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_0005D138::Class_0005D138() : unk4(0), unk5(0), unk8(-1), unkC(-1) {
}

Class_0005D138::~Class_0005D138() {
}
#endif

#if FW_VERSION < 201
extern char D_0005D084[];
extern char D_0005D0A4[];
extern char D_0005D0C0[];
extern char D_0005D0E8[];
#endif

#if FW_VERSION == 100
Class_0005D138_2::Class_0005D138_2()
    : unk4(0), unk5(0), evfA(D_0005D084), semaA(D_0005D0A4), evfB(D_0005D0C0), semaB(D_0005D0E8), unk2C(0) {
}

Class_0005D138_2::~Class_0005D138_2() {
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 150
s32 *func_0001E318(void) {
    return (s32 *)&D_00062058;
}
#endif

#if FW_VERSION == 152
M2C_UNK *func_0001E318(void) {
    return (M2C_UNK *)&D_00062058;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_0001E7E0", D_0005D06C);

INCLUDE_RODATA("nonmatchings/music_plugin_0001E7E0", D_0005D078);
#endif

#if FW_VERSION == 103
Class_0005D138::Class_0005D138() : unk4(0), unk5(0), unk8(-1), unkC(-1) {
}

Class_0005D138::~Class_0005D138() {
}

s32 *func_0001E318(void) {
    return (s32 *)&D_00062058;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_0001E7E0", D_0005D084);

INCLUDE_RODATA("nonmatchings/music_plugin_0001E7E0", D_0005D0A4);

INCLUDE_RODATA("nonmatchings/music_plugin_0001E7E0", D_0005D0C0);

INCLUDE_RODATA("nonmatchings/music_plugin_0001E7E0", D_0005D0E8);

extern "C" const char D_0005D10C[0x2C] = "UMDAudioPowerSaverTimerThread";
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002DCD4(const char *, void *, void *, s32, void *, s32, s32);
extern "C" s32 func_0001E3D0(s32 arg0, s32 **arg1);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001E324(s32 *arg0) {
    s32 *self = arg0;
    return func_0002DCD4(D_0005D10C, arg0 + 2, (void *) func_0001E3D0, 4, &self, 0x64, 0x1000);
}

void func_0001E368(MusicMainObj *arg0) {
    s32 temp_s1;

    temp_s1 = (s32) &arg0->unk14;
    func_0002DC5C(temp_s1);
    ((MusicThreadCtrl *)arg0)->unk05 = 1;
    func_0002DA7C((MusicMainObj *)(&arg0->unk0C), -1U);
    func_0002DC98(temp_s1);
    func_0002DDA8(arg0->unk08, (s32) &arg0->unk1C, (s32) &arg0->unk24, (s32) &arg0->unk2C);
}
#endif

#if FW_VERSION < 201
/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

extern "C" void func_0001E488(struct PowerSaverTimer *);
extern "C" s32 func_0001E3D0(s32 arg0, s32 **arg1);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001E3D0(s32 arg0, s32 **arg1) {
    s32 p = (s32)*arg1;
    if (p == 0) {
        func_0002DD6C(0x1C, 0x24, 0x2C);
    }
    func_0001E488(p);
    func_0002DD6C(p + 0x1C, p + 0x24, p + 0x2C);
    return 1;
}

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" s32 func_0001F774(void *umd, s32 minSpeed, s32 maxSpeed);

void func_0001E42C(MusicThreadCtrl *arg0) {
#if FW_VERSION == 103
    func_0001F774(arg0, 0x80, 0x800);
    func_00056160(arg0);
#else
    func_0001F774(arg0, 0x80, 0x800);
    func_00056160(arg0);
#endif
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0001F774(void *umd, s32 minSpeed, s32 maxSpeed);

extern "C" void func_0001E42C(MusicThreadCtrl *arg0) {
#if FW_VERSION == 103
    func_0001FCF8(arg0, 0x80, 0x800);
    func_00056160(arg0);
#else
    func_0001F774(arg0, 0x80, 0x800);
    func_00056160(arg0);
#endif
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0001F6D0(MusicThreadCtrl *arg0) {
    func_0001F774(arg0, 0x80, 0x3F0);
    func_00056128(arg0);
}

void func_00056128(void *arg0) {
    vshIoDevctl(&D_000618BC, 0x01E080D4, 0, 0, 0, 0);
}

void func_00056160(void *arg0) {
    vshIoDevctl(&D_000618BC, 0x01E000D5, 0, 0, 0, 0);
}

struct UmdSpeedCmd {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

extern "C" s32 func_0001F774(void *umd, s32 a1, s32 a2) {
    UmdSpeedCmd cmd;
    cmd.unk0 = 0;
    cmd.unk1 = 0;
    cmd.unk2 = 0;
    cmd.unk4 = 0;
    cmd.unk8 = 0;
    cmd.unkC = 0xFFFF;
    cmd.unk10 = a1;
    cmd.unk14 = a2;
    cmd.unk18 = 0;
    return vshIoDevctl(&D_000618BC, 0x1E180D6, &cmd, sizeof(cmd), NULL, 0);
}

extern "C" void func_0001F7DC(MusicThreadCtrl *umd, bool on) {
    umd->unk04 = on;
}

struct UmdPrefetchCmd {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};

extern "C" void func_0001F7E8_v150(MusicThreadCtrl *umd) {
    UmdPrefetchCmd cmd;
    cmd.unk0 = 0;
    cmd.unk4 = 0;
    cmd.unk8 = 0;
    cmd.unkC = 2;
    cmd.unk10 = 0;
    cmd.unk14 = 0;
    if (vshIoDevctl(&D_000618BC, 0x1E180D3, &cmd, sizeof(cmd), NULL, 0) >= 0) {
        umd->unk05 = false;
        umd->unk08 = -1;
        umd->unk0C = -1;
    }
}

/* the sector the drive is at, -1 on error */
extern "C" s32 func_0001F85C(MusicThreadCtrl *umd) {
    u8 pos[0x18];
    if (vshIoDevctl(&D_000618BC, 0x1E280D9, NULL, 0, pos, sizeof(pos)) < 0) {
        return -1;
    }
    return (pos[2] << 16) + (pos[3] << 8) + pos[4];
}

extern "C" s32 func_0001F8BC(void *umd, s32 a1, s32 a2) {
    UmdSpeedCmd cmd;
    cmd.unk0 = 0;
    cmd.unk1 = 0;
    cmd.unk2 = 0;
    cmd.unk4 = a1;
    cmd.unk8 = a2;
    cmd.unkC = 0xFFFF;
    cmd.unk10 = 0;
    cmd.unk14 = 0;
    cmd.unk18 = 0;
    return vshIoDevctl(&D_000618BC, 0x1E180D6, &cmd, sizeof(cmd), NULL, 0);
}

extern "C" s32 func_0001F924(void *umd, s32 mode) {
    return vshIoDevctl(&D_000618BC, 0x1F000A3, &mode, 4, NULL, 0);
}

extern "C" void func_0001F960(MusicThreadCtrl *arg0) {
    arg0->unk05 = 0;
    func_0001F99C((MusicThreadCtrl *) arg0);
}

extern "C" void func_0001F980(void *arg0) {

}

extern "C" void func_0001F988(void) {

}
#endif

#if FW_VERSION == 100
void func_0001E42C(MusicThreadCtrl *arg0) {
    s32 temp_s1;

    temp_s1 = (s32)((u8 *)arg0 + 0x14);
    func_0002DC5C((volatile s32 *)temp_s1);
    arg0->unk04 = 0;
    func_0002DA7C((MusicMainObj *)((u8 *)arg0 + 0xC), 1U);
    func_0002DC98(temp_s1);
}
#endif

#if FW_VERSION < 201
u8 func_0001E47C(void *arg0) {
    return *(volatile u8 *) ((u8 *) arg0 + 4);
}
#endif

#if FW_VERSION == 103
extern "C" void func_0001F99C(MusicThreadCtrl *umd) {
    umd->unk05 = false;
    umd->unk08 = -1;
    umd->unk0C = -1;
}

extern "C" s32 func_0001F9B0(MusicThreadCtrl *umd, s32 fd, s32 lbn, s32 offset, s32 size, void *buf) {
    s32 sector = lbn + offset / 0x800;
    s32 last = sector + 0x7FF;
    umd->unk05 = true;
    func_00056128(umd);
    umd->unk08 = sector;
    umd->unk0C = last;
    s32 ret = sceIoRead(fd, buf, size);
    func_00056160(umd);
    return ret;
}

extern "C" MusicPluginVt **func_0001FFD4(MusicMainObj *arg0) {
    return (MusicPluginVt **)arg0->unk08;
}

extern "C" MusicPluginVt **func_0001FFDC(MusicMainObj *arg0) {
    return (MusicPluginVt **)arg0->unk0C;
}

extern "C" s32 func_0001FA60(void *umd) {
    s32 op = 8;
    return vshIoDevctl(&D_000618BC, 0x1E18021, &op, 4, NULL, 0);
}

extern "C" void func_0001FAA0(MusicThreadCtrl *umd) {
    if (umd->unk04 && umd->unk05) {
        s32 pos = func_0001F85C(umd);
        if (pos >= 0 && pos >= umd->unk0C) {
            s32 op = 8;
            if (vshIoDevctl(&D_000618BC, 0x1E18021, &op, 4, NULL, 0) >= 0) {
                umd->unk05 = false;
            }
        }
    }
}
#endif

#if FW_VERSION == 150
extern "C" void func_0001F99C(MusicThreadCtrl *umd) {
    umd->unk05 = false;
    umd->unk08 = -1;
    umd->unk0C = -1;
}

extern "C" s32 func_0001F9B0(MusicThreadCtrl *umd, s32 fd, s32 lbn, s32 offset, s32 size, void *buf) {
    s32 sector = lbn + offset / 0x800;
    s32 last = sector + 0x7FF;
    umd->unk05 = true;
    func_00056128(umd);
    umd->unk08 = sector;
    umd->unk0C = last;
    s32 ret = sceIoRead(fd, buf, size);
    func_00056160(umd);
    return ret;
}

extern "C" MusicPluginVt **func_0001FA50(MusicMainObj *arg0) {
    return (MusicPluginVt **)arg0->unk08;
}

extern "C" MusicPluginVt **func_0001FA58(MusicMainObj *arg0) {
    return (MusicPluginVt **)arg0->unk0C;
}

extern "C" s32 func_0001FA60(void *umd) {
    s32 op = 8;
    return vshIoDevctl(&D_000618BC, 0x1E18021, &op, 4, NULL, 0);
}

extern "C" void func_0001FAA0(MusicThreadCtrl *umd) {
    if (umd->unk04 && umd->unk05) {
        s32 pos = func_0001F85C(umd);
        if (pos >= 0 && pos >= umd->unk0C) {
            s32 op = 8;
            if (vshIoDevctl(&D_000618BC, 0x1E18021, &op, 4, NULL, 0) >= 0) {
                umd->unk05 = false;
            }
        }
    }
}
#endif

#if FW_VERSION == 152
extern "C" void func_0001F99C(MusicThreadCtrl *umd) {
    umd->unk05 = false;
    umd->unk08 = -1;
    umd->unk0C = -1;
}

extern "C" s32 func_0001F9B0(MusicThreadCtrl *umd, s32 fd, s32 lbn, s32 offset, s32 size, void *buf) {
    s32 sector = lbn + offset / 0x800;
    s32 last = sector + 0x7FF;
    umd->unk05 = true;
    func_00056128(umd);
    umd->unk08 = sector;
    umd->unk0C = last;
    s32 ret = sceIoRead(fd, buf, size);
    func_00056160(umd);
    return ret;
}

s32 func_0001F910(MusicMainObj *arg0) {
    return arg0->unk08;
}

s32 func_0001F918(MusicMainObj *arg0) {
    return arg0->unk0C;
}

extern "C" s32 func_0001FA60(void *umd) {
    s32 op = 8;
    return vshIoDevctl(&D_000618BC, 0x1E18021, &op, 4, NULL, 0);
}

extern "C" void func_0001FAA0(MusicThreadCtrl *umd) {
    if (umd->unk04 && umd->unk05) {
        s32 pos = func_0001F85C(umd);
        if (pos >= 0 && pos >= umd->unk0C) {
            s32 op = 8;
            if (vshIoDevctl(&D_000618BC, 0x1E18021, &op, 4, NULL, 0) >= 0) {
                umd->unk05 = false;
            }
        }
    }
}
#endif

#if FW_VERSION < 201
/* the state of the "UMDAudioPowerSaverTimerThread" */
struct PowerSaverTimer {
    void *vt;
    volatile bool expired; /* no wake-up for 15 seconds */
    volatile bool quit;
    u8 pad06[2];
    s32 thread;
    s32 cond[2];
    s32 mutex[2];
};
extern "C" s32 func_0002D9D0(void *cond, void *mutex, s32, u32 *timeout);
#endif

#if FW_VERSION == 100
extern "C" void func_0001E488(PowerSaverTimer *timer) {
    bool on = true;
again:
    func_0002DC5C(timer->mutex);
    if (timer->quit) goto out;
    {
        u32 timeout = 15000000;
        if (!timer->expired) {
            func_0002D9D0(timer->cond, timer->mutex, 1, &timeout);
            if (timeout == 0) {
                timer->expired = on;
            } else if (timer->expired) {
                timer->quit = on;
            }
        } else {
            func_0002D9D0(timer->cond, timer->mutex, 1, 0);
            if (timer->expired) {
                timer->quit = on;
            }
        }
    }
    func_0002DC98((s32) timer->mutex);
    goto again;
out:
    func_0002DC98((s32) timer->mutex);
}
#endif

#if FW_VERSION < 201
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#endif

#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* the static initialisation and destruction of D_00062058 */
extern "C" s32 func_0001E554(s32 initialize, s32 priority) {
    if (__builtin_expect(priority == 0xFFFF && initialize == 1, 0)) {
        new (&D_00062058) Class_0005D138();
    }
    if (__builtin_expect(priority == 0xFFFF && initialize == 0, 0)) {
        D_00062058.Class_0005D138::~Class_0005D138();
    }
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001E554(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF && arg0 == 1) {
        new (&D_00062058) Class_0005D138_2();
    }
    if (arg1 == 0xFFFF && arg0 == 0) {
        D_00062058.Class_0005D138_2::~Class_0005D138_2();
    }
}
#endif

#if FW_VERSION < 201
void func_0001E5D0(void) {
    func_0001E554(1, 0xFFFF);
}

void func_0001E5F0(void) {
    func_0001E554(0, 0xFFFF);
}
#endif

#if FW_VERSION < 150
s32 func_0001E610(void) {
    return func_0001F144();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0001E610(void) {
    func_0001F144();
    return 0;
}
#endif

#if FW_VERSION < 201
void func_0001E62C(u8 *buf, s32 val, s32 *off, s32 n) {
    for (n--; n >= 0; n--) {
        buf[*off] = val >> (n * 8);
        (*off)++;
    }
}
#endif

#if FW_VERSION < 152
s32 func_0001E668(void) {
    return -(D_00062094 == 0) & 0x5002;
}
#endif

#if FW_VERSION == 152
s32 func_0001E668(void) {
    return (D_00062094 != 0) ? 0 : 0x5002;
}
#endif

#if FW_VERSION < 201
void func_0001E680(void) {
    if (sceKernelDeleteEventFlag(D_00062090) == 0) {
        D_00062090 = -1;
    }
    if (sceKernelTerminateDeleteThread(D_0006208C) == 0) {
        D_0006208C = -1;
    }
    if (sceKernelDeleteMbx(D_00062088) == 0) {
        D_00062088 = -1;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0001E7E0", D_0005D06C);

INCLUDE_RODATA("nonmatchings/music_plugin_0001E7E0", D_000618B0);

INCLUDE_RODATA("nonmatchings/music_plugin_0001E7E0", D_000618BC);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0001E7E0", D_0005D138);
#endif

#if FW_VERSION == 103
extern "C" s32 sceKernelCreateThread(void *, void *, s32, s32, u32, void *);

extern "C" s32 func_0001E6FC(void) {
    s32 ret = 0;
    D_00062088 = sceKernelCreateMbx((void *)"SCE_VWM_MAILBOX", 0x100, 0);
    if (D_00062088 <= 0) goto fail;
    D_0006208C = sceKernelCreateThread((void *)"SCE_VWM_MAIN_THREAD", (void *)func_0001E610, 0x1F, 0x4000, 0x200000, 0);
    if (D_0006208C <= 0) goto cleanup;
    if (sceKernelStartThread(D_0006208C, 0, 0) != 0) goto cleanup;
    D_00062090 = sceKernelCreateEventFlag((void *)"FLG_VWM_CB_CTRL", 0x200, 0, 0);
    if (D_00062090 <= 0) goto cleanup;
    func_000204EC(D_00062090, 1);
    D_00062094 = 1;
    goto done;
cleanup:
    func_0001E680();
fail:
    ret = 0x500C;
done:
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelCreateThread(void *, void *, s32, s32, u32, void *);
#endif

/* priority of the VWM main thread */

#if FW_VERSION == 100
#define VWM_MAIN_PRIO 0x3F
#else
#define VWM_MAIN_PRIO 0x1F
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_0001E6FC(void) {
    s32 ret = 0;
    D_00062088 = sceKernelCreateMbx((void *)"SCE_VWM_MAILBOX", 0x100, 0);
    if (D_00062088 <= 0) goto fail;
    D_0006208C = sceKernelCreateThread((void *)"SCE_VWM_MAIN_THREAD", (void *)func_0001E610, VWM_MAIN_PRIO, 0x4000, 0x200000, 0);
    if (D_0006208C <= 0) goto cleanup;
    if (sceKernelStartThread(D_0006208C, 0, 0) != 0) goto cleanup;
    D_00062090 = sceKernelCreateEventFlag((void *)"FLG_VWM_CB_CTRL", 0x200, 0, 0);
    if (D_00062090 <= 0) goto cleanup;
    func_000204EC(D_00062090, 1);
    D_00062094 = 1;
    goto done;
cleanup:
    func_0001E680();
fail:
    ret = 0x500C;
done:
    return ret;
}
#endif

#if FW_VERSION < 260
s32 func_0001E7E0(void) {
    s32 bits;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_00020564(&bits, D_00062090, 1, 0x11, -1);
        func_0001E680();
        D_00062094 = 0;
    }
    return ret;
}

s32 func_0001E840(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0x0, 0, 0, buf);
    }
    return ret;
}

s32 func_0001E880(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0x1, 0, 0, buf);
    }
    return ret;
}

s32 func_0001E8C0(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0x19, 0, off, buf);
    }
    return ret;
}

s32 func_0001E91C(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0x1a, 0, off, buf);
    }
    return ret;
}

s32 func_0001E978(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0x1b, 0, off, buf);
    }
    return ret;
}

s32 func_0001E9D4(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0x2, 0, 0, buf);
    }
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_0001EA14(s32 a0, s32 a1, s32 a2) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        func_0001E62C(buf, a1, &off, 4);
        func_0001E62C(buf, a2, &off, 4);
        ret = func_0001F18C(0x3, 0, off, buf);
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001EA14(s32 a0, s32 a1, s32 a2, s32 a3) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        func_0001E62C(buf, a1, &off, 4);
        func_0001E62C(buf, a2, &off, 4);
        func_0001E62C(buf, a3, &off, 4);
        ret = func_0001F18C(0x3, 0, off, buf);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001EA14);
#endif

#if FW_VERSION < 260
s32 func_0001EAB0(s32 a0, s32 a1, s32 a2) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        func_0001E62C(buf, a1, &off, 4);
        func_0001E62C(buf, a2, &off, 4);
        ret = func_0001F18C(0x4, 0, off, buf);
    }
    return ret;
}

s32 func_0001EB4C(s32 a0, s32 a1) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        func_0001E62C(buf, a1, &off, 4);
        ret = func_0001F18C(0x5, 0, off, buf);
    }
    return ret;
}

s32 func_0001EBC8(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0x6, 0, 0, buf);
    }
    return ret;
}

s32 func_0001EC08(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0x7, 0, 0, buf);
    }
    return ret;
}

s32 func_0001EC48(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0x8, 0, 0, buf);
    }
    return ret;
}

s32 func_0001EC88(s32 a0, s32 a1) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        func_0001E62C(buf, a1, &off, 4);
        ret = func_0001F18C(0x9, 0, off, buf);
    }
    return ret;
}

s32 func_0001ED04(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0xa, 0, off, buf);
    }
    return ret;
}

s32 func_0001ED60(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0xb, 0, off, buf);
    }
    return ret;
}

s32 func_0001EDBC(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0xc, 0, 0, buf);
    }
    return ret;
}

s32 func_0001EDFC(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0xd, 0, 0, buf);
    }
    return ret;
}

s32 func_0001EE3C(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0xe, 0, 0, buf);
    }
    return ret;
}

s32 func_0001EE7C(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0xf, 0, off, buf);
    }
    return ret;
}

s32 func_0001EED8(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0x1c, 0, off, buf);
    }
    return ret;
}

s32 func_0001EF34(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0x10, 0, off, buf);
    }
    return ret;
}

s32 func_0001EF90(s32 a0, s32 a1, s32 a2) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        func_0001E62C(buf, a1, &off, 4);
        func_0001E62C(buf, a2, &off, 4);
        ret = func_0001F18C(0x11, 0, off, buf);
    }
    return ret;
}

s32 func_0001F02C(s32 a0, s32 a1) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        func_0001E62C(buf, a1, &off, 4);
        ret = func_0001F18C(0x12, 0, off, buf);
    }
    return ret;
}

s32 func_0001F0A8(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0x13, 0, 0, buf);
    }
    return ret;
}

s32 func_0001F0E8(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0x14, 0, off, buf);
    }
    return ret;
}

s32 func_0001F144(void) {
    MusicRpcMsg *msg;

    func_0001F390();
    for (;;) {
        while (func_00020C08(&msg, D_00062088, -1) != 0) {
        }
        func_0001F3B0(msg->unk8);
        func_0001F3EC(msg);
    }
}
#endif

#if FW_VERSION < 201
struct Hdr1F18C {
    u16 len;
    u32 kind : 2;
    u32 id : 14;
    u16 type;
    u8 data[1];
};

struct Pkt1F18C {
    u32 f00;
    u32 f04;
    Hdr1F18C *f08;
};

extern "C" s32 func_0001F18C(s32 arg0, s32 type, s32 len, u8 *buf) {
    s32 ret = 0;
    if (*(s32 *)&D_00062088 < 0) {
        ret = 0x500C;
    } else {
        s32 id = func_0001F284(arg0);
        if (id == 0xFF) {
            ret = 0x5010;
        } else {
            Pkt1F18C *p = (Pkt1F18C *)func_0001F2E8(len + 6);
            if (p == 0) {
                ret = 0x500C;
            } else {
                Hdr1F18C *h = p->f08;
                h->len = len + 4;
                h->id = id;
                h->kind = 2;
                h->type = type;
                sce_paf_private_memcpy(h->data, buf, len);
                func_00020BAC(*(s32 *)&D_00062088, (MusicRpcMsg *)p);
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F18C);
#endif

#if FW_VERSION < 260
s32 func_0001F284(s32 id) {
    s32 i;
    s32 ret;

    ret = 0xFF;
    for (i = 0; ret != -1 && D_00061590[i].id != -1; i++) {
        if (D_00061590[i].id == id) {
            ret = D_00061590[i].val;
            break;
        }
    }
    return ret;
}

MusicRpcMsg *func_0001F2E8(s32 size) {
    MusicRpcMsg *msg;

    msg = NULL;
    if (func_00021094((s32 *) &msg, sizeof(MusicRpcMsg)) == 0) {
        sce_paf_private_memset(msg, 0, sizeof(MusicRpcMsg));
        msg->unk16 = 0;
        msg->unk8 = 0;
        msg->unkC = 0;
        msg->unk10 = 0;
        if (size != 0) {
            if (func_00021094(&msg->unk8, size) == 0) {
                msg->unkC = 1;
                msg->unk10 = 1;
            } else {
                func_000210E0((s32) msg);
                sce_paf_private_free(msg);
                msg = NULL;
            }
        }
    }
    return msg;
}

void func_0001F390(void) {
    func_0002DE04((s32) &func_0001F18C);
}

void func_0001F3B0(s32 msg) {
    func_0001F468(*(u32 *)msg >> 18, D_0005D174)(msg);
}
#endif

#if FW_VERSION < 152
s32 func_0001F3EC(MusicRpcMsg *msg) {
    s32 err;
    s32 r;
    s32 ret;

    err = 0;
    if (msg->unkC == 1 && msg->unk10 == 1) {
        err = func_000210E0(msg->unk8);
    }
    r = func_000210E0((s32) msg);
    ret = 0;
    if (err != 0 || r != 0) {
        if (err != 0) {
            ret = err;
        } else {
            ret = r;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 201
s32 func_0001F3EC(MusicRpcMsg *msg) {
    s32 err;
    s32 r;
    s32 ret;

    err = 0;
    if (msg->unkC == 1 && msg->unk10 == 1) {
        err = func_000210E0(msg->unk8);
    }
    r = func_000210E0((s32) msg);
    ret = r;
    if (err != 0) {
        ret = err;
    }
    if (err == 0 && r == 0) {
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F3EC);
#endif

#if FW_VERSION < 260
MusicRpcHandler func_0001F468(s32 id, const MusicRpcEntry *e) {
    while (e->id != -1 && e->id != id) {
        e++;
    }
    return e->fn;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_00016CD8);
#endif

#if FW_VERSION < 201
s32 func_0001F4A4(const MusicRpcRes *src, s32 code) {
    MusicRpcRes res = *src; /* a by-value parameter gives the same code here but not in func_0001FA30 */
    MusicRpcEvent ev;

    if (D_00062098 != 0) {
        ev.code = code;
        ev.info.unk0 = res.info.unk0;
        ev.info.unk4 = res.info.unk4;
        ev.info.unk8 = res.info.unk8;
        ev.info.unkC = res.info.unkC;
        ev.info.unk10 = res.info.unk10;
        ev.info.unk14 = res.info.unk14;
        ev.info.unk18 = res.info.unk18;
        ev.info.unk1C = res.info.unk1C;
        ev.info.unk20 = res.info.unk20;
        ev.info.unk24 = res.info.unk24;
        ev.info.unk28 = res.info.unk28;
#if FW_VERSION >= 103
        ev.info.unk2C = res.info.unk2C;
#endif
        ((void (*)(MusicRpcEvent *))D_00062098)(&ev);
    }
    switch (func_0002E54C()) {
    case 1:
        func_000204EC(D_00062090, 1);
        break;
    case 2:
        func_00020528(D_00062090, -2);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION < 260
s32 func_0001F5CC(u8 *arg0, u32 arg1) {
    u32 i;
    u32 r = 0;
    for (i = 0; i < arg1; i++) {
        r <<= 8;
        r |= *arg0++;
    }
    return r;
}
#endif

#if FW_VERSION < 201
void func_0001F5FC(void) {
    MusicRpcRes res;

    D_00062098 = 0;
    D_0006209C = 0;
    D_000620A0 = 0;
    D_000620A4 = 0;
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002DE20(&res);
    func_0001F4A4(&res, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F5FC);
#endif

#if FW_VERSION < 260
s32 func_0001F654(s32 arg0) {
    D_00062098 = func_0001F5CC(arg0 + 6, 4);
    return 0;
}

s32 func_0001F680(s32 arg0) {
    D_0006209C = func_0001F5CC(arg0 + 6, 4);
    return 0;
}

s32 func_0001F6AC(s32 arg0) {
    D_000620A0 = func_0001F5CC(arg0 + 6, 4);
    return 0;
}
#endif

#if FW_VERSION < 201
void func_0001F6D8(void) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002DE58(&res);
    func_000201EC(1000000);
    func_0001F4A4(&res, 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F6D8);
#endif

#if FW_VERSION < 201
void func_0001F71C(s32 msg) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002DE90(&res);
    func_0001F4A4(&res, 0x2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F71C);
#endif

#if FW_VERSION == 100
void func_0001F754(s32 msg) {
    MusicRpcRes res;
    s32 v0, v1, v2;

    v0 = func_0001F5CC(msg + 6, 4);
    v1 = func_0001F5CC(msg + 10, 4);
    v2 = func_0001F5CC(msg + 14, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002DEC8(v0, v1, v2, &res);
    func_0001F4A4(&res, 0x3);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0002DEC8(s32, s32, s32, s32, MusicRpcRes *);

void func_0001F754(s32 msg) {
    MusicRpcRes res;
    s32 v0, v1, v2, v3;

    v0 = func_0001F5CC(msg + 6, 4);
    v1 = func_0001F5CC(msg + 10, 4);
    v2 = func_0001F5CC(msg + 14, 4);
    v3 = func_0001F5CC(msg + 18, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002DEC8(v0, v1, v2, v3, &res);
    func_0001F4A4(&res, 0x3);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F754);
#endif

#if FW_VERSION < 201
s32 func_0001F7E8(s32 msg) {
    MusicRpcRes res;
    s32 v0, v1, v2;
    s32 ret;

    v0 = func_0001F5CC(msg + 6, 4);
    v1 = func_0001F5CC(msg + 10, 4);
    v2 = func_0001F5CC(msg + 14, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    ret = func_0002DF30(v0, v1, v2, &res);
    if (D_000620A0 != 0 && res.u.play.failed == 1) {
        if (res.u.play.error != 0) {
            res.info.unk20 = 0x5012;
        }
        ret = ((s32 (*)(s32))D_000620A0)(res.u.play.error);
    }
    ret = func_0001F4A4(&res, 4);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F7E8);
#endif

#if FW_VERSION < 201
void func_0001F8B4(s32 msg) {
    MusicRpcRes res;
    s32 v0, v1;

    v0 = func_0001F5CC(msg + 6, 4);
    v1 = func_0001F5CC(msg + 10, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002DF9C(v0, v1, &res);
    func_0001F4A4(&res, 0x5);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F8B4);
#endif

#if FW_VERSION == 100
s32 func_0001F92C(void) {
    MusicRpcRes res;
    s32 before;
    s32 after;
    s32 ret;
    s32 save;

    before = func_0002E54C();
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E000(&res);
    after = func_0002E54C();
    if (before == 8 && after == 2) {
        save = res.info.unk0;
        res.info.unk0 = 3;
        ret = func_0001F4A4(&res, 6);
        res.info.unk0 = save;
    } else {
        ret = func_0001F4A4(&res, 6);
    }
    if (before != after && (after == 1 || after == 2)) {
        ret = func_0001F4A4(&res, 0x16);
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001F92C(void) {
    MusicRpcRes res;
    s32 before;
    s32 after;
    s32 ret;
    s32 save;

    before = func_0002E54C();
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E000(&res);
    after = func_0002E54C();
    if ((before == 8 || before == 0x13 || before == 0x17) && after == 2) {
        save = res.info.unk0;
        res.info.unk0 = 3;
        ret = func_0001F4A4(&res, 6);
        res.info.unk0 = save;
    } else {
        ret = func_0001F4A4(&res, 6);
    }
    if (before != after && (after == 1 || after == 2)) {
        ret = func_0001F4A4(&res, 0x16);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F92C);
#endif

#if FW_VERSION < 201
void func_0001F9F8(s32 msg) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E038(&res);
    func_0001F4A4(&res, 0x7);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F9F8);
#endif

#if FW_VERSION == 100
void func_0001FA30(s32 msg) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E078(&res);
    func_0001F4A4(&res, 0x8);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* Inferred: the address of the response is already held in a variable before the test, as for an inlined parameter */
static inline void SendResponse(MusicRpcRes *res, s32 code, bool clear) {
    if (clear) {
        res->info.unk0 = 0;
    }
    func_0001F4A4(res, code);
}

void func_0001FA30(s32 msg) {
    s32 state = func_0002E54C();
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E078(&res);
    bool clear = state == 3 || state == 0xA;
    SendResponse(&res, 0x8, clear || state == 0xF || state == 0x11);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FA30);
#endif

#if FW_VERSION < 201
void func_0001FA68(s32 msg) {
    MusicRpcRes res;
    s32 v0, v1;

    v0 = func_0001F5CC(msg + 6, 4);
    v1 = func_0001F5CC(msg + 10, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E0B8(v0, v1, &res);
    func_0001F4A4(&res, 0x9);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FA68);
#endif

#if FW_VERSION < 201
s32 func_0001FAE0(s32 msg) {
    MusicRpcRes res;
    s32 v0;
    s32 ret;

    v0 = func_0001F5CC(msg + 6, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    ret = func_0002E128(v0, &res);
    if (D_000620A0 != 0 && res.u.play.failed == 1) {
        if (res.u.play.error != 0) {
            res.info.unk20 = 0x5012;
        }
        ret = ((s32 (*)(s32))D_000620A0)(res.u.play.error);
    }
    ret = func_0001F4A4(&res, 10);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FAE0);
#endif

#if FW_VERSION < 201
void func_0001FB6C(s32 msg) {
    MusicRpcRes res;
    s32 v0;

    v0 = func_0001F5CC(msg + 6, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E170(v0, &res);
    func_0001F4A4(&res, 0xB);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FB6C);
#endif

#if FW_VERSION < 201
void func_0001FBC0(s32 msg) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E1B8(&res);
    func_0001F4A4(&res, 0xC);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FBC0);
#endif

#if FW_VERSION < 201
void func_0001FBF8(s32 msg) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E1F0(&res);
    func_0001F4A4(&res, 0xD);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FBF8);
#endif

#if FW_VERSION < 201
void func_0001FC30(s32 msg) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E228(&res);
    func_0001F4A4(&res, 0xE);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FC30);
#endif

#if FW_VERSION < 201
void func_0001FC68(s32 msg) {
    MusicRpcRes res;
    s32 v0;

    v0 = func_0001F5CC(msg + 6, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E260(v0, &res);
    func_0001F4A4(&res, 0xF);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FC68);
#endif

#if FW_VERSION < 260
s32 func_0001FCBC(s32 arg0) {
    D_000620A4 = func_0001F5CC(arg0 + 6, 4);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_0001FCE8(s32 msg) {
    MusicRpcRes res;
    s32 v0;
    s32 ret;

    v0 = func_0001F5CC(msg + 6, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    ret = func_0002E2A8(v0, &res);
    if (D_000620A4 != 0) {
        ret = ((s32 (*)(s32, s32, s32))D_000620A4)(res.u.cb.unk0, res.u.cb.unk4, res.u.cb.unk8);
    }
    ret = func_0001F4A4(&res, 0x10);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FCE8);
#endif

#if FW_VERSION < 201
void func_0001FD60(s32 msg) {
    MusicRpcRes res;
    s32 v0, v1, v2;

    v0 = func_0001F5CC(msg + 6, 4);
    v1 = func_0001F5CC(msg + 10, 4);
    v2 = func_0001F5CC(msg + 14, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E2F4(v0, v1, v2, &res);
    func_0001F4A4(&res, 0x11);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FD60);
#endif

#if FW_VERSION < 201
void func_0001FDF4(s32 msg) {
    MusicRpcRes res;
    s32 v0, v1;

    v0 = func_0001F5CC(msg + 6, 4);
    v1 = func_0001F5CC(msg + 10, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E360(v0, v1, &res);
    func_0001F4A4(&res, 0x12);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FDF4);
#endif

#if FW_VERSION < 201
void func_0001FE6C(s32 msg) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E4CC(&res);
    func_0001F4A4(&res, 0x13);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FE6C);
#endif

#if FW_VERSION < 201
void func_0001FEA4(s32 msg) {
    MusicRpcRes res;
    s32 v0;

    v0 = func_0001F5CC(msg + 6, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E504(v0, &res);
    func_0001F4A4(&res, 0x14);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FEA4);
#endif

#if FW_VERSION < 260
void func_0001FEF8(void) {
    MusicRpcRes res;

    func_0002E404(&res);
}
#endif

#if FW_VERSION < 201
s32 func_0001FF14(s32 msg) {
    MusicRpcRes res;
    s32 v0;
    s32 ret;

    v0 = func_0001F5CC(msg + 6, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    ret = func_0002E3BC(v0, &res);
    if (D_0006209C != 0) {
        ret = ((s32 (*)(s32))D_0006209C)(res.info.unk8);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FF14);
#endif

#if FW_VERSION < 201
void func_0001FF84(s32 msg) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E494(&res);
    func_0001F4A4(&res, 0x15);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FF84);
#endif

#if FW_VERSION < 201
s32 func_0001FFBC(s32 msg) {
    MusicRpcRes res;
    s32 v0, v1;
    s32 ret;
    s32 st;

    v0 = func_0001F5CC(msg + 6, 4);
    v1 = func_0001F5CC(msg + 10, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    ret = func_0002E43C(v0, v1, &res);
    if (D_000620A0 != 0 && res.u.play.failed == 1) {
        if (res.u.play.error != 0) {
            res.info.unk20 = 0x5012;
        }
        ret = ((s32 (*)(s32))D_000620A0)(res.u.play.error);
    }
    st = func_0002E54C();
    if (st == 1 || st == 2 || st == 0xC || st == 0xD || st == 8 || st == 0x13 || st == 0x17) {
        ret = func_0001F4A4(&res, 0x16);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FFBC);
#endif

#if FW_VERSION < 260
s32 func_000200D0(void) {
    return 0;
}

s32 func_000200D8(void) {
    return 1;
}

s32 func_000200E0(s32 thid) {
    s32 ret;

    ret = sceKernelDeleteThread(thid);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x80020198:
        ret = 0x80020197;
        break;
    case 0x800201A4:
        ret = 0x800201A2;
        break;
    }
    return ret;
}

s32 func_00020150(s32 thid) {
    s32 ret;

    ret = sceKernelStartThread(thid, 0, 0);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x80020197:
    case 0x80020198:
        ret = 0x80020197;
        break;
    case 0x800201A4:
        ret = 0x800201A2;
        break;
    }
    return ret;
}

void func_000201D0(void) {
    sceKernelExitThread(1);
}

s32 func_000201EC(s32 usec) {
    s32 ret;

    ret = sceKernelDelayThread(usec);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x800201A7:
        ret = 0x80020191;
        break;
    }
    return ret;
}

s32 func_00020240(void) {
    s32 ret;

    ret = sceKernelSleepThread();
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x800201A7:
    case 0x800201AA:
        ret = 0x800201AA;
        break;
    }
    return ret;
}

s32 func_000202AC(s32 thid) {
    s32 ret;

    ret = sceKernelWakeupThread(thid);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x80020198:
        ret = 0x80020197;
        break;
    }
    return ret;
}

s32 func_00020300(MusicThreadStatus *st, s32 thid) {
    SceKernelThreadInfo info;
    s32 ret;

    info.size = sizeof(info);
    ret = sceKernelReferThreadStatus(thid, &info);
    st->priority = info.initPriority;
    return ret;
}

s32 func_0002033C(s32 thid) {
    s32 ret;

    ret = sceKernelTerminateThread(thid);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020197:
    case 0x80020198:
        ret = 0x80020197;
        break;
    case 0x800201A2:
        ret = 0x800201A2;
        break;
    }
    return ret;
}

s32 func_00020394(s32 thid, s32 prio) {
    s32 ret;

    ret = sceKernelChangeThreadPriority(thid, prio);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x80020193:
    case 0x80020197:
    case 0x80020198:
        ret = 0x80020197;
        break;
    }
    return ret;
}

s32 func_00020400(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = sceKernelGetThreadId();
    if (temp_v0 > 0) {
        *arg0 = temp_v0;
    }
    return 0;
}

s32 func_00020430(void *name, MusicOsParam *p) {
    s32 ret;

    ret = sceKernelCreateEventFlag(name, p->attr, p->init, NULL);
    switch (ret) {
    case 0x80020064:
    case 0x80020190:
    case 0x80020191:
        ret = 0x80020197;
        break;
    }
    return ret;
}

s32 func_00020490(s32 evf) {
    s32 ret;

    ret = sceKernelDeleteEventFlag(evf);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x8002019A:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_000204EC(s32 evf, s32 bits) {
    s32 ret;

    ret = sceKernelSetEventFlag(evf, bits);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x8002019A:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_00020528(s32 evf, s32 bits) {
    s32 ret;

    ret = sceKernelClearEventFlag(evf, bits);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x8002019A:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_00020564(s32 *bits, s32 evf, s32 pattern, s32 mode, s32 timeout) {
    s32 ret;

    if (timeout == -1) {
        ret = sceKernelWaitEventFlag(evf, pattern, mode, (u32 *) bits, NULL);
    } else {
        ret = sceKernelWaitEventFlag(evf, pattern, mode, (u32 *) bits, (u32 *) &timeout);
    }
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x80020195:
    case 0x800201A7:
    case 0x800201A9:
    case 0x800201AA:
    case 0x800201B0:
    case 0x800201B1:
    case 0x800201B5:
        ret = 0x80020191;
        break;
    case 0x8002019A:
        ret = 0x80020198;
        break;
    case 0x800201A8:
    case 0x800201AF:
        ret = 0x800201A8;
        break;
    }
    return ret;
}

s32 func_0002067C(s32 *bits, s32 evf, s32 pattern, s32 mode) {
    s32 ret;

    ret = sceKernelPollEventFlag(evf, pattern, mode, (u32 *) bits);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x80020195:
    case 0x800201A7:
    case 0x800201A9:
    case 0x800201AA:
    case 0x800201B0:
    case 0x800201B1:
    case 0x800201B5:
        ret = 0x80020191;
        break;
    case 0x8002019A:
        ret = 0x80020198;
        break;
    case 0x800201A8:
    case 0x800201AF:
        ret = 0x800201A8;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION == 152
s32 func_00021CA0(MusicEvfStatus *st, s32 evf) {
    SceKernelEventFlagInfo info;
    s32 ret;

    ret = sceKernelReferEventFlagStatus(evf, &info);
    st->pattern = info.currPattern;
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x8002019A:
        ret = 0x80020198;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_00021CA0);
#endif

#if FW_VERSION < 152
s32 func_00020774(MusicEvfStatus *st, s32 evf) {
    SceKernelEventFlagInfo info;
    s32 ret;

    ret = sceKernelReferEventFlagStatus(evf, &info);
    st->pattern = info.currPattern;
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x8002019A:
        ret = 0x80020198;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_00020774);
#endif

#if FW_VERSION < 201
s32 func_000207C8(void *name, MusicOsParam *p) {
    s32 ret;

    ret = sceKernelCreateSema(name, p->attr, p->init, p->max, NULL);
    switch (ret) {
    case 0x80020064:
    case 0x80020190:
    case 0x80020191:
        ret = 0x80020191;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION < 260
s32 func_00020830(s32 sema) {
    s32 ret;

    ret = sceKernelDeleteSema(sema);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x80020199:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_0002088C(s32 sema) {
    s32 ret;

    ret = sceKernelSignalSema(sema, 1);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x80020199:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_000208E8(s32 sema, s32 timeout) {
    s32 ret;

    if (timeout == -1) {
        ret = sceKernelWaitSema(sema, 1, NULL);
    } else {
        ret = sceKernelWaitSema(sema, 1, (u32 *) &timeout);
    }
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x800201A7:
    case 0x800201A9:
    case 0x800201B5:
    case 0x800201BD:
        ret = 0x80020197;
        break;
    case 0x80020199:
        ret = 0x80020198;
        break;
    case 0x800201A8:
    case 0x800201AD:
        ret = 0x800201A8;
        break;
    case 0x800201AA:
        ret = 0x800201AA;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_00021EF4);
#endif

#if FW_VERSION < 201
s32 func_000209D0(s32 sema) {
    s32 ret;

    ret = sceKernelPollSema(sema, 1);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x800201A7:
    case 0x800201A9:
    case 0x800201B5:
    case 0x800201BD:
        ret = 0x80020197;
        break;
    case 0x80020199:
        ret = 0x80020198;
        break;
    case 0x800201A8:
    case 0x800201AD:
        ret = 0x800201A8;
        break;
    case 0x800201AA:
        ret = 0x800201AA;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION < 152
s32 func_00020A98(MusicSemaStatus *st, s32 sema) {
    SceKernelSemaInfo info;
    s32 ret;

    ret = sceKernelReferSemaStatus(sema, &info);
    st->count = info.currentCount;
    st->max = info.maxCount;
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020199:
        ret = 0x80020198;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION == 152
s32 func_00021FBC(MusicSemaStatus *st, s32 sema) {
    SceKernelSemaInfo info;
    s32 ret;

    ret = sceKernelReferSemaStatus(sema, &info);
    st->count = info.currentCount;
    st->max = info.maxCount;
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020199:
        ret = 0x80020198;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_00021FBC);
#endif

#if FW_VERSION < 201
s32 func_00020AF4(void *name, MusicOsParam *p) {
    s32 ret;

    ret = sceKernelCreateMbx(name, p->attr, NULL);
    switch (ret) {
    case 0x80020064:
    case 0x80020190:
    case 0x80020191:
        ret = 0x80020197;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_00022010);
#endif

#if FW_VERSION < 260
s32 func_00020B50(s32 mbx) {
    s32 ret;

    ret = sceKernelDeleteMbx(mbx);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x8002019B:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_00020BAC(s32 mbx, MusicRpcMsg *msg) {
    s32 ret;

    ret = sceKernelSendMbx(mbx, msg);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x8002019B:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_00020C08(MusicRpcMsg **out, s32 mbx, s32 timeout) {
    MusicRpcMsg *msg;
    s32 ret;

    if (timeout == -1) {
        ret = sceKernelReceiveMbx(mbx, (void **) &msg, NULL);
    } else {
        ret = sceKernelReceiveMbx(mbx, (void **) &msg, (u32 *) &timeout);
    }
    *out = msg;
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x800201A7:
    case 0x800201A9:
    case 0x800201B5:
        ret = 0x80020197;
        break;
    case 0x8002019B:
        ret = 0x80020198;
        break;
    case 0x800201A8:
    case 0x800201B2:
        ret = 0x800201A8;
        break;
    case 0x800201AA:
        ret = 0x800201AA;
        break;
    }
    return ret;
}

s32 func_00020CF8(MusicRpcMsg **out, s32 mbx) {
    MusicRpcMsg *msg;
    s32 ret;

    ret = sceKernelPollMbx(mbx, (void **) &msg);
    *out = msg;
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x800201A7:
    case 0x800201A9:
    case 0x800201B5:
        ret = 0x80020197;
        break;
    case 0x8002019B:
        ret = 0x80020198;
        break;
    case 0x800201A8:
    case 0x800201B2:
        ret = 0x800201A8;
        break;
    case 0x800201AA:
        ret = 0x800201AA;
        break;
    }
    return ret;
}

s32 func_00020DC8(void *name, MusicOsParam *p) {
    s32 ret;

    ret = sceKernelCreateVpl(name, 0, p->attr, p->size, NULL);
    switch (ret) {
    case 0x80020064:
    case 0x80020191:
    case 0x800201B7:
        ret = 0x80020191;
        break;
    case 0x80020190:
        ret = 0x80020190;
        break;
    }
    return ret;
}

s32 func_00020E3C(s32 vpl) {
    s32 ret;

    ret = sceKernelDeleteVpl(vpl);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x8002019C:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_00020E98(s32 vpl, void *p) {
    s32 ret;

    ret = sceKernelFreeVpl(vpl, p);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x8002019C:
        ret = 0x80020198;
        break;
    case 0x800201B6:
        ret = 0x80020191;
        break;
    }
    return ret;
}

s32 func_00020F10(void *name, MusicOsParam *p) {
    s32 ret;

    ret = sceKernelCreateFpl(name, 0, p->attr, p->init, p->unk2C, NULL);
    switch (ret) {
    case 0x80020064:
    case 0x80020191:
    case 0x800201B7:
        ret = 0x80020191;
        break;
    case 0x80020190:
        ret = 0x80020190;
        break;
    }
    return ret;
}

s32 func_00020F88(s32 fpl) {
    s32 ret;

    ret = sceKernelDeleteFpl(fpl);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x8002019D:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_00020FE4(s32 fpl, void *p) {
    s32 ret;

    ret = sceKernelFreeFpl(fpl, p);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x8002019D:
        ret = 0x80020198;
        break;
    case 0x800201B6:
        ret = 0x80020191;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_0001E7E0", D_0005D174);
#endif

#if FW_VERSION < 260
extern "C" s32 func_0002105C(unsigned long *out) {
    SceKernelSysClock t;
    s32 r = sceKernelGetSystemTime(&t);
    out[0] = t.hi;
    out[1] = t.low;
    return r;
}
#endif
