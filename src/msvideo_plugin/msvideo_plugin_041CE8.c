/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -Os */
/* cflags[100]: -O2 -freorder-blocks */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00041CE8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0x5001;
    if (arg0 != 0) {
        func_0005E278((struct Moov5E278 *)arg0);
        var_v0 = func_0004EEB4(arg0, arg1);
    }
    return var_v0;
}

s32 func_00041D30(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg0 != 0) {
        var_v1 = func_000504D4(arg0, arg1);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00050974(void *, s32);
struct O41D5C { u8 pad[0x98]; s32 f98; };
#endif

#if FW_VERSION == 100
extern "C" s32 func_00041D5C(O41D5C *o, s32 x) {
    s32 r = 0;
    if (o->f98 != 0) {
        func_0005EBB0((struct S5EBB0 *)&o->f98);
        r = func_00050974(&o->f98, x);
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00041D5C);
#endif

#if FW_VERSION < 201
void func_0003420C(u32 a0, s32 *a1) { func_00050864(a0, a1); }
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_0002AC48);
#endif

#if FW_VERSION < 201
struct Obj41DD4;

struct Trk41DD4 {
    s32 f0;
    s32 f4;
    Trk41DD4 *f8;
    s32 fC;
    u8 pad10[0x10];
    u32 f20;
    u8 pad24[0x270];
    Obj41DD4 *f294;
};

struct Obj41DD4 {
    s32 f0;
    s32 f4;
    u32 f8;
    s32 fC;
    u8 pad10[0x64];
    u32 f74;
    u8 pad78[8];
    void *f80;
};

extern "C" {
void func_0005D68C(s32);
void func_00043850(Obj41DD4 *);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00041DD4(Obj41DD4 *arg0, u32 arg1) {
    u32 i;
    if (arg0 == 0) {
        return 4;
    }
    if (arg0->fC == 0) {
        return 0x2003;
    }
    for (i = 0; i < arg0->f8; i++) {
        if (func_00042278((s32) arg0, i)->tkhdSize == 0) {
            return 0x2003;
        }
    }
    for (i = 0; i < arg0->f8; i++) {
        if (func_00042278((s32) arg0, i)->trackId == arg1) {
            Trk41DD4 *t = (Trk41DD4 *) func_00042278((s32) arg0, i);
            if (i == 0) {
                arg0->f80 = (Trk41DD4 *)func_00042278((s32) arg0, 0)->next;
            } else {
                Trk41DD4 *prev = (Trk41DD4 *) func_00042278((s32) arg0, i - 1);
                prev->f8 = (Trk41DD4 *)func_00042278((s32) arg0, i)->next;
            }
            func_0005D68C((s32) t);
            arg0->f8--;
            u32 maxId = 0;
            for (u32 j = 0; j < arg0->f8; j++) {
                if (func_00042278((s32) arg0, j)->tkhdSize != 0) {
                    if (maxId < func_00042278((s32) arg0, j)->trackId) {
                        maxId = func_00042278((s32) arg0, j)->trackId;
                    }
                }
            }
            arg0->f74 = maxId + 1;
            func_00043850(arg0);
            return 0;
        }
    }
    return 0x2002;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00041DD4);
#endif

#if FW_VERSION < 201
struct N41F88 { u8 pad[8]; s32 next; };
struct O41F88 { u8 pad[8]; u32 n; u8 pad2[0x74]; s32 head; };
extern "C" void func_0005D68C(s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00041F88(O41F88 *o, u32 i) {
    if (o == 0) return 4;
    if (i >= o->n) return 0x2002;
    Mp4TrakBox *e = func_00042278((s32)o, i);
    if (i == 0) {
        o->head = (s32)func_00042278((s32)o, 0)->next;
    } else {
        N41F88 *prev = (N41F88 *)func_00042278((s32)o, i - 1);
        prev->next = (s32)func_00042278((s32)o, i)->next;
    }
    func_0005D68C((s32)e);
    o->n--;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00041F88);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00042044(Obj41DD4 *o, Trk41DD4 *trk) {
    u32 i;
    u32 cand;
    u32 id = trk->f20;
    for (i = 0; i < o->f8; i++) {
        if (func_00042278((s32) o, i) != 0) {
            if (func_00042278((s32) o, i)->trackId == id) {
                id = 0;
                i = o->f8;
            }
        }
    }
    if (id == 0) {
        for (cand = 1; cand <= o->f8 + 1; cand++) {
            id = cand;
            for (i = 0; i < o->f8; i++) {
                if (func_00042278((s32) o, i) != 0) {
                    if (func_00042278((s32) o, i)->trackId == cand) {
                        id = 0;
                    }
                }
            }
            if (id != 0) {
                cand = o->f8 + 1;
            }
        }
    }
    trk->f20 = id;
    if (o->f8 == 0) {
        if (o->f80 != 0) {
            return 0x5001;
        }
        o->f80 = trk;
    } else {
        if (func_00042278((s32) o, o->f8 - 1) == 0 || func_00042278((s32) o, o->f8 - 1)->next != 0) {
            return 0x5001;
        }
        func_00042278((s32) o, o->f8 - 1)->next = (Mp4TrakBox *)trk;
    }
    trk->f8 = 0;
    o->f8++;
    for (cand = 1; cand <= o->f8 + 1; cand++) {
        id = cand;
        for (i = 0; i < o->f8; i++) {
            if (func_00042278((s32) o, i) != 0) {
                if (func_00042278((s32) o, i)->trackId == cand) {
                    id = 0;
                }
            }
        }
        if (id != 0) {
            cand = o->f8 + 1;
        }
    }
    o->f74 = id;
    trk->f294 = o;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00042044);
#endif

#if FW_VERSION < 201
struct LNode {
    u8 pad0[8];
    LNode *next;
};
struct LList {
    u8 pad0[8];
    u32 count;
    u8 pad0C[0x74];
    LNode *head;
    s32 GetAt(s32 n0);
};
#endif

#if FW_VERSION == 100
s32 LList::GetAt(s32 n0) {
    u32 n = n0;
    LNode *r = 0;
    if (n < count) {
        LNode *p = head;
        if (n != 0) {
            do {
                LNode *nx = p->next;
                n--;
                r = 0;
                if (nx == 0) return (s32)r;
                p = nx;
            } while (n != 0);
        }
        r = p;
    }
    return (s32)r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00042278);
#endif

#if FW_VERSION < 201
s32 func_00034724(VideoStateObj *arg0, s32 * arg1) {
    s32 var_v1;

    var_v1 = 0x2002;
    if (arg0 != NULL) {
        var_v1 = 0;
        *arg1 = arg0->unk20;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_000422B8(struct Unk_func_000422B8_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2002;
    if (arg0 != NULL) {
        var_v1 = 0;
        *arg1 = arg0->unk20;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
struct E422D4 { u8 pad[0xC]; s32 f0C; };
struct L422D4 { u8 pad[0x18]; u32 n; E422D4 *arr[1]; };
struct P422D4 { u8 pad[0x84]; L422D4 *l; };
struct O422D4 { u8 pad[0x20]; s32 key; u8 pad2[0x270]; P422D4 *p; };
#endif

#if FW_VERSION == 100
extern "C" s32 func_000422D4(O422D4 *o, E422D4 **out) {
    s32 key = o->key;
    L422D4 *l = o->p->l;
    E422D4 *e = 0;
    if (l != 0) {
        for (u32 i = 0; i < l->n; i++) {
            e = l->arr[i];
            if (e == 0) break;
            if (e->f0C == key) break;
            e = 0;
        }
    }
    *out = e;
    return e != 0 ? 0 : 0x5001;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_000422D4);
#endif

#if FW_VERSION < 201
struct O42330 { u8 pad[8]; u32 n; };
struct E42330 { u8 pad[0x20]; s32 key; };
#endif

#if FW_VERSION == 100
extern "C" s32 func_00042330(O42330 *o, s32 key, s32 *out) {
    for (u32 i = 0; i < o->n; i++) {
        if ((s32)func_00042278((s32)o, i)->trackId == key) {
            *out = (s32)func_00042278((s32)o, i);
            return 0;
        }
    }
    return 0x5001;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00042330);
#endif

#if FW_VERSION < 201
struct LN34 { u8 pad[8]; LN34 *next; };
struct LO34 { u8 pad[8]; s32 count; u8 pad2[0x74]; LN34 *head; };
#endif

#if FW_VERSION == 100
s32 func_00034834(LO34 *o, LN34 *n) {
    LN34 **pp = &o->head;
    while (*pp) {
        LN34 *c = *pp;
        if (c == n) {
            *pp = c->next;
            o->count--;
            c->next = 0;
            return 0;
        }
        pp = &c->next;
    }
    return 0x2002;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00034834);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_00042410(struct Unk_func_00042410_0 *arg0, u32 arg1, u32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg0 != NULL) {
        var_v1 = 0x500A;
        if (((arg1 >= (u32) arg0->unkC) | (arg2 >= 3U)) == 0) {
            var_v1 = -(func_0005CFDC(arg0->unk10, (s32) arg1, (s32) arg2, arg3) != 0) & 0x5001;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 280
s32 func_00042410(struct Unk_func_00042410_0 *arg0, u32 arg1, u32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg0 != NULL) {
        var_v1 = 0x500A;
        if (((arg1 >= (u32) arg0->unkC) | (arg2 >= 3U)) == 0) {
            var_v1 = (func_0005CFDC(arg0->unk10, (s32) arg1, (s32) arg2, arg3) == 0) ? 0 : 0x5001;
        }
    }
    return var_v1;
}
#endif
