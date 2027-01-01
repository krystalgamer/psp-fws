/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"
#include "likely.h"

/* the module's instance of the paf smart pointer for Rc_00005294 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef();

/* the module's instance of the paf smart pointer for Rc_0000504C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef();

#if FW_VERSION < 201
struct VObjC2B8 {
    virtual ~VObjC2B8();
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0();
#if FW_VERSION >= 103
    virtual void vB4_103();
#endif
    virtual void vB4();
    virtual s32 vB8(s32); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC();
    virtual s32 vD0(void *);
    virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0();
    virtual void vE4(); virtual void vE8();
    virtual s32 vEC();
};
struct ObjC2B8 {
    s32 f0;
    s32 f4;
    VObjC2B8 *obj;
    s32 fC;
#if FW_VERSION >= 150
    u8 pad10[0x38];
#else
    u8 pad10[0x34];
#endif
    u8 f44;
};
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041904);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041910);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000C2B8(struct ObjC2B8 *ctx_obj, s32 a1, s32 a2) {
#if FW_VERSION >= 103
    s32 r = 2;
#else
    s32 r = 0;
#endif
    ctx_obj->f44 = 0;
    if (ctx_obj->obj != 0) {
        r = ctx_obj->obj->vEC();
        if (r != 0) {
            if (ctx_obj->obj != 0) {
                delete ctx_obj->obj;
            }
            ctx_obj->obj = 0;
        } else {
            s32 p[3];
#if FW_VERSION >= 103
            ctx_obj->obj->vB8(ctx_obj->fC);
            func_0000E9D0((s32) ctx_obj, 0);
#endif
            p[0] = 0;
            p[1] = a1;
            p[2] = a2;
            r = ctx_obj->obj->vD0(p);
            if (r != 0) {
                if (ctx_obj->obj != 0) {
                    delete ctx_obj->obj;
                }
                ctx_obj->obj = 0;
            }
        }
    }
    return r;
}

void func_0000C38C(VideoPlayerCtrl *arg0) {
    arg0->unk38 = 0;
    func_0000EB68((u8 *)arg0);
    func_0000E9D0((s32) arg0, arg0->unk38);
    arg0->unk40 = 0;
    arg0->unk48 = 0;
    arg0->unk44 = 0;
}

void func_0000C3CC(VideoPlayerCtrl *arg0) {
    arg0->unk38 = 0;
    func_0000EB68((u8 *)arg0);
    func_0000E9D0((s32) arg0, arg0->unk38);
    arg0->unk40 = 0;
    arg0->unk48 = 0;
    arg0->unk44 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00002DD0(u32 err);
#endif

#if FW_VERSION < 201
extern "C" {
bool func_000135F0(struct VpMbox1366C *obj, void *);
struct VpMbox1366C;
bool func_0001366C(VpMbox1366C *, long *);
s32 sceKernelPowerTick(s32);
}
struct Msg1_C40C {
    s32 f0;
    u8 pad4[0xC];
    s32 f10;
    s32 f14;
    u8 pad18[8];
};
struct Msg2_C40C {
    s32 f0;
    u8 pad4[0xC];
};
struct Sub14_C40C {
    u8 pad0[0x10];
    bool f10;
    u8 pad11[0x5F];
    s32 f70;
    u8 pad74[0x88];
    s32 fFC;
};
struct ObjC40C {
    u8 pad0[0xC];
    s32 f0C;
    s32 f10;
    Sub14_C40C *f14;
    s32 f18;
    u8 pad1C[0xC];
    bool f28;
    bool f29;
    u8 pad2A[0xE];
    s32 f38;
    s32 pad3C;
#if FW_VERSION >= 150
    s32 pad40_150;
#endif
    s32 f40;
    bool f44;
    u8 pad45[3];
    void (*f48)(void);
#if FW_VERSION >= 150
    s32 f50_150;
    u8 pad54_150[0x29];
    bool f7D_150;
#endif
    s32 Method_C40C();
};
#endif

#if FW_VERSION == 100
s32 ObjC40C::Method_C40C() {
    ObjC40C *self = this;
    s32 ret = 0;
    if (self->f0C != 0) {
        Msg1_C40C msg1;
        Msg2_C40C msg2;
        s32 has1 = func_000135F0(self->f0C, &msg1);
        s32 has2 = func_0001366C((VpMbox1366C *)self->f0C, (long *)&msg2);
        bool edge = (!self->f29 && self->f28);
        if (has1) goto run;
        if (has2) goto run;
        if (edge) goto run;
        goto tick;
        run:
        {
            s32 type = msg1.f0;
            if (has1 != 0 && msg1.f14 != 0) {
                self->f40 = 0;
                func_0000D980((void **)self, 0);
                self->f44 = true;
                return 0;
            }
            if (self->f28 && self->f14 != 0) {
                if (has1 != 0) {
                    if (type == 2) {
                        if (msg1.f10 == 0) {
                            func_0000B160((s32)self->f14, 2);
                        } else if (msg1.f10 == 1) {
                            func_0000B240((s32)self->f14);
                        } else if (self->f40 != 2 && self->f40 != 0) {
                            func_0000B160((s32)self->f14, 2);
                        }
                    } else if (type == 1) {
                        s32 sub = msg1.f10;
                        if (sub == 2 || sub == 5) {
                            if (self->f14->fFC != -1 && self->f14->fFC != 0) {
                                func_0000B160((s32)self->f14, 0);
                            }
                        } else if (sub == 0 || sub == 3 || sub == 4 || self->f40 == 4) {
                            func_0000B160((s32)self->f14, 0);
                        }
                    }
                }
                if (has2 != 0 && msg2.f0 == 0) {
                    if (self->f38 != 0) {
                        self->f38 = 0;
                        func_0000B160((s32)self->f14, -1);
                    }
                }
                if (self->f14->f10 && self->f14->f70 == 6) {
                    if ((u32)(type - 0x10) >= 3 && (u32)(type - 0x20) >= 3) {
                        func_0000AF6C((PageCtl *)self->f14);
                    }
                }
                if (edge) {
                    func_0000B160((s32)self->f14, -1);
                }
            }
            if (has1 != 0) {
                if (self->f40 == 4 && self->f48 != 0) {
                    self->f48();
                    self->f48 = 0;
                }
            }
            if (type == 3 && self->f40 == 3) {
                if (self->f44) {
                    self->f44 = false;
                    ret = 2;
                } else {
                    ret = 1;
                }
            }
            if (has1 != 0) {
                self->f40 = 0;
            }
        }
    }
    tick:
    self->f29 = self->f28;
    sceKernelPowerTick(0);
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 ObjC40C::Method_C40C() {
    ObjC40C *self = this;
    s32 ret = 0;
    if (self->f0C != 0) {
        Msg1_C40C msg1;
        Msg2_C40C msg2;
        s32 has1 = func_000135F0((VpMbox1366C *)self->f0C, &msg1);
        s32 has2 = func_0001366C((VpMbox1366C *)self->f0C, (long *)&msg2);
        bool edge = (!self->f29 && self->f28);
        if (has1 || (has2 || edge)) {
            s32 type = msg1.f0;
#if FW_VERSION >= 150
            if (has1 != 0 && self->f7D_150) {
                self->f7D_150 = false;
            }
#endif
            if (has1 != 0 && (msg1.f14 != 0 && msg1.f14 != 2)) {
                self->f40 = 0;
#if FW_VERSION >= 150
                func_00002EC0(func_00002DD0(msg1.f14), 0);
#else
                func_00002C04(func_00002B14(msg1.f14), 0);
#endif
                return 3;
            }
            if (self->f28 && self->f14 != 0) {
                if (has1 != 0) {
                    if (type == 2) {
                        if (msg1.f10 == 0) {
                            func_0000B160((s32)self->f14, 2);
                        } else if (msg1.f10 == 1) {
                            func_0000B240((s32)self->f14);
                        } else if (self->f40 != 2 && self->f40 != 0) {
                            func_0000B160((s32)self->f14, 2);
                        }
                    } else if (type == 1) {
                        s32 sub = msg1.f10;
                        if (sub == 2 || sub == 5) {
                            if (self->f14->fFC != -1 && self->f14->fFC != 0) {
                                func_0000B160((s32)self->f14, 0);
                            }
                        } else if (sub == 0 || sub == 3 || sub == 4 || self->f40 == 4) {
                            func_0000B160((s32)self->f14, 0);
                        }
                    }
                }
                if (has2 != 0 && msg2.f0 == 0) {
                    if (self->f38 != 0) {
                        self->f38 = 0;
                        func_0000B160((s32)self->f14, -1);
                    }
                }
                if (self->f14->f10 && self->f14->f70 == 6) {
                    if ((u32)(type - 0x10) >= 3 && (u32)(type - 0x20) >= 3) {
                        func_0000AF6C((PageCtl *)self->f14);
                    }
                }
                if (edge) {
                    func_0000B160((s32)self->f14, -1);
                }
            }
            if (has1 != 0) {
                if (self->f40 == 4 && self->f48 != 0) {
                    self->f48();
                    self->f48 = 0;
                }
            }
#if FW_VERSION >= 150
            if (type == 3) {
                if (self->f10 != 0) {
                    func_00001AE8((VideoCtrlHost *)self->f10, 4);
                }
                if (self->f18 != 0) {
                    func_00012BF4((PlaneOwner12BF4 *)self->f18, self->f50_150, 1);
                }
                if (self->f40 == 3) {
                    if (self->f44) {
                        self->f44 = false;
                        ret = 3;
                    } else {
                        ret = 1;
                    }
                }
            }
#else
            if (type == 3 && self->f40 == 3) {
                if (self->f44) {
                    self->f44 = false;
                    ret = 3;
                } else {
                    ret = 1;
                }
            }
#endif
            if (type == 2) {
                ret = 2;
            }
            if (has1 != 0) {
                self->f40 = 0;
            }
        }
    }
    self->f29 = self->f28;
#if FW_VERSION < 150
    sceKernelPowerTick(0);
#endif
    return ret;
}
#endif

#if FW_VERSION < 201
s32 func_0000C6DC(VideoStateObj *arg0, s32 * arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (arg1 != NULL) {
        temp_v0 = arg0->unk0C;
        if (temp_v0 != 0) {
            *arg1 = 0;
            if (func_000136E0((VpMbox1366C *)temp_v0, (s32 *)((char *)arg1 + 8)) != 0) {
                *arg1 |= 2;
            }
            if (func_00013754((VpMbox1366C *)arg0->unk0C, (s32 *)((char *)arg1 + 4)) != 0) {
                *arg1 |= 1;
            }
            if (func_000137C8((VpMbox1366C *)arg0->unk0C, (s32 *)((char *)arg1 + 0x10)) != 0) {
                *arg1 |= 8;
            }
            var_v1 = *arg1 != 0;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Obj0DE34 { u8 pad00[0x18]; PlaneOwner12BF4 *unk18; u8 pad1C[0x20]; s32 unk3C; s32 unk40; u8 pad44[0xC]; s32 unk50; };
extern "C" void func_0000D404(u8 *, s32, u8);
extern "C" void func_00010F9C(PlayerHolder *);

void func_0000DE34(VideoStateObj *arg0, s32 mode, s32 a2) {
    if (mode == 1 && ((Obj0DE34 *)arg0)->unk50 == 0) {
        ((Obj0DE34 *)arg0)->unk40 = ((Obj0DE34 *)arg0)->unk3C;
        func_0000D404((u8 *)arg0, 0, 0);
        func_00010F9C((PlayerHolder *)arg0);
    } else if (mode == 0 && ((Obj0DE34 *)arg0)->unk50 == 1) {
        func_0000D404((u8 *)arg0, ((Obj0DE34 *)arg0)->unk40, 0);
        func_00010F9C((PlayerHolder *)arg0);
    }
    ((Obj0DE34 *)arg0)->unk50 = mode;
    if (((Obj0DE34 *)arg0)->unk18 != 0) {
        func_00012BF4(((Obj0DE34 *)arg0)->unk18, mode, a2);
    }
}
#endif

#if FW_VERSION < 150
void func_0000C780(VideoStateObj *arg0, s32 arg1) {
    arg0->unk4C = arg1;
    func_00012BF4(arg0->unk18, arg1);
}
#endif

#if FW_VERSION < 201
s32 func_0000C7A0(VideoPlayerCtrl *arg0) {
    return arg0->unk4C;
}

struct S28_C8A8 { s32 w[10]; };

struct VideoCoreC8A8 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual s32 v23(s32, s32, s32, s32, S28_C8A8 *); /* +0x5C */
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    virtual s32 v29(s32); /* +0x74 */
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42();
    virtual s32 v43(); /* +0xAC */
    virtual s32 v44(); /* +0xB0 */
};

struct ObjC8A8 {
    s32 m0, m4;
    VideoCoreC8A8 *m8;
    s32 mC, m10;
    s32 m14;
#if FW_VERSION >= 150
    u8 pad18[0x2C];
#else
    u8 pad18[0x28];
#endif
    s32 m40;
    s32 m44, m48;
    s32 m4C;
#if FW_VERSION >= 150
    u8 pad54_150[0x29];
    bool b7D_150;
#endif
#if FW_VERSION >= 150
    s32 Method_C7A8(s32 a1, s32 a2, s32 a3, s32 a4, S28_C8A8 s, bool flag, bool notify);
    s32 Method_C8A8(s32 a1, s32 a2, s32 a3, s32 a4, S28_C8A8 s, bool flag, u8 notify);
#else
    s32 Method_C7A8(s32 a1, s32 a2, s32 a3, s32 a4, S28_C8A8 s, bool flag);
    s32 Method_C8A8(s32 a1, s32 a2, s32 a3, s32 a4, S28_C8A8 s, bool flag);
#endif
};

