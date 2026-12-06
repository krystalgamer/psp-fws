/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"
#if FW_VERSION == 100
void func_0001F644(s32 arg0) {
    D_0004E4F8 = arg0;
}

void func_0001F650(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00026E08);

#if FW_VERSION == 100
struct P2701C { s32 w0; s32 w4; s32 w8; s32 wC; u8 b10; u8 b11; };
extern "C" s32 func_0001FA70(s32, s32, s32, s32, s32, s32);
extern "C" s32 func_0001FB50(s32, s32, s32, s32, s32);
void func_0002701C(s32 a, s32 b, s32 mode, void *arg) {
    P2701C *p = (P2701C *)arg;
    if (mode == 1) {
        func_0001FB50(a, p->w0, p->w8, p->wC, p->b11 ^ 1);
    } else if (mode < 2) {
        if (mode == 0) func_0001FA70(a, p->w0, p->w4, p->w8, p->wC, p->b10);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_0002701C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00027090(u8 *th, s32 a1) {
    CMsg m;
    ((CMutex *)(th + 0x58))->Lock();
    *(s32 *)(th + 0x60) = a1;
    sce_paf_private_memset(th + 0x88, 0, 8);
    *(s32 *)(th + 0xE0) = 0x7FFFFFFF;
    *(volatile u8 *)(th + 0x78) = 1;
    *(volatile s32 *)(th + 0xDC) = -1;
    *(volatile u8 *)(th + 0xE5) = 0;
    if (a1 == 2) *(volatile u8 *)(th + 0x80) = 0;
    *(volatile s32 *)(th + 0x7C) = 0;
    ((CMutex *)(th + 0x58))->Unlock();
    m.type = 1;
    m.arg0 = 0;
    m.arg1 = 0;
    m.arg2 = 0;
    ((CMsgQue *)(th + 0x14))->Push(&m);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00027090);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00021E2C(u8 *);
struct Obj2715C {
    u8 pad0[0x40];
    s32 p40;
    s32 p44;
    u8 pad48[0x10];
    u8 mtx58[8];
    volatile s32 st60;
    u8 pad64[0x14];
    volatile u8 b78;
    u8 pad79[3];
    s32 w7C;
    u8 pad80[2];
    u8 b82;
    u8 pad83[5];
    u8 z88[8];
    u8 z90[0x38];
    volatile s32 wC8;
};
extern "C" s32 func_0002715C(Obj2715C *o, u8 flag) {
    ((CMutex *)o->mtx58)->Lock();
    o->st60 = 3;
    o->b82 = flag;
    o->b78 = 0;
    o->w7C = 0;
    o->wC8 = 0;
    func_00021E2C((u8 *)o->p44);
    ((MsvQueOwner_18700 *)o->p40)->Post_0002281C();
    sce_paf_private_memset(o->z88, 0, 8);
    sce_paf_private_memset(o->z90, 0, 0x38);
    ((CMutex *)o->mtx58)->Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_0002715C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001FA70(s32 self, s32 a1, s32 a2, s32 a3, s32 sel, s32 fl) {
    u8 *o = (u8 *)self;
    u8 flag = fl;
    ((CMutex *)(o + 0x58))->Lock();
    *(s32 *)(o + 0x68) = a1;
    *(s32 *)(o + 0x6C) = a2;
    if (sel == 0) {
        if (*(u8 *)(o + 0x78) != 0) {
            if (flag != 0) {
                *(volatile s32 *)(o + 0x7C) |= 1;
            }
        } else {
            *(volatile s32 *)(o + 0x7C) |= 1;
        }
        if (*(volatile u8 *)(o + 0x83) != 0 && *(s32 *)(o + 0x84) == a3) {
            *(u8 *)(o + 0x78) = 1;
            *(volatile u8 *)(o + 0x83) = 0;
        }
    } else {
        *(volatile s32 *)(o + 0x7C) &= ~1;
    }
    ((CMutex *)(o + 0x58))->Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_0001FA70);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001FB50(s32 self, s32 a1, s32 a2, s32 a3, s32 fl) {
    u8 *o = (u8 *)self;
    u8 flag = fl;
    if (flag) ((CMutex *)(o + 0x58))->Lock();
    *(volatile s32 *)(o + 0x70) = a1;
    *(s32 *)(o + 0x74) = a2;
    *(volatile s32 *)(o + 0x7C) |= 2;
    if (*(volatile s32 *)(o + 0x60) == 0 && *(u8 *)(o + 0x78) == 0) {
        *(u8 *)(o + 0x83) = 1;
        *(s32 *)(o + 0x84) = a3;
    }
    if (flag) ((CMutex *)(o + 0x58))->Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_0001FB50);
#endif

s32 func_0001FC0C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s0;
    s32 temp_s4;
    void **temp_a0;
    void **temp_v0;

    temp_s4 = arg0 + (PAF_BASE_SIZE + 0x20);
    func_000250D4(temp_s4);
    temp_s0 = func_00020B70(arg0, arg1, arg2, arg3);
    if (arg1 == 2) {
        if (temp_s0 == 0) {
            temp_v0 = M2C_FIELD(arg0, void ***, (PAF_BASE_SIZE + 0x10));
            M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, M2C_UNK, s32), 0x14)(temp_v0, 0, M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0xB4)));
            temp_a0 = M2C_FIELD(arg0, void ***, (PAF_BASE_SIZE + 0x10));
            M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK, s32), 0x14)(temp_a0, 1, M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0xC4)));
        }
    }
    func_000250F0(temp_s4);
    return temp_s0;
}

