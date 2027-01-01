/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[103]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
u8 func_000125EC(MsvCoreEngine *arg0) {
    return arg0->unk814;
}

struct Blob34 {
    s32 w[13];
};

s32 func_000125F4(s32 arg0, s32 arg1) {
    s32 r = 1;
    if (arg1 != 0) {
        r = 0x401;
#if FW_VERSION >= 103
        if (*(u8 *) (arg0 + 0x84C) != 0) {
            *(struct Blob34 *) arg1 = *(struct Blob34 *) (arg0 + 0x81C);
            r = 0;
        }
#else
        if (*(u8 *) (arg0 + 0x814) != 0) {
            *(struct Blob34 *) arg1 = *(struct Blob34 *) (arg0 + 0x7E4);
            r = 0;
        }
#endif
    }
    return r;
}

struct Blk34 { s32 w[13]; };

extern "C" s32 func_00016E78(u8 *a, struct Blk34 *b) {
    s32 r = 1;
    if (b != 0) {
        *(Blk34 *)(a + (0x7E4 + LAYOUT_103_P56)) = *b;
        void **o = *(void ***)(a + (0x7AC + LAYOUT_103_P56));
        u32 v = ((u32 (*)(void *))((void **)*o)[2])(o);
        r = 0;
        if (v < (u32)b->w[0]) {
            a[(0x814 + LAYOUT_103_P56)] = 0;
            r = 1;
        }
    }
    return r;
}

extern "C" s32 func_00016F20(char *a0, s32 *a1) {
    s32 *s = a1;
    register s32 t0 __asm__("$5") = s[0]; /* stand-in */
    *(s32 *)(a0 + (0x950 + LAYOUT_103_P56)) = t0;
    *(s32 *)(a0 + (0x954 + LAYOUT_103_P56)) = s[1];
    *(s32 *)(a0 + (0x958 + LAYOUT_103_P56)) = s[2];
    register char *vt __asm__("$7") = **(char ***)(a0 + (0x76C + LAYOUT_103_P52)); /* stand-in */
    (*(void (**)(char *))(vt + 0x44))(*(char **)(a0 + (0x76C + LAYOUT_103_P52)));
    (*(void (**)(char *, s32))(**(char ***)(a0 + (0x76C + LAYOUT_103_P52)) + 0x48))(*(char **)(a0 + (0x76C + LAYOUT_103_P52)), *(s32 *)(a0 + (0x954 + LAYOUT_103_P56)));
    (*(void (**)(char *, s32))(**(char ***)(a0 + (0x76C + LAYOUT_103_P52)) + 0x4C))(*(char **)(a0 + (0x76C + LAYOUT_103_P52)), *(s32 *)(a0 + (0x958 + LAYOUT_103_P56)));
    return 0;
}

void func_000179EC(s32 arg0, s32 arg1) {
    func_00021DC0((MsvVolume21DC0 *)(arg0 + (0x200 + LAYOUT_103_P12)), arg1);
}

struct MixParam { s32 w[10]; };
extern const MixParam D_00047514;
struct MixObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual s32 v6(s32, s32, s32, s32, const MixParam *);
    virtual s32 v7(s32, s32, s32, s32, const MixParam *);
    u8 p4[0x3C + LAYOUT_103_P4];
    Class_00064AA0 av;
    u8 p178[0x960 + LAYOUT_103_P56 - 0x3C - LAYOUT_103_P4 - sizeof(Class_00064AA0)];
    s32 w964;
#if FW_VERSION >= 103
    u8 pA0_103[0x80];
    u8 capt_103[4];
#endif
    void Method_12794(s32 mode);
};
extern "C" s32 func_00020064(void *, s32 *);
extern "C" s32 func_00041F88_h(void *self, s32 bits);
#endif

#if FW_VERSION == 100
void MixObj::Method_12794(s32 mode) {
    MixParam k = D_00047514;
    s32 a, b, st;
    Class_00064AA0 *sub;
    switch (mode) {
    case 1:
#if FW_VERSION >= 103 && FW_VERSION < 201
        func_00041F88_h(capt_103, 1);
#endif
        break;
    case 2:
        sub = &this->av;
        st = sub->fE8;
        if (st == mode) {
            if (func_00020064(sub, &a) != 0) return;
#if FW_VERSION >= 103 && FW_VERSION < 201
            this->v7(a, sub->f10C, 0, 0, &k);
#else
            if (func_0002011C((MsvAvFilter *) sub, &b) != 0) return;
            this->v7(a, b, 0, 0, &k);
#endif
        } else if (st == 3) {
            if (func_00020064(sub, &a) != 0) return;
            this->v6(a, this->w964, 0, 0, &k);
        }
        break;
    }
}
#endif

