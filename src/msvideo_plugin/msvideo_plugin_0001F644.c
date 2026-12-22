/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"
#if FW_VERSION == 100
void func_0001F644(s32 arg0) {
    D_0004E4F8 = arg0;
}

void func_0001F650(s32 arg0) {

}

#if FW_VERSION == 100
extern s32 D_0004E508;
extern s32 D_0004E50C;
extern s32 D_0004E500;
extern s32 D_0004E504;
extern s32 D_0004E4FC;
extern s32 D_00049678;
extern "C" s32 sceDisplayWaitVblankStart(void);
extern "C" void func_00021ED0(s32);

struct V4C_26E08 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual s32 v28(s32, s32, s32 *);
    virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual s32 v5C();
    virtual s32 v60();
};

struct V50_26E08 {
    virtual void v0(); virtual void v1();
    virtual s32 v8();
    virtual void vC(); virtual void v10(); virtual void v14();
    virtual s32 v18(s32);
};

struct Sub88_26E08 {
    u8 pad0[0x14];
    s32 f14;
    s32 f18;
    s32 f1C;
};

struct Obj26E08 {
    u8 pad0[0x44];
    void *f44;
    u8 pad48[4];
    V4C_26E08 *f4C;
    V50_26E08 *f50;
    u8 pad54[0xC];
    volatile s32 f60;
    u8 pad64[0x14];
    volatile u8 f78;
    u8 pad79[7];
    volatile u8 f80;
    u8 pad81[7];
    Sub88_26E08 *f88;
    u8 pad8C[0xA4 - 0x8C];
    s32 fA4;
    u8 padA8[0xC8 - 0xA8];
    volatile s32 fC8;
    volatile u32 fCC;
    volatile s32 fD0;
    volatile u32 fD4;
    volatile s32 fD8;
};

extern "C" void func_00026E08(s32 self_) {
    Obj26E08 *self = (Obj26E08 *) self_;
    while (self->f60 != 3) {
        sceDisplayWaitVblankStart();
        if ((*(volatile s32 *)&D_0004E4F8) & 0x80) {
            (*(volatile s32 *)&D_0004E4F8) &= ~0x80;
        }
        if (self->f50 != NULL) {
            if (D_00049678 >= self->f50->v8()) {
                if (self->f88 != NULL) {
                    s32 val;
                    self->f4C->v5C();
                    self->f4C->v28(self->f88->f18, self->f88->f1C, &val);
                    self->f4C->v60();
                    self->f50->v18(val);
                }
                D_0004E504 = 0;
                D_0004E4FC = 0;
                D_00049678 = 1;
            } else {
                D_00049678++;
            }
        }
        if (self->fD0 != 0) {
            self->fD0--;
            D_0004E508++;
        } else if (D_0004E508 != 0) {
            D_0004E508 = 0;
        }
        if (self->f60 == 1) {
            self->fD8++;
            if (self->fD8 >= 9) {
                self->fD8 = 0;
                if (self->f80 != 0) {
                    self->f80 = 0;
                }
            }
        }
        if (self->f78 == 0 && self->f60 == 0) {
            if (self->fC8 > 0) {
                self->fC8--;
                if (self->fC8 == 0) {
                    func_00021ED0((s32) self->f44);
                }
            } else {
                self->fD4 += 0xBBB;
                if (self->fCC < self->fD4) {
                    if (D_00049678 == 1) {
                        D_0004E50C++;
                        if ((D_0004E50C & 3) == 0) {
                            D_0004E500 = 0;
                        }
                    }
                }
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00026E08);
#endif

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
    func_000250D4((VideoStateObj *)(temp_s4));
    temp_s0 = func_00020B70(arg0, arg1, arg2, arg3);
    if (arg1 == 2) {
        if (temp_s0 == 0) {
            temp_v0 = M2C_FIELD(arg0, void ***, (PAF_BASE_SIZE + 0x10));
            ((M2C_UNK (*)(void **, M2C_UNK, s32))((VideoPluginVt *)(*temp_v0))->fn14)(temp_v0, 0, M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0xB4)));
            temp_a0 = M2C_FIELD(arg0, void ***, (PAF_BASE_SIZE + 0x10));
            ((M2C_UNK (*)(void **, M2C_UNK, s32))((VideoPluginVt *)(*temp_a0))->fn14)(temp_a0, 1, M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0xC4)));
        }
    }
    func_000250F0((VideoStateObj *)(temp_s4));
    return temp_s0;
}