#if FW_VERSION == 100
extern "C" s32 func_000250D4(s32);
extern "C" s32 func_000250F0(s32);
extern "C" s32 func_00021BA8(s32);
extern "C" s32 func_0001FCD4(u8 *a0) {
    s32 p44;
    func_000250D4((s32)(a0 + 0x58));
    s32 one = 1;
    s32 s = *(s32 *)(a0 + 0x60);
    if (s == one) goto L50;
    if (s < 2) {
        if (s == 0) {
            *(volatile s32 *)(a0 + 0x60) = 2;
            p44 = *(s32 *)(a0 + 0x44);
            a0[0x80] = 0;
            *(volatile s32 *)(a0 + 0x7C) = one;
            func_00021BA8(p44);
            *(s32 *)(a0 + 0x70) = 0;
            *(s32 *)(a0 + 0xC8) = 0;
L50:
            *(volatile s32 *)(a0 + 0x60) = 2;
            if (((volatile u8 *)a0)[0x80] != 0) a0[0x80] = 0;
        }
    }
    func_000250F0((s32)(a0 + 0x58));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_0001FCD4);
#endif

#if FW_VERSION == 100
struct Obj1FD6C {
    u8 pad00[0x44];
    s32 m44;
    u8 pad48[0x10];
    u8 mtx58[8];
    volatile s32 m60;
    u8 pad64[0xC];
    volatile s32 m70;
    u8 pad74[4];
    u8 m78;
    u8 pad79[3];
    volatile s32 m7C;
    volatile u8 m80;
    u8 pad81[0x47];
    volatile s32 mC8;
    u8 padCC[0xD8 - 0xCC];
    volatile s32 mD8;
    u8 padDC[0xE5 - 0xDC];
    volatile u8 mE5;
};
extern "C" s32 func_0001FD6C(Obj1FD6C *o) {
    s32 r = 0;
    ((CMutex *)o->mtx58)->Lock();
    if (o->mE5 != 0) {
        r = 2;
    } else {
        if ((u32)(o->m60 - 1) < 2) {
            if (o->m80 != 0)
                o->m80 = 0;
        } else {
            o->m80 = 0;
            o->m7C = 1;
            func_00021BA8(o->m44);
            o->m70 = 0;
            o->mC8 = 0;
        }
        o->m60 = 2;
    }
    ((CMutex *)o->mtx58)->Unlock();
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_0001FD6C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001FE14(Obj1FD6C *o) {
    s32 r = 0;
    ((CMutex *)o->mtx58)->Lock();
    if (o->mE5 != 0) {
        r = 2;
    } else {
        switch (o->m60) {
        case 1:
            break;
        case 2:
            o->m60 = 1;
        z:
            o->mD8 = 0;
            break;
        case 0:
            o->m60 = 1;
            o->m80 = 0;
            o->m7C = 1;
            func_00021BA8(o->m44);
            o->m70 = 0;
            o->mC8 = 0;
            goto z;
        }
    }
    ((CMutex *)o->mtx58)->Unlock();
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_0001FE14);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001FEC4(Obj1FD6C *o, u8 flag) {
    s32 r = 0;
    ((CMutex *)o->mtx58)->Lock();
    if (o->mE5 != 0 && flag == 0) {
        r = 2;
    } else if (o->mE5 != 0 && flag != 0) {
        if (o->m60 == 2)
            o->m60 = 0;
    } else {
        switch (o->m60) {
        case 0:
            break;
        case 1:
            o->m78 = 1;
            o->m60 = 0;
            break;
        case 2:
            o->m78 = 1;
            o->m60 = 0;
            break;
        }
    }
    ((CMutex *)o->mtx58)->Unlock();
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_0001FEC4);
#endif

extern "C" s32 func_0001FF88(s32 arg0) {
    s32 p = arg0 + 0x58;
    func_000250D4(p);
    func_000250F0(p);
    return 0;
}

s32 func_0001FFBC(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, (PAF_BASE_SIZE + 0x50));
    if (temp_v0 != NULL) {
        return M2C_FIELD(temp_v0, s32 *, 4);
    }
    return M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x5C));
}