/* which stream to play: [new layer][current layer][mode] */
#endif

#if FW_VERSION == 103
#define TBL_PLAY D_000484E4
#define TBL_PLAY_FLAG D_00048504
#define TBL_LAYER_STOP D_00048524
#define TBL_LAYER_PAUSE D_00048544
#endif

#if FW_VERSION == 150
#define TBL_PLAY D_0004A5F4
#define TBL_PLAY_FLAG D_0004A614
#define TBL_LAYER_STOP D_0004A634
#define TBL_LAYER_PAUSE D_0004A654
#endif

#if FW_VERSION == 152
#define TBL_PLAY D_0004A414
#define TBL_PLAY_FLAG D_0004A434
#define TBL_LAYER_STOP D_0004A454
#define TBL_LAYER_PAUSE D_0004A474
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern s32 TBL_PLAY[][2][2];
extern s32 TBL_PLAY_FLAG[][2][2];
extern s32 TBL_LAYER_STOP[][2][2];
extern s32 TBL_LAYER_PAUSE[][2][2];
extern "C" void func_0000F7D8(u8 *);
#endif

#if FW_VERSION < 201
extern "C" s32 D_00045684[2][2][2];
extern "C" s32 D_000456A4[2][2][2];
extern "C" const char D_00041928[];
extern "C" const char D_00041940[];
#endif

#if FW_VERSION < 150
s32 ObjC8A8::Method_C7A8(s32 a1, s32 a2, s32 a3, s32 a4, S28_C8A8 s, bool flag) {
    ObjC8A8 *self = this;
    if (self->m8 != 0) {
        if (self->m8->v43() == 0) {
            self->Method_C8A8(a1, a2, a3, a4, s, flag);
            self->m8->v44();
        }
    }
    return 2;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 ObjC8A8::Method_C7A8(s32 a1, s32 a2, s32 a3, s32 a4, S28_C8A8 s, bool flag, bool notify) {
    ObjC8A8 *self = this;
    if (self->m8 != 0) {
        if (self->m8->v43() == 0) {
            self->Method_C8A8(a1, a2, a3, a4, s, flag, notify);
            self->m8->v44();
        }
    }
    return 2;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041904);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041910);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041928);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041940);

s32 ObjC8A8::Method_C8A8(s32 a1, s32 a2, s32 a3, s32 a4, S28_C8A8 s, bool flag) {
    ObjC8A8 *self = this;
    s32 ret = 2;
    if (a3 == -1) a3 = self->m4C;
    if (self->m14 != 0) {
        func_0000B240(self->m14);
        self->m40 = 0;
    }
    if (self->m8 != 0) {
        s32 mode = func_0000E84C((s32)self);
        if (mode != 1) mode = 0;
        s32 val;
        if (flag) {
            val = D_000456A4[a3][self->m4C][mode];
        } else {
            val = D_00045684[a3][self->m4C][mode];
        }
        ret = self->m8->v23(a1, a2, val, a4, &s);
        if (ret == 0) {
            func_0000C780((VideoStateObj *)(self), a3);
        } else {
            sce_paf_private_printf(D_00041928, D_00041940, 0x235);
            sce_paf_private_printf("VideoCore::play() returns error(%08x)!!!\n", ret);
        }
    }
    return ret;
}

extern "C" s32 func_0000CA70(ObjC8A8 *obj, s32 arg1) {
    s32 ret = 2;
    if (arg1 == -1) {
        arg1 = obj->m4C;
    }
    if (obj->m14 != 0) {
        func_0000B240(obj->m14);
        obj->m40 = 0;
    }
    if (obj->m8 != 0) {
        if (obj->m8->v43() == 0) {
            s32 mode = func_0000E84C((s32)obj);
            if (mode != 1) {
                mode = 0;
            }
            s32 val = D_00045684[arg1][obj->m4C][mode];
            ret = obj->m8->v29(val);
            if (ret == 0) {
                func_0000C780((VideoStateObj *)(obj), arg1);
            }
            obj->m8->v44();
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION >= 150
s32 ObjC8A8::Method_C8A8(s32 a1, s32 a2, s32 a3, s32 a4, S28_C8A8 s, bool flag, u8 notify) {
#else
s32 ObjC8A8::Method_C8A8(s32 a1, s32 a2, s32 a3, s32 a4, S28_C8A8 s, bool flag) {
#endif
    ObjC8A8 *self = this;
    s32 ret = 2;
    if (a3 == -1) a3 = self->m4C;
    if (self->m14 != 0) {
        func_0000B240(self->m14);
        self->m40 = 0;
    }
    if (self->m8 != 0) {
        if (a3 == 1) {
            func_0000F7D8((u8 *)self);
        }
        s32 mode = func_0000E84C((s32)self);
        if (mode != 1) mode = 0;
        s32 val;
        if (flag) {
            val = TBL_PLAY_FLAG[a3][self->m4C][mode];
        } else {
            val = TBL_PLAY[a3][self->m4C][mode];
        }
        ret = self->m8->v23(a1, a2, val, a4, &s);
        if (ret == 0) {
#if FW_VERSION >= 150
            func_0000DE34((VideoStateObj *)self, a3, 0);
            if (self->m14 != 0 && self->b7D_150 && notify) {
                if (a4 == 1) {
                    func_0000B160(self->m14, 2);
                } else if (a4 == 0) {
                    func_0000B160(self->m14, 0);
                }
            }
#else
            func_0000C780((VideoStateObj *)self, a3);
#endif
        }
    }
    return ret;
}

#if FW_VERSION >= 150
extern "C" s32 func_0000CB8C(ObjC8A8 *core, s32 a1, u8 notify) {
#else
extern "C" s32 func_0000CA70(ObjC8A8 *core, s32 a1) {
#endif
    s32 ret = 2;
    if (a1 == -1) a1 = core->m4C;
    if (core->m14 != 0) {
        func_0000B240(core->m14);
        core->m40 = 0;
    }
    if (core->m8 != 0 && core->m8->v43() == 0) {
        if (a1 == 1) {
            func_0000F7D8((u8 *)core);
        }
        s32 mode = func_0000E84C((s32)core);
        if (mode != 1) mode = 0;
        s32 val = TBL_PLAY[a1][core->m4C][mode];
        ret = core->m8->v29(val);
        if (ret == 0) {
#if FW_VERSION >= 150
                func_0000DE34((VideoStateObj *)core, a1, 0);
            if (core->m14 != 0 && core->b7D_150 && notify) {
                func_0000B160(core->m14, 2);
            }
#else
            func_0000C780((VideoStateObj *)core, a1);
#endif
        }
#if FW_VERSION >= 150
        else if (ret == 2 && mode != 1) {
            func_0000DE34((VideoStateObj *)core, a1, 0);
        }
#endif
        core->m8->v44();
    }
    return ret;
}
#endif

#if FW_VERSION < 201
struct PlayerCB8C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual s32 v28(s32); /* +0x70 */
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual void v41(); virtual void v42();
    virtual s32 v43(); /* +0xAC */
    virtual void v44(); /* +0xB0 */
};
struct ObjCB8C {
    s32 m0, m4;
    PlayerCB8C *m8;
    s32 mC, m10;
    s32 m14;
#if FW_VERSION >= 150
    u8 pad18[0x2C];
#else
    u8 pad18[0x28];
#endif
    s32 m40;
    s32 m44, m48;
    s32 m4C;
#if FW_VERSION >= 150
    u8 pad54_150[0x29];
    bool b7D_150;
#endif
#if FW_VERSION >= 150
    s32 Method_CB8C(s32 a1, bool pause, bool notify);
#else
    s32 Method_CB8C(s32 a1, s32 a2);
#endif
};
extern "C" s32 D_000456C4[][6];
extern "C" s32 D_000456E4[][6];
#endif

#if FW_VERSION == 100
s32 ObjCB8C::Method_CB8C(s32 a1, s32 a2) {
    ObjCB8C *self = this;
    u8 flag = (u8)a2;
    s32 ret = 2;
    if (a1 == -1) a1 = self->m4C;
    if (self->m14 != 0) {
        func_0000B240(self->m14);
        self->m40 = 0;
    }
    if (self->m8 != 0 && self->m8->v43() == 0) {
        s32 mode = func_0000E84C((s32)self);
        if (mode != 1) mode = 0;
        s32 val;
        if (!flag) {
            val = ((s32 (*)[2][2])D_000456C4)[a1][self->m4C][mode];
        } else {
            val = ((s32 (*)[2][2])D_000456E4)[a1][self->m4C][mode];
        }
        ret = self->m8->v28(val);
        if (ret == 0) {
            func_0000C780((VideoStateObj *)(self), a1);
        }
        self->m8->v44();
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION >= 150
s32 ObjCB8C::Method_CB8C(s32 a1, bool pause, bool notify) {
#else
s32 ObjCB8C::Method_CB8C(s32 a1, s32 a2) {
    u8 pause = (u8)a2;
#endif
    ObjCB8C *self = this;
    s32 ret = 2;
    if (a1 == -1) a1 = self->m4C;
    if (self->m14 != 0) {
        func_0000B240(self->m14);
        self->m40 = 0;
    }
    if (self->m8 != 0 && self->m8->v43() == 0) {
        if (a1 == 1) {
            func_0000F7D8((u8 *)self);
        }
        s32 mode = func_0000E84C((s32)self);
        if (mode != 1) mode = 0;
        s32 val;
        if (!pause) {
            val = TBL_LAYER_STOP[a1][self->m4C][mode];
        } else {
            val = TBL_LAYER_PAUSE[a1][self->m4C][mode];
        }
        ret = self->m8->v28(val);
        if (ret == 0) {
#if FW_VERSION >= 150
            func_0000DE34((VideoStateObj *)self, a1, 1);
            if (self->m14 != 0 && self->b7D_150 && notify) {
                func_0000B160(self->m14, 1);
            }
#else
            func_0000C780((VideoStateObj *)self, a1);
#endif
        }
        self->m8->v44();
    }
    return ret;
}
#endif

#if FW_VERSION < 201
struct S28_CCD8 { s32 w[10]; };
struct PlayerCCD8 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual s32 v24(s32, s32, s32, s32, S28_CCD8 *); /* +0x60 */
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual void v41(); virtual void v42();
    virtual s32 v43(); /* +0xAC */
    virtual void v44(); /* +0xB0 */
};
struct ObjCCD8 {
    s32 m0, m4;
    PlayerCCD8 *m8;
    s32 mC, m10;
    s32 m14;
#if FW_VERSION >= 150
    u8 pad18[0x2C];
#else
    u8 pad18[0x28];
#endif
    s32 m40;
    s32 m44, m48;
    s32 m4C;
#if FW_VERSION >= 150
    u8 pad54_150[0x29];
    bool b7D_150;
#endif
#if FW_VERSION >= 150
    s32 Method_CCD8(s32 a1, s32 a2, s32 a3, s32 a4, S28_CCD8 s, bool notify);
#else
    s32 Method_CCD8(s32 a1, s32 a2, s32 a3, s32 a4, S28_CCD8 s);
#endif
};
extern "C" s32 D_00045684[2][2][2];
#endif

#if FW_VERSION == 100
s32 ObjCCD8::Method_CCD8(s32 a1, s32 a2, s32 a3, s32 a4, S28_CCD8 s) {
    ObjCCD8 *self = this;
    s32 ret = 2;
    if (a3 == -1) a3 = self->m4C;
    if (self->m14 != 0) {
        func_0000B240(self->m14);
        self->m40 = 0;
    }
    if (self->m8 != 0 && self->m8->v43() == 0) {
        s32 mode = func_0000E84C((s32)self);
        if (mode != 1) mode = 0;
        s32 val = D_00045684[a3][self->m4C][mode];
        ret = self->m8->v24(a1, a2, val, a4, &s);
        if (ret == 0) {
            func_0000C780((VideoStateObj *)(self), a3);
        }
        self->m8->v44();
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION >= 150
s32 ObjCCD8::Method_CCD8(s32 a1, s32 a2, s32 a3, s32 a4, S28_CCD8 s, bool notify) {
#else
s32 ObjCCD8::Method_CCD8(s32 a1, s32 a2, s32 a3, s32 a4, S28_CCD8 s) {
#endif
    ObjCCD8 *self = this;
    s32 ret = 2;
    if (a3 == -1) a3 = self->m4C;
    if (self->m14 != 0) {
        func_0000B240(self->m14);
        self->m40 = 0;
    }
    if (self->m8 != 0 && self->m8->v43() == 0) {
        if (a3 == 1) {
            func_0000F7D8((u8 *)self);
        }
        s32 mode = func_0000E84C((s32)self);
        if (mode != 1) mode = 0;
        s32 val = TBL_PLAY[a3][self->m4C][mode];
        ret = self->m8->v24(a1, a2, val, a4, &s);
        if (ret == 0) {
#if FW_VERSION >= 150
            func_0000DE34((VideoStateObj *)self, a3, 0);
            if (self->m14 != 0 && self->b7D_150 && notify) {
                func_0000B160(self->m14, 0);
            }
#else
            func_0000C780((VideoStateObj *)self, a3);
#endif
        }
        self->m8->v44();
    }
    return ret;
}
#endif

#if FW_VERSION < 201
struct SubCE60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42();
    virtual s32 vAC();  /* +0xAC (43) */
    virtual void vB0(); /* +0xB0 (44) */
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49();
#if FW_VERSION >= 103
    virtual void v50_103();
#endif
    virtual s32 vC8(void *); /* +0xC8 (50) */
    virtual s32 vCC(void *); /* +0xCC (51) */
};
struct ObjCE60 {
    s32 w0, w4;
    SubCE60 *m8;
};
struct InfoCE60 {
    s32 w0;
    s32 w4;
    S28_C8A8 buf;
    s32 pad[4];
};
extern "C" s32 func_0000FB88(s32, s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000CE60(struct ObjCE60 *obj, s32 a1) {
    u8 flag = (u8)a1;
    bool arg6 = true;
    s32 ret = 2;
    if (obj->m8 != 0 && obj->m8->vAC() == 0) {
        InfoCE60 info;
        ret = obj->m8->vC8(&info);
        if (ret != 0) {
            obj->m8->vB0();
            return ret;
        }
        info.w4 = 2;
        obj->m8->vCC(&info);
        if (!flag) {
            if (func_0000FB88((s32)obj, info.w0) == 1) {
                info.buf.w[9] = 0;
                arg6 = false;
            }
        }
        ret = ((ObjC8A8 *)obj)->Method_C8A8(info.w0, info.buf.w[9], 0, 0, *(S28_C8A8 *)&info.buf, arg6);
        obj->m8->vB0();
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION >= 150
extern "C" s32 func_0000CE60(struct ObjCE60 *obj, u8 flag, u8 notify) {
#else
extern "C" s32 func_0000CE60(struct ObjCE60 *obj, u8 flag) {
#endif
    bool arg6 = true;
    s32 ret = 2;
    if (obj->m8 != 0 && obj->m8->vAC() == 0) {
        InfoCE60 info;
        ret = obj->m8->vC8(&info);
        if (ret != 0) {
            obj->m8->vB0();
            return ret;
        }
        if (!flag) {
            info.w4 = 2;
#if FW_VERSION >= 150
            notify = true;
#endif
            ret = obj->m8->vCC(&info);
            if (ret != 0) {
                obj->m8->vB0();
                return ret;
            }
            if (func_0000FB88((s32)obj, info.w0) == 1) {
                info.buf.w[9] = 0;
                arg6 = false;
            }
        }
#if FW_VERSION >= 150
        ret = ((ObjC8A8 *)obj)->Method_C8A8(info.w0, info.buf.w[9], 0, info.w4 == 0, *(S28_C8A8 *)&info.buf, arg6, notify);
#else
        ret = ((ObjC8A8 *)obj)->Method_C8A8(info.w0, info.buf.w[9], 0, 0, *(S28_C8A8 *)&info.buf, arg6);
#endif
        obj->m8->vB0();
    }
    return ret;
}
#endif

#if FW_VERSION < 201
struct VO { void **vt; };
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct CF { u8 pad0[8]; VO *m8; u8 padC[8]; s32 m14; u8 pad18[0x2C]; s32 m40; };
#endif

#if FW_VERSION < 150
struct CF { u8 pad0[8]; VO *m8; u8 padC[8]; s32 m14; u8 pad18[0x28]; s32 m40; };
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000CFB0(struct CF *t, u8 b) {
    s32 r = 2;
    if (t->m14 != 0) { func_0000B240(t->m14); t->m40 = 0; }
    if (t->m8 != 0) r = ((s32 (*)(void *, u32))t->m8->vt[7])(t->m8, b);
    return r;
}

typedef s32 (*VF38_Msg)(void *, Msg28);

extern "C" s32 func_0000D030(s32 arg0, Msg28 arg1) {
#if FW_VERSION == 103
    func_00012EF0(1);
#elif FW_VERSION >= 150
    func_00013398(1);
#endif
    void **o = *(void ***) (arg0 + 8);
    if (__builtin_expect(o != 0, 0)) return ((VF38_Msg) (*(void ***) o)[0x38 / 4])(o, arg1);
    return 2;
}

struct CfgD0B4 {
    s32 w0, w4, w8, wC, w10, w14, w18, w1C, w20, w24, w28, w2C;
    u8 b30;
    u8 pad31[0xF];
};
struct ArgD0B4 {
    s32 w0, w4, w8, wC, w10, w14, w18, w1C, w20;
};
class SubD0B4 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42();
    virtual s32 vAC();
    virtual s32 vB0();
#if FW_VERSION >= 103
    virtual void vB4_150();
#endif
    virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0();
    virtual void vC4();
    virtual s32 vC8(CfgD0B4 *);
    virtual s32 vCC(CfgD0B4 *);
};
struct ObjD0B4 {
    u8 pad0[8];
    SubD0B4 *p8;
};

extern "C" s32 func_0000D0B4(ObjD0B4 *a, ArgD0B4 *b) {
    s32 ret = 2;
    if (a->p8 != 0 && a->p8->vAC() == 0) {
        CfgD0B4 cfg;
        ret = a->p8->vC8(&cfg);
        if (ret == 0 && cfg.b30 != 0) {
            if (b->w0 != 0xFF && b->w4 != 0xFF) { cfg.w8 = b->w0; cfg.wC = b->w4; }
            if (b->w8 != 0xFF && b->wC != 0xFF) { cfg.w10 = b->w8; cfg.w14 = b->wC; }
            if (b->w10 >= 0) { s32 x = b->w10, y = b->w14; cfg.w18 = x; cfg.w1C = y; }
            if (b->w18 != 0xFF && b->w1C != 0xFF) { cfg.w20 = b->w18; cfg.w24 = b->w1C; }
            if (b->w20 >= 0) { cfg.w28 = b->w20; }
            ret = a->p8->vCC(&cfg);
        }
        a->p8->vB0();
    }
    return ret;
}

struct Dev0D1FC;
struct DevVt0D1FC {
    u8 p[0xAC];
    s32 (*f0AC)(Dev0D1FC *);
    s32 (*f0B0)(Dev0D1FC *);
#if FW_VERSION >= 103
    u8 pB4[0x40];
#else
    u8 pB4[0x3C];
#endif
    s32 (*f0F0)(Dev0D1FC *, s32);
    s32 (*f0F4)(Dev0D1FC *);
    s32 (*f0F8)(Dev0D1FC *, s32 *);
    s32 (*f0FC)(Dev0D1FC *);
    s32 (*f100)(Dev0D1FC *, s32);
};
struct Dev0D1FC { DevVt0D1FC *vt; };
struct Ob0D1FC {
    u8 p0[8];
    Dev0D1FC *dev;
#if FW_VERSION >= 150
    u8 pC[0x44];
#else
    u8 pC[0x40];
#endif
    s32 w4C;
};

extern "C" s32 func_0000D1FC(struct Ob0D1FC *o, s32 *out, s32 a2, s32 *a3, s32 a4) {
    s32 r = 2;
    Dev0D1FC *d = o->dev;
    *out = o->w4C;
    if (__builtin_expect(d != 0, 0) && d->vt->f0AC(d) == 0) {
        r = o->dev->vt->f0F8(o->dev, a3);
        if (r == 0 && *a3 != 2) {
            r = o->dev->vt->f100(o->dev, a2);
            if (r == 0) r = o->dev->vt->f0F0(o->dev, a4);
        }
        o->dev->vt->f0B0(o->dev);
    }
    return r;
}
#endif

#if FW_VERSION == 100
s32 func_0000D30C(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xC8 / 4])(p);
    }
    return r;
}
#endif

#if FW_VERSION < 201
s32 func_0000D348(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xCC / 4])(p);
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0000EC44(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xD0 / 4])(p);
    }
    return r;
}

extern "C" s32 func_0000EC80(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xC4 / 4])(p);
    }
    return r;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0000E890(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xD0 / 4])(p);
    }
    return r;
}