#if FW_VERSION == 100
extern "C" void func_000250D4(VideoStateObj *);
extern "C" void func_000250F0(VideoStateObj *);
extern "C" s32 func_00021BA8(s32);
extern "C" s32 func_0001FCD4(u8 *a0) {
    s32 p44;
    func_000250D4((VideoStateObj *)((s32)(a0 + 0x58)));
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
    func_000250F0((VideoStateObj *)((s32)(a0 + 0x58)));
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
    func_000250D4((VideoStateObj *)(p));
    func_000250F0((VideoStateObj *)(p));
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

#if FW_VERSION == 100
extern "C" s32 func_00020064(Obj26E08 *self, s32 *out) {
    s32 ret = 0;
    if (self->f60 == 3 || out == NULL) {
        ret = 1;
    } else if (self->f88 != NULL) {
        *out = self->f88->f14;
    } else {
        *out = self->fA4;
        if (*out == 0) {
            self->f4C->v5C();
            *out = 1;
            self->f4C->v60();
        }
    }
    if (*out == 0) {
        ret = 6;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00020064);
#endif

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
    func_000250D4((VideoStateObj *)(o));
    *(u8 *)(a0 + 0x78) = 1;
    *(s32 *)(a0 + 0x7C) = 0;
    func_000250F0((VideoStateObj *)(o));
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

s32 func_00020AF4(VideoStateObj *arg0, s32 arg1) {
    arg0->unk4C = arg1;
    return 0;
}

s32 func_00020B00(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *)(arg0 + 0x40) = arg1;
    b = arg1 + 0x74;
    func_0001D340(arg0 + 0x38, b, 0);
    return 0;
}

s32 func_00020B2C(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x38;
    *(s32 *)(arg0 + 0x44) = arg1;
    func_0001D340(a, arg1 + 0x88, 1);
    return 0;
}

s32 func_00020B58(VideoStateObj *arg0, s32 arg1) {
    arg0->unk50 = arg1;
    return 0;
}

s32 func_00020B64(VideoStateObj *arg0, s32 arg1) {
    arg0->unk54 = arg1;
    return 0;
}

#if FW_VERSION == 100
struct V4C_20B70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual s32 v1C(s32 *);
    virtual void v20();
    virtual s32 v24(s32, s32 *, s32 *);
    virtual void v28(); virtual void v2C();
    virtual s32 v30(s32, s32 *);
    virtual s32 v34(s32, s32 *, s32 *);
    virtual s32 v38();
    virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual s32 v5C();
    virtual s32 v60();
};

struct Obj20B70 {
    u8 pad0[0x4C];
    V4C_20B70 *f4C;
    u8 pad50[0xDC - 0x50];
    volatile s32 fDC;
    u8 padE0[8];
    volatile s32 fE8;
    s32 fEC;
    s32 fF0;
    s32 fF4;
    bool fF8;
    u8 padF9[3];
    s32 fFC;
    s32 f100;
    s32 f104;
    bool f108;
    u8 pad109[3];
    volatile s32 f10C;
};

s32 func_00020B70(s32 self_, s32 mode, s32 a2, s32 a3) {
    Obj20B70 *self = (Obj20B70 *) self_;
    self->fE8 = mode;
    if (mode == 3) {
        self->f4C->v5C();
        self->fEC = a2;
        self->f4C->v24(a2, &self->fF4, &self->fF0);
        self->fF8 = true;
        self->fFC = a3;
        self->f4C->v24(a3, &self->f104, &self->f100);
        self->f108 = true;
        self->f4C->v60();
        self->f10C = 0;
    } else if (mode == 2) {
        self->f4C->v5C();
        self->f10C = self->fDC;
        self->f4C->v30(self->fDC, &self->fEC);
        self->f4C->v34(self->fDC, &self->fF4, &self->fF0);
        self->fF8 = true;
        if (self->f4C->v38() == self->fDC) {
            self->f4C->v1C(&self->fFC);
        } else {
            self->f4C->v30(self->fDC + 1, &self->fFC);
        }
        self->fFC -= 0xBBB;
        self->f4C->v24(self->fFC, &self->f104, &self->f100);
        self->f108 = true;
        self->f4C->v60();
    } else {
        self->fF8 = false;
        self->f108 = false;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00020B70);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00020D44);

