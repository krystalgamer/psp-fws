/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"




#if FW_VERSION == 100
void func_00036F5C(s32 arg0) {
    D_0004638C = arg0;
}

void func_00036F68(s32 arg0) {

}

#if FW_VERSION == 100
extern s32 D_0004639C;
extern s32 D_000463A0;
extern s32 D_00046394;
extern s32 D_00046398;
extern s32 D_00046390;
extern s32 D_000459F8;
extern "C" s32 sceDisplayWaitVblankStart(void);
extern "C" void func_000366F0(s32);

struct V4C_36F70 {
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

struct V50_36F70 {
    virtual void v0(); virtual void v1();
    virtual s32 v8();
    virtual void vC(); virtual void v10(); virtual void v14();
    virtual s32 v18(s32);
};

struct Sub88_36F70 {
    u8 pad0[0x14];
    s32 f14;
    s32 f18;
    s32 f1C;
};

struct Obj36F70 {
    u8 pad0[0x44];
    void *f44;
    u8 pad48[4];
    V4C_36F70 *f4C;
    V50_36F70 *f50;
    u8 pad54[0xC];
    volatile s32 f60;
    u8 pad64[0x14];
    volatile u8 f78;
    u8 pad79[7];
    volatile u8 f80;
    u8 pad81[7];
    Sub88_36F70 *f88;
    u8 pad8C[0xA4 - 0x8C];
    s32 fA4;
    u8 padA8[0xC8 - 0xA8];
    volatile s32 fC8;
    volatile u32 fCC;
    volatile s32 fD0;
    volatile u32 fD4;
    volatile s32 fD8;
    s32 Method_3797C(s32 *out);
};

extern "C" void func_00036F70(struct Obj36F70 *obj) {
    while (obj->f60 != 3) {
        sceDisplayWaitVblankStart();
        if ((*(volatile s32 *)&D_0004638C) & 0x80) {
            (*(volatile s32 *)&D_0004638C) &= ~0x80;
        }
        if (obj->f50 != NULL) {
            if (D_000459F8 >= obj->f50->v8()) {
                if (obj->f88 != NULL) {
                    s32 val;
                    obj->f4C->v5C();
                    obj->f4C->v28(obj->f88->f18, obj->f88->f1C, &val);
                    obj->f4C->v60();
                    obj->f50->v18(val);
                }
                D_00046398 = 0;
                D_00046390 = 0;
                D_000459F8 = 1;
            } else {
                D_000459F8++;
            }
        }
        if (obj->fD0 != 0) {
            obj->fD0--;
            D_0004639C++;
        } else if (D_0004639C != 0) {
            D_0004639C = 0;
        }
        if (obj->f60 == 1) {
            obj->fD8++;
            if (obj->fD8 >= 9) {
                obj->fD8 = 0;
                if (obj->f80 != 0) {
                    obj->f80 = 0;
                }
            }
        }
        if (obj->f78 == 0 && obj->f60 == 0) {
            if (obj->fC8 > 0) {
                obj->fC8--;
                if (obj->fC8 == 0) {
                    func_000366F0((s32) obj->f44);
                }
            } else {
                obj->fD4 += 0xBBB;
                if (obj->fCC < obj->fD4) {
                    if (D_000459F8 == 1) {
                        D_000463A0++;
                        if ((D_000463A0 & 3) == 0) {
                            D_00046394 = 0;
                        }
                    }
                }
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_00036F70);
#endif

#if FW_VERSION == 100
struct Args371C8 { s32 f0; s32 f4; s32 f8; s32 fC; u8 f10; u8 f11; };
struct VidPlayerThread {
    u8 pad0[0x14];
    CMsgQue que;
    u8 pad38[0x8];
    s32 *p40;
    u8 pad44[0x14];
    CMutex mutex;
    u8 pad60[0x21];
    u8 flag81;
};
extern "C" s32 func_00037388(VidPlayerThread *o, s32, s32, s32, s32, s32);
extern "C" s32 func_00037468(VidPlayerThread *o, s32, s32, s32, s32);
extern "C" void func_000371C8(s32 a0, s32 a1, s32 mode, struct Args371C8 *a) {
    switch (mode) {
    case 0:
        func_00037388((VidPlayerThread *) a0, a->f0, a->f4, a->f8, a->fC, a->f10);
        break;
    case 2:
        break;
    case 1:
        func_00037468((VidPlayerThread *) a0, a->f0, a->f8, a->fC, a->f11 ^ 1);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_000371C8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00037238(VidPlayerThread *th, s32 a1) {
    CMsg m;
    th->mutex.Lock();
    *(s32 *)((u8 *)th + 0x60) = a1;
    sce_paf_private_memset((u8 *)th + 0x88, 0, 8);
    *(s32 *)((u8 *)th + 0xE0) = 0x7FFFFFFF;
    *(volatile u8 *)((u8 *)th + 0x78) = 1;
    *(volatile s32 *)((u8 *)th + 0xDC) = -1;
    *(volatile u8 *)((u8 *)th + 0xE5) = 0;
    if (a1 == 2) *(volatile u8 *)((u8 *)th + 0x80) = 0;
    *(volatile s32 *)((u8 *)th + 0x7C) = 0;
    th->mutex.Unlock();
    m.type = 1;
    m.arg0 = 0;
    m.arg1 = 0;
    m.arg2 = 0;
    th->que.Push(&m);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_00037238);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003664C(u8 *);
struct Obj372F0 {
    u8 pad0[0x40];
    s32 p40;
    s32 p44;
    u8 pad48[0x10];
    CMutex mtx58;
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
extern "C" s32 func_000372F0(Obj372F0 *o, u8 flag) {
    o->mtx58.Lock();
    o->st60 = 3;
    o->b82 = flag;
    o->b78 = 0;
    o->w7C = 0;
    o->wC8 = 0;
    func_0003664C(o->p44);
    ((VidQueOwner_14 *)o->p40)->Post_00028C9C();
    sce_paf_private_memset(o->z88, 0, 8);
    sce_paf_private_memset(o->z90, 0, 0x38);
    o->mtx58.Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_000372F0);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00037388(VidPlayerThread *o, s32 a1, s32 a2, s32 a3, s32 sel, s32 fl) {
    u8 flag = fl;
    o->mutex.Lock();
    *(s32 *)((u8 *)o + 0x68) = a1;
    *(s32 *)((u8 *)o + 0x6C) = a2;
    if (sel == 0) {
        if (*(u8 *)((u8 *)o + 0x78) != 0) {
            if (flag != 0) {
                *(volatile s32 *)((u8 *)o + 0x7C) |= 1;
            }
        } else {
            *(volatile s32 *)((u8 *)o + 0x7C) |= 1;
        }
        if (*(volatile u8 *)((u8 *)o + 0x83) != 0 && *(s32 *)((u8 *)o + 0x84) == a3) {
            *(u8 *)((u8 *)o + 0x78) = 1;
            *(volatile u8 *)((u8 *)o + 0x83) = 0;
        }
    } else {
        *(volatile s32 *)((u8 *)o + 0x7C) &= ~1;
    }
    o->mutex.Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_00037388);
#endif

#if FW_VERSION == 100
struct Obj37468 { u8 pad0[0x58]; CMutex mtx; };
extern "C" s32 func_00037468(VidPlayerThread *o, s32 a1, s32 a2, s32 a3, s32 fl) {
    u8 flag = fl;
    if (flag) o->mutex.Lock();
    *(volatile s32 *)((u8 *)o + 0x70) = a1;
    *(s32 *)((u8 *)o + 0x74) = a2;
    *(volatile s32 *)((u8 *)o + 0x7C) |= 2;
    if (*(volatile s32 *)((u8 *)o + 0x60) == 0 && *(u8 *)((u8 *)o + 0x78) == 0) {
        *(u8 *)((u8 *)o + 0x83) = 1;
        *(s32 *)((u8 *)o + 0x84) = a3;
    }
    if (flag) o->mutex.Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_00037468);
#endif

s32 func_00037524(Class_00043250_Sub *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_s0;
    VideoStateObj *temp_s4;
    void **temp_a0;
    void **temp_v0;

    temp_s4 = (VideoStateObj *) &arg0->mtx58;
    func_0002C600(temp_s4);
    temp_s0 = func_00038488((Obj38488 *)arg0, arg1, arg2, arg3);
    if (arg1 == 2) {
        if (temp_s0 == 0) {
            temp_v0 = arg0->m48;
            ((M2C_UNK (*)(void **, M2C_UNK, s32))((VideoPluginVt *)(*(void **)(temp_v0)))->fn14)(temp_v0, 0, arg0->mEC);
            temp_a0 = arg0->m48;
            ((M2C_UNK (*)(void **, M2C_UNK, s32))((VideoPluginVt *)(*(void **)(temp_a0)))->fn14)(temp_a0, 1, arg0->mFC);
        }
    }
    func_0002C61C(temp_s4);
    return temp_s0;
}

#if FW_VERSION == 100
extern "C" s32 func_000363C8(s32);
extern "C" s32 func_000375EC(u8 *a0) {
    s32 p44;
    func_0002C600((VideoStateObj *)((s32)(a0 + 0x58)));
    s32 one = 1;
    s32 s = *(s32 *)(a0 + 0x60);
    if (s == one) goto L50;
    if (s < 2) {
        if (s == 0) {
            *(volatile s32 *)(a0 + 0x60) = 2;
            p44 = *(s32 *)(a0 + 0x44);
            a0[0x80] = 0;
            *(volatile s32 *)(a0 + 0x7C) = one;
            func_000363C8(p44);
            *(s32 *)(a0 + 0x70) = 0;
            *(s32 *)(a0 + 0xC8) = 0;
L50:
            *(volatile s32 *)(a0 + 0x60) = 2;
            if (((volatile u8 *)a0)[0x80] != 0) a0[0x80] = 0;
        }
    }
    func_0002C61C((VideoStateObj *)((s32)(a0 + 0x58)));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_000375EC);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00037684(Class_00043250_Sub *o) {
    s32 r = 0;
    o->mtx58.Lock();
    if (o->mE5 != 0) {
        r = 2;
    } else {
        if ((u32)(o->m60 - 1) < 2) {
            if (o->m80 != 0)
                o->m80 = 0;
        } else {
            o->m80 = 0;
            o->m7C = 1;
            func_000363C8(o->m44);
            o->m70 = 0;
            o->mC8 = 0;
        }
        o->m60 = 2;
    }
    o->mtx58.Unlock();
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_00037684);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003772C(Class_00043250_Sub *o) {
    s32 r = 0;
    o->mtx58.Lock();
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
            func_000363C8(o->m44);
            o->m70 = 0;
            o->mC8 = 0;
            goto z;
        }
    }
    o->mtx58.Unlock();
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_0003772C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000377DC(Class_00043250_Sub *o, u8 flag) {
    s32 r = 0;
    o->mtx58.Lock();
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
    o->mtx58.Unlock();
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_000377DC);
#endif

extern "C" s32 func_000378A0(s32 arg0) {
    s32 p = arg0 + 0x58;
    func_0002C600((VideoStateObj *)(p));
    func_0002C61C((VideoStateObj *)(p));
    return 0;
}

s32 func_000378D4(Class_00043250_Sub *arg0) {
    Class_00043250_SubSrc *temp_v0;

    temp_v0 = arg0->m88;
    if (temp_v0 != NULL) {
        return temp_v0->m04;
    }
    return arg0->m94;
}

s32 func_000378F0(Class_00043250_Sub *arg0) {
    Class_00043250_SubSrc *temp_v0;

    temp_v0 = arg0->m88;
    if (temp_v0 != NULL) {
        return temp_v0->m08;
    }
    return arg0->m98;
}

#if FW_VERSION == 100
extern "C" s32 func_0003790C(Class_00043250_Sub *o, s32 *out) {
    if (o->m88 != 0) {
        o->m4C->v28(o->m88->m18, o->m88->m1C, out);
    } else if (o->mA8 != 0) {
        o->m4C->v28(o->mA8, o->mAC, out);
    } else {
        *out = 0;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_0003790C);
#endif

#if FW_VERSION == 100
s32 Obj36F70::Method_3797C(s32 *out) {
    s32 ret = 0;
    if (f60 == 3 || out == NULL) {
        ret = 1;
    } else if (f88 != NULL) {
        *out = f88->f14;
    } else {
        *out = fA4;
        if (*out == 0) {
            f4C->v5C();
            *out = 1;
            f4C->v60();
        }
    }
    if (*out == 0) {
        ret = 6;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_0003797C);
#endif

s32 func_00037A34(Class_00043250_Sub *arg0, s32 *arg1) {
    if (arg1 != NULL) {
        *arg1 = arg0->mDC;
    }
    return 0;
}

s32 func_00037A4C(u8 *a) { u8 *p = a + 0x58; ((void (*)(u8 *))func_0002C600)(p); a[0x78] = 1; *(s32 *)(a + 0x7C) = 0; ((void (*)(u8 *))func_0002C61C)(p); return 0; }

INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_00037A98);

#if FW_VERSION == 100
extern "C" s32 func_00028FE0(s32 *);

extern "C" s32 func_00038384(VidPlayerThread *a0) {
    a0->mutex.Lock();
    if (a0->flag81 != 0) {
        func_00028FE0(a0->p40);
        a0->flag81 = 0;
    }
    a0->mutex.Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_00038384);
#endif

s32 func_000383E0(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *)(arg0 + 0x48) = arg1;
    b = arg1 + 4;
    func_0002B9C0(arg0 + 0x38, b, 2);
    return 0;
}

s32 func_0003840C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk4C = arg1;
    return 0;
}

s32 func_00038418(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *)(arg0 + 0x40) = arg1;
    b = arg1 + 0x74;
    func_0002B9C0(arg0 + 0x38, b, 0);
    return 0;
}

s32 func_00038444(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *)(arg0 + 0x44) = arg1;
    b = arg1 + 0x88;
    func_0002B9C0(arg0 + 0x38, b, 1);
    return 0;
}

s32 func_00038470(VideoStateObj *arg0, s32 arg1) {
    arg0->unk50 = arg1;
    return 0;
}

s32 func_0003847C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk54 = arg1;
    return 0;
}

#if FW_VERSION == 100
struct V4C_38488 {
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

struct Obj38488 {
    u8 pad0[0x4C];
    V4C_38488 *f4C;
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
    s32 Method_38488(s32 mode, s32 a2, s32 a3);
};

s32 Obj38488::Method_38488(s32 mode, s32 a2, s32 a3) {
    this->fE8 = mode;
    if (mode == 3) {
        this->f4C->v5C();
        this->fEC = a2;
        this->f4C->v24(a2, &this->fF4, &this->fF0);
        this->fF8 = true;
        this->fFC = a3;
        this->f4C->v24(a3, &this->f104, &this->f100);
        this->f108 = true;
        this->f4C->v60();
        this->f10C = 0;
    } else if (mode == 2) {
        this->f4C->v5C();
        this->f10C = this->fDC;
        this->f4C->v30(this->fDC, &this->fEC);
        this->f4C->v34(this->fDC, &this->fF4, &this->fF0);
        this->fF8 = true;
        if (this->f4C->v38() == this->fDC) {
            this->f4C->v1C(&this->fFC);
        } else {
            this->f4C->v30(this->fDC + 1, &this->fFC);
        }
        this->fFC -= 0xBBB;
        this->f4C->v24(this->fFC, &this->f104, &this->f100);
        this->f108 = true;
        this->f4C->v60();
    } else {
        this->fF8 = false;
        this->f108 = false;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_00038488);
#endif

#if FW_VERSION == 100
// symbol: func_0003865C

void Class_00043250_Sub::Method_3865C(s32 arg1, Class_00043250_SubSrc *pic, s32 arg3) {
    s32 mode = 0x40;
    switch (this->m60) {
    case 0:
        if (this->mA4) {
            if (this->m94 == 2) {
                mode = this->m98 + 15;
            } else if (this->m94 == 3) {
                mode = this->m98 + 31;
            } else {
                mode = 1;
            }
        } else {
            mode = 1;
        }
        break;
    case 1:
        break;
    case 2:
        mode = 2;
        break;
    case 3:
        mode = 3;
        break;
    default:
        mode = 3;
        break;
    }
    if (this->f50 != NULL) {
        s32 unk04 = pic->m14;
        s32 frame = this->mDC;
        AvFrameEvent event = { mode, unk04, frame, 0, arg1, arg3 };
        this->m4C->v5C();
        this->m4C->v28(pic->m18, pic->m1C, &event.time);
        this->m4C->v60();
        this->f50->v3(&event);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_0003865C);
#endif

#if FW_VERSION == 100
struct Cb_38BE8 {
    void (*fn)(s32, s32, void *);
    s32 a4;
    s32 a8;
};
struct Dev_3893C {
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
struct Sink_38A9C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual void v14(s32);
};
struct State_3893C {
    u8 pad[0x18];
    s32 f18;
    u32 f1C;
    s32 f20;
    u32 f24;
};
struct Ent_3893C {
    s32 f0;
    u8 pad4[0xC];
    u32 f10;
};
struct Arg_38BE8 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    char name[0x18];
};
struct Out_38BE8 {
    long f0;
    s32 f4;
    char name[0x18];
    s32 f20;
    s32 f24;
    s32 f28;
};
struct Obj_3893C {
    u8 pad0[0x4C];
    Dev_3893C *f4C;
    Sink_38A9C *f50;
    Cb_38BE8 *f54;
    u8 pad58[8];
    volatile s32 st60;
    u8 pad64[0x24];
    State_3893C *f88;
    u8 pad8C[4];
    State_3893C defState;
    u8 padB8[0xDC - 0xB8];
    volatile s32 fDC;
    s32 fE0;
    void Method_3878C();
    void Method_3893C();
    void Method_38A9C();
    void Method_38BE8(Arg_38BE8 *arg);
};
extern "C" s32 D_000459E8[];
void Class_00043250_Sub::Method_3878C() {
    State_3893C *st = (State_3893C *) this->m88;
    if (st == 0) st = (State_3893C *) &this->pad8C[4];
    s32 id = st->f18;
    this->m4C->v5C();
    s32 n = this->m4C->v48(id);
    s32 i = this->mE0;
    if (i < n) do {
        Ent_3893C *ent;
        u32 lim = st->f1C + (st->f24 * 0xBBB) / 2 - 1;
        if (__builtin_expect(this->m4C->v54(id, i, (void **)&ent) == 0, 0)) {
            if (__builtin_expect(ent->f10 >= lim, 0)) {
                this->mE0 = i;
                break;
            }
            if (ent->f0 == 5) {
                this->mDC++;
                if (this->f50 != NULL) {
                    this->f50->v14(this->mDC);
                }
                this->Method_38BE8((Arg_38BE8 *)ent);
            } else if (__builtin_expect(ent->f0 == 0x10, 1)) {
                this->Method_38CFC((Arg_38CFC *)ent);
            }
        }
        i++;
    } while (i < n);
    if (i == n) {
        this->mE0 = 0x7FFFFFFF;
    }
    this->m4C->v60();
}

void Class_00043250_Sub::Method_3893C() {
    State_3893C *st = (State_3893C *) this->m88;
    if (st == 0) st = (State_3893C *) &this->pad8C[4];
    s32 id = st->f18;
    this->m4C->v5C();
    s32 i = 0;
    s32 n = this->m4C->v48(id);
    while (i < n) {
        Ent_3893C *ent;
        u32 lim = st->f1C + (st->f24 * 0xBBB) / 2;
        if (__builtin_expect(this->m4C->v54(id, i, (void **)&ent) == 0, 0)) {
            if (ent->f10 >= st->f1C) {
                if (ent->f10 < lim) {
                    if (ent->f0 == 0x10) {
                        this->Method_38CFC((Arg_38CFC *)ent);
                    }
                } else {
                    this->mE0 = i;
                    break;
                }
            }
        }
        i++;
    }
    if (i == n) {
        this->mE0 = 0x7FFFFFFF;
    }
    this->m4C->v60();
}

void Class_00043250_Sub::Method_38A9C() {
    State_3893C *st = (State_3893C *) this->m88;
    if (st == 0) st = (State_3893C *) &this->pad8C[4];
    this->m4C->v5C();
    s32 n = this->m4C->v38();
    for (; __builtin_expect(n != 0, 1); n--) {
        s32 a;
        u32 b;
        if (__builtin_expect(this->m4C->v34(n, &a, &b) == 0, 0)) {
            if (a == st->f18 && st->f1C >= b) {
                if (this->mDC != n) {
                    void *info;
                    this->mDC = n;
                    this->m4C->v40(this->mDC, &info);
                    if (this->f50 != 0) {
                        this->f50->v14(this->mDC);
                    }
                    this->Method_38BE8((Arg_38BE8 *)info);
                }
                this->m4C->v60();
                return;
            }
        }
    }
    this->mDC = 1;
    this->m4C->v60();
}

void Class_00043250_Sub::Method_38BE8(Arg_38BE8 *arg) {
    Cb_38BE8 *cb = &((Cb_38BE8 *) this->f54)[0];
    if (cb->fn == 0) return;
    Out_38BE8 out;
    out.f0 = arg->f18;
    this->m4C->v28(arg->f8, arg->f10, &out.f4);
    sce_paf_private_strncpy((s32)out.name, (s32)arg->name, arg->f4);
    if (arg->f4 < 0x18) out.name[arg->f4] = 0;
    out.f20 = this->mDC;
    out.f24 = (this->m60 == 2);
    switch (this->m60) {
        case 0: out.f28 = D_000459E8[func_000378D4(this)]; break;
        case 1: out.f28 = 1; break;
        case 2:
        case 3: out.f28 = 0; break;
        default: out.f28 = 2; break;
    }
    cb->fn(cb->a4, cb->a8, &out);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_0003878C);

INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_0003893C);

INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_00038A9C);

INCLUDE_ASM("nonmatchings/video_plugin_00036F5C", func_00038BE8);
#endif

struct Cb_38CFC {
    void (*fn)(s32, s32, void *);
    s32 a4;
    s32 a8;
};

struct Dev_38CFC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual s32 v28(s32, s32, s32 *);
};

struct Arg_38CFC {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    char name[0x18];
};

struct Obj_38CFC {
    u8 pad0[0x4C];
    Dev_38CFC *f4C;
    void *f50;
    Cb_38CFC *f54;
    u8 pad58[8];
    volatile long st60;
    void Method_38CFC(Arg_38CFC *arg);
};

struct Out_38CFC {
    long f0;
    s32 f4;
    char name[0x18];
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
};

extern "C" s32 func_000378D4(Class_00043250_Sub *);
extern "C" s32 D_000459E8[];

void Class_00043250_Sub::Method_38CFC(Arg_38CFC *arg) {
    Cb_38CFC *cb = &((Cb_38CFC *) this->f54)[2];
    if (cb->fn == 0) {
        return;
    }
    Out_38CFC out;
    out.f0 = arg->f18;
    ((Dev_38CFC *) this->m4C)->v28(arg->f8, arg->f10, &out.f4);
    sce_paf_private_strncpy((s32)out.name, (s32)arg->name, arg->f4);
    if (arg->f4 < 0x18) {
        out.name[arg->f4] = 0;
    }
    s32 f14 = arg->f14;
    out.f20 = ((u8 *)&arg->f14)[1];
    out.f24 = f14 & 0xFF;
    out.f28 = (this->m60 == 2);
    switch (this->m60) {
        case 0:
            out.f2C = D_000459E8[func_000378D4(this)];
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
