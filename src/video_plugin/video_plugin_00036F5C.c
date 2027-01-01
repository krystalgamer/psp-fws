/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"
#include "likely.h"

#if FW_VERSION < 201
void func_00036F5C(s32 arg0) {
    D_0004638C = arg0;
}

void func_00036F68(s32 arg0) {

}
#endif

#if FW_VERSION < 201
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
#if FW_VERSION >= 103
    virtual void v_103();
#endif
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
    u8 pad0[0x44 + LAYOUT_103_P4];
    void *f44;
    u8 pad48[4];
    V4C_36F70 *f4C;
    V50_36F70 *f50;
    u8 pad54[0xC];
#if FW_VERSION >= 103
    s32 evf64_103[2];
#endif
    volatile s32 f60;
    u8 pad64[0x14];
    volatile u8 f78;
    u8 pad79[7];
    volatile u8 f80;
    u8 f81;
    u8 pad82[6 + LAYOUT_103_P4];
    Sub88_36F70 *f88;
    u8 pad8C[0xA4 - 0x8C];
    s32 fA4;
    u8 padA8[0xC8 - 0xA8];
    volatile s32 fC8;
    volatile u32 fCC;
    volatile s32 fD0;
    volatile u32 fD4;
    volatile s32 fD8;
    u8 padDC[0x124 - 0xDC];
    Cx_00043A98 m124;
    s32 Method_3797C(s32 *out);
};
extern "C" s32 func_0002E6C4(s32 *, s32, s32, s32);