extern "C" s32 func_0000E8CC(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xC4 / 4])(p);
    }
    return r;
}
#endif

#if FW_VERSION < 201
s32 func_0000D384(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xC0 / 4])(p);
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000ECF8(VideoStateObj *arg0) {
    if (arg0->unk50 != 1) {
        return arg0->unk3C;
    }
    return arg0->unk40;
}
#endif

#if FW_VERSION == 100
s32 func_0000D3C0(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xBC / 4])(p);
    }
    return r;
}
#endif

#if FW_VERSION < 150
s32 func_0000D3FC(VideoStateObj *arg0) {
    return arg0->unk3C;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 150
extern "C" void func_00001CB4(VideoCtrlHost *arg0, s32 arg1);

extern "C" void func_0000D404(u8 *arg0, s32 arg1, u8 keep) {
#else
extern "C" void func_0000D404(u8 *arg0, s32 arg1) {
#endif
    *(s32 *) (arg0 + 0x3C) = arg1;
#if FW_VERSION >= 150
    if (keep) *(s32 *) (arg0 + 0x40) = arg1;
#endif
    if (*(void **) (arg0 + 0x10) != 0) {
        s32 m;
        switch (arg1) { case 1: m = 1; break; case 2: m = 2; break; case 3: m = 3; break; case 0: default: m = 0; break; }
#if FW_VERSION >= 150
        func_00001CB4(*(void **) (arg0 + 0x10), m);
#else
        func_00001AE8(*(void **) (arg0 + 0x10), m);
#endif
    }
}

void func_0000D464(s32 arg0, s32 arg1) {
    sce_paf_private_memcpy(arg0 + (0x50 + LAYOUT_150_P4), arg1, (0x11 + LAYOUT_150_P16));
}

s32 func_0000D484(s32 arg0) {
    return arg0 + (0x50 + LAYOUT_150_P4);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000EDAC(VideoStateObj *arg0) {
    return arg0->unk78;
}
#endif

#if FW_VERSION == 103
s32 func_0000E9D4(VideoStateObj *arg0) {
    return arg0->unk64;
}
#endif

#if FW_VERSION < 201
s32 func_0000D48C(struct VideoStateObj *obj) {
    s32 r = 2;
    s32 p = obj->unk08;

    if (p != 0) {
        r = ((s32 (*)(s32))((VideoPluginVt201P8 *)(*(void **) p))->fnAC)(p);
    }
    return r;
}

s32 func_0000D4C8(struct VideoStateObj *obj) {
    s32 r = 2;
    s32 p = obj->unk08;

    if (p != 0) {
        r = ((s32 (*)(s32))((VideoPluginVt201P8 *)(*(void **) p))->fnB0)(p);
    }
    return r;
}

class SubD6FC {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    virtual s32 v74(s32);
    virtual void v78(); virtual void v7C();
    virtual s32 v80(long *, long *);
    virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual s32 v9C(s32 *); virtual void vA0();
    virtual void vA4(); virtual void vA8(); virtual s32 vAC(); virtual s32 vB0();
#if FW_VERSION >= 103
    virtual void vB4_150();
#endif
    virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0();
    virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0();
    virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0();
    virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void vF0();
    virtual void vF4(); virtual void vF8();
    virtual s32 vFC(s32 *);
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10C();
    virtual void v110(); virtual void v114();
    virtual s32 v118(s32, s32 *);
};
struct ObjD6FC {
    u8 pad0[8];
    SubD6FC *p8;
    s32 wC;
    s32 w10;
    s32 p14;
    u8 pad18[0x14];
    s32 w2C;
    s32 w30;
#if FW_VERSION >= 150
    u8 pad34[0x10];
#else
    u8 pad34[0xC];
#endif
    s32 w40;
    u8 pad44[8];
    s32 w4C;
};
extern "C" void func_0000D504(ObjD6FC *a0);

void func_0000D504(ObjD6FC *a0) {
    SubD6FC *o = a0->p8;
    if (__builtin_expect(o != 0, 0)) {
        if (o->vAC() == 0) {
            func_0000D56C((VideoPlayerCtrl *) a0);
            a0->p8->vB0();
        }
    }
}

void func_0000D56C(VideoPlayerCtrl *arg0) {
    void *sp0;
    s32 sp4;
    s32 temp_v0_4;
    VideoPluginVt **temp_v0;
    VideoPluginVt **temp_v0_2;
    VideoPluginVt **temp_v0_3;

    temp_v0 = arg0->iface08;
    sp4 = 0;
#if FW_VERSION == 103
    if (((s32 (*)(VideoPluginVt **, void *))((s32 *)(*temp_v0))[0x100 / 4])(temp_v0, &sp0) != 0) {
#else
    if (((s32 (*)(VideoPluginVt **, void *))(*temp_v0)->fnFC)(temp_v0, &sp0) != 0) {
#endif

    } else {
        temp_v0_2 = arg0->iface08;
#if FW_VERSION == 103
        if (((s32 (*)(VideoPluginVt **, s32, s32 *))((s32 *)(*temp_v0_2))[0x11C / 4])(temp_v0_2, (s32)sp0, &sp4) == 0) {
#else
        if (((s32 (*)(VideoPluginVt **, s32, s32 *))(*temp_v0_2)->fn118)(temp_v0_2, sp0, &sp4) == 0) {
#endif
            if ((sp4 == 1) || (arg0->unk4C != 0)) {
                func_000001DC(2);
            } else {
                temp_v0_3 = arg0->iface08;
                if (((s32 (*)(VideoPluginVt **, M2C_UNK, M2C_UNK))(*temp_v0_3)->fn7C)(temp_v0_3, 2, 1) == 0) {
                    temp_v0_4 = arg0->unk14;
                    if (temp_v0_4 == 0) {
                        arg0->unk40 = 1;
                    } else {
                        func_0000B160(temp_v0_4, 0);
                        arg0->unk40 = 1;
                    }
                }
            }
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Dev0D650 { void **vt; };
struct Obj0D650 { u8 pad00[8]; Dev0D650 *dev; u8 pad0C[0x38]; s32 unk44; };

s32 func_0000D650(s32 arg0) {
    s32 ret = 2;
    if (((Obj0D650 *)arg0)->dev != 0) {
        ret = ((s32 (*)(Dev0D650 *, s32, s32))((Obj0D650 *)arg0)->dev->vt[0x2C / 4])(((Obj0D650 *)arg0)->dev, 2, 1);
        if (ret == 0) {
            ((Obj0D650 *)arg0)->unk44 = 1;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_0000D650(s32 arg0) { s32 o = *(s32 *)(arg0 + 8); if (o == 0) return 0; return ((s32 (*)(s32, s32, s32))(*(s32 **)o)[0x2C / 4])(o, 2, 1) == 0; }
#endif

#if FW_VERSION == 103
extern "C" void func_0000EBE4(ObjD6FC *a0);

void func_0000EBE4(ObjD6FC *a0) {
    SubD6FC *o = a0->p8;
    if (__builtin_expect(o != 0, 0)) {
        if (o->vAC() == 0) {
            func_0000D6FC(a0);
            a0->p8->vB0();
        }
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000D694(ObjD6FC *a0);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_0000D694(ObjD6FC *a0) {
    SubD6FC *o = a0->p8;
    if (__builtin_expect(o != 0, 0)) {
        if (o->vAC() == 0) {
            func_0000D6FC(a0);
            a0->p8->vB0();
        }
    }
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 103
extern "C" void func_0000D6FC(ObjD6FC *a, u8 showUi) {
#else
extern "C" void func_0000D6FC(ObjD6FC *a) {
#endif
    s32 id;
    s32 st = 0;
    if (a->p8->vFC(&id) != 0) return;
    if (a->p8->v118(id, &st) != 0) return;
    if (st == 1 || a->w4C != 0) {
        func_000001DC(2);
        return;
    }
    long x, y;
    if (a->p8->v80(&x, &y) == 0) {
        a->w2C = (x == 0) ? 2 : 0;
        a->w30 = 0;
    }
    if (a->p8->v74(0) != 0) return;
#if FW_VERSION == 103
    if (a->p14 != 0) {
        if (showUi != 0) {
            func_0000B160(a->p14, 2);
        }
    }
#else
    if (a->p14 != 0) {
        func_0000B160(a->p14, 2);
    }
#endif
    a->w40 = 2;
}

struct V0D7FC {
    void *f0[0x1D];
    s32 (*v74)(void *, s32);
    void *f78[2];
    s32 (*v80)(void *, u32 *, u32 *);
    void *f84[0xA];
    s32 (*vAC)(void *);
    void (*vB0)(void *);
};
struct S0D7FC {
    u8 p0[8];
    V0D7FC **f8;
    u8 pC[0x20];
    s32 f2C;
    void *f30;
};

extern "C" s32 func_0000D7FC(struct S0D7FC *obj) {
#if FW_VERSION >= 103 && FW_VERSION < 201
    s32 ret = 2;
    if (obj->f8 != 0) {
        if (((SubD6FC *)obj->f8)->vAC() == 0) {
#if FW_VERSION == 103
            ret = func_0000EDE0((CoreD9F8 *)obj);
#else
            ret = func_0000F1BC((CoreD9F8 *)obj);
#endif
            ((SubD6FC *)obj->f8)->vB0();
        }
    }
    return ret;
#else
    s32 ret = 0;
    if (obj->f8 != 0) {
        if ((*obj->f8)->vAC(obj->f8) == 0) {
            u32 a, b;
            if ((*obj->f8)->v80(obj->f8, &a, &b) == 0) {
                obj->f2C = (a == 0) ? 2 : 0;
                obj->f30 = 0;
            }
            ret = ((*obj->f8)->v74(obj->f8, 0) == 0);
            (*obj->f8)->vB0(obj->f8);
        }
    }
    return ret;
#endif
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct CoreIfD9F8 {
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
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual s32 v28(s32 mode);
    virtual s32 v29(s32 mode);
    virtual void v30();
    virtual void v31();
    virtual s32 v32(u32 *pos, u32 *sub);
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct ResumeD9F8 {
    s32 state;
    s32 sub;
};

enum CoreState { CORE_STATE_0, CORE_STATE_1, CORE_STATE_2 };

struct CoreD9F8 {
    s32 m0, m4;
    CoreIfD9F8 *m8;
    s32 mC, m10;
    s32 m14;
    u8 pad18[0x14];
    ResumeD9F8 resume;
    u8 pad34[0xC + PER_FW(0, 0, 4, 4)];
    CoreState m40;
    u8 pad44[8];
    s32 m4C;

    void SetState(CoreState st, s32 rstate, s32 rsub) {
        m40 = st;
        resume.state = rstate;
        resume.sub = rsub;
    }
};

extern "C" s32 func_0000F1BC(CoreD9F8 *core) {
    ResumeD9F8 next;
    u32 info0;
    u32 info1;
    next.state = -1;
    next.sub = 0;
    s32 st = 2;
    if (likely(core->m8->v32(&info0, &info1) == 0)) {
        if (info0 != 0) {
            st = 0;
        }
        next.state = st;
        next.sub = 0;
    }
    s32 ret = core->m8->v29(0);
    if (ret == 0 || ret == 2) {
        core->SetState(CORE_STATE_2, next.state, next.sub);
    }
    return ret;
}
#endif

#if FW_VERSION == 103
struct CoreD9F8 {
    s32 m0, m4;
    CoreIfD9F8 *m8;
    s32 mC, m10;
    s32 m14;
    u8 pad18[0x14];
    s32 m2C;
    s32 m30;
    u8 pad34[0xC + PER_FW(0, 0, 4, 4)];
    s32 m40;
    u8 pad44[8];
    s32 m4C;
};

extern "C" s32 func_0000EDE0(CoreD9F8 *core) {
    u32 info[2];
    if (core->m8->v32(&info[0], &info[1]) == 0) {
        core->m2C = info[0] == 0 ? 2 : 0;
        core->m30 = 0;
    }
    return core->m8->v29(0);
}
#endif

#if FW_VERSION < 201
void func_0000D8C0(VideoPlayerCtrl *arg0) {
    arg0->unk28 = 1;
}

void func_0000D8CC(VideoPlayerCtrl *arg0) {
    arg0->unk28 = 0;
}
#endif

#if FW_VERSION == 100
void func_0000D8D4(VideoStateObj *arg0) {
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_s1 = arg0->unk2C;
    if (temp_s1 != 2) {
        if (func_0000D650((s32) arg0) != 0) {
            temp_v0 = arg0->unk14;
            if (temp_v0 == 0) {

            } else {
                func_0000B160(temp_v0, 0);
            }
            arg0->unk40 = 1;
        }
    } else if (func_0000D7FC((s32) arg0) != 0) {
        temp_v0_2 = arg0->unk14;
        if (temp_v0_2 == 0) {
            arg0->unk40 = temp_s1;
        } else {
            func_0000B160(temp_v0_2, 2);
            arg0->unk40 = temp_s1;
        }
    }
    arg0->unk2C = -1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000D8D4(VideoStateObj *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s1;
    s32 temp_v0;

    if (func_0000E84C((s32) arg0) != 1) {
        temp_s1 = arg0->unk2C;
        if (temp_s1 != 2) {
            if (func_0000D650((s32) arg0) == 0) {
                temp_a0 = arg0->unk14;
                if (temp_a0 == 0) {
                    arg0->unk44 = 1;
                } else {
                    func_0000B160(temp_a0, 0);
                    arg0->unk44 = 1;
                }
            }
        } else {
            temp_v0 = func_0000D7FC((s32) arg0);
            if (((temp_v0 == 0) | (temp_v0 == 2)) != 0) {
                temp_a0_2 = arg0->unk14;
                if (temp_a0_2 == 0) {
                    arg0->unk44 = temp_s1;
                } else {
                    func_0000B160(temp_a0_2, 2);
                    arg0->unk44 = temp_s1;
                }
            }
        }
    }
    arg0->unk2C = -1;
}
#endif

#if FW_VERSION == 103
void func_0000D8D4(VideoStateObj *arg0) {
    if (arg0->unk2C != 2) {
        if (func_0000D650((s32) arg0) != 0) {
            if (arg0->unk14 != 0 && arg0->unk4C == 0) {
                func_0000B160(arg0->unk14, 0);
            }
            arg0->unk40 = 1;
        }
    } else {
        s32 r = func_0000D7FC((struct S0D7FC *) arg0);
        if ((r == 0) | (r == 2)) {
            if (arg0->unk14 != 0 && arg0->unk4C == 0) {
                func_0000B160(arg0->unk14, 2);
            }
            arg0->unk40 = 2;
        }
    }
    arg0->unk2C = -1;
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000D9F8(struct S_D9F8 *, s32);

extern "C" void func_0000D980(void **a0, M2C_UNK a1) {
    u8 b = a1;
    SubD6FC *o = (SubD6FC *) a0[2];
    if (__builtin_expect(o != 0, 0)) {
        if (o->vAC() == 0) {
            func_0000D9F8((S_D9F8 *)a0, b);
            ((SubD6FC *) a0[2])->vB0();
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION == 103
extern "C" s32 func_0000D980(void **a0, u8 a1, u8 a2, u8 a3) {
#else
extern "C" s32 func_0000D980(void **a0, u8 a1, u8 a2) {
#endif
    s32 ret = 2;
    SubD6FC *o = (SubD6FC *) a0[2];
    if (__builtin_expect(o != 0, 0)) {
        if (o->vAC() == 0) {
#if FW_VERSION == 103
            ret = func_0000D9F8((CoreD9F8 *)a0, a1, a2, a3);
#else
            ret = func_0000D9F8((CoreD9F8 *)a0, a1, a2);
#endif
            ((SubD6FC *) a0[2])->vB0();
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 103
extern s32 D_00048544[][2][2];
extern s32 D_00048524[][2][2];

extern "C" s32 func_0000D9F8(CoreD9F8 *core, u8 pause, u8 keep, u8 notify) {
    s32 mode = func_0000E84C((s32)core);
    if (mode != 1) mode = 0;
    s32 val;
    if (pause) {
        val = D_00048544[core->m4C][core->m4C][mode];
    } else {
        val = D_00048524[core->m4C][core->m4C][mode];
    }
    s32 ret = core->m8->v28(val);
    if (ret == 0) {
        if (keep) {
            if (core->m14 != 0) {
                if (notify) func_0000B160(core->m14, 1);
            }
            core->m40 = 3;
        } else {
            core->m40 = 0;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 150
#define TBL_PAUSE D_0004A654
#define TBL_STOP D_0004A634
#endif

#if FW_VERSION == 152
#define TBL_PAUSE D_0004A474
#define TBL_STOP D_0004A454
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 TBL_PAUSE[][2][2];
extern s32 TBL_STOP[][2][2];

extern "C" s32 func_0000D9F8(CoreD9F8 *core, u8 pause, u8 notify) {
    s32 mode = func_0000E84C((s32)core);
    if (mode != 1) mode = 0;
    s32 val;
    if (pause) {
        val = TBL_PAUSE[core->m4C][core->m4C][mode];
    } else {
        val = TBL_STOP[core->m4C][core->m4C][mode];
    }
    s32 ret = core->m8->v28(val);
    if (ret == 0) {
        if (core->m14 != 0) {
            if (notify) func_0000B160(core->m14, 1);
        }
        core->m40 = 3;
    }
    return ret;
}

extern "C" s32 func_0000F4C8(PlayerHolder *holder) {
    s32 r = 2;
    if (holder->player) {
        r = holder->player->vt->fnB4(holder->player);
    }
    return r;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041904);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041910);
#endif

#if FW_VERSION == 103
extern "C" s32 func_0000F0CC(PlayerHolder *holder) {
    s32 r = 2;
    if (holder->player) {
        r = holder->player->vt->fnB4(holder->player);
    }
    return r;
}
#endif

#if FW_VERSION < 201
struct P8_D9F8 {
    virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3();
    virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7();
    virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11();
    virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15();
    virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19();
    virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23();
    virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27();
    virtual int v70(s32);
};
struct S_D9F8 {
    u8 pad0[8];
    P8_D9F8 *p8;
    u8 padC[8];
    s32 p14;
    u8 pad18[0x28];
    s32 w40;
    u8 pad44[8];
    s32 w4C;
    void Method_D9F8(s32 flag_raw);
};
extern "C" s32 D_000456E4[][6];
extern "C" s32 D_000456C4[][6];
#endif

#if FW_VERSION == 100
void S_D9F8::Method_D9F8(s32 flag_raw) {
    S_D9F8 *self = this;
    u8 flag = (u8) flag_raw;
    s32 v = func_0000E84C((s32) self);
    if (v != 1) v = 0;
    s32 val = flag ? D_000456E4[self->w4C][v] : D_000456C4[self->w4C][v];
    if (self->p8->v70(val) == 0) {
        if (self->p14 != 0) {
            func_0000B160(self->p14, 1);
        }
        self->w40 = 3;
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000AC14(s32, s32);

void VideoStateObj::ShowTrickSpeed(s32 code) {
    s32 r = 0;
    switch (code) {
    case 0x10: r = scePaf_BB3CBD19(unk04, (s32) "msgvideo_ctrlpnl_fastforward_1", -1); break;
    case 0x11: r = scePaf_BB3CBD19(unk04, (s32) "msgvideo_ctrlpnl_fastforward_2", -1); break;
    case 0x12: r = scePaf_BB3CBD19(unk04, (s32) "msgvideo_ctrlpnl_fastforward_3", -1); break;
    case 0x20: r = scePaf_BB3CBD19(unk04, (s32) "msgvideo_ctrlpnl_fastreverse_1", -1); break;
    case 0x21: r = scePaf_BB3CBD19(unk04, (s32) "msgvideo_ctrlpnl_fastreverse_2", -1); break;
    case 0x22: r = scePaf_BB3CBD19(unk04, (s32) "msgvideo_ctrlpnl_fastreverse_3", -1); break;
    default: break;
    }
    s32 h = unk14;
    if (h != 0 && r != 0) func_0000AC14(h, 6);
}

struct CoreDBAC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual s32 v7C(s32, s32);
    virtual s32 v80(s32 *, s32 *);
    virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual void v41(); virtual void v42();
    virtual s32 vAC();
    virtual s32 vB0();
#if FW_VERSION >= 103
    virtual void vB4_150();
#endif
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52();
    virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();
    virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60();
    virtual void v61(); virtual void v62();
    virtual s32 vFC(s32 *);
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69();
    virtual s32 v118(s32, s32 *);
};
struct ObjDBAC {
    s32 m0, m4;
    CoreDBAC *m8;
    s32 mC, m10;
    s32 m14;
    u8 p18[0xC];
    s32 m24;
#if FW_VERSION >= 150
    u8 p28[0x1C];
#else
    u8 p28[0x18];
#endif
    s32 m40;
    s32 m44, m48;
    s32 m4C;
#if FW_VERSION >= 150
    u8 pad54_150[0x29];
    bool b7D_150;
#endif
};

extern "C" void func_0000DBAC(ObjDBAC *obj, s32 arg1) {
    (void)arg1;
    s32 defSpeed = 1;
    if (obj->m8 != 0 && obj->m8->vAC() == 0) {
        do {
            struct { s32 v0; s32 v4; s32 mode; s32 speed; } st;
            st.v4 = 0;
            if (obj->m8->vFC(&st.v0) != 0) break;
            if (obj->m8->v118(st.v0, &st.v4) != 0) break;
            if (st.v4 == 1 || obj->m4C != 0) {
                func_000001DC(2);
                break;
            }
            if (obj->m8->v80(&st.mode, &st.speed) != 0) break;
            bool doSet = true;
            bool ok = true;
            switch (st.mode) {
            case -3:
                if (st.speed < 3) {
                    st.speed++;
                } else {
                    doSet = false;
                }
                break;
            case 0:
            case 1:
            case 2:
            case 3:
                st.speed = defSpeed;
                break;
            default:
                ok = false;
                break;
            }
            if (!ok) break;
            if (!doSet || obj->m8->v7C(-3, st.speed) == 0) {
                if (obj->m14 != 0) {
                    s32 p5, p17;
                    switch (st.speed) {
                    case 2: p17 = 0x21; p5 = 7; break;
                    case 3: p17 = 0x22; p5 = 8; break;
                    case 1:
                    default: p17 = 0x20; p5 = 6; break;
                    }
                    if (obj->m14 != 0) {
                        func_0000B160(obj->m14, p5);
                    }
                    obj->m40 = 7;
                    ((VideoStateObj *)obj)->ShowTrickSpeed(p17);
                }
            }
            obj->m24 = (st.mode == 0) ? 2 : 0;
        } while (0);
        obj->m8->vB0();
    }
}

typedef s32 (*VFAC_DD80)(void *);
typedef void (*VFB0_DD80)(void *);
extern "C" void func_0000DD80(s32 a0, s32 a1);

void func_0000DD80(s32 a0, s32 a1) {
    SubD6FC *o = *(SubD6FC **)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (o->vAC() == 0) {
            func_0000DDF8(a0, a1);
            (*(SubD6FC **)(a0 + 8))->vB0();
        }
    }
}

struct VideoCoreDDF8 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual s32 v31(s32, s32); /* +0x7C */
    virtual s32 v32(s32 *, s32 *); /* +0x80 */
    virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
#if FW_VERSION >= 103
    virtual void vB4_150();
#endif
    virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52();
    virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();
    virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60();
    virtual void v61(); virtual void v62();
    virtual s32 v63(s32 *); /* +0xFC */
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69();
    virtual s32 v70(s32, s32 *); /* +0x118 */
};
struct ObjDDF8 {
    s32 m0, m4;
    VideoCoreDDF8 *m8;
    s32 mC, m10;
    s32 m14;
#if FW_VERSION >= 150
    u8 pad18[0x2C];
#else
    u8 pad18[0x28];
#endif
    s32 m40;
    s32 m44, m48;
    s32 m4C;
#if FW_VERSION >= 150
    u8 pad54_150[0x29];
    bool b7D_150;
#endif
};

extern "C" void func_0000DDF8(struct ObjDDF8 *obj, s32 a1) {
    struct { s32 v0; s32 v4; s32 mode; s32 speed; } st;
    st.v4 = 0;
    if (obj->m8->v63(&st.v0) != 0) return;
    if (obj->m8->v70(st.v0, &st.v4) != 0) return;
    if (st.v4 == 1 || obj->m4C != 0) {
        func_000001DC(2);
        return;
    }
    if (obj->m8->v32(&st.mode, &st.speed) != 0) return;
    bool do_set = false;
    switch (st.mode) {
    case 3:
        if (st.speed < 3) {
            st.speed++;
            do_set = true;
        }
        break;
    case -3:
    case 1:
    case 2:
        st.speed = 1;
        do_set = true;
        break;
    default:
        return;
    }
    if (do_set && obj->m8->v31(3, st.speed) != 0) return;
    s32 icon, msg;
    switch (st.speed) {
    case 2:
        msg = 0x11;
        icon = 4;
        break;
    case 3:
        msg = 0x12;
        icon = 5;
        break;
    case 1:
    default:
        msg = 0x10;
        icon = 3;
        break;
    }
    if (obj->m14 != 0) {
        func_0000B160(obj->m14, icon);
    }
    obj->m40 = 7;
    ((VideoStateObj *)obj)->ShowTrickSpeed(msg);
}

typedef s32 (*VFAC_DF88)(void *);
typedef void (*VFB0_DF88)(void *);
extern "C" void func_0000DF88(s32 a0);

void func_0000DF88(s32 a0) {
    SubD6FC *o = *(SubD6FC **)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (o->vAC() == 0) {
            func_0000DFF0((VideoStateObj *)(a0));
            (*(SubD6FC **)(a0 + 8))->vB0();
        }
    }
}

void func_0000DFF0(VideoStateObj *arg0) {
    if (arg0->unk24 != 2) {
        func_0000D56C((VideoPlayerCtrl *) arg0);
    } else {
        func_0000D6FC((struct ObjD6FC *) arg0);
    }
}

extern "C" void func_0000E094(struct ObjE094 *a0);
typedef s32 (*VFAC_E02C)(void *);
typedef void (*VFB0_E02C)(void *);
extern "C" void func_0000E02C(s32 a0);

void func_0000E02C(s32 a0) {
    SubD6FC *o = *(SubD6FC **)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (o->vAC() == 0) {
            func_0000E094(a0);
            (*(SubD6FC **)(a0 + 8))->vB0();
        }
    }
}

struct P0E094 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24();
    virtual s32 v64();
    virtual s32 v68();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46();
    virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50();
#if FW_VERSION >= 103
    virtual void vB4_150();
#endif
    virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62();
    virtual s32 vFC(s32 *);
    virtual void v64b(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68b(); virtual void v69();
    virtual s32 v118(s32, s32 *);
};
struct ObjE094 {
    u8 pad0[8];
    P0E094 *unk8;
    u8 padC[8];
    s32 unk14;
#if FW_VERSION >= 150
    u8 pad18[0x2C];
#else
    u8 pad18[0x28];
#endif
    s32 unk40;
    u8 pad44[8];
    s32 unk4C;
};

extern "C" void func_0000E094(struct ObjE094 *a0) {
    s32 sp0;
    s32 sp4 = 0;
    if (a0->unk8->vFC(&sp0) != 0) return;
    if (a0->unk8->v118(sp0, &sp4) != 0) return;
    if (sp4 != 0 || a0->unk4C != 0) {
        func_000001DC(2);
        return;
    }
    s32 r = a0->unk8->v68();
    if (r == 0) {
        if (a0->unk14 != 0) func_0000B160(a0->unk14, 9);
        a0->unk40 = 4;
    } else if (__builtin_expect(r == 0x102, 1)) {
        func_000001DC(4);
    }
}

extern "C" void func_0000E1D8(struct ObjE094 *a0);
typedef s32 (*VFAC_E170)(void *);
typedef void (*VFB0_E170)(void *);
extern "C" void func_0000E170(s32 a0);

void func_0000E170(s32 a0) {
    SubD6FC *o = *(SubD6FC **)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (o->vAC() == 0) {
            func_0000E1D8(a0);
            (*(SubD6FC **)(a0 + 8))->vB0();
        }
    }
}

extern "C" void func_0000E1D8(struct ObjE094 *a0) {
    s32 sp0;
    s32 sp4 = 0;
    if (a0->unk8->vFC(&sp0) != 0) return;
    if (a0->unk8->v118(sp0, &sp4) != 0) return;
    if (sp4 != 0 || a0->unk4C != 0) {
        func_000001DC(2);
        return;
    }
    s32 r = a0->unk8->v64();
    if (r == 0) {
        if (a0->unk14 != 0) func_0000B160(a0->unk14, 10);
        a0->unk40 = 4;
    } else if (__builtin_expect(r == 0x101, 1)) {
        func_000001DC(5);
    }
}

struct P0E2B4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual s32 v60(s32, s32, s32, s32, void *);
    virtual s32 v64();
    virtual s32 v68();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual s32 vAC();
    virtual void vB0();
#if FW_VERSION >= 103
    virtual void vB4_150();
#endif
    virtual void v45(); virtual void v46();
    virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50();
    virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual void v59(); virtual void v60b(); virtual void v61(); virtual void v62();
    virtual s32 vFC(s32 *);
    virtual void v64b(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68b(); virtual void v69();
    virtual s32 v118(s32, s32 *);
};
struct ObjE2B4 {
    u8 pad0[8];
    P0E2B4 *unk8;
    u8 padC[8];
    s32 unk14;
#if FW_VERSION >= 150
    u8 pad18[0x2C];
#else
    u8 pad18[0x28];
#endif
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
};
struct ParamE2B4 {
    s32 f00, f04, f08, f0C, f10, f14, f18, f1C, f20;
};

extern "C" s32 func_0000E2B4(struct ObjE2B4 *a0, s32 a1, s32 a2) {
    s32 ret = -1;
    if (a0->unk8 != 0 && a0->unk8->vAC() == 0) {
        s32 sp30;
        s32 sp34 = 0;
        if (a0->unk8->vFC(&sp30) == 0 && a0->unk8->v118(sp30, &sp34) == 0) {
            if (sp34 != 0 || a0->unk4C != 0) {
                func_000001DC(2);
            } else {
                ParamE2B4 p;
                p.f00 = -1;
                p.f04 = -2;
                p.f08 = -1;
                p.f0C = -2;
                p.f14 = 2;
                p.f18 = -1;
                p.f10 = -1;
                p.f1C = -2;
                p.f20 = -2;
                ret = a0->unk8->v60(sp30, a1, 0, 2, &p);
                if (ret == 0) {
                    if (a0->unk14 != 0) func_0000B160(a0->unk14, 0xD);
                    a0->unk48 = a2;
                    a0->unk40 = 4;
                }
            }
        }
        a0->unk8->vB0();
    }
    return ret == 0;
}

struct P0E420 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual s32 v5C(s32, s32, s32, s32, void *);
    virtual s32 v60(s32, s32, s32, s32, void *);
    virtual s32 v64();
    virtual s32 v68();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual s32 vAC();
    virtual void vB0();
#if FW_VERSION >= 103
    virtual void vB4_150();
#endif
    virtual void v45(); virtual void v46();
    virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50();
    virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual void v59(); virtual void v60b(); virtual void v61(); virtual void v62();
    virtual s32 vFC(s32 *);
    virtual void v64b(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68b();
    virtual s32 v114(s32, u32 *);
    virtual s32 v118(s32, s32 *);
};
struct ObjE420 {
    u8 pad0[8];
    P0E420 *unk8;
    u8 padC[8];
    s32 unk14;
#if FW_VERSION >= 150
    u8 pad18[0x2C];
#else
    u8 pad18[0x28];
#endif
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
};

extern "C" s32 func_0000E420(struct ObjE420 *a0, s32 a1, s32 a2) {
    bool ok = false;
    if (a0->unk8 != 0 && a0->unk8->vAC() == 0) {
        s32 sp30;
        s32 sp34 = 0;
        if (a0->unk8->vFC(&sp30) == 0 && a0->unk8->v118(sp30, &sp34) == 0) {
            if (sp34 != 0 || a0->unk4C != 0) {
                func_000001DC(2);
            } else {
                u32 sp38;
                s32 ret = a0->unk8->v114(sp30, &sp38);
                if (ret == 0) {
                    if ((u32)a1 >= sp38) a1 = sp38 - 1;
                    ParamE2B4 p;
                    p.f00 = -1;
                    p.f04 = -2;
                    p.f08 = -1;
                    p.f0C = -2;
                    p.f14 = 2;
                    p.f18 = -1;
                    p.f10 = -1;
                    p.f1C = -2;
                    p.f20 = -2;
                    ret = a0->unk8->v5C(sp30, a1, 0, 2, &p);
                    if (ret == 0) {
                        if (a0->unk14 != 0) func_0000B160(a0->unk14, 0xD);
                        a0->unk48 = a2;
                        a0->unk40 = 4;
                    }
                }
                ok = (ret == 0);
            }
        }
        a0->unk8->vB0();
    }
    return ok;
}

typedef s32 (*VFAC_E5C4)(void *);
typedef void (*VFB0_E5C4)(void *);
extern "C" void func_0000E5C4(s32 a0);

void func_0000E5C4(s32 a0) {
    SubD6FC *o = *(SubD6FC **)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (o->vAC() == 0) {
            func_0000E62C(a0);
            (*(SubD6FC **)(a0 + 8))->vB0();
        }
    }
}

void func_0000E62C(VideoPlayerCtrl *arg0) {
    void *sp0;
    s32 sp4;
    s32 temp_v0_4;
    VideoPluginVt **temp_v0;
    VideoPluginVt **temp_v0_2;
    VideoPluginVt **temp_v0_3;

    temp_v0 = arg0->iface08;
    sp4 = 0;
#if FW_VERSION == 103
    if (((s32 (*)(VideoPluginVt **, void *))((s32 *)(*temp_v0))[0x100 / 4])(temp_v0, &sp0) != 0) {
#else
    if (((s32 (*)(VideoPluginVt **, void *))(*temp_v0)->fnFC)(temp_v0, &sp0) != 0) {
#endif

    } else {
        temp_v0_2 = arg0->iface08;
#if FW_VERSION == 103
        if (((s32 (*)(VideoPluginVt **, s32, s32 *))((s32 *)(*temp_v0_2))[0x11C / 4])(temp_v0_2, (s32)sp0, &sp4) == 0) {
#else
        if (((s32 (*)(VideoPluginVt **, s32, s32 *))(*temp_v0_2)->fn118)(temp_v0_2, sp0, &sp4) == 0) {
#endif
            if ((sp4 == 1) || (arg0->unk4C != 0)) {
                func_000001DC(2);
            } else {
                temp_v0_3 = arg0->iface08;
                if (((s32 (*)(VideoPluginVt **, M2C_UNK))(*temp_v0_3)->fn6C)(temp_v0_3, 1) == 0) {
                    temp_v0_4 = arg0->unk14;
                    if (temp_v0_4 == 0) {

                    } else {
                        func_0000B160(temp_v0_4, 0xC);
                    }
                    arg0->unk40 = 5;
                }
            }
        }
    }
}

extern "C" void func_0000E770(VideoPlayerCtrl *);
typedef s32 (*VFAC_E708)(void *);
typedef void (*VFB0_E708)(void *);
extern "C" void func_0000E708(s32 a0);

void func_0000E708(s32 a0) {
    SubD6FC *o = *(SubD6FC **)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (o->vAC() == 0) {
            func_0000E770((VideoPlayerCtrl *) a0);
            (*(SubD6FC **)(a0 + 8))->vB0();
        }
    }
}

void func_0000E770(VideoPlayerCtrl *arg0) {
    void *sp0;
    s32 sp4;
    s32 temp_v0_4;
    VideoPluginVt **temp_v0;
    VideoPluginVt **temp_v0_2;
    VideoPluginVt **temp_v0_3;

    temp_v0 = arg0->iface08;
    sp4 = 0;
#if FW_VERSION == 103
    if (((s32 (*)(VideoPluginVt **, void *))((s32 *)(*temp_v0))[0x100 / 4])(temp_v0, &sp0) != 0) {
#else
    if (((s32 (*)(VideoPluginVt **, void *))(*temp_v0)->fnFC)(temp_v0, &sp0) != 0) {
#endif

    } else {
        temp_v0_2 = arg0->iface08;
#if FW_VERSION == 103
        if (((s32 (*)(VideoPluginVt **, s32, s32 *))((s32 *)(*temp_v0_2))[0x11C / 4])(temp_v0_2, (s32)sp0, &sp4) == 0) {
#else
        if (((s32 (*)(VideoPluginVt **, s32, s32 *))(*temp_v0_2)->fn118)(temp_v0_2, sp0, &sp4) == 0) {
#endif
            if ((sp4 == 1) || (arg0->unk4C != 0)) {
                func_000001DC(2);
            } else {
                temp_v0_3 = arg0->iface08;
                if (((s32 (*)(VideoPluginVt **, M2C_UNK))(*temp_v0_3)->fn78)(temp_v0_3, 1) == 0) {
                    temp_v0_4 = arg0->unk14;
                    if (temp_v0_4 == 0) {

                    } else {
                        func_0000B160(temp_v0_4, 0xB);
                    }
                    arg0->unk40 = 6;
                }
            }
        }
    }
}

struct Core0E84C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42();
    virtual s32 vAC();
    virtual s32 vB0();
#if FW_VERSION >= 103
    virtual void vB4_150();
#endif
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52();
    virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();
    virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60();
    virtual void v61();
    virtual s32 vF8(s32 *);
    virtual s32 vFC(s32 *);
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68();
    virtual s32 v114(s32, s32 *);
};
struct Obj0E84C {
    s32 unk0;
    s32 unk4;
    Core0E84C *unk8;
};

s32 func_0000E84C(struct Obj0E84C *arg0) {
    s32 st[2];
    if (arg0->unk8 != 0) {
        if (arg0->unk8->vF8(st) == 0) {
            if (st[0] == 0) {
                switch (st[1]) {
                case -3: return 3;
                case 1: return 5;
                case 2: return 0;
                case 3: return 4;
                default: return -1;
                }
            } else if (st[0] == 1) {
                return 2;
            } else if (st[0] == 2) {
                return 1;
            }
        }
    }
    return -1;
}

s32 func_0000E8E8(s32 arg0) {
    s32 o = *(s32 *) (arg0 + 8);
    s32 x = 0;
    if (o != 0) {
#if FW_VERSION >= 103
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0x104 / 4])(o, &x);
#else
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0x100 / 4])(o, &x);
#endif
    }
    return x;
}

s32 func_0000E92C(VideoStateObj *arg0) {
    return arg0->unk1C;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" {
extern const char D_00041928[];
extern const char D_00041940[];
}

void VideoStateObj::SetVolumeLevel(u32 vol) {
    if (vol >= 3) {
        return;
    }
    if (__builtin_expect(unk08 != 0, 0)) {
        s32 r = ((s32 (*)(void *, u32))(*(void ***)unk08)[PER_FW(0xD4, 0xD8, 0xD8, 0xD8) / 4])((void *) unk08, vol);
        if (r == 0) {
            unk1C = (s32) vol;
        }
    }
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" {
    extern const char D_00041928[];
    extern const char D_00041940[];
}
#endif

#if FW_VERSION == 100
void VideoStateObj::SetVolumeLevel(u32 vol) {
    if (vol >= 3) {
        return;
    }
    if (__builtin_expect(unk08 != 0, 0)) {
        s32 r = ((s32 (*)(void *, u32))(*(void ***)unk08)[PER_FW(0xD4, 0xD8, 0xD8, 0xD8) / 4])((void *) unk08, vol);
        if (r != 0) {
            sce_paf_private_printf(D_00041928, D_00041940, 0x6FF);
            sce_paf_private_printf("VideoCore::setVolumeLevel() returns error(%08x)\n", r);
        } else {
            unk1C = (s32) vol;
        }
    }
}
#endif

#if FW_VERSION < 201
typedef s32 (*VFAC_E9D0)(void *);
typedef void (*VFB0_E9D0)(void *);

void func_0000E9D0(s32 a0, s32 a1) {
    SubD6FC *o = *(SubD6FC **)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (o->vAC() == 0) {
            func_0000EA48(a0, a1);
            (*(SubD6FC **)(a0 + 8))->vB0();
        }
    }
}

typedef void (*VF_A4)(void *, s32);

extern "C" void func_0000EA48(s32 arg0, s32 arg1) {
    void **p = *(void ***) (arg0 + 8);
    if (p != 0) {
        s32 m;
        switch (arg1) {
        case 1: m = 1; break;
        case 2: m = 2; break;
        case 3: m = 3; break;
        case 0:
        default: m = 0; break;
        }
        ((VF_A4) (*(void ***) p)[0xA4 / 4])(p, m);
    }
}

u8 func_0000EAAC(VideoPlayerCtrl *arg0) {
    return arg0->unk20;
}

typedef void (*VF9C_EAB4)(void *, s32 *);

extern "C" void func_0000EAB4(s32 a0) {
    s32 v = func_0000EC0C(a0);
    SubD6FC *o = *(SubD6FC **)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        o->v9C(&v);
    }
    *(u8 *)(a0 + 0x20) = 1;
}

typedef s32 (*VFA0_EB0C)(void *, s32 *);

extern "C" void func_0000EB0C(s32 a0) {
    s32 v = func_0000EC0C(a0);
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        void **vt = (void **)*o;
        if (((VFA0_EB0C)vt[0xA0 / 4])(o, &v) != 0) return;
    }
    *(u8 *)(a0 + 0x20) = 0;
}

extern "C" void func_0000EB68(u8 *a) { a[0x20] = 0; }
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00010568(PlayerHolder *holder, s32 arg1) {
    s32 ret = 0;
    if (holder->player != 0 && arg1 != 0) {
        holder->player->vt->fn118(holder->player, arg1, &ret);
    }
    return ret;
}
#endif

#if FW_VERSION < 150
extern "C" s32 func_0000EB70(Obj0E84C *arg0) {
    s32 a;
    s32 b = 0;
    if (arg0->unk8 != 0) {
        arg0->unk8->vAC();
        if (arg0->unk8->vFC(&a) == 0) {
            arg0->unk8->v114(a, &b);
        }
        arg0->unk8->vB0();
    }
    return b;
}
#endif

#if FW_VERSION < 201
s32 func_0000EC0C(s32 arg0) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
#if FW_VERSION >= 103
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0xF8 / 4])(o, &x);
#else
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0xF4 / 4])(o, &x);
#endif
    }
    return x;
}

s32 func_0000EC50(s32 arg0, s32 arg1) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
#if FW_VERSION >= 103
        ((s32 (*)(s32, s32, s32 *)) ((s32 *) *(s32 *) o)[0x128 / 4])(o, arg1, &x);
#else
        ((s32 (*)(s32, s32, s32 *)) ((s32 *) *(s32 *) o)[0x124 / 4])(o, arg1, &x);
#endif
    }
    return x;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041ACC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041AD0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041AF0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041B08);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041B20);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041B38);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041B50);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041B68);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041B80);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041B98);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041BB0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041BC8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041BDC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041BF4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041C0C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041C24);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041C40);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041C60);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041CD8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041CE8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D04);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D20);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D3C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D58);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D7C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D98);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041DB8);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041C58);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041C60);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041C6C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041CA4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041CD8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041CE8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D04);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D20);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D3C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D58);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D7C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041D98);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041DB8);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041DD8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041DE0);

