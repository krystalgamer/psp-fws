/* lang: c++ */

/* compiler[280-352]: 1.9.2 */
/* cflags[100]: -O2 */
/* cflags[103]: -O2 */


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030680);
#endif

#if FW_VERSION == 100
Class_00065060::Class_00065060() : Class_00064400((s32) &D_00048F28, (s32) &D_00048F34) {
    if (func_00030A3C((u8 *) this + 0x38) != 0) {
        this->unk38 = 0;
    }
}
#endif

#if FW_VERSION == 103
extern "C" char D_0004B870[];
extern "C" char D_0004B87C[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" char D_0004C6D8[];
extern "C" char D_0004C6E4[];
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00065060_2::Class_00065060_2()

#if FW_VERSION == 103
    : Class_00064400((s32) D_0004B870, (s32) D_0004B87C) {
#else
    : Class_00064400((s32) D_0004C6D8, (s32) D_0004C6E4) {
#endif
    if (func_00030A3C((u8 *) this + 0x3C) != 0) {
        this->unk3C = 0;
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_000306D0);

Class_00065060_2::~Class_00065060_2() {
    s32 temp_v1;

    temp_v1 = this->unk3C;
    if (temp_v1 != 0) {
        func_00030AF8(temp_v1);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00065060_2::~Class_00065060_2() {
    s32 temp_v1;

    temp_v1 = this->unk3C;
    if (temp_v1 != 0) {
        func_000267C8((VideoStateObj *)(temp_v1));
    }
}
#endif

#if FW_VERSION == 100
Class_00065060::~Class_00065060() {
    func_000267C8((VideoStateObj *)(this->unk38));
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00048EB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00048EF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00048F28);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00048F34);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00023FAC(void *, void *);
extern "C" void func_000242B0(void *, void *);
struct Msg30818 {
    s32 cmd;
    s32 a1;
    s32 a2;
    s32 a3;
};
struct Thread30818 {
    void (**vtable)(void);
    u8 pad04[0x10];
    u8 queue14[0x24 + LAYOUT_103_P4];
    s32 f38;
    void Method_30818();
};
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030818);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_000308F0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
// symbol: func_00030974
#endif

#if FW_VERSION < 201
void Thread30818::Method_30818() {
    Msg30818 msg;
    s32 ev;
    while (1) {
        if (func_00023FAC(this->queue14, &msg) == 0) {
            func_00026950((VideoStateObj *)(this->f38), &ev);
            if (ev == 2) {
                msg.cmd = 3;
                ((void (*)(Thread30818 *, s32, s32, s32, s32)) this->vtable[4])(this, msg.cmd, msg.a1, msg.a2, msg.a3);
            }
            func_000242B0(this->queue14, &msg);
        }
        if (msg.cmd == 0) {
            break;
        }
        ((void (*)(Thread30818 *, s32, s32, s32, s32)) this->vtable[4])(this, msg.cmd, msg.a1, msg.a2, msg.a3);
    }
#if FW_VERSION < 103
    func_0001D0D4("CMsgThread : Termination\n");
#endif
}
#endif

#if FW_VERSION == 100
extern "C" const u32 D_00048F5C_pad[3] = { 0, 0, 0 };
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_000308F0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 MsvQueOwner_30680::Post_00030974(s32 a1) {
    CMsg msg;

    msg.type = 1;
    msg.arg0 = a1;
    que.Push(&msg);
    return 0;
}

// symbol: func_000309A8

s32 MsvQueOwner_30680::Post_000309A8(s32 a1) {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = a1;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000266AC(MsvPafWorker *arg0) {
    func_00030CCC(arg0->unkBase0);
    return 0;
}

s32 func_000266CC(MsvPafWorker *arg0) {
    func_00030CE8(arg0->unkBase0);
    return 0;
}

s32 func_000266EC(void *arg0) {
    func_00030B34(((MsvPafWorker *)arg0)->unkBase0);
    return 0;
}
#endif

#if FW_VERSION == 201
s32 func_000309DC(struct Unk_func_000309DC_0 *arg0) {
    func_00030CCC(arg0->unk3C);
    return 0;
}

s32 func_000309FC(struct Unk_func_000309FC_0 *arg0) {
    func_00030CE8(arg0->unk3C);
    return 0;
}

s32 func_00030A1C(struct Unk_func_00030A1C_0 *arg0) {
    func_00030B34(arg0->unk3C);
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" {
    s32 func_00030D04(s32 **);
    struct O30DC4;
s32 func_00030DC4(O30DC4 *, s32, s32, s32, s32);
}


struct Msv30A3C {
    s32 *f0;
    s32 *f4;
    s32 f8;
    s32 Method_30BAC(s32 a1, s32 a2, s32 a3, s32 a4);
};

s32 func_00030A3C(s32 arg0) {
    Msv30A3C **out = (Msv30A3C **) arg0;
    Msv30A3C *p = (Msv30A3C *) sce_paf_private_malloc(sizeof(Msv30A3C));

    if (p == NULL) {
        return 2;
    }
    p->f8 = 0;
    s32 r = func_000310BC(&p->f4);
    if (r != 0) {
        sce_paf_private_free(p);
        return r;
    }
    r = func_00030D04((s32 **)p);
    if (r != 0) {
        func_000310FC((s32) p->f4);
        sce_paf_private_free(p);
        return r;
    }
    r = func_00030DB8(p->f0, (s32) p->f4);
    if (r != 0) {
        func_000310FC((s32) p->f4);
        func_00030D84((s32) p->f0);
        sce_paf_private_free(p);
        return r;
    }
    *out = p;
    return 0;
}
#endif

#if FW_VERSION == 150
extern "C" {
    s32 func_00030D04(s32 **);
    struct O30DC4;
s32 func_00030DC4(O30DC4 *, s32, s32, s32, s32);
}


struct Msv30A3C {
    s32 *f0;
    s32 *f4;
    s32 f8;
    s32 Method_30BAC(s32 a1, s32 a2, s32 a3, s32 a4);
};

s32 func_00030A3C(s32 arg0) {
    Msv30A3C **out = (Msv30A3C **) arg0;
    Msv30A3C *p = (Msv30A3C *) sce_paf_private_malloc(sizeof(Msv30A3C));

    if (p == NULL) {
        return 2;
    }
    p->f8 = 0;
    s32 r = func_000310BC(&p->f4);
    if (r != 0) {
        sce_paf_private_free(p);
        return r;
    }
    r = func_00030D04((s32 **)p);
    if (r != 0) {
        func_000310FC((s32) p->f4);
        sce_paf_private_free(p);
        return r;
    }
    r = func_00030DB8(p->f0, (s32) p->f4);
    if (r != 0) {
        func_000310FC((s32) p->f4);
        func_00030D84((s32) p->f0);
        sce_paf_private_free(p);
        return r;
    }
    *out = p;
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" {
    s32 func_00030D04(s32 **);
    struct O30DC4;
s32 func_00030DC4(O30DC4 *, s32, s32, s32, s32);
}


struct Msv30A3C {
    s32 *f0;
    s32 *f4;
    s32 f8;
    s32 Method_30BAC(s32 a1, s32 a2, s32 a3, s32 a4);
};

s32 func_00030A3C(s32 arg0) {
    Msv30A3C **out = (Msv30A3C **) arg0;
    Msv30A3C *p = (Msv30A3C *) sce_paf_private_malloc(sizeof(Msv30A3C));

    if (p == NULL) {
        return 2;
    }
    p->f8 = 0;
    s32 r = func_000310BC(&p->f4);
    if (r != 0) {
        sce_paf_private_free(p);
        return r;
    }
    r = func_00030D04((s32 **)p);
    if (r != 0) {
        func_000310FC((s32) p->f4);
        sce_paf_private_free(p);
        return r;
    }
    r = func_00030DB8(p->f0, (s32) p->f4);
    if (r != 0) {
        func_000310FC((s32) p->f4);
        func_00030D84((s32) p->f0);
        sce_paf_private_free(p);
        return r;
    }
    *out = p;
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030A3C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000267C8(VideoStateObj *arg0) {
    func_00030D84(arg0->unk00);
    func_000310FC(arg0->unk04);
    sce_paf_private_free((void *) arg0);
    return 0;
}
#endif

#if FW_VERSION == 201
s32 func_00030AF8(struct Unk_func_00030AF8_0 *arg0) {
    func_00030D84(arg0->unk0);
    func_000310FC(arg0->unk4);
    sce_paf_private_free(arg0);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
void func_00030B34(s32 arg0) {
    ((void (*)(s32)) func_0003111C)(*(s32 *) (arg0 + 4));
}
#endif

#if FW_VERSION == 103
struct O30B50;

extern "C" s32 func_00030B50(O30B50 *, s32);

struct O308F0 { u8 pad[0x38]; void *f38; 
    void Method_308F0(u32 op, s32 *p);
};

extern "C" s32 func_00034D10(s32);

struct O30B50 { u8 pad[4]; s32 f4; s32 f8; };

extern "C" s32 func_00030B50(O30B50 *o, s32 x) {
    s32 a = func_00034D10(x);
    s32 b = ((s32 (*)(s32, s32))func_00031128)(o->f4, a);
    s32 r = 4;
    if (b == 0) {
        r = 0;
        if (a == 0) o->f8 = 1;
    }
    return r;
}
#endif

#if FW_VERSION == 150
struct O30B50;

extern "C" s32 func_00030B50(O30B50 *, s32);

struct O308F0 { u8 pad[0x38]; void *f38; 
    void Method_308F0(u32 op, s32 *p);
};

extern "C" s32 func_00034D10(s32);

struct O30B50 { u8 pad[4]; s32 f4; s32 f8; };

extern "C" s32 func_00030B50(O30B50 *o, s32 x) {
    s32 a = func_00034D10(x);
    s32 b = ((s32 (*)(s32, s32))func_00031128)(o->f4, a);
    s32 r = 4;
    if (b == 0) {
        r = 0;
        if (a == 0) o->f8 = 1;
    }
    return r;
}
#endif

#if FW_VERSION == 152
struct O30B50;

extern "C" s32 func_00030B50(O30B50 *, s32);

struct O308F0 { u8 pad[0x38]; void *f38; 
    void Method_308F0(u32 op, s32 *p);
};

extern "C" s32 func_00034D10(s32);

struct O30B50 { u8 pad[4]; s32 f4; s32 f8; };

extern "C" s32 func_00030B50(O30B50 *o, s32 x) {
    s32 a = func_00034D10(x);
    s32 b = ((s32 (*)(s32, s32))func_00031128)(o->f4, a);
    s32 r = 4;
    if (b == 0) {
        r = 0;
        if (a == 0) o->f8 = 1;
    }
    return r;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030B50);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 Msv30A3C::Method_30BAC(s32 a1, s32 a2, s32 a3, s32 a4) {
    if (func_00030DC4((O30DC4 *) this->f0, a1, a2, a3, a4) != 0) {
        s32 state;
        func_00030E24((Unk_func_00030E24_0 *) this->f0, &state);
        s32 saved = state;
        if (saved != 1) {
            return 1;
        }
        this->f8 = 3;
        s32 r = func_00030E34((s32) this->f0);
        this->f8 = saved;
        if (r != 0) {
            return 1;
        }
        if (func_00030DC4((O30DC4 *) this->f0, a1, a2, a3, a4) != 0) {
            return 1;
        }
    }
    this->f8 = 2;
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030BAC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00026950(VideoStateObj *arg0, s32 * arg1) {
    *arg1 = arg0->unk08;
    return 0;
}

s32 func_00026960(VideoStateObj *arg0) {
    s32 temp_v0;

    arg0->unk08 = 3;
    temp_v0 = func_00030E34(arg0->unk00);
    arg0->unk08 = 1;
    return temp_v0 != 0;
}
#endif

#if FW_VERSION == 201
s32 func_00030C80(struct Unk_func_00030C80_0 *arg0, s32 *arg1) {
    *arg1 = arg0->unk8;
    return 0;
}

s32 func_00030C90(struct Unk_func_00030C90_0 *arg0) {
    s32 temp_v0;

    arg0->unk8 = 3;
    temp_v0 = func_00030E34(arg0->unk0);
    arg0->unk8 = 1;
    return temp_v0 != 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 func_00030CCC(s32 arg0) {
    return func_00030F2C((*(void **)(arg0)));
}

s32 func_00030CE8(s32 arg0) {
    return func_00030F3C((*(void **)(arg0)));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00030D04(s32 **arg0) {
    s32 *p = (s32 *)sce_paf_private_malloc(0x10);
    if (p == NULL) {
        return 2;
    }
    s32 *q = (s32 *)sce_paf_private_malloc(0x50);
    p[1] = (s32)q;
    if (q == NULL) {
        sce_paf_private_free(p);
        return 2;
    }
    func_00026C18((u32)q);
    p[0] = 0;
    p[2] = 0;
    *(u8 *)(p + 3) = 0;
    *arg0 = p;
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030D04);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 func_00030D84(s32 arg0) {
    sce_paf_private_free((void *)((VideoStateObj *)arg0)->unk04);
    sce_paf_private_free((void *) arg0);
    return 0;
}

s32 func_00030DB8(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" {
s32 func_00030D04(s32 **);
struct O30DC4;
s32 func_00030DC4(O30DC4 *, s32, s32, s32, s32);
}

struct S30DC4 { s32 a, b, c, d; };

struct O30DC4 { u8 pad[4]; S30DC4 *slots; s32 st; };

extern "C" s32 func_00030DC4(O30DC4 *o, s32 a, s32 b, s32 c, s32 d) {
    S30DC4 *p = o->slots;
#if FW_VERSION >= 103
    S30DC4 *end = p + 5;
#else
    S30DC4 *end = p + 8;
#endif
    for (; p < end; p++) {
        if (p->d == 0) {
            p->b = b;
            p->c = c;
            p->d = d;
            p->a = a;
            o->st = 2;
            return 0;
        }
    }
    o->st = 1;
    return 1;
}
#endif

#if FW_VERSION == 150
extern "C" {
s32 func_00030D04(s32 **);
struct O30DC4;
s32 func_00030DC4(O30DC4 *, s32, s32, s32, s32);
}

struct S30DC4 { s32 a, b, c, d; };

struct O30DC4 { u8 pad[4]; S30DC4 *slots; s32 st; };

extern "C" s32 func_00030DC4(O30DC4 *o, s32 a, s32 b, s32 c, s32 d) {
    S30DC4 *p = o->slots;
#if FW_VERSION >= 103
    S30DC4 *end = p + 5;
#else
    S30DC4 *end = p + 8;
#endif
    for (; p < end; p++) {
        if (p->d == 0) {
            p->b = b;
            p->c = c;
            p->d = d;
            p->a = a;
            o->st = 2;
            return 0;
        }
    }
    o->st = 1;
    return 1;
}
#endif

#if FW_VERSION == 152
extern "C" {
s32 func_00030D04(s32 **);
struct O30DC4;
s32 func_00030DC4(O30DC4 *, s32, s32, s32, s32);
}

struct S30DC4 { s32 a, b, c, d; };

struct O30DC4 { u8 pad[4]; S30DC4 *slots; s32 st; };

extern "C" s32 func_00030DC4(O30DC4 *o, s32 a, s32 b, s32 c, s32 d) {
    S30DC4 *p = o->slots;
#if FW_VERSION >= 103
    S30DC4 *end = p + 5;
#else
    S30DC4 *end = p + 8;
#endif
    for (; p < end; p++) {
        if (p->d == 0) {
            p->b = b;
            p->c = c;
            p->d = d;
            p->a = a;
            o->st = 2;
            return 0;
        }
    }
    o->st = 1;
    return 1;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030DC4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 func_00030E24(struct Unk_func_00030E24_0 *arg0, s32 *arg1) {
    *arg1 = arg0->unk8;
    return 0;
}
#endif

#if FW_VERSION == 103
struct Ent30E34 {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
};


struct Self30E34 {
    s32 f00;
    Ent30E34 *f04;
    s32 f08;
    u8 f0C;
};


struct Item30FE8;

extern "C" void func_00030FE8(Item30FE8 *);

extern "C" s32 func_00013AF0(s32, s32, s32);

extern "C" s32 func_00018BB0(s32, s32, s32);

extern "C" s32 func_00030E34(struct Self30E34 *obj) {
    Ent30E34 *p = obj->f04;
#if FW_VERSION >= 103
    Ent30E34 *end = p + 5;
#else
    Ent30E34 *end = p + 8;
#endif
    if (!obj->f0C) {
        func_00030FE8((Item30FE8 *)p);
    }
    while ((p->f0C != 0) & (p < end)) {
        s32 st = 1;
        if (!obj->f0C) {
            st = 3;
            if (func_00013AF0(p->f00, p->f04, 0) == 0) {
                st = 0;
                if (func_00018BB0(p->f0C, p->f08, p->f00) != p->f08) {
                    st = 3;
                }
            }
        }
        s32 id = p->f0C;
        p->f0C = 0;
        ((s32 (*)(s32, s32, s32))func_00026E18)(obj->f00, id, st);
        p++;
    }
    obj->f08 = 0;
    return 0;
}
#endif

#if FW_VERSION == 150
struct Ent30E34 {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
};


struct Self30E34 {
    s32 f00;
    Ent30E34 *f04;
    s32 f08;
    u8 f0C;
};


struct Item30FE8;

extern "C" void func_00030FE8(Item30FE8 *);

extern "C" s32 func_00013AF0(s32, s32, s32);

extern "C" s32 func_00018BB0(s32, s32, s32);

extern "C" s32 func_00030E34(struct Self30E34 *obj) {
    Ent30E34 *p = obj->f04;
#if FW_VERSION >= 103
    Ent30E34 *end = p + 5;
#else
    Ent30E34 *end = p + 8;
#endif
    if (!obj->f0C) {
        func_00030FE8((Item30FE8 *)p);
    }
    while ((p->f0C != 0) & (p < end)) {
        s32 st = 1;
        if (!obj->f0C) {
            st = 3;
            if (func_00013AF0(p->f00, p->f04, 0) == 0) {
                st = 0;
                if (func_00018BB0(p->f0C, p->f08, p->f00) != p->f08) {
                    st = 3;
                }
            }
        }
        s32 id = p->f0C;
        p->f0C = 0;
        ((s32 (*)(s32, s32, s32))func_00026E18)(obj->f00, id, st);
        p++;
    }
    obj->f08 = 0;
    return 0;
}
#endif

#if FW_VERSION == 152
struct Ent30E34 {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
};


struct Self30E34 {
    s32 f00;
    Ent30E34 *f04;
    s32 f08;
    u8 f0C;
};


struct Item30FE8;

extern "C" void func_00030FE8(Item30FE8 *);

extern "C" s32 func_00013AF0(s32, s32, s32);

extern "C" s32 func_00018BB0(s32, s32, s32);

extern "C" s32 func_00030E34(struct Self30E34 *obj) {
    Ent30E34 *p = obj->f04;
#if FW_VERSION >= 103
    Ent30E34 *end = p + 5;
#else
    Ent30E34 *end = p + 8;
#endif
    if (!obj->f0C) {
        func_00030FE8((Item30FE8 *)p);
    }
    while ((p->f0C != 0) & (p < end)) {
        s32 st = 1;
        if (!obj->f0C) {
            st = 3;
            if (func_00013AF0(p->f00, p->f04, 0) == 0) {
                st = 0;
                if (func_00018BB0(p->f0C, p->f08, p->f00) != p->f08) {
                    st = 3;
                }
            }
        }
        s32 id = p->f0C;
        p->f0C = 0;
        ((s32 (*)(s32, s32, s32))func_00026E18)(obj->f00, id, st);
        p++;
    }
    obj->f08 = 0;
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030E34);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030F2C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 func_00030F2C(struct Unk_func_00030F2C_0 *arg0) {
    arg0->unkC = 1;
    return 0;
}

s32 func_00030F3C(struct Unk_func_00030F3C_0 *arg0) {
    arg0->unkC = 0;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00026C18(u32 arg0) {
    u32 temp_v1;
    u32 var_a0;

    var_a0 = arg0;
    temp_v1 = var_a0 + (0x80 + LAYOUT_103_M48);
    if (var_a0 < temp_v1) {
        do {
            ((VideoStateObj *)var_a0)->unk0C = 0;
            var_a0 += 0x10;
        } while (var_a0 < temp_v1);
    }
}
#endif

#if FW_VERSION == 201
void func_00030F48(u32 arg0) {
    u32 temp_v1;
    u32 var_a0;

    var_a0 = arg0;
    temp_v1 = var_a0 + 0xC0;
    if (var_a0 < temp_v1) {
        do {
            ((VideoStateObj *)var_a0)->unk0C = 0;
            var_a0 += 0x10;
        } while (var_a0 < temp_v1);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 func_00030F74(s32 *arg0, s32 *arg1) {
    s32 d = arg0[0] - arg1[0];
    if (d != 0) {
        return d;
    }
    return arg0[1] - arg1[1];
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030F9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00030FE8);

s32 func_000310BC(s32 **arg0) {
    s32 *temp_v0;
    s32 var_v1;

    temp_v0 = sce_paf_private_malloc(4);
    var_v1 = 2;
    if (temp_v0 != NULL) {
        *arg0 = temp_v0;
        var_v1 = 0;
        *temp_v0 = 0;
    }
    return var_v1;
}

s32 func_000310FC(s32 arg0) {
    sce_paf_private_free((void *) arg0);
    return 0;
}

s32 func_0003111C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    return 0;
}

s32 func_00031128(s32 *arg0) {
    return func_00033114(*arg0) != 0;
}

s32 func_00031148(s32 *arg0) {
    return func_000330CC(*arg0) != 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00031168);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00031440);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00031718);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00031978);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00031BD8);

void func_00031E40(void) {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00031E48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00031EE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00031F9C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00065000);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00065040);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_0006504C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00065060);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00065078);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00065084);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_030680", D_00065090);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00032094);

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00032B58);

s32 func_00032C70(struct Unk_func_00032C70_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 2;
    if (arg0->unkA8 == 0) {
        arg0->unkA8 = arg1;
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00032C8C);

s32 func_00032DE0(struct Unk_func_00032DE0_0 *arg0) {
    arg0->unk5F1 = 0;
    return 0;
}

void func_00032DEC(s32 arg0, s32 arg1, s32 arg2) {
    func_00032E08(arg0, arg1, arg2, 0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030680", func_00032E08);
#endif

#if FW_VERSION == 100
/* compiler[280-352]: 1.9.2 */


#include "common.h"
#include "msvideo_plugin_decls.h"
#endif

#if FW_VERSION < 201
extern "C" s32 func_00030BAC(void *, s32, s32, s32, s32);
extern "C" s32 func_00026960(VideoStateObj *);
#endif

#if FW_VERSION == 100
struct O30B50;
extern "C" s32 func_00030B50(O30B50 *, s32);
struct O308F0 { u8 pad[0x38]; void *f38; 
    void Method_308F0(u32 op, s32 *p);
};

void O308F0::Method_308F0(u32 op, s32 *p) {
    switch (op) {
    case 1:
        func_00030B50((O30B50 *)this->f38, (s32)p);
        break;
    case 2: {
        s32 a = p[0], b = p[1], c = p[2], d = p[3];
        func_00030BAC(this->f38, a, b, c, d);
        break;
    }
    case 3:
        func_00026960((VideoStateObj *)(this->f38));
        break;
    }
}

/* compiler[280-352]: 1.9.2 */

#include "common.h"
#include "msvideo_plugin_decls.h"




// symbol: func_00030974

s32 MsvQueOwner_30680::Post_00030974(s32 a1) {
    CMsg msg;

    msg.type = 1;
    msg.arg0 = a1;
    que.Push(&msg);
    return 0;
}

// symbol: func_000309A8

s32 MsvQueOwner_30680::Post_000309A8(s32 a1) {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = a1;
    que.Push(&msg);
    return 0;
}

s32 func_000266AC(MsvPafWorker *arg0) {
    func_00030CCC(arg0->unkBase0);
    return 0;
}

s32 func_000266CC(MsvPafWorker *arg0) {
    func_00030CE8(arg0->unkBase0);
    return 0;
}

#if FW_VERSION == 100
s32 func_000266EC(void *arg0, void *arg1) {
    (void) arg1;
#else
s32 func_000266EC(void *arg0) {
#endif
    func_00030B34(((MsvPafWorker *)arg0)->unkBase0);
    return 0;
}

extern "C" {
    s32 func_00030D04(s32 **);
    struct O30DC4;
s32 func_00030DC4(O30DC4 *, s32, s32, s32, s32);
}

struct Msv30A3C {
    s32 *f0;
    s32 *f4;
    s32 f8;
    s32 Method_30BAC(s32 a1, s32 a2, s32 a3, s32 a4);
};

s32 func_00030A3C(s32 arg0) {
    Msv30A3C **out = (Msv30A3C **) arg0;
    Msv30A3C *p = (Msv30A3C *) sce_paf_private_malloc(sizeof(Msv30A3C));

    if (p == NULL) {
        return 2;
    }
    p->f8 = 0;
    s32 r = func_000310BC(&p->f4);
    if (r != 0) {
        sce_paf_private_free(p);
        return r;
    }
    r = func_00030D04((s32 **)p);
    if (r != 0) {
        func_000310FC((s32) p->f4);
        sce_paf_private_free(p);
        return r;
    }
    r = func_00030DB8(p->f0, (s32) p->f4);
    if (r != 0) {
        func_000310FC((s32) p->f4);
        func_00030D84((s32) p->f0);
        sce_paf_private_free(p);
        return r;
    }
    *out = p;
    return 0;
}

s32 func_000267C8(VideoStateObj *arg0) {
    func_00030D84(arg0->unk00);
    func_000310FC(arg0->unk04);
    sce_paf_private_free((void *) arg0);
    return 0;
}

void func_00030B34(s32 arg0) {
    ((void (*)(s32)) func_0003111C)(*(s32 *) (arg0 + 4));
}

extern "C" s32 func_00034D10(s32);
struct O30B50 { u8 pad[4]; s32 f4; s32 f8; };

extern "C" s32 func_00030B50(O30B50 *o, s32 x) {
    s32 a = func_00034D10(x);
    s32 b = ((s32 (*)(s32, s32))func_00031128)(o->f4, a);
    s32 r = 4;
    if (b == 0) {
        r = 0;
        if (a == 0) o->f8 = 1;
    }
    return r;
}

s32 Msv30A3C::Method_30BAC(s32 a1, s32 a2, s32 a3, s32 a4) {
    if (func_00030DC4((O30DC4 *) this->f0, a1, a2, a3, a4) != 0) {
        s32 state;
        func_00030E24((Unk_func_00030E24_0 *) this->f0, &state);
        s32 saved = state;
        if (saved != 1) {
            return 1;
        }
        this->f8 = 3;
        s32 r = func_00030E34((s32) this->f0);
        this->f8 = saved;
        if (r != 0) {
            return 1;
        }
        if (func_00030DC4((O30DC4 *) this->f0, a1, a2, a3, a4) != 0) {
            return 1;
        }
    }
    this->f8 = 2;
    return 0;
}

s32 func_00026950(VideoStateObj *arg0, s32 * arg1) {
    *arg1 = arg0->unk08;
    return 0;
}

s32 func_00026960(VideoStateObj *arg0) {
    s32 temp_v0;

    arg0->unk08 = 3;
    temp_v0 = func_00030E34(arg0->unk00);
    arg0->unk08 = 1;
    return temp_v0 != 0;
}

s32 func_00030CCC(s32 arg0) {
    return func_00030F2C((*(void **)(arg0)));
}

s32 func_00030CE8(s32 arg0) {
    return func_00030F3C((*(void **)(arg0)));
}

/* compiler[280-352]: 1.9.2 */


#include "common.h"
#include "msvideo_plugin_decls.h"

extern "C" s32 func_00030D04(s32 **arg0) {
    s32 *p = sce_paf_private_malloc(0x10);
    if (p == NULL) {
        return 2;
    }
    s32 *q = sce_paf_private_malloc(0x80);
    p[1] = (s32)q;
    if (q == NULL) {
        sce_paf_private_free(p);
        return 2;
    }
    func_00026C18((u32)q);
    p[0] = 0;
    p[2] = 0;
    *(u8 *)(p + 3) = 0;
    *arg0 = p;
    return 0;
}

/* compiler[280-352]: 1.9.2 */
/* cflags[103]: -Os */
/* cflags[100]: -O2 */


#include "common.h"
#include "msvideo_plugin_decls.h"

s32 func_00030D84(s32 arg0) {
    sce_paf_private_free((void *)((VideoStateObj *)arg0)->unk04);
    sce_paf_private_free((void *) arg0);
    return 0;
}

s32 func_00030DB8(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    return 0;
}

struct S30DC4 { s32 a, b, c, d; };
struct O30DC4 { u8 pad[4]; S30DC4 *slots; s32 st; };

extern "C" s32 func_00030DC4(O30DC4 *o, s32 a, s32 b, s32 c, s32 d) {
    S30DC4 *p = o->slots;
#if FW_VERSION >= 103
    S30DC4 *end = p + 5;
#else
    S30DC4 *end = p + 8;
#endif
    for (; p < end; p++) {
        if (p->d == 0) {
            p->b = b;
            p->c = c;
            p->d = d;
            p->a = a;
            o->st = 2;
            return 0;
        }
    }
    o->st = 1;
    return 1;
}

s32 func_00030E24(struct Unk_func_00030E24_0 *arg0, s32 *arg1) {
    *arg1 = arg0->unk8;
    return 0;
}

struct Ent30E34 {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
};

struct Self30E34 {
    s32 f00;
    Ent30E34 *f04;
    s32 f08;
    u8 f0C;
};

struct Item30FE8;
extern "C" void func_00030FE8(Item30FE8 *);
extern "C" s32 func_00013AF0(s32, s32, s32);
extern "C" s32 func_00018BB0(s32, s32, s32);

extern "C" s32 func_00030E34(struct Self30E34 *obj) {
    Ent30E34 *p = obj->f04;
#if FW_VERSION >= 103
    Ent30E34 *end = p + 5;
#else
    Ent30E34 *end = p + 8;
#endif
    if (!obj->f0C) {
        func_00030FE8((Item30FE8 *)p);
    }
    while ((p->f0C != 0) & (p < end)) {
        s32 st = 1;
        if (!obj->f0C) {
            st = 3;
            if (func_00013AF0(p->f00, p->f04, 0) == 0) {
                st = 0;
                if (func_00018BB0(p->f0C, p->f08, p->f00) != p->f08) {
                    st = 3;
                }
            }
        }
        s32 id = p->f0C;
        p->f0C = 0;
        ((s32 (*)(s32, s32, s32))func_00026E18)(obj->f00, id, st);
        p++;
    }
    obj->f08 = 0;
    return 0;
}

s32 func_00030F2C(struct Unk_func_00030F2C_0 *arg0) {
    arg0->unkC = 1;
    return 0;
}

s32 func_00030F3C(struct Unk_func_00030F3C_0 *arg0) {
    arg0->unkC = 0;
    return 0;
}

void func_00026C18(u32 arg0) {
    u32 temp_v1;
    u32 var_a0;

    var_a0 = arg0;
    temp_v1 = var_a0 + (0x80 + LAYOUT_103_M48);
    if (var_a0 < temp_v1) {
        do {
            ((VideoStateObj *)var_a0)->unk0C = 0;
            var_a0 += 0x10;
        } while (var_a0 < temp_v1);
    }
}

s32 func_00030F74(s32 *arg0, s32 *arg1) {
    s32 d = arg0[0] - arg1[0];
    if (d != 0) {
        return d;
    }
    return arg0[1] - arg1[1];
}

/* compiler[280-352]: 1.9.2 */


#include "common.h"
#include "msvideo_plugin_decls.h"
#endif

#if FW_VERSION < 201
struct Quad_00030F9C {
    s32 a, b, c, d;
};

extern "C" void func_00030F9C(Quad_00030F9C *x, Quad_00030F9C *y) {
    Quad_00030F9C t = *x;
    *x = *y;
    *y = t;
}
#endif

#if FW_VERSION == 100
/* compiler[280-352]: 1.9.2 */
/* cflags[103]: -Os */
/* cflags[100]: -O2 */

#include "common.h"
#include "msvideo_plugin_decls.h"
#endif

#if FW_VERSION < 201
struct Item30FE8 {
    s32 f0, f4, f8, fC;
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00030F74(s32 *arg0, s32 *arg1);
#endif

#if FW_VERSION < 201
extern "C" void func_00030FE8(Item30FE8 *arr) {
    s32 n;
    for (n = (7 + LAYOUT_103_M3); n >= 0; n--) {
        if (arr[n].fC != 0) {
            break;
        }
    }
    for (s32 i = 0; i < n; i++) {
        for (s32 j = n; j > i; j--) {
            if (func_00030F74((s32 *)&arr[j - 1], (s32 *)&arr[j]) > 0) {
                func_00030F9C((Quad_00030F9C *)&arr[j - 1], (Quad_00030F9C *)&arr[j]);
            }
        }
    }
}
#endif