#if FW_VERSION == 100
struct Cb_212D0 {
    void (*fn)(s32, s32, void *);
    s32 a4;
    s32 a8;
};
struct Dev_21024 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual s32 v28(s32, s32, s32 *);
    virtual void v2C(); virtual void v30();
    virtual s32 v34(s32, s32 *, u32 *);
    virtual s32 v38();
    virtual void v3C();
    virtual s32 v40(s32, void **);
    virtual void v44();
    virtual s32 v48(s32);
    virtual void v4C(); virtual void v50();
    virtual s32 v54(s32, s32, void **);
    virtual void v58();
    virtual void v5C();
    virtual s32 v60();
};
struct Sink_21184 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual void v14(s32);
};
struct State_21024 {
    u8 pad[0x18];
    s32 f18;
    u32 f1C;
    s32 f20;
    u32 f24;
};
struct Ent_21024 {
    s32 f0;
    u8 pad4[0xC];
    u32 f10;
};
struct Arg_212D0 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    char name[0x18];
};
struct Out_212D0 {
    long f0;
    s32 f4;
    char name[0x18];
    s32 f20;
    s32 f24;
    s32 f28;
};
struct Obj_21024 {
    u8 pad0[0x4C];
    Dev_21024 *f4C;
    Sink_21184 *f50;
    Cb_212D0 *f54;
    u8 pad58[8];
    volatile s32 st60;
    u8 pad64[0x24];
    State_21024 *f88;
    u8 pad8C[4];
    State_21024 defState;
    u8 padB8[0xDC - 0xB8];
    volatile s32 fDC;
    s32 fE0;
};
extern "C" s32 func_0001FFBC(void *);
extern "C" s32 D_00049668[];
extern "C" void sce_paf_private_strncpy(char *, const char *, s32);
extern "C" void func_000213E4(void *, void *);
extern "C" void func_000212D0(Obj_21024 *self, Arg_212D0 *arg);

extern "C" void func_00020E74(Obj_21024 *self) {
    State_21024 *st = self->f88;
    if (st == 0) st = &self->defState;
    s32 id = st->f18;
    self->f4C->v5C();
    s32 n = self->f4C->v48(id);
    s32 i = self->fE0;
    if (i < n) do {
        Ent_21024 *ent;
        u32 lim = st->f1C + (st->f24 * 0xBBB) / 2 - 1;
        if (__builtin_expect(self->f4C->v54(id, i, (void **)&ent) == 0, 0)) {
            if (__builtin_expect(ent->f10 >= lim, 0)) {
                self->fE0 = i;
                break;
            }
            if (ent->f0 == 5) {
                self->fDC++;
                if (self->f50 != NULL) {
                    self->f50->v14(self->fDC);
                }
                func_000212D0(self, (Arg_212D0 *)ent);
            } else if (__builtin_expect(ent->f0 == 0x10, 1)) {
                func_000213E4(self, ent);
            }
        }
        i++;
    } while (i < n);
    if (i == n) {
        self->fE0 = 0x7FFFFFFF;
    }
    self->f4C->v60();
}

extern "C" void func_00021024(Obj_21024 *self) {
    State_21024 *st = self->f88;
    if (st == 0) st = &self->defState;
    s32 id = st->f18;
    self->f4C->v5C();
    s32 i = 0;
    s32 n = self->f4C->v48(id);
    while (i < n) {
        Ent_21024 *ent;
        u32 lim = st->f1C + (st->f24 * 0xBBB) / 2;
        if (__builtin_expect(self->f4C->v54(id, i, (void **)&ent) == 0, 0)) {
            if (ent->f10 >= st->f1C) {
                if (ent->f10 < lim) {
                    if (ent->f0 == 0x10) {
                        func_000213E4(self, ent);
                    }
                } else {
                    self->fE0 = i;
                    break;
                }
            }
        }
        i++;
    }
    if (i == n) {
        self->fE0 = 0x7FFFFFFF;
    }
    self->f4C->v60();
}