s32 func_0000EC94(s32 arg0, s32 arg1) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
#if FW_VERSION >= 103
        ((s32 (*)(s32, s32, s32 *)) ((s32 *) *(s32 *) o)[0x12C / 4])(o, arg1, &x);
#else
        ((s32 (*)(s32, s32, s32 *)) ((s32 *) *(s32 *) o)[0x128 / 4])(o, arg1, &x);
#endif
    }
    return x;
}

extern const float D_00041E00;

extern const float D_00041E04;
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00046D64);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00046D68);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00046B84);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00046B88);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_0000ECD8(s32 a) {
    return (float)(u32)func_0000EC0C(a) * D_00041E00 / D_00041E04;
}

struct Dev106E4 { void **vt; };
struct Obj106E4 { u8 pad00[8]; Dev106E4 *dev; };

extern "C" void func_000106E4(Obj106E4 *o) {
    s32 busy[4];
    if (o->dev != 0 && ((s32 (*)(Dev106E4 *, s32 *))o->dev->vt[0x100 / 4])(o->dev, busy) == 0 && busy[0] != 0) {
        return;
    }
    func_0001073C((VideoStateObj *)o);
}

s32 func_0001073C(VideoStateObj *arg0) {
    s32 var_v0;
    VideoStateObj *temp_v1;

    temp_v1 = (VideoStateObj *)arg0->unk0C;
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = temp_v1->unk08;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00044D9C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00044DA0);
#endif

