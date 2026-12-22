/* cflags[100]: -O2 */
/* cflags: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
// symbol: func_00030974

extern "C" s32 func_00030974(s32 self_raw, s32 a1) {
    MsvQueOwner_30680 *self = (MsvQueOwner_30680 *)self_raw;
    CMsg msg;

    msg.type = 1;
    msg.arg0 = a1;
    self->que.Push(&msg);
    return 0;
}

// symbol: func_000309A8

extern "C" s32 func_000309A8(s32 self_raw, s32 a1) {
    MsvQueOwner_30680 *self = (MsvQueOwner_30680 *)self_raw;
    CMsg msg;

    msg.type = 2;
    msg.arg0 = a1;
    self->que.Push(&msg);
    return 0;
}

s32 func_000266AC(void *arg0) {
    func_00030CCC(M2C_FIELD(arg0, s32 *, PAF_BASE_SIZE));
    return 0;
}

s32 func_000266CC(void *arg0) {
    func_00030CE8(M2C_FIELD(arg0, s32 *, PAF_BASE_SIZE));
    return 0;
}

#if FW_VERSION == 100
s32 func_000266EC(void *arg0, void *arg1) {
    (void) arg1;
#else
s32 func_000266EC(void *arg0) {
#endif
    func_00030B34(M2C_FIELD(arg0, s32 *, PAF_BASE_SIZE));
    return 0;
}

extern "C" {
    s32 func_00030D04(void *);
    s32 func_00030DC4(Unk_func_00030E24_0 *, s32, s32, s32, s32);
}

struct Msv30A3C {
    s32 *f0;
    s32 *f4;
    s32 f8;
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
    r = func_00030D04(p);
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

s32 func_000267C8(s32 arg0) {
    func_00030D84(M2C_FIELD(arg0, s32 *, 0));
    func_000310FC(M2C_FIELD(arg0, s32 *, 4));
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

extern "C" s32 func_00030BAC(Msv30A3C *self, s32 a1, s32 a2, s32 a3, s32 a4) {
    if (func_00030DC4((Unk_func_00030E24_0 *) self->f0, a1, a2, a3, a4) != 0) {
        s32 state;
        func_00030E24((Unk_func_00030E24_0 *) self->f0, &state);
        s32 saved = state;
        if (saved != 1) {
            return 1;
        }
        self->f8 = 3;
        s32 r = func_00030E34((s32) self->f0);
        self->f8 = saved;
        if (r != 0) {
            return 1;
        }
        if (func_00030DC4((Unk_func_00030E24_0 *) self->f0, a1, a2, a3, a4) != 0) {
            return 1;
        }
    }
    self->f8 = 2;
    return 0;
}

s32 func_00026950(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 8);
    return 0;
}

s32 func_00026960(void *arg0) {
    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 8) = 3;
    temp_v0 = func_00030E34(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 8) = 1;
    return temp_v0 != 0;
}

s32 func_00030CCC(s32 arg0) {
    return func_00030F2C((*(void **)(arg0)));
}

s32 func_00030CE8(s32 arg0) {
    return func_00030F3C((*(void **)(arg0)));
}
#endif