#if FW_VERSION < 201
struct Listener15EF0 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual s32 vC(void *);
};

struct Obj15EF0 {
    u8 pad0[0x14];
#if FW_VERSION >= 103 && FW_VERSION < 201
    u8 f14[0x7DC];
    volatile s32 f7B8;
    u8 pad7F4[0x1BC];
    Listener15EF0 *f978;
    u8 pad9B4[0xA20 - 0x9B4];
    Class_000493E0 ev;
    u8 bA28;
    s32 wA2C;
#else
    u8 f14[0x7A4];
    volatile s32 f7B8;
    u8 pad7BC[0x1BC];
    Listener15EF0 *f978;
#endif
    void Method_15EF0(s32 a1, s32 a2, s32 a3);
};

extern "C" void func_00023ED0(void *, void *);
#endif

#if FW_VERSION == 100
void Obj15EF0::Method_15EF0(s32 a1, s32 a2, s32 a3) {
    switch (a2) {
    case 0:
        switch (a3) {
        case 0:
            this->f7B8 = 2;
            break;
        case 1:
            break;
        case 2:
        case 3:
            this->f7B8 = 0;
            break;
        }
        break;
    case 1: {
        u32 msg[4];
        if (a3 == 0) {
            msg[0] = 1;
        } else if (a3 == 1) {
            msg[0] = 2;
        }
        msg[1] = 0;
        msg[2] = 0;
        msg[3] = 0;
        func_00023ED0(this->f14, msg);
        break;
    }
    case 2:
        if (*(s32 *)a3 == 6) {
            u32 ev[8];
            ev[5] = 5;
            if (this->f978 != 0) {
                this->f978->vC(&ev);
            }
        }
        break;
    }
}
#endif