#if FW_VERSION < 150
extern "C" float func_0000ECD8(s32 a) {
    return (float)(u32)func_0000EC0C(a) * D_00041E00 / D_00041E04;
}
#endif

#if FW_VERSION == 100
extern const float D_00041E00 = 30.0f;
extern const float D_00041E04 = 90000.0f;
extern const u32 D_00041E08[2] = {0, 0};
#endif

#if FW_VERSION < 150
s32 func_0000ED38(s32 arg0) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
#if FW_VERSION >= 103
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0x100 / 4])(o, &x);
#else
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0xFC / 4])(o, &x);
#endif
    }
    return x;
}
#endif

#if FW_VERSION < 201
s32 func_0000ED7C(s32 arg0) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
#if FW_VERSION >= 103
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0x120 / 4])(o, &x);
#else
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0x11C / 4])(o, &x);
#endif
    }
    return x;
}

u8 func_0000EDC0(VideoPlayerCtrl *arg0) {
    return arg0->unk34;
}

u8 func_0000EDC8(VideoPlayerCtrl *arg0) {
    return arg0->unk35;
}

u8 func_0000EDD0(VideoPlayerCtrl *arg0) {
    return arg0->unk37;
}

extern "C" void func_0000EDD8(s32 a0, s32 a1, s32 a2) {
    u8 v = a2;
    switch (a1) {
    case 3: *(u8 *)(a0 + 0x37) = v; return;
    case 2: *(u8 *)(a0 + 0x35) = v; return;
    case 0: *(u8 *)(a0 + 0x36) = v; return;
    case 1: *(u8 *)(a0 + 0x34) = v; return;
    }
}