/* thread: counts the vertical blanks between the pictures */
extern "C" void func_00036F70(struct Obj36F70 *obj) {
#if FW_VERSION >= 103
    func_0002E758((VideoStateObj *) obj->evf64_103, 1);
#endif
    while (obj->f60 != 3) {
        sceDisplayWaitVblankStart();
        if (D_0004638C & 0x80) {
            D_0004638C &= ~0x80;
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
#if FW_VERSION >= 103
                if (obj->f80 != 0) {
                    if (func_0002E6C4(obj->evf64_103, 1, 0x11, 0) != 0) {
                        obj->fD8;
                    }
                    obj->f81 = 0;
                    obj->f80 = 0;
                }
                obj->fD8 = 0;
#else
                obj->fD8 = 0;
                if (obj->f80 != 0) {
                    obj->f80 = 0;
                }
#endif
            }
        }
        if (obj->f78 == 0 && obj->f60 == 0) {
            if (obj->fC8 > 0) {
                obj->fC8--;
                if (obj->fC8 == 0) {
                    func_000366F0((s32) obj->f44);
#if FW_VERSION >= 103
                    func_0002E758((VideoStateObj *) obj->evf64_103, 1);
                    obj->m124.Method_2BF9C(0);
#endif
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
#endif

#if FW_VERSION < 201
struct Args371C8 { s32 f0; s32 f4; s32 f8; s32 fC; u8 f10; u8 f11; };
struct VidPlayerThread {
    u8 pad0[0x14];
    CMsgQue que;
    u8 pad38[0x8 + LAYOUT_103_P4];
    s32 *p40;
    u8 pad44[0x14];
    CMutex mutex;
#if FW_VERSION >= 103
    u8 pad64_103[8];
#endif
    u8 pad60[8];
#if FW_VERSION >= 150
    volatile s32 arg68;
    volatile s32 arg6C;
    volatile s32 arg70;     /* set by command 2 */
    u8 pad74[4];
    volatile bool on78;
#else
    s32 arg68;
    s32 arg6C;
    u8 pad70[8];
    bool on78;
#endif
    u8 pad79[3];
    volatile s32 state7C;
    volatile u8 flag80;
    u8 flag81;
    u8 flag82;
#if FW_VERSION >= 103
    u8 flag82_103;
#endif
    volatile bool wait83;
    s32 id84;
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
#endif

#if FW_VERSION == 100
extern "C" s32 func_00037238(VidPlayerThread *th, s32 a1) {
    CMsg m;
    th->mutex.Lock();
    *(s32 *)((u8 *)th + (0x60 + LAYOUT_103_P12)) = a1;
    sce_paf_private_memset((u8 *)th + (0x88 + LAYOUT_103_P16), 0, 8);
    *(s32 *)((u8 *)th + (0xE0 + LAYOUT_103_P16)) = 0x7FFFFFFF;
    *(volatile u8 *)((u8 *)th + (0x78 + LAYOUT_103_P12)) = 1;
    *(volatile s32 *)((u8 *)th + (0xDC + LAYOUT_103_P16)) = -1;
    *(volatile u8 *)((u8 *)th + (0xE5 + LAYOUT_103_P16)) = 0;
    if (a1 == 2) th->flag80 = 0;
    *(volatile s32 *)((u8 *)th + (0x7C + LAYOUT_103_P12)) = 0;
    th->mutex.Unlock();
    m.type = 1;
    m.arg0 = 0;
    m.arg1 = 0;
    m.arg2 = 0;
    th->que.Push(&m);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* VidPlayerThread with the 1.03+ layout */
struct VidPlayer37238 {
    u8 pad0[0x14];
    CMsgQue que;
    u8 pad38[0xC];
    s32 p44, p48;
    u8 pad4C[0x5C - 0x4C];
    CMutex mutex;
    u8 pad[0x6C - 0x5C - sizeof(CMutex)];
    volatile s32 state6C;
    u8 pad70[0x14];
    volatile u8 b84;
    u8 pad85[3];
    volatile s32 w88;
    volatile u8 b8C;
    volatile u8 b8D;
    u8 pad8E[0xA];
    u8 m98[8];
    u8 padA0[0xEC - 0xA0];
    volatile s32 wEC;
    volatile s32 wF0;
    u8 padF4;
    volatile u8 bF5;
};

extern "C" s32 func_00037238(VidPlayer37238 *th, s32 a1) {
    CMsg m;
    th->mutex.Lock();
    th->state6C = a1;
    sce_paf_private_memset(th->m98, 0, 8);
    th->b84 = 1;
    th->wEC = -1;
    th->wF0 = 0x7FFFFFFF;
    th->bF5 = 0;
    if (a1 == 2) {
        th->b8C = 0;
        th->b8D = 0;
    }
    th->w88 = 0;
    th->mutex.Unlock();
    m.type = 1;
    m.arg0 = 0;
    m.arg1 = 0;
    m.arg2 = 0;
    th->que.Push(&m);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003664C(u8 *);
struct Obj372F0 {
    u8 pad0[0x40 + LAYOUT_103_P4];
    s32 p40;
    s32 p44;
    u8 pad48[0x10];
    CMutex mtx58;
#if FW_VERSION >= 103
    s32 evf64_103[2];
#endif
    volatile s32 st60;
    u8 pad64[0x14 + PER_FW(0, 0, -0x10, -0x10)];
#if FW_VERSION >= 150
    volatile s32 w74_150;
    s32 w78_150;
    volatile s32 w7C_150;
    s32 w80_150;
#endif
    volatile u8 b78;
    u8 pad79[3];
    volatile s32 w7C;
#if FW_VERSION >= 103
    u8 pad8C_103;
    volatile u8 b8D_103;
    u8 pad8E_103;
#if FW_VERSION >= 150
    volatile u8 b82;
#else
    u8 b82;
#endif
    u8 pad83[8];
#else
    u8 pad80[2];
    u8 b82;
    u8 pad83[5];
#endif
    u8 z88[8];
    u8 z90[0x38];
    volatile s32 wC8;
};
#endif

#if FW_VERSION < 150
extern "C" s32 func_000372F0(Obj372F0 *o, u8 flag) {
    o->mtx58.Lock();
    o->st60 = 3;
    o->b82 = flag;
    o->b78 = 0;
#if FW_VERSION == 103
    o->b8D_103 = 0;
#endif
    o->w7C = 0;
    o->wC8 = 0;
    func_0003664C(o->p44);
    ((VidQueOwner_14 *)o->p40)->Post_00028C9C();
    sce_paf_private_memset(o->z88, 0, 8);
    sce_paf_private_memset(o->z90, 0, 0x38);
#if FW_VERSION == 103
    func_0002DC44((VideoStateObj *)o->evf64_103, 1);
#endif
    o->mtx58.Unlock();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000372F0(Obj372F0 *o, u8 flag) {
    o->mtx58.Lock();
    o->st60 = 3;
    o->b78 = 0;
    o->b8D_103 = 0;
    o->b82 = flag;
    o->w7C = 0;
    o->wC8 = 0;
    o->w74_150 = 0;
    o->w7C_150 = 0;
    sce_paf_private_memset(o->z88, 0, 8);
    sce_paf_private_memset(o->z90, 0, 0x38);
    func_0002E758((VideoStateObj *)o->evf64_103, 1);
    o->mtx58.Unlock();
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00037388(VidPlayerThread *o, s32 a1, s32 a2, s32 a3, s32 sel, s32 fl) {
    u8 flag = fl;
    o->mutex.Lock();
    o->arg68 = a1;
    o->arg6C = a2;
#if FW_VERSION >= 150
    if (likely(sel == 0)) {
#else
    if (sel == 0) {
#endif
        if (o->on78) {
            if (flag != 0) {
                o->state7C |= 1;
            }
        } else {
            o->state7C |= 1;
        }
        if (o->wait83 && o->id84 == a3) {
            o->on78 = true;
            o->wait83 = false;
        }
#if FW_VERSION >= 150
    } else if (sel == 2 && o->on78 && o->arg70 == 0) {
        o->state7C = 3;
        o->arg70 = a1;
#endif
    } else {
        o->state7C &= ~1;
    }
    o->mutex.Unlock();
    return 0;
}
#endif

#if FW_VERSION < 201
struct Obj37468 { u8 pad0[0x58]; CMutex mtx; };

extern "C" s32 func_00037468(VidPlayerThread *o, s32 a1, s32 a2, s32 a3, s32 fl) {
    u8 flag = fl;
    if (flag) o->mutex.Lock();
    *(volatile s32 *)((u8 *)o + (0x70 + LAYOUT_103_P12)) = a1;
    *(s32 *)((u8 *)o + (0x74 + LAYOUT_103_P12)) = a2;
    *(volatile s32 *)((u8 *)o + (0x7C + LAYOUT_103_P12)) |= 2;
    if (*(volatile s32 *)((u8 *)o + (0x60 + LAYOUT_103_P12)) == 0 && *(u8 *)((u8 *)o + (0x78 + LAYOUT_103_P12)) == 0) {
        *(u8 *)((u8 *)o + (0x83 + LAYOUT_103_P13)) = 1;
        *(s32 *)((u8 *)o + (0x84 + LAYOUT_103_P16)) = a3;
    }
    if (flag) o->mutex.Unlock();
    return 0;
}

s32 func_00037524(Class_00043250_Sub *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_s0;
    VideoStateObj *temp_s4;
    void **temp_a0;
    void **temp_v0;

    temp_s4 = (VideoStateObj *) &arg0->mtx58;
    func_0002C600(temp_s4);
    temp_s0 = arg0->Method_38488(arg1, arg2, arg3);
    if (arg1 == 2) {
        if (temp_s0 == 0) {
#if FW_VERSION >= 150
            temp_v0 = arg0->m48;
            ((M2C_UNK (*)(void **, M2C_UNK, s32))((VideoPluginVt *)(*(void **)(temp_v0)))->fn18)(temp_v0, 0, arg0->mEC);
            temp_a0 = arg0->m48;
            ((M2C_UNK (*)(void **, M2C_UNK, s32))((VideoPluginVt *)(*(void **)(temp_a0)))->fn18)(temp_a0, 1, arg0->mFC);
#else
            temp_v0 = arg0->m48;
            ((M2C_UNK (*)(void **, M2C_UNK, s32))((VideoPluginVt *)(*(void **)(temp_v0)))->fn14)(temp_v0, 0, arg0->mEC);
            temp_a0 = arg0->m48;
            ((M2C_UNK (*)(void **, M2C_UNK, s32))((VideoPluginVt *)(*(void **)(temp_a0)))->fn14)(temp_a0, 1, arg0->mFC);
#endif
        }
    }
    func_0002C61C(temp_s4);
    return temp_s0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0002E6C4(s32 *, s32, s32, s32);
extern "C" s32 func_000363C8(s32);

extern "C" s32 func_00039C2C(Class_00043250_Sub *o) {
    s32 r = 0;
    if (func_0002E6C4(o->evf64_103, 1, 0x11, 0) == 0) {
        return 8;
    }
    o->mtx58.Lock();
    switch (o->m60) {
    case 0:
        o->m60 = VID_PAUSED_2;
        o->m80 = 0;
        o->m80_103 = false;
#if FW_VERSION >= 150
        if (likely(o->m90.unk04 == AV_TRICK_NONE)) {
            o->m7C = 1;
        } else {
            o->m7C = 0;
        }
#else
        o->m7C = 1;
#endif
        func_000363C8((s32)o->m44);
        o->m70 = 0;
        o->mC8 = 0;
        /* fall through */
    case 1:
        o->m60 = VID_PAUSED_2;
        if (o->m80 != 0) {
            o->m80 = 0;
            o->m80_103 = false;
        }
        break;
    case 2:
        r = 2;
        break;
    case 3:
        r = 2;
        break;
    default:
        r = 1;
        break;
    }
    o->mtx58.Unlock();
    if (r != 0) {
        func_0002E758((VideoStateObj *) o->evf64_103, 1);
    }
    return r;
}

extern "C" s32 func_00039D34(Class_00043250_Sub *o) {
    s32 r = 0;
    if (func_0002E6C4(o->evf64_103, 1, 0x11, 0) == 0) {
        return 8;
    }
    o->mtx58.Lock();
    if (o->mE5 != 0) {
        r = 2;
    } else {
        if ((u32)(o->m60 - 1) < 2) {
            if (o->m80 != 0) {
                o->m80 = 0;
                o->m80_103 = false;
            }
        } else {
            o->m80 = 0;
            o->m80_103 = false;
#if FW_VERSION >= 150
            if (likely(o->m90.unk04 == AV_TRICK_NONE)) {
                o->m7C = 1;
            } else {
                o->m7C = 0;
            }
#else
            o->m7C = 1;
#endif
            func_000363C8((s32)o->m44);
            o->m70 = 0;
            o->mC8 = 0;
        }
        o->m60 = VID_PAUSED_2;
    }
    o->mtx58.Unlock();
    if (r != 0) {
        func_0002E758((VideoStateObj *) o->evf64_103, 1);
    }
    return r;
}

extern "C" s32 func_00039E2C(Class_00043250_Sub *o) {
    s32 r = 0;
    if (func_0002E6C4(o->evf64_103, 1, 0x11, 0) == 0) {
        return 8;
    }
    o->mtx58.Lock();
    if (o->mE5 != 0) {
        r = 2;
    } else {
        switch (o->m60) {
        case 1:
            r = 2;
            break;
        case 2:
            o->m60 = VID_PAUSED_1;
            o->mD8 = 100;
            break;
        case 0:
            o->m60 = VID_PAUSED_1;
            o->m80 = 0;
            o->m80_103 = false;
#if FW_VERSION >= 150
            if (likely(o->m90.unk04 == AV_TRICK_NONE)) {
                o->m7C = 1;
            } else {
                o->m7C = 0;
            }
#else
            o->m7C = 1;
#endif
            func_000363C8((s32)o->m44);
            o->m70 = 0;
            o->mC8 = 0;
            o->mD8 = 0;
            break;
        }
    }
    o->mtx58.Unlock();
    if (r != 0) {
        func_0002E758((VideoStateObj *) o->evf64_103, 1);
    }
    return r;
}

extern "C" s32 func_00039F2C(Class_00043250_Sub *o, s32 a1, s32 a2) {
    u8 notify = a1;
    u8 back = a2;
    s32 r = 0;
    if (func_0002E6C4(o->evf64_103, 1, 0x11, 0) == 0) {
        return 8;
    }
    o->mtx58.Lock();
    if (o->mE5 != 0 && back == 0) {
        r = 2;
    } else if (o->mE4 && back != 0) {
        r = 2;
    } else if (o->mE5 != 0 && back != 0) {
        if (o->m60 == VID_PAUSED_2) {
            o->m60 = VID_PLAYING;
            o->mE5 = 0;
            if (notify != 0) {
                func_0002E758((VideoStateObj *) o->evf64_103, 1);
            }
        }
    } else {
        switch (o->m60) {
        case 0:
            r = 2;
            break;
        case 1:
            if (notify == 0) {
                o->m78 = 1;
            } else {
                func_000366F0((s32)o->m44);
                func_0002E758((VideoStateObj *) o->evf64_103, 1);
            }
            o->mE4 = false;
            o->m60 = VID_PLAYING;
            break;
        case 2:
            if (notify == 0) {
                o->m78 = 1;
            } else {
                func_000366F0((s32)o->m44);
                func_0002E758((VideoStateObj *) o->evf64_103, 1);
            }
            o->mE4 = false;
            o->m60 = VID_PLAYING;
            break;
        }
    }
    o->mtx58.Unlock();
    if (r != 0) {
        func_0002E758((VideoStateObj *) o->evf64_103, 1);
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_000378A0(s32 arg0) {
    s32 p = arg0 + (0x58 + LAYOUT_103_P4);
    func_0002C600((VideoStateObj *)(p));
    func_0002C61C((VideoStateObj *)(p));
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000363C8(s32);
#endif

#if FW_VERSION == 100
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
            func_000363C8((s32)o->m44);
            o->m70 = 0;
            o->mC8 = 0;
        }
        o->m60 = VID_PAUSED_2;
    }
    o->mtx58.Unlock();
    return r;
}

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
            o->m60 = VID_PAUSED_1;
        z:
            o->mD8 = 0;
            break;
        case 0:
            o->m60 = VID_PAUSED_1;
            o->m80 = 0;
            o->m7C = 1;
            func_000363C8((s32)o->m44);
            o->m70 = 0;
            o->mC8 = 0;
            goto z;
        }
    }
    o->mtx58.Unlock();
    return r;
}

extern "C" s32 func_000377DC(Class_00043250_Sub *o, u8 flag) {
    s32 r = 0;
    o->mtx58.Lock();
    if (o->mE5 != 0 && flag == 0) {
        r = 2;
    } else if (o->mE5 != 0 && flag != 0) {
        if (o->m60 == VID_PAUSED_2)
            o->m60 = VID_PLAYING;
    } else {
        switch (o->m60) {
        case 0:
            break;
        case 1:
            o->m78 = 1;
            o->m60 = VID_PLAYING;
            break;
        case 2:
            o->m78 = 1;
            o->m60 = VID_PLAYING;
            break;
        }
    }
    o->mtx58.Unlock();
    return r;
}

extern "C" s32 func_000378A0(s32 arg0) {
    s32 p = arg0 + (0x58 + LAYOUT_103_P4);
    func_0002C600((VideoStateObj *)(p));
    func_0002C61C((VideoStateObj *)(p));
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_000378D4(Class_00043250_Sub *arg0) {
    AvPicNode *temp_v0;

    temp_v0 = arg0->m88.pic;
    if (temp_v0 != NULL) {
        return temp_v0->unk04;
    }
    return arg0->m90.unk04;
}

s32 func_000378F0(Class_00043250_Sub *arg0) {
    AvPicNode *temp_v0;

    temp_v0 = arg0->m88.pic;
    if (temp_v0 != NULL) {
        return temp_v0->unk08;
    }
    return arg0->m90.unk08;
}

extern "C" s32 func_0003790C(Class_00043250_Sub *o, s32 *out) {
#if FW_VERSION >= 103
    AvPicNode *pic = *(AvPicNode **)((u8 *)o + 0x98);
    if (__builtin_expect(pic != 0, 0)) {
        (*(MsvDemuxDev **)((u8 *)o + 0x50))->v28(pic->unk18, pic->unk1C, out);
    } else if (*(s32 *)((u8 *)o + 0xB4) != 0) {
        (*(MsvDemuxDev **)((u8 *)o + 0x50))->v28(*(s32 *)((u8 *)o + 0xB8), *(s32 *)((u8 *)o + 0xBC), out);
    } else {
        *out = 0;
    }
#else
    if (o->m88.pic != 0) {
        o->m4C->v28(o->m88.pic->unk18, o->m88.pic->unk1C, out);
    } else if (o->m90.unk18 != 0) {
        o->m4C->v28(o->m90.unk18, o->m90.unk1C, out);
    } else {
        *out = 0;
    }
#endif
    return 0;
}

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

s32 func_00037A34(Class_00043250_Sub *arg0, s32 *arg1) {
    if (arg1 != NULL) {
        *arg1 = arg0->mDC;
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00037A4C(u8 *a) {
    func_0002C600((VideoStateObj *)(a + 0x5C));
    a[0x84] = 1;
    *(s32 *)(a + 0x88) = 0;
    func_0002C61C((VideoStateObj *)(a + 0x5C));
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// symbol: func_00037A98

/* choose the picture to show at this vblank; called once per frame by the owner */
#if FW_VERSION >= 150
extern "C" s32 func_0002B1A8(s32 *);
#endif

s32 Class_00043250_Sub::Method_37A98(VidFrame *out) {
    bool fresh = false;
    mtx58.Lock();
    if (m60 == VID_STOPPED) {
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
                    m44->Method_36454(n);
                    m80_103 = true;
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
            if (mC8 == 0 && m60 != VID_PAUSED_2 && m60 != VID_PAUSED_1) {
                func_000366F0((s32)m44);
            }
            m7C &= ~1;
            if (m60 != VID_PAUSED_2 && m60 != VID_PAUSED_1) {
                m7C &= ~2;
            }
            s32 r = m40->Method_28DB0(&m88);
            mCC = m68 * 2;
            if (r == 0) {
                out->state = VID_FRAME_NEW;
                out->node = m88.node;
                mD0 = m88.pic->unk24;
                out->unk00 = m88.pic->unk2C;
                out->unk08 = m88.pic->unk30;
            } else {
                out->state = VID_FRAME_NONE;
                out->node = 0;
            }
            m78 = 0;
            m82 = 0;
            if (m60 == VID_PAUSED_2 || m60 == VID_PAUSED_1) {
                m80 = 1;
                m80_103 = false;
            }
            Method_38A9C();
            Method_3893C();
            fresh = true;
            if (mE8 == 2) {
                Method_38488(2, 0, 0);
            }
            if (mC8 == 0 || m60 == VID_PAUSED_2) {
                func_0002E758((VideoStateObj *) evf64_103, 1);
                m124.Method_2BF9C(0);
            }
            Method_3865C(6, m88.pic, 0);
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
    } else if (m60 == VID_PAUSED_2 || m60 == VID_PAUSED_1) {
        bool shown = false;
        mD0 = 0;
        if (m80) {
            out->unk00 = 0;
            out->node = m88.node;
            out->unk08 = 0;
            out->state = VID_FRAME_WAIT;
            if (m80_103 && (m7C & 2)) {
                shown = true;
                m80_103 = false;
            }
        } else {
            m7C &= ~1;
            s32 r = m40->Method_28DB0(&m88);
            if (r != 3) {
                if (r == 0) {
#if FW_VERSION >= 150
                    if (m88.pic->unk04 != AV_TRICK_NONE) {
                        out->unk00 = 0;
                        out->node = m88.node;
                        out->unk08 = 0;
                        out->state = VID_FRAME_WAIT;
                        func_0002B1A8((s32 *) m40);
                    } else
#endif
                    {
                        mCC = m68 * 2;
                        out->unk00 = m88.pic->unk2C;
                        out->node = m88.node;
                        out->state = VID_FRAME_NEW;
                        out->unk08 = m88.pic->unk30;
                        Method_3878C(m88.pic->unk04 == AV_TRICK_3);
                        if (m88.pic->unk04 == AV_TRICK_NONE) {
                            m80 = 1;
                            shown = true;
                        }
                    }
                } else {
                    out->unk00 = 0;
                    out->state = VID_FRAME_NONE;
                    out->node = 0;
                    out->unk08 = 0;
                }
            } else {
                out->unk00 = 0;
                out->node = m88.node;
                out->unk08 = 0;
                out->state = VID_FRAME_WAIT;
            }
        }
        if (out->state == VID_FRAME_NEW && (m7C & 2) && m70 < m68 && m68 - m70 >= 0x5DE) {
            m7C &= ~2;
            m44->Method_36454((u32)(m68 - m70 - 0x5DD) / 0xF00 + 1);
            shown = false;
            m80_103 = true;
        }
        if (shown) {
            Method_3865C(6, m88.pic, 0);
            func_0002E758((VideoStateObj *) evf64_103, 1);
            m124.Method_2BF9C(0);
        }
    } else {
        if (mC8 == 0 && m90.unk04 == 0 && mCC < mD4 && mD4 - mCC > (u32)(mD0 * 0xBBB)) {
            if (mD0 != 0) {
                mD0 = 0;
                func_00028CD4((u8 *)m40);
            }
        } else {
            mCC += 0xBBB;
        }
        if (mD0 == 0) {
            s32 r = m40->Method_28DB0(&m88);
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
                Method_3878C(m88.pic->unk04 == AV_TRICK_3);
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
        if (D_0004638C == 0x10) {
            D_0004638C = 0;
        }
        if (m90.unk14 != 0 && (m90.unk04 != m88.pic->unk04 || m90.unk08 != m88.pic->unk08 || m88.pic->unk0C != 0)) {
            s32 ev;
            m90 = *m88.pic;
            if (m88.pic->unk00 && !fresh) {
                Method_38A9C();
                Method_3893C();
            }
            switch (m90.unk0C) {
                case 1:
                    if (mE8 == 0) {
                        m60 = VID_PAUSED_2;
                        m80 = 1;
                        if (!m83) {
                            if (mC8 > 0) {
                                m7C |= 1;
                                m7C |= 2;
                            } else {
                                func_000363C8((s32)m44);
                                m7C = 0;
                                m80_103 = true;
                                m70 = 0;
                            }
                        }
                        mC8 = 0;
                        m90.unk0C = 0;
                        m110.Method_2BF9C(2);
                    } else {
                        m110.Method_2BF9C(0);
                    }
                    mE4 = true;
                    ev = 0;
                    break;
                case 2:
                    ev = 1;
                    m110.Method_2BF9C(0);
                    break;
                case 3:
                    ev = mE8 == 2 ? 3 : mE8 == 3 ? 4 : 6;
                    m110.Method_2BF9C(0);
                    break;
                case 4:
                    ev = mE8 == 2 ? 2 : mE8 == 3 ? 5 : 6;
                    m110.Method_2BF9C(0);
                    break;
                default:
                    ev = 6;
                    break;
            }
            if (m88.pic->unk04 == AV_TRICK_2 || m88.pic->unk04 == AV_TRICK_3) {
                m124.Method_2BF9C(0);
            }
            Method_3865C(ev, m88.pic, 0);
        } else {
            m90 = *m88.pic;
        }
        D_00046394 += 0x57E4;
        m81 = 1;
        if (mE8 != 0 && mE8 != 1) {
            u32 end = m90.unk1C + (u32)(m90.unk24 * 0xBBB + 1) / 2;
            if ((m108 && end >= m100) || (m88.pic->unk01 && m104 == m90.unk18)) {
                if (m60 != VID_PAUSED_2) {
                    m60 = VID_PAUSED_2;
                    m80_103 = true;
                    m80 = 1;
                    m7C = 0;
                    func_000363C8((s32)m44);
                } else {
                    m80_103 = true;
                    m80 = 1;
                }
                m70 = 0;
                mC8 = 0;
                m124.Method_2BF9C(1);
            }
        } else if (m88.pic->unk01) {
            m4C->v5C();
            s32 last = m4C->v4() - 1;
            m4C->v60();
            if (m88.pic->unk18 == last) {
                VidCallback *cb;
                if (f54 != 0 && (cb = &f54[1])->fn != 0) {
                    s32 idx = m88.pic->unk14;
                    cb->fn(1, cb->a8, &idx);
                }
                mE5 = 1;
                m60 = VID_PAUSED_2;
                m80 = 1;
#if FW_VERSION >= 150
                func_000363C8((s32)m44);
#endif
                m80_103 = false;
                Method_3865C(1, m88.pic, 0);
            } else {
                m78 = 1;
            }
        }
        if (m88.pic->unk04 == AV_TRICK_3) {
            out->state = VID_FRAME_LAST;
        }
    } else if (out->state == VID_FRAME_WAIT) {
        D_00046398 += 0x57E4;
    }
    D_00046390 += 0x57E4;
    mtx58.Unlock();
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00037A4C(u8 *a) { u8 *p = a + 0x58; ((void (*)(u8 *))func_0002C600)(p); a[0x78] = 1; *(s32 *)(a + 0x7C) = 0; ((void (*)(u8 *))func_0002C61C)(p); return 0; }

// symbol: func_00037A98

/* choose the picture to show at this vblank; called once per frame by the owner */
/* The order of the out->... stores differs between otherwise equal blocks: it was found by a search, it is not evidence of the original order. */
s32 Class_00043250_Sub::Method_37A98(VidFrame *out) {
    mtx58.Lock();
    if (m60 == VID_STOPPED) {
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
                    m44->Method_36454(n);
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
            if (mC8 == 0 && m60 != VID_PAUSED_2 && m60 != VID_PAUSED_1) {
                func_000366F0((s32)m44);
            }
            m7C &= ~1;
            if (m60 != VID_PAUSED_2 && m60 != VID_PAUSED_1) {
                m7C &= ~2;
            }
            m40->Method_28DB0(&m88);
            mCC = m68 * 2;
            out->state = VID_FRAME_NEW;
            out->node = m88.node;
            mD0 = m88.pic->unk24;
            out->unk00 = m88.pic->unk2C;
            out->unk08 = m88.pic->unk30;
            m82 = 0;
            m78 = 0;
            if (m60 == VID_PAUSED_2 || m60 == VID_PAUSED_1) {
                m80 = 1;
            }
            Method_38A9C();
            Method_3893C();
            if (mE8 == 2) {
                Method_38488(2, 0, 0);
            }
            m124.Method_2BF9C(0);
            Method_3865C(6, m88.pic, 0);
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
    } else if (m60 == VID_PAUSED_2 || m60 == VID_PAUSED_1) {
        mD0 = 0;
        if (m80) {
            out->unk00 = 0;
            out->node = m88.node;
            out->unk08 = 0;
            out->state = VID_FRAME_WAIT;
        } else {
            m7C &= ~1;
            s32 r = m40->Method_28DB0(&m88);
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
                Method_3878C();
                if (m88.pic->unk04 == AV_TRICK_NONE) {
                    m80 = 1;
                    Method_3865C(6, m88.pic, 0);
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
            m44->Method_36454(1);
        }
    } else {
        if (mC8 == 0 && mCC < mD4 && mD4 - mCC > (u32)(mD0 * 0xBBB)) {
            if (mD0 != 0) {
                mD0 = 0;
                func_00028CD4((u8 *)m40);
            }
        } else {
            mCC += 0xBBB;
        }
        if (mD0 == 0) {
            s32 r = m40->Method_28DB0(&m88);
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
                Method_3878C();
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
        if (D_0004638C == 0x10) {
            D_0004638C = 0;
        }
        if (m90.unk14 != 0 && (m90.unk04 != m88.pic->unk04 || m90.unk08 != m88.pic->unk08)) {
            s32 ev;
            m90 = *m88.pic;
            switch (m90.unk0C) {
                case 1:
                    if (mE8 == 0) {
                        m60 = VID_PAUSED_2;
                        m80 = 1;
                        if (m83) {
                            m7C |= ~1;        /* sic: every other place clears the bit with &= ~1 */
                        } else {
                            func_000363C8((s32)m44);
                            m7C = 0;
                        }
                        m70 = 0;
                        m90.unk0C = 0;
                        mC8 = 0;
                        m110.Method_2BF9C(2);
                    } else {
                        m110.Method_2BF9C(0);
                    }
                    ev = 0;
                    break;
                case 2:
                    ev = 1;
                    m110.Method_2BF9C(0);
                    break;
                case 3:
                    ev = mE8 == 2 ? 3 : mE8 == 3 ? 4 : 6;
                    m110.Method_2BF9C(0);
                    break;
                case 4:
                    ev = mE8 == 2 ? 2 : mE8 == 3 ? 5 : 6;
                    m110.Method_2BF9C(0);
                    break;
                default:
                    ev = 6;
                    break;
            }
            Method_3865C(ev, m88.pic, 0);
        } else {
            m90 = *m88.pic;
        }
        D_00046394 += 0x57E4;
        m81 = 1;
        if (mE8 != 0 && mE8 != 1 && m108 && m100 <= m90.unk1C && m104 == m90.unk18) {
            if (m60 != VID_PAUSED_2) {
                m60 = VID_PAUSED_2;
                m80 = 1;
                m7C = 0;
                func_000363C8((s32)m44);
                m70 = 0;
                mC8 = 0;
            }
            m124.Method_2BF9C(1);
        } else if (m88.pic->unk01) {
            m4C->v5C();
            s32 last = m4C->v4() - 1;
            m4C->v60();
            if (m88.pic->unk18 == last) {
                VidCallback *cb;
                if (f54 != 0 && (cb = &f54[1])->fn != 0) {
                    s32 idx = m88.pic->unk14;
                    cb->fn(1, cb->a8, &idx);
                }
                mE5 = 1;
                m60 = VID_PAUSED_2;
                m80 = 1;
                Method_3865C(1, m88.pic, 0);
            } else {
                m78 = 1;
            }
        }
        if (m88.pic->unk04 == AV_TRICK_3) {
            out->state = VID_FRAME_LAST;
        }
    } else if (out->state == VID_FRAME_WAIT) {
        D_00046398 += 0x57E4;
    }
    D_00046390 += 0x57E4;
    mtx58.Unlock();
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00028FE0(s32 *);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0002B1A8(s32 *);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct VidPlayerThread_103 {
    u8 pad0[0x44];
    s32 *p44;
    u8 pad48[0x14];
    CMutex mutex;
    u8 pad[0x8E - 0x5C - sizeof(CMutex)];
    u8 flag8E;
};
#endif

#if FW_VERSION < 201
extern "C" s32 func_00038384(VidPlayerThread *a0) {
#if FW_VERSION >= 103
    ((VidPlayerThread_103 *)a0)->mutex.Lock();
    if (((VidPlayerThread_103 *)a0)->flag8E != 0) {
#if FW_VERSION >= 150
        func_0002B1A8(((VidPlayerThread_103 *)a0)->p44);
#else
        func_00028FE0(((VidPlayerThread_103 *)a0)->p44);
#endif
        ((VidPlayerThread_103 *)a0)->flag8E = 0;
    }
    ((VidPlayerThread_103 *)a0)->mutex.Unlock();
#else
    a0->mutex.Lock();
    if (a0->flag81 != 0) {
        func_00028FE0(a0->p40);
        a0->flag81 = 0;
    }
    a0->mutex.Unlock();
#endif
    return 0;
}

s32 func_000383E0(s32 arg0, s32 arg1) {
    s32 b;
#if FW_VERSION >= 103
    *(s32 *)(arg0 + 0x4C) = arg1;
    b = arg1 + 4;
    func_0002B9C0(arg0 + 0x3C, b, 2);
#else
    *(s32 *)(arg0 + 0x48) = arg1;
    b = arg1 + 4;
    func_0002B9C0(arg0 + 0x38, b, 2);
#endif
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0003840C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk4C = arg1;
    return 0;
}

s32 func_00038418(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *)(arg0 + (0x40 + LAYOUT_103_P4)) = arg1;
    b = arg1 + (0x74 + LAYOUT_103_P4 + LAYOUT_150_P8);
    func_0002B9C0(arg0 + PAF_BASE_SIZE, b, 0);
    return 0;
}

s32 func_00038444(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *)(arg0 + (0x44 + LAYOUT_103_P4)) = arg1;
    b = arg1 + (0x88 + LAYOUT_103_P8 + LAYOUT_150_M4);
    func_0002B9C0(arg0 + PAF_BASE_SIZE, b, 1);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00038470(VideoStateObj *arg0, s32 arg1) {
    arg0->unk50 = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00038418(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *)(arg0 + (0x40 + LAYOUT_103_P4)) = arg1;
    b = arg1 + (0x74 + LAYOUT_103_P4 + LAYOUT_150_P8);
    func_0002B9C0(arg0 + PAF_BASE_SIZE, b, 0);
    return 0;
}

s32 func_00038444(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *)(arg0 + (0x44 + LAYOUT_103_P4)) = arg1;
    b = arg1 + (0x88 + LAYOUT_103_P8 + LAYOUT_150_M4);
    func_0002B9C0(arg0 + PAF_BASE_SIZE, b, 1);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_0003847C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk54 = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0003C52C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk58 = arg1;
    return 0;
}
#endif

#if FW_VERSION < 201
s32 Class_00043250_Sub::Method_38488(s32 mode, s32 a2, s32 a3) {
    this->mE8 = mode;
    if (mode == 3) {
        this->m4C->v5C();
        this->mEC = a2;
        this->m4C->v24(a2, &this->mF4, &this->mF0);
        this->mF8 = true;
        this->mFC = a3;
        this->m4C->v24(a3, &this->m104, &this->m100);
        this->m108 = true;
        this->m4C->v60();
        this->m10C = 0;
    } else if (mode == 2) {
        this->m4C->v5C();
        this->m10C = this->mDC;
        this->m4C->v30(this->mDC, &this->mEC);
        this->m4C->v34(this->mDC, &this->mF4, &this->mF0);
        this->mF8 = true;
        if (this->m4C->v38() == this->mDC) {
            this->m4C->v1C(&this->mFC);
        } else {
            this->m4C->v30(this->mDC + 1, &this->mFC);
        }
        this->mFC -= 0xBBB;
        this->m4C->v24(this->mFC, &this->m104, &this->m100);
        this->m108 = true;
        this->m4C->v60();
    } else {
        this->mF8 = false;
        this->m108 = false;
    }
    return 0;
}
#endif

#if FW_VERSION == 152
void Class_00043250_Sub::Method_3865C(s32 arg1, AvPicNode *pic, s32 arg3) {
    s32 mode;
    if (pic == 0) {
        pic = &this->m90;
    }
    mode = 0x40;
    switch (this->m60) {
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
    {
        AvFrameEvent event;
        s32 frame, unk04;
        event.time = 0;
        frame = this->mDC;
        unk04 = pic->unk14;
        event.mode = mode;
        event.unk04 = unk04;
        event.frame = frame;
        event.unk10 = arg1;
        event.unk14 = arg3;
        this->m4C->v5C();
        this->m4C->v28(pic->unk18, pic->unk1C, &event.time);
        this->m4C->v60();
        if ((u32) event.time >= 3004) {
            this->mE4 = false;
        } else {
            this->mE4 = true;
        }
        if (this->f50 != NULL) {
            this->f50->v3(&event);
        }
    }
}

void Class_00043250_Sub::Method_3878C(u8 backward) {
    s32 start = this->mE0;
    start += !backward;
    AvPicNode *st = this->m88.pic;
    if (st == 0) st = &this->m90;
    s32 id = st->unk18;
    this->m4C->v5C();
    if (start < 0) {
        start = 0;
    }
    s32 n = this->m4C->v48(id);
    Arg_38CFC *ent;
    if (backward) {
        for (s32 i = start; i >= 0; i--) {
            if (this->m4C->v54(id, i, (void **)&ent) != 0) {
                continue;
            }
            if (ent->f10 < st->unk1C) {
                break;
            }
            if (ent->f0 == 5) {
                this->mDC = this->m4C->v5C_103(i);
                if ((u32)this->mDC >= 2 && this->f50 != NULL) {
                    this->f50->v14(this->mDC - 1);
                }
                this->Method_38BE8((Arg_38BE8 *)ent);
            } else if (ent->f0 == 0x10) {
                this->Method_38CFC(ent);
            }
            if (i > 0) {
                this->mE0 = i - 1;
            }
        }
    } else {
        for (s32 i = start; i < n; i++) {
            u32 lim = st->unk1C + ((u32)st->unk24 * 0xBBB) / 2 - 1;
            if (this->m4C->v54(id, i, (void **)&ent) != 0) {
                continue;
            }
            if (ent->f10 >= lim) {
                break;
            }
            if (ent->f0 == 5) {
                this->mDC = this->m4C->v5C_103(i);
                if (this->f50 != NULL) {
                    this->f50->v14(this->mDC);
                }
                this->Method_38BE8((Arg_38BE8 *)ent);
            } else if (ent->f0 == 0x10) {
                this->Method_38CFC(ent);
            }
            this->mE0 = i;
        }
    }
    this->m4C->v60();
}
#endif

#if FW_VERSION == 103 || FW_VERSION == 150
void Class_00043250_Sub::Method_3865C(s32 arg1, AvPicNode *pic, s32 arg3) {
    s32 mode;
    if (pic == 0) {
        pic = &this->m90;
    }
    mode = 0x40;
    switch (this->m60) {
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
    {
        AvFrameEvent event;
        s32 frame, unk04;
        event.time = 0;
        frame = this->mDC;
        unk04 = pic->unk14;
        event.mode = mode;
        event.unk04 = unk04;
        event.frame = frame;
        event.unk10 = arg1;
        event.unk14 = arg3;
        this->m4C->v5C();
        this->m4C->v28(pic->unk18, pic->unk1C, &event.time);
        this->m4C->v60();
        if ((u32) event.time >= 3004) {
            this->mE4 = false;
        } else {
            this->mE4 = true;
        }
        if (this->f50 != NULL) {
            this->f50->v3(&event);
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
void Class_00043250_Sub::Method_3878C(u8 backward) {
    s32 i = this->mE0;
    i += !backward;
    AvPicNode *st = this->m88.pic;
    if (st == 0) st = &this->m90;
    s32 id = st->unk18;
    this->m4C->v5C();
    if (i < 0) {
        i = 0;
    }
    s32 n = this->m4C->v48(id);
    Arg_38CFC *ent;
    if (backward) {
        for (; i >= 0; i--) {
            if (this->m4C->v54(id, i, (void **)&ent) != 0) {
                continue;
            }
            if (ent->f10 < st->unk1C) {
                break;
            }
            if (ent->f0 == 5) {
                this->mDC = this->m4C->v5C_103(i);
                if ((u32)this->mDC >= 2 && this->f50 != NULL) {
                    this->f50->v14(this->mDC - 1);
                }
                this->Method_38BE8((Arg_38BE8 *)ent);
            } else if (ent->f0 == 0x10) {
                this->Method_38CFC(ent);
            }
            if (i > 0) {
                this->mE0 = i - 1;
            }
        }
    } else {
        for (; i < n; i++) {
            u32 lim = st->unk1C + ((u32)st->unk24 * 0xBBB) / 2 - 1;
            if (this->m4C->v54(id, i, (void **)&ent) != 0) {
                continue;
            }
            if (ent->f10 >= lim) {
                break;
            }
            if (ent->f0 == 5) {
                this->mDC = this->m4C->v5C_103(i);
                if (this->f50 != NULL) {
                    this->f50->v14(this->mDC);
                }
                this->Method_38BE8((Arg_38BE8 *)ent);
            } else if (ent->f0 == 0x10) {
                this->Method_38CFC(ent);
            }
            this->mE0 = i;
        }
    }
    this->m4C->v60();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void Class_00043250_Sub::Method_3893C() {
    AvPicNode *st = this->m88.pic;
    if (st == 0) st = &this->m90;
    s32 id = st->unk18;
    u32 lim = st->unk1C + ((u32)st->unk24 * 0xBBB) / 2;
    this->m4C->v5C();
    s32 n = this->m4C->v48(id);
    for (s32 i = 0; i < n; i++) {
        Ent_3893C *ent;
        if (this->m4C->v54(id, i, (void **)&ent) != 0) {
            continue;
        }
        if (ent->f10 < st->unk1C) {
            this->mE0 = i;
            continue;
        }
        if (ent->f10 >= lim) {
            break;
        }
        if (ent->f0 == 0x10 && ent->f10 >= st->unk1C) {
            this->Method_38CFC((Arg_38CFC *)ent);
        }
        this->mE0 = i;
        continue;       /* redundant: reproduces the original source */
    }
    this->m4C->v60();
}

void Class_00043250_Sub::Method_38A9C() {
    AvPicNode *st = this->m88.pic;
    if (st == 0) st = &this->m90;
    this->m4C->v5C();
    s32 num = this->m4C->v38();
    u32 lim = st->unk1C + ((u32)st->unk24 * 0xBBB) / 2;
    for (s32 n = num; n != 0; n--) {
        s32 a;
        u32 b;
        if (__builtin_expect(this->m4C->v34(n, &a, &b) == 0, 0)) {
            if (a == st->unk18 && b <= lim) {
                if (this->mDC != n) {
                    this->mDC = n;
                    if (this->f50 != 0) {
                        this->f50->v14(this->mDC);
                    }
                }
                    if (b >= st->unk1C) {
                        Arg_38BE8 *info;
                        this->m4C->v40(n, (void **)&info);
                        this->Method_38BE8(info);
                    }
                this->m4C->v60();
                return;
            }
        }
    }
    this->mDC = 1;
    this->m4C->v60();
}
#endif

#if FW_VERSION == 100
// symbol: func_0003865C

void Class_00043250_Sub::Method_3865C(s32 arg1, AvPicNode *pic, s32 arg3) {
    s32 mode = 0x40;
    switch (this->m60) {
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
        this->m4C->v5C();
        this->m4C->v28(pic->unk18, pic->unk1C, &event.time);
        this->m4C->v60();
        this->f50->v3(&event);
    }
}
#endif

#if FW_VERSION < 201
struct Out_38BE8 {
    long f0;
    s32 f4;
    char name[0x18];
    s32 f20;
    s32 f24;
    s32 f28;
};
extern "C" s32 D_000459E8[];
#endif

#if FW_VERSION == 100
void Class_00043250_Sub::Method_3878C() {
    AvPicNode *st = this->m88.pic;
    if (st == 0) st = &this->m90;
    s32 id = st->unk18;
    this->m4C->v5C();
    s32 n = this->m4C->v48(id);
    s32 i = this->mE0;
    if (i < n) do {
        Ent_3893C *ent;
        u32 lim = st->unk1C + ((u32)st->unk24 * 0xBBB) / 2 - 1;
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
    AvPicNode *st = this->m88.pic;
    if (st == 0) st = &this->m90;
    s32 id = st->unk18;
    this->m4C->v5C();
    s32 i = 0;
    s32 n = this->m4C->v48(id);
    while (i < n) {
        Ent_3893C *ent;
        u32 lim = st->unk1C + ((u32)st->unk24 * 0xBBB) / 2;
        if (__builtin_expect(this->m4C->v54(id, i, (void **)&ent) == 0, 0)) {
            if (ent->f10 >= st->unk1C) {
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
    AvPicNode *st = this->m88.pic;
    if (st == 0) st = &this->m90;
    this->m4C->v5C();
    s32 n = this->m4C->v38();
    for (; __builtin_expect(n != 0, 1); n--) {
        s32 a;
        u32 b;
        if (__builtin_expect(this->m4C->v34(n, &a, &b) == 0, 0)) {
            if (a == st->unk18 && st->unk1C >= b) {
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
#endif

#if FW_VERSION < 201
void Class_00043250_Sub::Method_38BE8(Arg_38BE8 *arg) {
    VidCallback *cb = &this->f54[0];
    if (cb->fn == 0) return;
    Out_38BE8 out;
    out.f0 = arg->f18;
    this->m4C->v28(arg->f8, arg->f10, &out.f4);
    sce_paf_private_strncpy((s32)out.name, (s32)arg->name, arg->f4);
    if (arg->f4 < 0x18) out.name[arg->f4] = 0;
    out.f20 = this->mDC;
    out.f24 = (this->m60 == VID_PAUSED_2);
    switch (this->m60) {
        case 0: out.f28 = D_000459E8[func_000378D4(this)]; break;
        case 1: out.f28 = 1; break;
        case 2:
        case 3: out.f28 = 0; break;
        default: out.f28 = 2; break;
    }
    cb->fn(cb->a4, cb->a8, &out);
}
#endif

#if FW_VERSION == 103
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
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void Class_00043250_Sub::Method_38CFC(Arg_38CFC *arg) {
    VidCallback *cb = &this->f54[2];
    if (cb->fn == 0) {
        return;
    }
    Out_38CFC out;
    out.f0 = arg->f18;
    this->m4C->v28(arg->f8, arg->f10, &out.f4);
    sce_paf_private_strncpy((s32)out.name, (s32)arg->name, arg->f4);
    if (arg->f4 < 0x18) {
        out.name[arg->f4] = 0;
    }
    s32 f14 = arg->f14;
    out.f20 = ((u8 *)&arg->f14)[1];
    out.f24 = f14 & 0xFF;
    out.f28 = (this->m60 == VID_PAUSED_2);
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

/* index of the chapter mark that `key` belongs to (name inferred) */
extern "C" s32 func_0003B938(Class_00043250_Sub *o, Arg_38BE8 *key) {
    Arg_38BE8 *e[4];
    s32 n = o->m4C->v38();
    for (u32 i = 1; i <= (u32)n; i++) {
        o->m4C->v40(i, (void **)e);
        if (key->f8 == e[0]->f8 && key->f10 == e[0]->f10) {
            return i;
        }
    }
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" s32 D_000459E8[];
#endif

#if FW_VERSION == 100
void Class_00043250_Sub::Method_38CFC(Arg_38CFC *arg) {
    VidCallback *cb = &this->f54[2];
    if (cb->fn == 0) {
        return;
    }
    Out_38CFC out;
    out.f0 = arg->f18;
    this->m4C->v28(arg->f8, arg->f10, &out.f4);
    sce_paf_private_strncpy((s32)out.name, (s32)arg->name, arg->f4);
    if (arg->f4 < 0x18) {
        out.name[arg->f4] = 0;
    }
    s32 f14 = arg->f14;
    out.f20 = ((u8 *)&arg->f14)[1];
    out.f24 = f14 & 0xFF;
    out.f28 = (this->m60 == VID_PAUSED_2);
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