#if FW_VERSION < 201
struct V12994_Obj {
    virtual s32 v0(); virtual s32 v1(); virtual s32 v2(); virtual s32 v3();
    virtual s32 v4(); virtual s32 v5(); virtual s32 v6(); virtual s32 v7();
    virtual s32 v8(); virtual s32 v9(void *);
};
struct S12994_Out {
    s32 f0, f4, f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C;
    u8 valid;
    u8 pad31[3];
};
struct S12994_In {
    s32 f0, f4, f8, fC, f10, f14;
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* movie reader shared with the decoder threads */
struct Reader12994 {
    virtual s32 v0(); virtual s32 v1(); virtual s32 v2(); virtual s32 v3();
    virtual s32 v4(); virtual s32 v5(); virtual s32 v6(); virtual s32 v7();
    virtual s32 v20(s32 *out, s32 pos); virtual s32 v9(); virtual s32 v10(); virtual s32 v11();
    virtual s32 v12(); virtual s32 v13(); virtual s32 v14(); virtual s32 v15();
    virtual s32 v16(); virtual s32 v17(); virtual s32 v18(); virtual s32 v19();
    virtual s32 v20_(); virtual s32 v21(); virtual s32 v22(); virtual s32 v23();
    virtual void Lock(); virtual void Unlock();
};
#endif

#if FW_VERSION < 201
struct MvPlayer12994 {
    u8 pad0[0x40 + LAYOUT_103_P4];
#if FW_VERSION >= 103 && FW_VERSION < 201
    u8 m40[0x75C];
#else
    u8 m40[0x72C];
#endif
    V12994_Obj *m76C;
#if FW_VERSION >= 103 && FW_VERSION < 201
    u8 pad7A4[0x40];
    Reader12994 *reader;
    u8 pad7E8[8];
#else
    u8 pad770[0x48];
#endif
    volatile s32 m7B8;
    u8 pad7BC[0x28];
    S12994_Out m7E4;
    s32 Method_12994();
};
#endif

#if FW_VERSION == 100
s32 MvPlayer12994::Method_12994() {
    S12994_Out out;
    S12994_In in;
    if (func_0001FFF4((struct O1FFF4 *)this->m40, (s32 *)&out.f2C) == 0) {
        s32 r = this->m76C->v9(&in);
        if (r == 0) {
            out.f8 = in.f0;
            out.fC = in.f4;
            out.f10 = in.f8;
            out.f14 = in.fC;
            out.f24 = in.f14;
            out.f18 = (in.f8 != 0);
            out.f1C = 2;
            out.f20 = in.f10;
            out.f28 = (in.f10 != 0);
        }
        if (r == 0) {
            r = func_00020064(this->m40, &out.f0);
            if (r == 0) {
                out.f4 = (this->m7B8 != 0) ? 2 : this->m7B8;
            }
            if (r == 0) {
                this->m7E4 = out;
                this->m7E4.valid = 1;
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void MixObj::Method_12794(s32 mode) {
    MixParam k = D_00047514;
    s32 a, b, st;
    Class_00064AA0 *sub;
    switch (mode) {
    case 1:
#if FW_VERSION >= 103 && FW_VERSION < 201
        func_00041F88_h(capt_103, 1);
#endif
        break;
    case 2:
        sub = &this->av;
        st = sub->fE8;
        if (st == mode) {
            if (func_00020064(sub, &a) != 0) return;
#if FW_VERSION >= 103 && FW_VERSION < 201
            this->v7(a, sub->f10C, 0, 0, &k);
#else
            if (func_0002011C((MsvAvFilter *) sub, &b) != 0) return;
            this->v7(a, b, 0, 0, &k);
#endif
        } else if (st == 3) {
            if (func_00020064(sub, &a) != 0) return;
            this->v6(a, this->w964, 0, 0, &k);
        }
        break;
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00041F88_h(void *, s32);
void Obj15EF0::Method_15EF0(s32 a1, s32 a2, s32 a3) {
    switch (a2) {
    case 0:
        switch (a3) {
        case 0:
            this->f7B8 = 2;
            this->bA28 = 1;
            this->wA2C = 0;
            break;
        case 1:
            break;
        case 2:
        case 3:
            this->bA28 = 1;
            this->f7B8 = 0;
            this->wA2C = 0;
            break;
        }
        break;
    case 1: {
        u32 msg[4];
        if (a3 == 0) {
            msg[0] = 1;
        } else if (a3 == 1) {
            msg[0] = 2;
        }
        msg[1] = 0;
        msg[2] = 0;
        msg[3] = 0;
        func_00023ED0(this->f14, msg);
        break;
    }
    case 2:
        if (*(s32 *)a3 == 7) {
            u32 ev[8];
            ev[5] = 5;
            if (this->f978 != 0) {
                func_00041F88_h(&this->ev, 1);
                this->f978->vC(&ev);
            }
        }
        if (*(s32 *)a3 == 6) {
            u32 ev[8];
            ev[5] = 0x601;
            if (this->f978 != 0) {
                func_00041F88_h(&this->ev, 1);
                this->f978->vC(&ev);
            }
        }
        break;
    }
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_000202E0(void *, s32);

void Obj15EF0::Method_15EF0(s32 a1, s32 a2, s32 a3) {
    switch (a2) {
    case 0:
        switch (a3) {
        case 0:
            this->f7B8 = 2;
            this->bA28 = 1;
            this->wA2C = 0;
            break;
        case 1:
            break;
        case 2:
        case 3:
            this->bA28 = 1;
            this->f7B8 = 0;
            this->wA2C = 0;
            break;
        }
        break;
    case 1: {
        u32 msg[4];
        if (a3 == 0) {
            msg[0] = 1;
        } else if (a3 == 1) {
            msg[0] = 2;
        }
        msg[1] = 0;
        msg[2] = 0;
        msg[3] = 0;
        func_00023ED0(this->f14, msg);
        break;
    }
    case 2:
        if (*(s32 *)a3 == 7) {
            u32 ev[8];
            ev[5] = 5;
            if (this->f978 != 0) {
                func_000202E0(&this->ev, 1);
                this->f978->vC(&ev);
            }
        }
        if (*(s32 *)a3 == 6) {
            u32 ev[8];
            ev[5] = 0x601;
            if (this->f978 != 0) {
                func_000202E0(&this->ev, 1);
                this->f978->vC(&ev);
            }
        }
        break;
    }
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_000202E0(void *, s32);

void Obj15EF0::Method_15EF0(s32 a1, s32 a2, s32 a3) {
    switch (a2) {
    case 0:
        switch (a3) {
        case 0:
            this->f7B8 = 2;
            this->bA28 = 1;
            this->wA2C = 0;
            break;
        case 1:
            break;
        case 2:
        case 3:
            this->bA28 = 1;
            this->f7B8 = 0;
            this->wA2C = 0;
            break;
        }
        break;
    case 1: {
        u32 msg[4];
        if (a3 == 0) {
            msg[0] = 1;
        } else if (a3 == 1) {
            msg[0] = 2;
        }
        msg[1] = 0;
        msg[2] = 0;
        msg[3] = 0;
        func_00023ED0(this->f14, msg);
        break;
    }
    case 2:
        if (*(s32 *)a3 == 7) {
            u32 ev[8];
            ev[5] = 5;
            if (this->f978 != 0) {
                func_000202E0(&this->ev, 1);
                this->f978->vC(&ev);
            }
        }
        if (*(s32 *)a3 == 6) {
            u32 ev[8];
            ev[5] = 0x601;
            if (this->f978 != 0) {
                func_000202E0(&this->ev, 1);
                this->f978->vC(&ev);
            }
        }
        break;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 MvPlayer12994::Method_12994() {
    S12994_Out out;
    S12994_In in;
    s32 pos;
    if (func_0001FFF4((struct O1FFF4 *)this->m40, (s32 *)&out.f2C) == 0) {
        s32 r = this->m76C->v9(&in);
        if (r == 0) {
            out.f8 = in.f0;
            out.fC = in.f4;
            out.f10 = in.f8;
            out.f14 = in.fC;
            out.f24 = in.f14;
            out.f18 = (in.f8 != 0);
            out.f1C = 2;
            out.f20 = in.f10;
            out.f28 = (in.f10 != 0);
        }
        if (r == 0) {
            r = func_00020064(this->m40, &out.f0);
            if (r == 0) {
                this->reader->Lock();
                r = this->reader->v20(&pos, out.f0);
                this->reader->Unlock();
                if (r != 0) {
                    pos -= 0xBBB;
                    if ((u32)pos < (u32)out.f2C) {
                        out.f2C = pos;
                    }
                }
                if (r == 0) {
                    out.f4 = (this->m7B8 != 0) ? 2 : this->m7B8;
                }
                if (r == 0) {
                    this->m7E4 = out;
                    this->m7E4.valid = 1;
                }
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00012AB0(void) {
    return 0;
}

s32 func_00012AB8(void) {
    return 0;
}

s32 func_00012AC0(void) {
    return 0;
}

s32 func_00012AC8(void) {
    return 0;
}

s32 func_00012AD0(void) {
    return 0;
}

#if FW_VERSION >= 103
extern "C" void func_00014C28(s32 arg0) {
#else
void func_00017DB8(s32 arg0) {
#endif
    ((Class_00047548 *) (arg0 - (PAF_BASE_SIZE + 4)))->Class_00047548::~Class_00047548();
}

#if FW_VERSION >= 103
void func_00017DB8(s32 arg0) {
#else
void func_00012AF4(s32 arg0) {
#endif
    ((Class_00047548 *) (arg0 - PAF_BASE_SIZE))->Class_00047548::~Class_00047548();
}

#if FW_VERSION >= 103
void func_00012AF4(s32 arg0) {
#else
void func_00017E40(s32 arg0) {
#endif
    _ZN14Class_00047548D0Ev(arg0 - (PAF_BASE_SIZE + 4));
}

#if FW_VERSION >= 103
void func_00017E40(s32 arg0) {
#else
void func_00012B2C(s32 arg0) {
#endif
    _ZN14Class_00047548D0Ev(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION == 100
void func_00012B48(s32 arg0, s32 arg1) {
    func_0000FFF0(arg0 - 0x38, arg1);
}

void func_00012B64(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_00013994((Class_00047548_Obj *)(arg0 - PAF_BASE_SIZE), arg1, arg2, arg3, arg4, arg5);
}

void func_00012BD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_00013A74((Class_00047548_Obj *)(arg0 - PAF_BASE_SIZE), arg1, arg2, arg3, arg4, arg5);
}

void func_00012C4C(s32 arg0) {
    func_00010264(arg0 - 0x38);
}

void func_00012C68(s32 arg0) {
    func_000102C0(arg0 - 0x38);
}

void func_00012C84(s32 a, u8 b) { func_00013C0C((void **)(a - PAF_BASE_SIZE), b); }

void func_00012CA4(s32 arg0, s32 arg1) {
    func_00010380(arg0 - 0x38, arg1);
}

void func_00012CC0(s32 arg0, s32 arg1) {
    func_000103E0(arg0 - 0x38, arg1);
}

void func_00012CDC(s32 a, u8 b) { func_00013D38((void **)(a - PAF_BASE_SIZE), b); }

void func_00012CFC(s32 arg0, s32 arg1, s32 arg2) {
    func_000104A4(arg0 - 0x38, arg1, arg2);
}

void func_00012D18(s32 arg0, s32 arg1, s32 arg2) {
    func_00010518(arg0 - 0x38, arg1, arg2);
}

void func_00012D34(s32 arg0) {
    func_0001058C(arg0 - 0x38);
}
#endif

#if FW_VERSION < 201
extern "C" void func_00012D50(s32 a, S40 *p);
#endif

#if FW_VERSION == 100
extern "C" void func_00012D50(s32 a, S40 *p) {
    S40 t = *p;
    func_00013EE0((Class_00047548_Obj *)(a - PAF_BASE_SIZE), t);
}

void func_00012DBC(s32 arg0, s32 arg1, s32 arg2) {
    func_00010694(arg0 - 0x38, arg1, arg2);
}

void func_00012DD8(s32 arg0, s32 arg1, s32 arg2) {
    func_00010708(arg0 - 0x38, arg1, arg2);
}

void func_00012DF4(s32 arg0, s32 arg1, s32 arg2) {
    func_0001077C(arg0 - 0x38, arg1, arg2);
}

void func_00012E10(s32 arg0, s32 arg1) {
    func_000107F0(arg0 - 0x38, arg1);
}

void func_00012E2C(s32 arg0, s32 arg1) {
    func_00010854(arg0 - 0x38, arg1);
}

void func_00012E48(s32 arg0, s32 arg1) {
    func_000108B8(arg0 - 0x38, arg1);
}

void func_00012E64(s32 arg0, s32 arg1) {
    func_0001091C(arg0 - 0x38, arg1);
}

void func_00012E80(s32 arg0, s32 arg1) {
    func_00010980(arg0 - 0x38, arg1);
}

void func_00012E9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_000109E4(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3, arg4, arg5);
}

void func_00012F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_00010E3C((PlayObj10E3C *) (arg0 - PAF_BASE_SIZE), arg1, arg2, arg3, arg4, arg5);
}

void func_00012F84(s32 arg0) {
    func_0001121C(arg0 - 0x38);
}

void func_00012FA0(s32 arg0) {
    func_0001139C(arg0 - 0x38);
}

void func_00012FBC(s32 a, u8 b) { func_000114E8(a - PAF_BASE_SIZE, b); }

void func_00012FDC(s32 arg0, s32 arg1) {
    func_0001155C(arg0 - 0x38, arg1);
}

void func_00012FF8(s32 arg0, s32 arg1) {
    func_00011658(arg0 - 0x38, arg1);
}

void func_00013014(s32 a, u8 b) { func_00011748_v100((Obj11748 *)(a - PAF_BASE_SIZE), b); }

void func_00013034(s32 arg0, s32 arg1, s32 arg2) {
    func_000117C4(arg0 - 0x38, arg1, arg2);
}

void func_00013050(s32 arg0, s32 *arg1, s32 *arg2) {
    ((VideoStateObj *)(arg0 - 0x38))->GetPlayMode(arg1, arg2);
}

void func_0001306C(s32 a) { func_00011B54(a - 0x38); }

struct S_00013088 { s32 w[10]; };
extern "C" void func_00015E28(s32, s32);
extern "C" void func_00013088(s32 a, S_00013088 *p);

extern "C" void func_00013088(s32 a, S_00013088 *p) {
    S_00013088 t = *p;
    func_00015E28(a - PAF_BASE_SIZE, (s32)&t);
}

void func_000130F4(s32 a) { func_00011C00(a - 0x38); }

void func_00013110(s32 a) { func_00011C08(a - 0x38); }

void func_0001312C(s32 a) { func_00011C10(a - 0x38); }

void func_00013148(s32 a) { func_00011C18(a - 0x38); }

void func_00013164(s32 arg0, s32 arg1) {
    func_00011C20((MsvCoreState *)(arg0 - 0x38), arg1);
}

void func_00013180(s32 arg0, s32 arg1) {
    func_00011C68((MsvCoreState *)(arg0 - 0x38), (u32 *)arg1);
}

void func_0001319C(s32 arg0, s32 arg1) {
    func_00016218(arg0 - 0x38, arg1);
}

void func_000131B8(s32 arg0, s32 arg1) {
    func_00011D88(arg0 - 0x38, arg1);
}

void func_000131D4(s32 arg0) {
    func_00011E2C(arg0 - 0x38);
}

void func_000131F0(s32 arg0) {
    func_00011E4C(arg0 - 0x38);
}

void func_0001320C(s32 arg0) {
    ((void (*)(s32)) func_0001636C)(arg0 - 0x38);
}

void func_00013228(s32 arg0, s32 arg1) {
    func_00011EA0((MsvCoreState *)(arg0 - 0x38), arg1);
}

void func_00013244(s32 arg0) {
    func_000163A0(arg0 - 0x38);
}

void func_00013260(s32 arg0) {
    func_00011EE0(arg0 - 0x38);
}

void func_0001327C(s32 arg0) {
    func_00011EFC(arg0 - 0x38);
}

void func_00013298(s32 arg0) {
    func_00011F1C(arg0 - 0x38);
}

void func_000132B4(s32 arg0) {
    func_00011F3C(arg0 - 0x38);
}

void func_000132D0(s32 arg0, s32 arg1) {
    func_00011F58((O11F58 *)(arg0 - 0x38), (I11F58 *)arg1);
}

void func_000132EC(s32 arg0) {
    ((void (*)(s32)) func_00016574)(arg0 - 0x38);
}

void func_00013308(s32 arg0, s32 arg1) {
    func_00012000(arg0 - 0x38, arg1);
}

void func_00013324(s32 arg0) {
    ((void (*)(s32)) func_00016724)(arg0 - 0x38);
}

void func_00013340(s32 arg0, s32 arg1) {
    func_00012134(arg0 - 0x38, arg1);
}

void func_0001335C(s32 a) { func_0001217C(a - 0x38); }

void func_00013378(s32 arg0, s32 *arg1) {
    func_00012184(arg0 - 0x38, arg1);
}

void func_00013394(s32 a) { func_000121C4(a - 0x38); }

void func_000133B0(s32 a) { func_000121CC(a - 0x38); }

void func_000133CC(s32 arg0, s32 arg1, s32 arg2) {
    ((Q1FF50 *)(arg0 - 0x38))->Method_167C4(arg1, arg2);
}

void func_000133E8(s32 arg0, s32 arg1, s32 arg2) {
    func_00012288(arg0 - 0x38, arg1, arg2);
}

void func_00013404(s32 arg0, s32 arg1) {
    func_00016880(arg0 - 0x38, arg1);
}

void func_00013420(s32 a) { func_0001234C(a - 0x38); }

void func_0001343C(s32 arg0, s32 arg1, s32 arg2) {
    ((Q1FF50 *)(arg0 - 0x38))->Method_168FC(arg1, arg2);
}

void func_00013458(s32 arg0, s32 arg1, s32 arg2) {
    func_000169B8(arg0 - 0x38, arg1, arg2);
}

void func_00013474(s32 a) { func_00012524(a - 0x38); }

void func_00013490(s32 a, s32 b, s8 c) { func_0001252C(a - PAF_BASE_SIZE, b, c); }

void func_000134B0(s32 a) { func_00012534(a - 0x38); }

void func_000134CC(s32 a) { func_0001253C(a - 0x38); }

void func_000134E8(s32 a) { func_00012544(a - 0x38); }

void func_00013504(s32 a) { func_0001254C(a - 0x38); }

void func_00013520(s32 arg0) {
    ((void (*)(s32)) func_00016D1C)(arg0 - 0x38);
}

void func_0001353C(s32 arg0) {
    ((void (*)(s32)) func_00016D60)(arg0 - 0x38);
}
#endif