extern s32 D_000453AC[];
extern const char D_00041ACC[];
extern const char D_00041AD0[];
extern const char D_00041AF0[];
extern const char D_00041B08[];
extern const char D_00041B20[];
extern const char D_00041B38[];
extern const char D_00041B50[];
extern const char D_00041B68[];
extern const char D_00041B80[];
extern const char D_00041B98[];
extern const char D_00041BB0[];
extern const char D_00041BC8[];
extern const char D_00041BDC[];
extern const char D_00041BF4[];
extern const char D_00041C0C[];
extern const char D_00041C24[];
extern const char D_00041C40[];

struct ObjEE38 {
    s32 f0;
    s32 f4;
};

extern "C" s32 sce_paf_private_snprintf(char *, s32, const char *, ...);

extern "C" s32 func_0000EE38(ObjEE38 *obj, s32 code) {
    char buf[0x40];
    switch (code) {
    case 0x6461:
        return scePaf_BB3CBD19(obj->f4, (M2C_UNK *) D_00041AF0, -1);
    case 0x656E:
        return scePaf_BB3CBD19(obj->f4, (M2C_UNK *) D_00041B08, -1);
    case 0x6465:
        return scePaf_BB3CBD19(obj->f4, (M2C_UNK *) D_00041B20, -1);
    case 0x6669:
        return scePaf_BB3CBD19(obj->f4, (M2C_UNK *) D_00041B38, -1);
    case 0x6974:
        return scePaf_BB3CBD19(obj->f4, (M2C_UNK *) D_00041B50, -1);
    case 0x6672:
        return scePaf_BB3CBD19(obj->f4, (M2C_UNK *) D_00041B68, -1);
    case 0x6573:
        return scePaf_BB3CBD19(obj->f4, (M2C_UNK *) D_00041B80, -1);
    case 0x6B6F:
        return scePaf_BB3CBD19(obj->f4, (M2C_UNK *) D_00041B98, -1);
    case 0x6E6F:
        return scePaf_BB3CBD19(obj->f4, (M2C_UNK *) D_00041BB0, -1);
    case 0x6E6C:
        return scePaf_BB3CBD19(obj->f4, (M2C_UNK *) D_00041BC8, -1);
    case 0x7275:
        return scePaf_BB3CBD19(obj->f4, (M2C_UNK *) D_00041BDC, -1);
    case 0x7A68:
        return scePaf_BB3CBD19(obj->f4, (M2C_UNK *) D_00041BF4, -1);
    case 0x7376:
        return scePaf_BB3CBD19(obj->f4, (M2C_UNK *) D_00041C0C, -1);
    case 0x7074:
        return scePaf_BB3CBD19(obj->f4, (M2C_UNK *) D_00041C24, -1);
    case 0x6A61:
        return scePaf_BB3CBD19(obj->f4, (M2C_UNK *) D_00041C40, -1);
    default:
        for (s32 i = 0; i < 0xB6; i++) {
            if (code == D_000453AC[i]) {
                sce_paf_private_snprintf(buf, 0x40, D_00041AD0, ((u32) code >> 8) & 0xFF, code & 0xFF);
                return scePaf_BB3CBD19(obj->f4, (M2C_UNK *) buf, -1);
            }
        }
        return (s32) D_00041ACC;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00010A54);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00010C34);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00010678);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00010858);