extern "C" void func_00021184(Obj_21024 *self) {
    State_21024 *st = self->f88;
    if (st == 0) st = &self->defState;
    self->f4C->v5C();
    s32 n = self->f4C->v38();
    for (; __builtin_expect(n != 0, 1); n--) {
        s32 a;
        u32 b;
        if (__builtin_expect(self->f4C->v34(n, &a, &b) == 0, 0)) {
            if (a == st->f18 && st->f1C >= b) {
                if (self->fDC != n) {
                    void *info;
                    self->fDC = n;
                    self->f4C->v40(self->fDC, &info);
                    if (self->f50 != 0) {
                        self->f50->v14(self->fDC);
                    }
                    func_000212D0(self, (Arg_212D0 *)info);
                }
                self->f4C->v60();
                return;
            }
        }
    }
    self->fDC = 1;
    self->f4C->v60();
}

extern "C" void func_000212D0(Obj_21024 *self, Arg_212D0 *arg) {
    Cb_212D0 *cb = &self->f54[0];
    if (cb->fn == 0) return;
    Out_212D0 out;
    out.f0 = arg->f18;
    self->f4C->v28(arg->f8, arg->f10, &out.f4);
    sce_paf_private_strncpy(out.name, arg->name, arg->f4);
    if (arg->f4 < 0x18) out.name[arg->f4] = 0;
    out.f20 = self->fDC;
    out.f24 = (self->st60 == 2);
    switch (self->st60) {
        case 0: out.f28 = D_00049668[func_0001FFBC(self)]; break;
        case 1: out.f28 = 1; break;
        case 2:
        case 3: out.f28 = 0; break;
        default: out.f28 = 2; break;
    }
    cb->fn(cb->a4, cb->a8, &out);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00020E74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00021024);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_00021184);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F644", func_000212D0);
#endif

struct Cb_213E4 {
    void (*fn)(s32, s32, void *);
    s32 a4;
    s32 a8;
};

struct Dev_213E4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual s32 v28(s32, s32, s32 *);
};

struct Arg_213E4 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    char name[0x18];
};

struct Obj_213E4 {
    u8 pad0[0x4C];
    Dev_213E4 *f4C;
    void *f50;
    Cb_213E4 *f54;
    u8 pad58[8];
    volatile long st60;
};

struct Out_213E4 {
    long f0;
    s32 f4;
    char name[0x18];
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
};

extern "C" s32 func_0001FFBC(void *);
extern "C" s32 D_00049668[];
extern "C" void sce_paf_private_strncpy(char *, const char *, s32);

extern "C" void func_000213E4(void *self_, void *arg_) {
    Obj_213E4 *self = (Obj_213E4 *)self_;
    Arg_213E4 *arg = (Arg_213E4 *)arg_;
    Cb_213E4 *cb = &self->f54[2];
    if (cb->fn == 0) {
        return;
    }
    Out_213E4 out;
    out.f0 = arg->f18;
    self->f4C->v28(arg->f8, arg->f10, &out.f4);
    sce_paf_private_strncpy(out.name, arg->name, arg->f4);
    if (arg->f4 < 0x18) {
        out.name[arg->f4] = 0;
    }
    s32 f14 = arg->f14;
    out.f20 = ((u8 *)&arg->f14)[1];
    out.f24 = f14 & 0xFF;
    out.f28 = (self->st60 == 2);
    switch (self->st60) {
        case 0:
            out.f2C = D_00049668[func_0001FFBC(self)];
            break;
        case 1:
            out.f2C = 1;
            break;
        case 2:
        case 3:
            out.f2C = 0;
            break;
        default:
            out.f2C = 2;
            break;
    }
    cb->fn(cb->a4, cb->a8, &out);
}
#endif
