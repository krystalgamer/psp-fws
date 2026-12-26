/* cflags: -O2 -ffunction-sections */
/* linkonce: last */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
Class_00064AA0::~Class_00064AA0() {
}

#endif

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
extern "C" s32 func_00022854(struct MsvDemuxWorker *);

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
    s32 Method_20064(s32 *out);
};

extern "C" void func_00026E08(struct Obj26E08 *obj) {
    while (obj->f60 != 3) {
        sceDisplayWaitVblankStart();
        if (D_0004E4F8 & 0x80) {
            D_0004E4F8 &= ~0x80;
        }
        if (obj->f50 != NULL) {
            if (D_00049678 >= obj->f50->v8()) {
                if (obj->f88 != NULL) {
                    s32 val;
                    obj->f4C->v5C();
                    obj->f4C->v28(obj->f88->f18, obj->f88->f1C, &val);
                    obj->f4C->v60();
                    obj->f50->v18(val);
                }
                D_0004E504 = 0;
                D_0004E4FC = 0;
                D_00049678 = 1;
            } else {
                D_00049678++;
            }
        }
        if (obj->fD0 != 0) {
            obj->fD0--;
            D_0004E508++;
        } else if (D_0004E508 != 0) {
            D_0004E508 = 0;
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
                    func_00021ED0((s32) obj->f44);
                }
            } else {
                obj->fD4 += 0xBBB;
                if (obj->fCC < obj->fD4) {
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
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_00026E08);
#endif

#if FW_VERSION == 100
struct P2701C { s32 w0; s32 w4; s32 w8; s32 wC; u8 b10; u8 b11; };
struct MsvPlayerThread {
    u8 pad0[0x14];
    CMsgQue que;
    u8 pad38[0x20];
    CMutex mutex;
};

extern "C" s32 func_0001FA70(MsvPlayerThread *o, s32, s32, s32, s32, s32);
extern "C" s32 func_0001FB50(MsvPlayerThread *o, s32, s32, s32, s32);
void func_0002701C(s32 a, s32 b, s32 mode, struct P2701C *p) {
    if (mode == 1) {
        func_0001FB50((MsvPlayerThread *) a, p->w0, p->w8, p->wC, p->b11 ^ 1);
    } else if (mode < 2) {
        if (mode == 0) func_0001FA70((MsvPlayerThread *) a, p->w0, p->w4, p->w8, p->wC, p->b10);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_0002701C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00027090(MsvPlayerThread *th, s32 a1) {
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
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_00027090);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00021E2C(u8 *);
struct Obj2715C {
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
extern "C" s32 func_0002715C(Obj2715C *o, u8 flag) {
    o->mtx58.Lock();
    o->st60 = 3;
    o->b82 = flag;
    o->b78 = 0;
    o->w7C = 0;
    o->wC8 = 0;
    func_00021E2C((u8 *)o->p44);
    ((MsvQueOwner_18700 *)o->p40)->Post_0002281C();
    sce_paf_private_memset(o->z88, 0, 8);
    sce_paf_private_memset(o->z90, 0, 0x38);
    o->mtx58.Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_0002715C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001FA70(MsvPlayerThread *o, s32 a1, s32 a2, s32 a3, s32 sel, s32 fl) {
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
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_0001FA70);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001FB50(MsvPlayerThread *o, s32 a1, s32 a2, s32 a3, s32 fl) {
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
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_0001FB50);
#endif

s32 func_0001FC0C(MsvAvFilter *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s0;
    s32 temp_s4;
    void **temp_a0;
    void **temp_v0;

    temp_s4 = (s32) ((u8 *) arg0 + (PAF_BASE_SIZE + 0x20));
    func_000250D4((VideoStateObj *)(temp_s4));
    temp_s0 = arg0->Method_20B70(arg1, arg2, arg3);
    if (arg1 == 2) {
        if (temp_s0 == 0) {
            temp_v0 = arg0->sink;
            ((M2C_UNK (*)(void **, M2C_UNK, s32))((VideoPluginVt *)(*temp_v0))->fn14)(temp_v0, 0, arg0->mEC);
            temp_a0 = arg0->sink;
            ((M2C_UNK (*)(void **, M2C_UNK, s32))((VideoPluginVt *)(*temp_a0))->fn14)(temp_a0, 1, arg0->mFC);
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
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_0001FCD4);
#endif

#if FW_VERSION == 100
struct Obj1FD6C {
    u8 pad00[0x44];
    s32 m44;
    u8 pad48[0x10];
    CMutex mtx58;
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
            func_00021BA8(o->m44);
            o->m70 = 0;
            o->mC8 = 0;
        }
        o->m60 = 2;
    }
    o->mtx58.Unlock();
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_0001FD6C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001FE14(Obj1FD6C *o) {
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
            func_00021BA8(o->m44);
            o->m70 = 0;
            o->mC8 = 0;
            goto z;
        }
    }
    o->mtx58.Unlock();
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_0001FE14);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001FEC4(Obj1FD6C *o, u8 flag) {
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
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_0001FEC4);
#endif

extern "C" s32 func_0001FF88(s32 arg0) {
    s32 p = arg0 + 0x58;
    func_000250D4((VideoStateObj *)(p));
    func_000250F0((VideoStateObj *)(p));
    return 0;
}

s32 func_0001FFBC(MsvAvFilter *arg0) {
    AvPicNode *temp_v0;

    temp_v0 = arg0->m88.pic;
    if (temp_v0 != NULL) {
        return temp_v0->unk04;
    }
    return arg0->m90.unk04;
}

s32 func_0001FFD8(MsvAvFilter *arg0) {
    AvPicNode *temp_v0;

    temp_v0 = arg0->m88.pic;
    if (temp_v0 != NULL) {
        return temp_v0->unk08;
    }
    return arg0->m90.unk08;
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
s32 func_0001FFF4(O1FFF4 *o, s32 *out) {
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
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_0001FFF4);
#endif

#if FW_VERSION == 100
s32 Obj26E08::Method_20064(s32 *out) {
    s32 ret = 0;
    if (this->f60 == 3 || out == NULL) {
        ret = 1;
    } else if (this->f88 != NULL) {
        *out = this->f88->f14;
    } else {
        *out = this->fA4;
        if (*out == 0) {
            this->f4C->v5C();
            *out = 1;
            this->f4C->v60();
        }
    }
    if (*out == 0) {
        ret = 6;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_00020064);
#endif

s32 func_0002011C(MsvAvFilter *arg0, s32 *arg1) {
    if (arg1 != NULL) {
        *arg1 = arg0->mDC;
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
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_00020134);
#endif

// symbol: func_00020180

/* choose the picture to show at this vblank; called once per frame by the owner */
/* The order of the out->... stores differs between otherwise equal blocks: it was found by a search, it is not evidence of the original order. */
s32 MsvAvFilter::Method_20180(VidFrame *out) {
    mtx58.Lock();
    if (st60 == VID_STOPPED) {
        out->unk00 = 0;
        out->unk08 = 0;
        if (m82) {
            out->node = 0;
            out->state = VID_FRAME_NONE;
        } else {
            out->state = VID_FRAME_WAIT;
            out->node = m88.node;
        }
    } else if (m78) {
        if (m7C == 3) {
            mC8 = 0;
            mD4 = m70 * 2;
            if (m70 < m68) {
                s32 left = m68 - m70;
                if (left >= 0x5DE) {
                    u32 n = (u32)left / m74 + 1;
                    m7C &= ~2;
                    m44->Method_21C34(n);
                    out->state = VID_FRAME_WAIT;
                    mtx58.Unlock();
                    return 0;
                }
            } else {
                s32 ahead = (m70 - m68) * 2;
                if (ahead >= 0xBBC) {
                    mC8 = (ahead + 0xBBB) / 0xBBB;
                }
            }
            if (mC8 == 0 && st60 != VID_PAUSED_2 && st60 != VID_PAUSED_1) {
                func_00021ED0((s32)m44);
            }
            m7C &= ~1;
            if (st60 != VID_PAUSED_2 && st60 != VID_PAUSED_1) {
                m7C &= ~2;
            }
            m40->Method_22930(&m88);
            mCC = m68 * 2;
            out->state = VID_FRAME_NEW;
            out->node = m88.node;
            mD0 = m88.pic->unk24;
            out->unk00 = m88.pic->unk2C;
            out->unk08 = m88.pic->unk30;
            m82 = 0;
            m78 = 0;
            if (st60 == VID_PAUSED_2 || st60 == VID_PAUSED_1) {
                m80 = 1;
            }
            Method_21184();
            Method_21024();
            if (mE8 == 2) {
                Method_20B70(2, 0, 0);
            }
            m124.Method_247F4(0);
            Method_20D44(6, m88.pic, 0);
        } else {
            /* same as for a stopped player */
            out->unk00 = 0;
            out->unk08 = 0;
            if (m82) {
                out->node = 0;
                out->state = VID_FRAME_NONE;
            } else {
                out->node = m88.node;
                out->state = VID_FRAME_WAIT;
            }
        }
    } else if (st60 == VID_PAUSED_2 || st60 == VID_PAUSED_1) {
        mD0 = 0;
        if (m80) {
            out->unk00 = 0;
            out->node = m88.node;
            out->unk08 = 0;
            out->state = VID_FRAME_WAIT;
        } else {
            m7C &= ~1;
            s32 r = m40->Method_22930(&m88);
            if (r == 3) {
                out->unk00 = 0;
                out->node = m88.node;
                out->unk08 = 0;
                out->state = VID_FRAME_WAIT;
            } else if (r == 0) {
                mCC = m68 * 2;
                out->unk00 = m88.pic->unk2C;
                out->node = m88.node;
                out->state = VID_FRAME_NEW;
                out->unk08 = m88.pic->unk30;
                Method_20E74();
                if (m88.pic->unk04 == AV_TRICK_NONE) {
                    m80 = 1;
                    Method_20D44(6, m88.pic, 0);
                }
            } else {
                out->unk00 = 0;
                out->state = VID_FRAME_NONE;
                out->node = 0;
                out->unk08 = 0;
            }
        }
        if (out->state == VID_FRAME_NEW && (m7C & 2) && m70 < m68 && m68 - m70 >= 0x5DE) {
            m7C &= ~2;
            m44->Method_21C34(1);
        }
    } else {
        if (mC8 == 0 && mCC < mD4 && mD4 - mCC > (u32)(mD0 * 0xBBB)) {
            if (mD0 != 0) {
                mD0 = 0;
                func_00022854((MsvDemuxWorker *)m40);
            }
        } else {
            mCC += 0xBBB;
        }
        if (mD0 == 0) {
            s32 r = m40->Method_22930(&m88);
            if (r == 3) {
                out->node = m88.node;
                out->unk00 = 0;
                out->unk08 = 0;
                out->state = VID_FRAME_WAIT;
            } else if (r == 0) {
                mCC = m68 * 2;
                mD0 = m88.pic->unk24;
                out->node = m88.node;
                out->unk00 = m88.pic->unk2C;
                out->state = VID_FRAME_NEW;
                out->unk08 = m88.pic->unk30;
                Method_20E74();
            } else {
                out->state = VID_FRAME_NONE;
                out->unk00 = 0;
                out->node = 0;
                out->unk08 = 0;
            }
        } else {
            out->node = m88.node;
            out->state = VID_FRAME_WAIT;
            out->unk00 = 0;
            out->unk08 = 0;
        }
    }
    if (out->state == VID_FRAME_NEW) {
        if (D_0004E4F8 == 0x10) {
            D_0004E4F8 = 0;
        }
        if (m90.unk14 != 0 && (m90.unk04 != m88.pic->unk04 || m90.unk08 != m88.pic->unk08)) {
            s32 ev;
            m90 = *m88.pic;
            switch (m90.unk0C) {
                case 1:
                    if (mE8 == 0) {
                        st60 = VID_PAUSED_2;
                        m80 = 1;
                        if (m83) {
                            m7C |= ~1;        /* sic: every other place clears the bit with &= ~1 */
                        } else {
                            func_00021BA8((s32)m44);
                            m7C = 0;
                        }
                        m70 = 0;
                        m90.unk0C = 0;
                        mC8 = 0;
                        m110.Method_247F4(2);
                    } else {
                        m110.Method_247F4(0);
                    }
                    ev = 0;
                    break;
                case 2:
                    ev = 1;
                    m110.Method_247F4(0);
                    break;
                case 3:
                    ev = mE8 == 2 ? 3 : mE8 == 3 ? 4 : 6;
                    m110.Method_247F4(0);
                    break;
                case 4:
                    ev = mE8 == 2 ? 2 : mE8 == 3 ? 5 : 6;
                    m110.Method_247F4(0);
                    break;
                default:
                    ev = 6;
                    break;
            }
            Method_20D44(ev, m88.pic, 0);
        } else {
            m90 = *m88.pic;
        }
        D_0004E500 += 0x57E4;
        m81 = 1;
        if (mE8 != 0 && mE8 != 1 && m108 && m100 <= m90.unk1C && m104 == m90.unk18) {
            if (st60 != VID_PAUSED_2) {
                st60 = VID_PAUSED_2;
                m80 = 1;
                m7C = 0;
                func_00021BA8((s32)m44);
                m70 = 0;
                mC8 = 0;
            }
            m124.Method_247F4(1);
        } else if (m88.pic->unk01) {
            f4C->v5C();
            s32 last = f4C->v4() - 1;
            f4C->v60();
            if (m88.pic->unk18 == last) {
                VidCallback *cb;
                if (f54 != 0 && (cb = &f54[1])->fn != 0) {
                    s32 idx = m88.pic->unk14;
                    cb->fn(1, cb->a8, &idx);
                }
                mE5 = 1;
                st60 = VID_PAUSED_2;
                m80 = 1;
                Method_20D44(1, m88.pic, 0);
            } else {
                m78 = 1;
            }
        }
        if (m88.pic->unk04 == AV_TRICK_3) {
            out->state = VID_FRAME_LAST;
        }
    } else if (out->state == VID_FRAME_WAIT) {
        D_0004E504 += 0x57E4;
    }
    D_0004E4FC += 0x57E4;
    mtx58.Unlock();
    return 0;
}


#if FW_VERSION == 100
extern "C" s32 func_00022B60(s32);
extern "C" s32 func_00020A6C(MsvPlayerThread *a0);
s32 func_00020A6C(MsvPlayerThread *a0) {
    a0->mutex.Lock();
    if (*((u8 *)a0 + 0x81) != 0) {
        func_00022B60(*(s32 *)((u8 *)a0 + 0x40));
        *((u8 *)a0 + 0x81) = 0;
    }
    a0->mutex.Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_00020A6C);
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
// symbol: func_00020B70

s32 MsvAvFilter::Method_20B70(s32 mode, s32 a2, s32 a3) {
    mE8 = mode;
    if (mode == 3) {
        f4C->v5C();
        mEC = a2;
        f4C->v24(a2, &mF4, &mF0);
        mF8 = true;
        mFC = a3;
        f4C->v24(a3, &m104, &m100);
        m108 = true;
        f4C->v60();
        m10C = 0;
    } else if (mode == 2) {
        f4C->v5C();
        m10C = mDC;
        f4C->v30(mDC, &mEC);
        f4C->v34(mDC, &mF4, &mF0);
        mF8 = true;
        if (f4C->v38() == mDC) {
            f4C->v1C(&mFC);
        } else {
            f4C->v30(mDC + 1, &mFC);
        }
        mFC -= 0xBBB;
        f4C->v24(mFC, &m104, &m100);
        m108 = true;
        f4C->v60();
    } else {
        mF8 = false;
        m108 = false;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_00020B70);
#endif

#if FW_VERSION == 100
// symbol: func_00020D44

void MsvAvFilter::Method_20D44(s32 arg1, AvPicNode *pic, s32 arg3) {
    s32 mode = 0x40;
    switch (this->st60) {
    case 0:
        if (this->m90.unk14) {
            if (this->m90.unk04 == AV_TRICK_2) {
                mode = this->m90.unk08 + 15;
            } else if (this->m90.unk04 == AV_TRICK_3) {
                mode = this->m90.unk08 + 31;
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
        s32 unk04 = pic->unk14;
        s32 frame = this->mDC;
        AvFrameEvent event = { mode, unk04, frame, 0, arg1, arg3 };
        this->f4C->v5C();
        this->f4C->v28(pic->unk18, pic->unk1C, &event.time);
        this->f4C->v60();
        this->f50->v3(&event);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_00020D44);
#endif

#if FW_VERSION == 100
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
extern "C" s32 D_00049668[];
extern "C" void sce_paf_private_strncpy(char *, const char *, s32);
void MsvAvFilter::Method_20E74() {
    AvPicNode *st = this->m88.pic;
    if (st == 0) st = &this->m90;
    s32 id = st->unk18;
    this->f4C->v5C();
    s32 n = this->f4C->v48(id);
    s32 i = this->mE0;
    if (i < n) do {
        Ent_21024 *ent;
        u32 lim = st->unk1C + ((u32)st->unk24 * 0xBBB) / 2 - 1;
        if (__builtin_expect(this->f4C->v54(id, i, (void **)&ent) == 0, 0)) {
            if (__builtin_expect(ent->f10 >= lim, 0)) {
                this->mE0 = i;
                break;
            }
            if (ent->f0 == 5) {
                this->mDC++;
                if (this->f50 != NULL) {
                    this->f50->v14(this->mDC);
                }
                this->Method_212D0((Arg_212D0 *)ent);
            } else if (__builtin_expect(ent->f0 == 0x10, 1)) {
                this->Method_213E4((Arg_213E4 *)ent);
            }
        }
        i++;
    } while (i < n);
    if (i == n) {
        this->mE0 = 0x7FFFFFFF;
    }
    this->f4C->v60();
}

void MsvAvFilter::Method_21024() {
    AvPicNode *st = this->m88.pic;
    if (st == 0) st = &this->m90;
    s32 id = st->unk18;
    this->f4C->v5C();
    s32 i = 0;
    s32 n = this->f4C->v48(id);
    while (i < n) {
        Ent_21024 *ent;
        u32 lim = st->unk1C + ((u32)st->unk24 * 0xBBB) / 2;
        if (__builtin_expect(this->f4C->v54(id, i, (void **)&ent) == 0, 0)) {
            if (ent->f10 >= st->unk1C) {
                if (ent->f10 < lim) {
                    if (ent->f0 == 0x10) {
                        this->Method_213E4((Arg_213E4 *)ent);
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
    this->f4C->v60();
}

void MsvAvFilter::Method_21184() {
    AvPicNode *st = this->m88.pic;
    if (st == 0) st = &this->m90;
    this->f4C->v5C();
    s32 n = this->f4C->v38();
    for (; __builtin_expect(n != 0, 1); n--) {
        s32 a;
        u32 b;
        if (__builtin_expect(this->f4C->v34(n, &a, &b) == 0, 0)) {
            if (a == st->unk18 && st->unk1C >= b) {
                if (this->mDC != n) {
                    void *info;
                    this->mDC = n;
                    this->f4C->v40(this->mDC, &info);
                    if (this->f50 != 0) {
                        this->f50->v14(this->mDC);
                    }
                    this->Method_212D0((Arg_212D0 *)info);
                }
                this->f4C->v60();
                return;
            }
        }
    }
    this->mDC = 1;
    this->f4C->v60();
}

void MsvAvFilter::Method_212D0(Arg_212D0 *arg) {
    VidCallback *cb = &this->f54[0];
    if (cb->fn == 0) return;
    Out_212D0 out;
    out.f0 = arg->f18;
    this->f4C->v28(arg->f8, arg->f10, &out.f4);
    sce_paf_private_strncpy(out.name, arg->name, arg->f4);
    if (arg->f4 < 0x18) out.name[arg->f4] = 0;
    out.f20 = this->mDC;
    out.f24 = (this->st60 == VID_PAUSED_2);
    switch (this->st60) {
        case 0: out.f28 = D_00049668[func_0001FFBC(this)]; break;
        case 1: out.f28 = 1; break;
        case 2:
        case 3: out.f28 = 0; break;
        default: out.f28 = 2; break;
    }
    cb->fn(cb->a4, cb->a8, &out);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_00020E74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_00021024);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_00021184);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001F468", func_000212D0);
#endif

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

struct Out_213E4 {
    long f0;
    s32 f4;
    char name[0x18];
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
};

extern "C" s32 D_00049668[];
extern "C" void sce_paf_private_strncpy(char *, const char *, s32);

void MsvAvFilter::Method_213E4(Arg_213E4 *arg) {
    VidCallback *cb = &this->f54[2];
    if (cb->fn == 0) {
        return;
    }
    Out_213E4 out;
    out.f0 = arg->f18;
    this->f4C->v28(arg->f8, arg->f10, &out.f4);
    sce_paf_private_strncpy(out.name, arg->name, arg->f4);
    if (arg->f4 < 0x18) {
        out.name[arg->f4] = 0;
    }
    s32 f14 = arg->f14;
    out.f20 = ((u8 *)&arg->f14)[1];
    out.f24 = f14 & 0xFF;
    out.f28 = (this->st60 == VID_PAUSED_2);
    switch (this->st60) {
        case 0:
            out.f2C = D_00049668[func_0001FFBC(this)];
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