#endif

#if FW_VERSION < 201
struct S0_F07C { s32 m0, m4, m8, mC, m10, m14, m18, m1C; };
struct S20_F07C { s32 m0, m4, m8, mC, m10, m14, m18, m1C, m20, m24; };
struct VideoCoreF07C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33();
    virtual s32 v34(S20_F07C *); /* +0x88 */
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual s32 v43(); /* +0xAC */
    virtual void v44(); /* +0xB0 */
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52();
    virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();
    virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60();
    virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68();
    virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72();
    virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76();
    virtual void v77(); virtual void v78();
    virtual s32 v79(S0_F07C *); /* +0x13C */
};
struct ObjF07C {
    s32 m0, m4;
    VideoCoreF07C *m8;
    s32 mC, m10;
    s32 m14;
    s32 Method_F07C();
};
extern "C" s32 sce_paf_private_swprintf(u16 *, s32, const u16 *, ...);
extern "C" const u16 D_00041C58[];
extern "C" const u16 D_00041C60[];
extern "C" const char D_00041C6C[];
extern "C" const char D_00041CA4[];
#endif

#if FW_VERSION == 100
s32 ObjF07C::Method_F07C() {
    ObjF07C *self = this;
    S0_F07C s0;
    S20_F07C s20;
    u16 buf[0x40];
    s32 ret = 0;
    if (self->m8 != 0 && self->m8->v43() == 0) {
        ret = self->m8->v79(&s0);
        if (ret != 0) {
            sce_paf_private_printf(D_00041928, D_00041940, 0x853);
            sce_paf_private_printf(D_00041C6C, ret);
            func_000001DC(6);
            self->m8->v44();
            return ret;
        }
        s20.m0 = 0xFF;
        s20.m4 = 0xFF;
        s20.m8 = s0.m0;
        s20.mC = s0.m4;
        s20.m10 = 1;
        s20.m14 = 2;
        s20.m18 = 0xFF;
        s20.m1C = 0xFF;
        s20.m20 = -1;
        s20.m24 = s0.m18;
        ret = self->m8->v34(&s20);
        if (ret != 0) {
            sce_paf_private_printf(D_00041928, D_00041940, 0x86B);
            sce_paf_private_printf(D_00041CA4, ret);
            func_000001DC(2);
            self->m8->v44();
            return ret;
        }
        self->m8->v44();
    }
    if (s0.mC == 0) {
        sce_paf_private_swprintf(buf, 0x40, D_00041C58, func_0000EE38((ObjEE38 *)self, s0.m10));
    } else {
        sce_paf_private_swprintf(buf, 0x40, D_00041C60, func_0000EE38((ObjEE38 *)self, s0.m10), s0.mC);
    }
    if (self->m14 != 0) {
        ((void (*)(s32, s32, u16 *))func_0000AC14)(self->m14, 1, buf);
    }
    return ret;
}
#endif

#if FW_VERSION < 201
struct InfoF268 {
    s32 w0, w4, w8, wC, w10;
    u8 b14;
    s32 w18;
    s32 w1C;
};
struct ParamF268 {
    s32 w0, w4, w8, wC, w10, w14, w18, w1C, w20, w24, w28, w2C;
};
struct PlayerF268 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33();
    virtual s32 v34(ParamF268 *); /* +0x88 */
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual s32 v43(); /* +0xAC */
    virtual void v44(); /* +0xB0 */
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52();
    virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();
    virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60();
    virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68();
    virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72();
    virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76();
    virtual void v77(); virtual void v78(); virtual void v79();
    virtual s32 v80(InfoF268 *); /* +0x140 */
};
struct ObjF268 {
    s32 m0;
    s32 m4;
    PlayerF268 *m8;
    s32 mC, m10;
    s32 m14;
    s32 Method_F268();
};
extern "C" const u16 D_00041C58[];
extern "C" const u16 D_00041C60[];
extern "C" const char D_00041CD8[];
extern "C" s32 sce_paf_private_swprintf(u16 *, s32, const u16 *, ...);
extern "C" void sce_paf_private_wcscpy(u16 *, const u16 *);
#endif

#if FW_VERSION == 100
s32 ObjF268::Method_F268() {
    ObjF268 *self = this;
    InfoF268 info;
    ParamF268 param;
    u16 buf[0x40];
    s32 ret = 0;
    if (self->m8 != 0 && self->m8->v43() == 0) {
        ret = self->m8->v80(&info);
        if (ret != 0) {
            func_000001DC(3);
        } else {
            param.w0 = 0xFF;
            param.w4 = 0xFF;
            param.w8 = 0xFF;
            param.wC = 0xFF;
            param.w10 = -1;
            param.w14 = 2;
            param.w18 = info.w0;
            param.w1C = info.w4;
            param.w20 = info.b14;
            param.w24 = info.w18;
            ret = self->m8->v34(&param);
            if (ret != 0) {
                func_000001DC(2);
            }
        }
        self->m8->v44();
        if (ret != 0) return ret;
    }
    if (info.b14 != 0) {
        if (info.wC == 0) {
            sce_paf_private_swprintf(buf, 0x40, D_00041C58, func_0000EE38((ObjEE38 *)self, info.w10));
        } else {
            sce_paf_private_swprintf(buf, 0x40, D_00041C60, func_0000EE38((ObjEE38 *)self, info.w10), info.wC);
        }
    } else {
        const u16 *s = (const u16 *)scePaf_BB3CBD19(self->m4, (M2C_UNK *)D_00041CD8, -1);
        if (s != 0) {
            sce_paf_private_wcscpy(buf, s);
        } else {
            buf[0] = 0;
        }
    }
    if (self->m14 != 0) {
        ((void (*)(s32, s32, u16 *))func_0000AC14)(self->m14, 2, buf);
    }
    return ret;
}
#endif

#if FW_VERSION < 201
void func_0000F420(s32 arg0) {
    func_000001DC(1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* the whole title, from the start (name inferred) */
static inline void InitPlayRange(Msg28 &m) {
    m.w[0] = -1;
    m.w[1] = -1;
    m.w[2] = -1;
    m.w[3] = -1;
    m.w[6] = -1;
    m.w[7] = -1;
    m.w[4] = -1;
    m.w[5] = 2;
    m.w[8] = -1;
}
#endif

#if FW_VERSION < 201
struct InfoF43C {
    s32 w0, w4, w8, wC;
#if FW_VERSION < 103
    u8 pad[0x30];
#endif
};
struct PlayerF43C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual s32 v23(s32, s32, s32, s32, void *); /* +0x5C */
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42();
    virtual s32 v43(); /* +0xAC */
    virtual void v44(); /* +0xB0 */
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52();
    virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();
    virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60();
    virtual void v61();
#if FW_VERSION >= 103
    virtual void v62_103();
#endif
    virtual s32 v62(InfoF43C *); /* +0xF8, +0xFC from 1.03 on */
#if FW_VERSION >= 103
    virtual s32 v64_103(s32 *);
#endif
};
struct ObjF43C {
    s32 m0;
    s32 m4;
    PlayerF43C *m8;
    s32 mC;
    s32 m10;
    s32 m14;
    u8 pad18[0x24];
    s32 m3C;
    void Method_F43C();
    void Method_10E0C();
    void Method_10F9C();
};
extern "C" const char D_00041CE8[];
extern "C" const char D_00041D04[];
extern "C" const char D_00041D20[];
extern "C" const char D_00041D3C[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00010F34(PlayerHolder *holder);

/* goes to the next screen size and shows its name on the control panel */

void ObjF43C::Method_10E0C() {
    ObjF43C *self = this;
    if (func_0000C7A0((VideoPlayerCtrl *) self) == 1) {
        func_000001DC(2);
        return;
    }
    if (self->m10 == 0) {
        return;
    }
    s32 mode = func_00001AFC_v100(self->m10);
    s32 txt;
    switch (mode) {
    case 0:
        txt = scePaf_BB3CBD19(self->m4, (M2C_UNK *) D_00041D20, -1);
        self->m3C = 0;
        break;
    case 1:
        txt = scePaf_BB3CBD19(self->m4, (M2C_UNK *) D_00041D3C, -1);
        self->m3C = mode;
        break;
    case 2:
        txt = scePaf_BB3CBD19(self->m4, (M2C_UNK *) D_00041D04, -1);
        self->m3C = mode;
        break;
    case 3:
        txt = scePaf_BB3CBD19(self->m4, (M2C_UNK *) D_00041CE8, -1);
        self->m3C = mode;
        break;
    default:
        self->m3C = 0;
        txt = 0;
        break;
    }
    if ((self->m14 != 0) & (txt != 0)) {
        ((void (*)(s32, s32, s32)) func_0000AC14)(self->m14, 5, txt);
    }
    func_00010F34((PlayerHolder *) self);
}

extern "C" void func_00010F9C(PlayerHolder *);

extern "C" void func_00010F34(PlayerHolder *holder) {
    if (holder->player != 0 && holder->player->vt->fnAC(holder->player) == 0) {
        func_00010F9C(holder);
        holder->player->vt->fnB0(holder->player);
    }
}

void ObjF43C::Method_10F9C() {
    ObjF43C *self = this;
    InfoF43C info;
    Msg28 msg;
    s32 id;
    if (self->m8 != 0 && self->m8->v62(&info) == 0) {
        switch (info.w0) {
        case 1:
            if (self->m8->v64_103(&id) == 0) {
                InitPlayRange(msg);
                self->m8->v23(id, info.wC, 0, 2, &msg);
            }
            break;
        case 2:
            func_0000FDA0(0x1E0, 0x110);
            break;
        }
    }
}
#endif

#if FW_VERSION < 150
void ObjF43C::Method_F43C() {
    ObjF43C *self = this;
    if (self->m10 == 0) return;
    s32 mode = func_00001AFC_v100(self->m10);
    s32 txt;
    switch (mode) {
    case 0:
        txt = scePaf_BB3CBD19(self->m4, (M2C_UNK *)D_00041D20, -1);
        self->m3C = 0;
        break;
    case 1:
        txt = scePaf_BB3CBD19(self->m4, (M2C_UNK *)D_00041D3C, -1);
        self->m3C = mode;
        break;
    case 2:
        txt = scePaf_BB3CBD19(self->m4, (M2C_UNK *)D_00041D04, -1);
        self->m3C = mode;
        break;
    case 3:
        txt = scePaf_BB3CBD19(self->m4, (M2C_UNK *)D_00041CE8, -1);
        self->m3C = mode;
        break;
    default:
        self->m3C = 0;
        txt = 0;
        break;
    }
    if (self->m14 != 0 && txt != 0) {
        ((void (*)(s32, s32, s32))func_0000AC14)(self->m14, 5, txt);
    }
    if (self->m8 != 0) {
        self->m8->v43();
        InfoF43C info;
#if FW_VERSION >= 103
        Msg28 msg;
        s32 id;
        if (self->m8->v62(&info) == 0 && info.w0 == 1 && self->m8->v64_103(&id) == 0) {
            InitPlayRange(msg);
            self->m8->v23(id, info.wC, 0, 2, &msg);
        }
#else
        if (self->m8->v62(&info) == 0 && info.w0 == 1) {
            self->m8->v23(1, info.wC, 0, 2, info.pad);
        }
#endif
        self->m8->v44();
    }
}
#endif

#if FW_VERSION < 201
s32 func_0000F5B8(VideoStateObj *arg0) {
    return arg0->unk38;
}

void func_0000F5C0(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk38 + 1;
    arg0->unk38 = temp_v0;
    if (temp_v0 >= 3) {
        arg0->unk38 = 0;
    }
    func_0000EA48((s32) arg0, arg0->unk38);
}

struct VObjF5F8 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8();
    virtual s32 vAC();
    virtual s32 vB0();
#if FW_VERSION >= 103
    virtual void vB4_150();
#endif
    virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0();
    virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0();
    virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0();
    virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void vF0();
    virtual void vF4(); virtual void vF8();
    virtual s32 vFC(s32 *);
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10C();
    virtual void v110(); virtual void v114();
    virtual s32 v118(s32, s32 *);
};
struct ObjF5F8 {
    s32 f0, f4;
    VObjF5F8 *obj;
    s32 fC, f10;
    s32 f14;
    u8 pad18[0x20];
    s32 f38;
#if FW_VERSION >= 150
    u8 pad3C[0x14];
#else
    u8 pad3C[0x10];
#endif
    s32 f4C;
    void Method_F5F8();
    void Method_F728();
};
extern "C" void func_0000F7D8(u8 *);

void ObjF5F8::Method_F5F8() {
    ObjF5F8 *self = this;
    if (self->obj != 0 && self->obj->vAC() == 0) {
        s32 sp0;
        s32 sp4 = 0;
        if (self->obj->vFC(&sp0) == 0 && self->obj->v118(sp0, &sp4) == 0) {
            if (sp4 == 0 && self->f4C == 0) {
                if (self->f38 == 3) {
                    func_0000F7D8((u8 *)self);
                } else if (self->f38 == 0 && func_0000EAAC((s32)self) != 0) {
                    func_0000EB68((u8 *)self);
                }
                func_0000F5C0((VideoStateObj *)((s32)self));
                self->Method_F728();
                if (self->f14 != 0) {
                    func_0000B160(self->f14, -1);
                }
            } else {
                func_000001DC(2);
            }
        }
        self->obj->vB0();
    }
}

extern char D_00041D58[];
extern char D_00041D7C[];
extern char D_00041D98[];

void ObjF5F8::Method_F728() {
    ObjF5F8 *self = this;
    s32 s;
    switch (func_0000F5B8((VideoStateObj *)((s32) self))) {
    case 0:
        s = scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041D7C, -1);
        break;
    case 1:
        s = scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041D98, -1);
        break;
    case 2:
        s = scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041D58, -1);
        break;
    default:
        s = 0;
        break;
    }
    s32 w = self->f14;
    if ((w != 0) & (s != 0)) {
        ((void (*)(s32, s32, s32)) func_0000AC14)(w, 4, s);
    }
}