s32 func_0001FFD8(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, (PAF_BASE_SIZE + 0x50));
    if (temp_v0 != NULL) {
        return M2C_FIELD(temp_v0, s32 *, 8);
    }
    return M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x60));
}

#if FW_VERSION == 100
struct V1FFF4 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual s32 v10(s32 a, s32 b, s32 *out);
};
struct A1FFF4 { u8 p[0x18]; s32 w18; s32 w1C; };
struct O1FFF4 { u8 p[0x4C]; V1FFF4 *w4C; u8 q[0x38]; A1FFF4 *w88; u8 r[0x1C]; s32 wA8; s32 wAC; };
s32 func_0001FFF4(s32 arg0, s32 arg1) {
    O1FFF4 *o = (O1FFF4 *)arg0;
    s32 *out = (s32 *)arg1;
    if (o->w88 != 0) {
        o->w4C->v10(o->w88->w18, o->w88->w1C, out);
    } else if (o->wA8 != 0) {
        o->w4C->v10(o->wA8, o->wAC, out);
    } else {
        *out = 0;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_0001FFF4);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00020064);

s32 func_0002011C(void *arg0, s32 *arg1) {
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0xA4));
    }
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_00020134(s32 a0);
s32 func_00020134(s32 a0) {
    s32 o = a0 + 0x58;
    func_000250D4_a(o);
    *(u8 *)(a0 + 0x78) = 1;
    *(s32 *)(a0 + 0x7C) = 0;
    func_000250F0_a(o);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00020134);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00020180);

#if FW_VERSION == 100
extern "C" s32 func_00022B60(s32);
extern "C" s32 func_00020A6C(s32 a0);
s32 func_00020A6C(s32 a0) {
    ((CMutex *)(a0 + 0x58))->Lock();
    if (*(u8 *)(a0 + 0x81) != 0) {
        func_00022B60(*(s32 *)(a0 + 0x40));
        *(u8 *)(a0 + 0x81) = 0;
    }
    ((CMutex *)(a0 + 0x58))->Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00020A6C);
#endif

s32 func_00020AC8_v100(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *)(arg0 + 0x48) = arg1;
    b = arg1 + 4;
    func_0001D340(arg0 + 0x38, b, 2);
    return 0;
}

s32 func_00020AF4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    return 0;
}

s32 func_00020B00(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *)(arg0 + 0x40) = arg1;
    b = arg1 + 0x74;
    func_0001D340(arg0 + 0x38, b, 0);
    return 0;
}

extern "C" s32 func_00020B2C_v100(s32 arg0, s32 arg1) __asm__("func_00020B2C");

s32 func_00020B2C_v100(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x38;
    *(s32 *)(arg0 + 0x44) = arg1;
    func_0001D340(a, arg1 + 0x88, 1);
    return 0;
}

s32 func_00020B58(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    return 0;
}

s32 func_00020B64(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00020B70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00020D44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00020E74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00021024);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00021184);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_000212D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_000213E4);
#endif