extern "C" void func_0000F7D8(u8 *a0);

extern "C" void func_0000F7D8(u8 *a0) {
    if (*(s32 *)(a0 + 0x38) == 0 && func_0000EAAC((VideoPlayerCtrl *) a0) != 0) {
        func_0000EB68(a0);
        if (*(s32 *)(a0 + 0x14) != 0) func_0000B160(*(s32 *)(a0 + 0x14), -1);
        return;
    }
    *(s32 *)(a0 + 0x38) = 0;
    func_0000EA48((s32)a0, 0);
}

class SubF848 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42();
    virtual s32 vAC();
    virtual s32 vB0();
#if FW_VERSION >= 103
    virtual void vB4_150();
#endif
    virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0();
    virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0();
    virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0();
    virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void vF0();
    virtual void vF4(); virtual void vF8();
    virtual s32 vFC(s32 *);
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10C();
    virtual void v110(); virtual void v114();
    virtual s32 v118(s32, s32 *);
};
struct ObjF848 {
    u8 pad0[8];
    SubF848 *p8;
    s32 wC;
    s32 w10;
    s32 p14;
    u8 pad18[0x20];
    s32 w38;
#if FW_VERSION >= 150
    u8 pad3C[0x14];
#else
    u8 pad3C[0x10];
#endif
    s32 w4C;
};

extern "C" void func_0000F848(ObjF848 *a) {
    if (a->w38 == 0) {
        if (func_0000EAAC((VideoPlayerCtrl *) a) == 0) return;
    }
    if (a->p8 == 0) return;
    if (a->p8->vAC() != 0) return;
    s32 id;
    s32 st = 0;
    if (a->p8->vFC(&id) == 0 && a->p8->v118(id, &st) == 0) {
        if (st != 0 || a->w4C != 0) {
            func_000001DC(2);
        } else {
            func_0000F7D8((u8 *)a);
            if (a->p14 != 0) {
                func_0000B160(a->p14, -1);
            }
        }
    }
    a->p8->vB0();
}

struct PlayerF944 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42();
    virtual s32 v43(); /* +0xAC */
    virtual void v44(); /* +0xB0 */
#if FW_VERSION >= 103
    virtual void vB4_150();
#endif
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52();
    virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();
    virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60();
    virtual void v61(); virtual void v62();
    virtual s32 v63(s32 *); /* +0xFC */
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69();
    virtual s32 v70(s32, s32 *); /* +0x118 */
};
struct ObjF944 {
    s32 m0, m4;
    PlayerF944 *m8;
    s32 mC, m10;
    void *m14;
    u8 pad18[0x20];
    s32 m38;
#if FW_VERSION >= 150
    u8 pad3C[0x14];
#else
    u8 pad3C[0x10];
#endif
    s32 m4C;
    void Method_F944();
};

void ObjF944::Method_F944() {
    ObjF944 *self = this;
    s32 st = func_0000F5B8((s32)self);
    if (self->m8 == 0 || self->m8->v43() != 0) return;
    s32 out0;
    s32 val = 0;
    if (self->m8->v63(&out0) == 0 && self->m8->v70(out0, &val) == 0) {
        if (val == 0 && self->m4C == 0) {
            if (st == 3) {
                func_0000F7D8((s32)self);
            } else if (st != 0) {
                func_0000F7D8((s32)self);
                func_0000EAB4((s32)self);
            } else {
                if (func_0000EAAC((s32)self) == 0) {
                    func_0000EAB4((s32)self);
                } else {
                    func_0000EB0C((s32)self);
                    self->m38 = 3;
                    if (self->m14 != 0) {
                        func_0000B160((s32)self->m14, -1);
                    }
                    goto unlock;
                }
            }
            if (self->m14 != 0) {
                func_0000B160((s32)self->m14, -1);
            }
        } else {
            func_000001DC(2);
        }
    }
unlock:
    self->m8->v44();
}

void func_0000FA94(s32 arg0, s32 arg1, s32 arg2) {
    func_0000E2B4(arg0, arg1, arg2);
}

void func_0000FAB0(s32 arg0, s32 arg1, s32 arg2) {
    func_0000E420(arg0, arg1, arg2);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" M2C_UNK D_00041DB8[];

extern "C" const u16 D_00041DD8[];

struct S0FACC {
    u32 f0;
    s32 f4;
    u8 p8[0xC];
    void *f14;
    void Method_FACC();
};

void S0FACC::Method_FACC() {
    S0FACC *self = this;
    s32 mode = func_0000E92C((VideoStateObj *)((s32)self)) + 1;
    if (mode >= 3) mode = 0;
    ((VideoStateObj *)self)->SetVolumeLevel(mode);
    u16 buf[16];
    if (mode == 0) {
        sce_paf_private_swprintf(buf, 16, D_00041C58, scePaf_BB3CBD19(self->f4, D_00041DB8, -1));
    } else {
        sce_paf_private_swprintf(buf, 16, D_00041DD8, mode);
    }
    if (self->f14 != 0) {
        ((void (*)(void *, s32, u16 *))func_0000AC14)(self->f14, 7, buf);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" void *func_0000FB7C(void) { return D_00041DE0; }
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_swprintf(u16 *, s32, const u16 *, ...);
#endif

#if FW_VERSION == 100
extern "C" M2C_UNK D_00041DB8[];
#endif

#if FW_VERSION < 201
extern "C" const u16 D_00041C58[];
#endif

#if FW_VERSION == 100
extern "C" const u16 D_00041DD8[];
struct S0FACC {
    u32 f0;
    s32 f4;
    u8 p8[0xC];
    void *f14;
    void Method_FACC();
};

void S0FACC::Method_FACC() {
    S0FACC *self = this;
    s32 mode = func_0000E92C((VideoStateObj *)((s32)self)) + 1;
    if (mode >= 3) mode = 0;
    ((VideoStateObj *)self)->SetVolumeLevel(mode);
    u16 buf[16];
    if (mode == 0) {
        sce_paf_private_swprintf(buf, 16, D_00041C58, scePaf_BB3CBD19(self->f4, D_00041DB8, -1));
    } else {
        sce_paf_private_swprintf(buf, 16, D_00041DD8, mode);
    }
    if (self->f14 != 0) {
        ((void (*)(void *, s32, u16 *))func_0000AC14)(self->f14, 7, buf);
    }
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
extern "C" void *func_0000FB7C(void) { return D_00041DE0; }
#endif

#if FW_VERSION < 201
typedef s32 (*VF118_FB88)(void *, s32, s32 *);

extern "C" s32 func_0000FB88(s32 a0, s32 a1) {
    s32 v;
    s32 r = 0;
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        v = 0;
#if FW_VERSION >= 103
        if (((VF118_FB88)((void **)*o)[0x11C / 4])(o, a1, &v) == 0) r = v;
#else
        if (((VF118_FB88)((void **)*o)[0x118 / 4])(o, a1, &v) == 0) r = v;
#endif
    }
    return r;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00011224(s32 *arg0, void *arg1) {
    s32 r = 0;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xDC / 4])(p) == 0;
    }
    return r;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 func_0000FBE0(s32 *arg0, void *arg1) {
    s32 r = 0;
    s32 p = arg0[2];
    if (p) {
#if FW_VERSION >= 103
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xDC / 4])(p) == 0;
#else
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xD8 / 4])(p) == 0;
#endif
    }
    return r;
}
#endif

#if FW_VERSION < 201
s32 func_0000FC1C(s32 *arg0) {
    s32 r = 0;
    s32 p = arg0[2];
    if (p) {
#if FW_VERSION >= 103
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xE0 / 4])(p) == 0;
#else
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xDC / 4])(p) == 0;
#endif
    }
    return r;
}

struct V0FC58 {
    void *f0[0x17];
    s32 (*v5C)(void *, s32, u32, s32, s32, void *);
    void *f60[0x13];
    s32 (*vAC)(void *);
    void (*vB0)(void *);
    void *fB4[0x11];
#if FW_VERSION >= 103
    void *fF8_103;
#endif
    s32 (*vF8)(void *, void *);
#if FW_VERSION >= 103
    s32 (*v100)(void *, s32 *);
#endif
};
struct S0FC58 {
    u8 p0[8];
    V0FC58 **f8;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000FC58(struct S0FC58 *obj) {
    s32 ret = 0;
    if (obj->f8 != 0) {
        (*obj->f8)->vAC(obj->f8);
        u32 info[4];
        u8 buf[0x30];
        if ((*obj->f8)->vF8(obj->f8, info) == 0) {
            if (info[0] == 1) {
                ret = ((*obj->f8)->v5C(obj->f8, 1, info[3], 0, 2, buf) == 0);
            }
        }
        (*obj->f8)->vB0(obj->f8);
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0000FC58(struct S0FC58 *obj) {
    s32 ret = 0;
    if (obj->f8 != 0) {
        (*obj->f8)->vAC(obj->f8);
        u32 info[4];
        Msg28 msg;
        s32 id;
        if ((*obj->f8)->vF8(obj->f8, info) == 0 && info[0] == 1 && (*obj->f8)->v100(obj->f8, &id) == 0) {
            InitPlayRange(msg);
            ret = ((*obj->f8)->v5C(obj->f8, id, info[3], 0, 2, &msg) == 0);
        }
        (*obj->f8)->vB0(obj->f8);
    }
    return ret;
}
#endif

#if FW_VERSION < 201
/* the vtable of Class_00041E10_2: the last rodata of this object */
INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041E10);
#endif
