/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

/* the module's instance of the paf smart pointer for Rc_00005294 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef();

/* the module's instance of the paf smart pointer for Rc_0000504C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef();

#if FW_VERSION == 100
#if FW_VERSION == 100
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
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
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
    u8 padC[0x38];
    u8 f44;
};

extern "C" s32 func_0000C2B8(s32 a0, s32 a1, s32 a2) {
    ObjC2B8 *self = (ObjC2B8 *)a0;
    s32 r = 0;
    self->f44 = 0;
    if (self->obj != 0) {
        r = self->obj->vEC();
        if (r != 0) {
            if (self->obj != 0) {
                delete self->obj;
            }
            self->obj = 0;
        } else {
            s32 p[3];
            p[0] = 0;
            p[1] = a1;
            p[2] = a2;
            r = self->obj->vD0(p);
            if (r != 0) {
                if (self->obj != 0) {
                    delete self->obj;
                }
                self->obj = 0;
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000C2B8);
#endif

void func_0000C38C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    func_0000EB68((u8 *)arg0);
    func_0000E9D0((s32) arg0, M2C_FIELD(arg0, s32 *, 0x38));
    M2C_FIELD(arg0, s32 *, (0x40 + LAYOUT_150_P4)) = 0;
    M2C_FIELD(arg0, s32 *, (0x48 + LAYOUT_150_P4)) = 0;
    M2C_FIELD(arg0, s8 *, (0x44 + LAYOUT_150_P4)) = 0;
}

void func_0000C3CC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    func_0000EB68((u8 *)arg0);
    func_0000E9D0((s32) arg0, M2C_FIELD(arg0, s32 *, 0x38));
    M2C_FIELD(arg0, s32 *, (0x40 + LAYOUT_150_P4)) = 0;
    M2C_FIELD(arg0, s32 *, (0x48 + LAYOUT_150_P4)) = 0;
    M2C_FIELD(arg0, s8 *, (0x44 + LAYOUT_150_P4)) = 0;
}

#if FW_VERSION == 100
extern "C" {
bool func_000135F0(s32, void *);
bool func_0001366C(s32, void *);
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
    s32 pad10;
    Sub14_C40C *f14;
    u8 pad18[0x10];
    bool f28;
    bool f29;
    u8 pad2A[0xE];
    s32 f38;
    s32 pad3C;
    s32 f40;
    bool f44;
    u8 pad45[3];
    void (*f48)(void);
};

extern "C" s32 func_0000C40C(ObjC40C *self) {
    s32 ret = 0;
    if (self->f0C != 0) {
        Msg1_C40C msg1;
        Msg2_C40C msg2;
        s32 has1 = func_000135F0(self->f0C, &msg1);
        s32 has2 = func_0001366C(self->f0C, &msg2);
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
                        func_0000AF6C((char *)self->f14);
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000C40C);
#endif

s32 func_0000C6DC(void *arg0, s32 *arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (arg1 != NULL) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
        if (temp_v0 != 0) {
            *arg1 = 0;
            if (func_000136E0(temp_v0, ((char *)arg1 + 8)) != 0) {
                *arg1 |= 2;
            }
            if (func_00013754(M2C_FIELD(arg0, s32 *, 0xC), ((char *)arg1 + 4)) != 0) {
                *arg1 |= 1;
            }
            if (func_000137C8(M2C_FIELD(arg0, s32 *, 0xC), ((char *)arg1 + 0x10)) != 0) {
                *arg1 |= 8;
            }
            var_v1 = *arg1 != 0;
        }
    }
    return var_v1;
}

void func_0000C780(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
#if FW_VERSION == 100
    func_00012BF4(M2C_FIELD(arg0, s32 *, 0x18), arg1);
#else
    func_00012BF4(M2C_FIELD(arg0, s32 *, 0x18));
#endif
}

s32 func_0000C7A0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x4C + LAYOUT_150_P4));
}

#if FW_VERSION == 100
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
    u8 pad18[0x28];
    s32 m40;
    s32 m44, m48;
    s32 m4C;
};
extern "C" s32 D_00045684[2][2][2];
extern "C" s32 D_000456A4[2][2][2];
extern "C" const char D_00041928[];
extern "C" const char D_00041940[];
extern "C" s32 func_0000C8A8(ObjC8A8 *self, s32 a1, s32 a2, s32 a3, s32 a4, S28_C8A8 s, bool flag);

extern "C" s32 func_0000C7A8(ObjC8A8 *self, s32 a1, s32 a2, s32 a3, s32 a4, S28_C8A8 s, bool flag) {
    if (self->m8 != 0) {
        if (self->m8->v43() == 0) {
            func_0000C8A8(self, a1, a2, a3, a4, s, flag);
            self->m8->v44();
        }
    }
    return 2;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000C7A8);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041910);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041928);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041940);

#if FW_VERSION == 100
extern "C" s32 func_0000C8A8(ObjC8A8 *self, s32 a1, s32 a2, s32 a3, s32 a4, S28_C8A8 s, bool flag) {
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
            func_0000C780(self, a3);
        } else {
            sce_paf_private_printf(D_00041928, D_00041940, 0x235);
            sce_paf_private_printf("VideoCore::play() returns error(%08x)!!!\n", ret);
        }
    }
    return ret;
}

extern "C" s32 func_0000CA70(s32 arg0, s32 arg1) {
    ObjC8A8 *self = (ObjC8A8 *)arg0;
    s32 ret = 2;
    if (arg1 == -1) {
        arg1 = self->m4C;
    }
    if (self->m14 != 0) {
        func_0000B240(self->m14);
        self->m40 = 0;
    }
    if (self->m8 != 0) {
        if (self->m8->v43() == 0) {
            s32 mode = func_0000E84C((s32)self);
            if (mode != 1) {
                mode = 0;
            }
            s32 val = D_00045684[arg1][self->m4C][mode];
            ret = self->m8->v29(val);
            if (ret == 0) {
                func_0000C780(self, arg1);
            }
            self->m8->v44();
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000C8A8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000CA70);
#endif

#if FW_VERSION == 100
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
    u8 pad18[0x28];
    s32 m40;
    s32 m44, m48;
    s32 m4C;
};
extern "C" s32 D_000456C4[][6];
extern "C" s32 D_000456E4[][6];

extern "C" s32 func_0000CB8C(s32 a0, s32 a1, s32 a2) {
    ObjCB8C *self = (ObjCB8C *)a0;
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
            func_0000C780(self, a1);
        }
        self->m8->v44();
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000CB8C);
#endif

#if FW_VERSION == 100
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
    u8 pad18[0x28];
    s32 m40;
    s32 m44, m48;
    s32 m4C;
};
extern "C" s32 D_00045684[2][2][2];

extern "C" s32 func_0000CCD8(ObjCCD8 *self, s32 a1, s32 a2, s32 a3, s32 a4, S28_CCD8 s) {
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
            func_0000C780(self, a3);
        }
        self->m8->v44();
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000CCD8);
#endif

#if FW_VERSION == 100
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

extern "C" s32 func_0000CE60(s32 a0, s32 a1) {
    ObjCE60 *self = (ObjCE60 *)a0;
    u8 flag = (u8)a1;
    bool arg6 = true;
    s32 ret = 2;
    if (self->m8 != 0 && self->m8->vAC() == 0) {
        InfoCE60 info;
        ret = self->m8->vC8(&info);
        if (ret != 0) {
            self->m8->vB0();
            return ret;
        }
        info.w4 = 2;
        self->m8->vCC(&info);
        if (!flag) {
            if (func_0000FB88((s32)self, info.w0) == 1) {
                info.buf.w[9] = 0;
                arg6 = false;
            }
        }
        ret = func_0000C8A8((ObjC8A8 *)self, info.w0, info.buf.w[9], 0, 0, info.buf, arg6);
        self->m8->vB0();
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000CE60);
#endif

struct VO { void **vt; };
struct CF { u8 pad0[8]; VO *m8; u8 padC[8]; s32 m14; u8 pad18[0x28]; s32 m40; };

extern "C" s32 func_0000CFB0(s32 a, u8 b) {
    CF *t = (CF *)a;
    s32 r = 2;
    if (t->m14 != 0) { func_0000B240(t->m14); t->m40 = 0; }
    if (t->m8 != 0) r = ((s32 (*)(void *, u32))t->m8->vt[7])(t->m8, b);
    return r;
}

typedef s32 (*VF38_Msg)(void *, Msg28);

extern "C" s32 func_0000D030(s32 arg0, Msg28 arg1) {
    void **o = *(void ***) (arg0 + 8);
    if (__builtin_expect(o != 0, 0)) return ((VF38_Msg) (*(void ***) o)[0x38 / 4])(o, arg1);
    return 2;
}

#if FW_VERSION == 100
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
    virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0();
    virtual void vC4();
    virtual s32 vC8(CfgD0B4 *);
    virtual s32 vCC(CfgD0B4 *);
};
struct ObjD0B4 {
    u8 pad0[8];
    SubD0B4 *p8;
};
extern "C" s32 func_0000D0B4(s32 arg0, s32 arg1) {
    ObjD0B4 *a = (ObjD0B4 *)arg0;
    ArgD0B4 *b = (ArgD0B4 *)arg1;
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000D0B4);
#endif

struct Dev0D1FC;
struct DevVt0D1FC { u8 p[0xAC]; s32 (*f0AC)(Dev0D1FC *); s32 (*f0B0)(Dev0D1FC *); u8 pB4[0x3C]; s32 (*f0F0)(Dev0D1FC *, s32); s32 (*f0F4)(Dev0D1FC *); s32 (*f0F8)(Dev0D1FC *, s32 *); s32 (*f0FC)(Dev0D1FC *); s32 (*f100)(Dev0D1FC *, s32); };
struct Dev0D1FC { DevVt0D1FC *vt; };
struct Ob0D1FC { u8 p0[8]; Dev0D1FC *dev; u8 pC[0x40]; s32 w4C; };

extern "C" s32 func_0000D1FC(s32 p0, s32 p1, s32 a2, s32 p3, s32 a4) {
    Ob0D1FC *o = (Ob0D1FC *)p0;
    s32 *out = (s32 *)p1;
    s32 *a3 = (s32 *)p3;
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

s32 func_0000D30C(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xC8 / 4])(p);
    }
    return r;
}

s32 func_0000D348(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xCC / 4])(p);
    }
    return r;
}

s32 func_0000D384(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xC0 / 4])(p);
    }
    return r;
}

s32 func_0000D3C0(s32 *arg0) {
    s32 r = 2;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xBC / 4])(p);
    }
    return r;
}

s32 func_0000D3FC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

extern "C" void func_0000D404(u8 *arg0, s32 arg1) {
    *(s32 *) (arg0 + 0x3C) = arg1;
    if (*(void **) (arg0 + 0x10) != 0) {
        s32 m;
        switch (arg1) { case 1: m = 1; break; case 2: m = 2; break; case 3: m = 3; break; case 0: default: m = 0; break; }
        func_00001AE8(*(void **) (arg0 + 0x10), m);
    }
}

void func_0000D464(s32 arg0, s32 arg1) {
    sce_paf_private_memcpy(arg0 + (0x50 + LAYOUT_150_P4), arg1, (0x11 + LAYOUT_150_P16));
}

s32 func_0000D484(s32 arg0) {
    return arg0 + (0x50 + LAYOUT_150_P4);
}

s32 func_0000D48C(s32 self) {
    s32 r = 2;
    s32 p = M2C_FIELD(self, s32 *, 0x8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32), (0xAC + LAYOUT_201_P8))(p);
    }
    return r;
}

s32 func_0000D4C8(s32 self) {
    s32 r = 2;
    s32 p = M2C_FIELD(self, s32 *, 0x8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32), (0xB0 + LAYOUT_201_P8))(p);
    }
    return r;
}

typedef s32 (*VFAC_D504)(void *);
typedef void (*VFB0_D504)(void *);
extern "C" void func_0000D504(s32 a0);

void func_0000D504(s32 a0) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_D504)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_0000D56C(a0);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_D504)vt[0xB0 / 4])(q);
        }
    }
}

void func_0000D56C(void *arg0) {
    void *sp0;
    s32 sp4;
    s32 temp_v0_4;
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    temp_v0 = M2C_FIELD(arg0, void ***, 8);
    sp4 = 0;
    if (M2C_FIELD(*temp_v0, s32 (**)(void **, void *), (0xFC + LAYOUT_150_P4))(temp_v0, &sp0) != 0) {

    } else {
        temp_v0_2 = M2C_FIELD(arg0, void ***, 8);
        if (M2C_FIELD(*temp_v0_2, s32 (**)(void **, s32, s32 *), (0x118 + LAYOUT_150_P4))(temp_v0_2, sp0, &sp4) == 0) {
            if ((sp4 == 1) || (M2C_FIELD(arg0, s32 *, (0x4C + LAYOUT_150_P4)) != 0)) {
                func_000001DC(2);
            } else {
                temp_v0_3 = M2C_FIELD(arg0, void ***, 8);
                if (M2C_FIELD(*temp_v0_3, s32 (**)(void **, M2C_UNK, M2C_UNK), 0x7C)(temp_v0_3, 2, 1) == 0) {
                    temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x14);
                    if (temp_v0_4 == 0) {
                        M2C_FIELD(arg0, s32 *, (0x40 + LAYOUT_150_P4)) = 1;
                    } else {
                        func_0000B160(temp_v0_4, 0);
                        M2C_FIELD(arg0, s32 *, (0x40 + LAYOUT_150_P4)) = 1;
                    }
                }
            }
        }
    }
}

s32 func_0000D650(s32 arg0) { s32 o = *(s32 *)(arg0 + 8); if (o == 0) return 0; return ((s32 (*)(s32, s32, s32))(*(s32 **)o)[0x2C / 4])(o, 2, 1) == 0; }

typedef s32 (*VFAC_D694)(void *);
typedef void (*VFB0_D694)(void *);
extern "C" void func_0000D694(s32 a0);

void func_0000D694(s32 a0) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_D694)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_0000D6FC(a0);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_D694)vt[0xB0 / 4])(q);
        }
    }
}

#if FW_VERSION == 100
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
    virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0();
    virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0();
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
    u8 pad34[0xC];
    s32 w40;
    u8 pad44[8];
    s32 w4C;
};
extern "C" void func_0000D6FC(s32 arg0) {
    ObjD6FC *a = (ObjD6FC *)arg0;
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
    if (a->p14 != 0) {
        func_0000B160(a->p14, 2);
    }
    a->w40 = 2;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000D6FC);
#endif

#if FW_VERSION == 100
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
extern "C" s32 func_0000D7FC(s32 self_i) {
    S0D7FC *self = (S0D7FC *)self_i;
    s32 ret = 0;
    if (self->f8 != 0) {
        if ((*self->f8)->vAC(self->f8) == 0) {
            u32 a, b;
            if ((*self->f8)->v80(self->f8, &a, &b) == 0) {
                self->f2C = (a == 0) ? 2 : 0;
                self->f30 = 0;
            }
            ret = ((*self->f8)->v74(self->f8, 0) == 0);
            (*self->f8)->vB0(self->f8);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000D7FC);
#endif

void func_0000D8C0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x28) = 1;
}

void func_0000D8CC(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
}

void func_0000D8D4(void *arg0) {
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_s1 != 2) {
        if (func_0000D650((s32) arg0) != 0) {
            temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
            if (temp_v0 == 0) {

            } else {
                func_0000B160(temp_v0, 0);
            }
            M2C_FIELD(arg0, s32 *, 0x40) = 1;
        }
    } else if (func_0000D7FC((s32) arg0) != 0) {
        temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_v0_2 == 0) {
            M2C_FIELD(arg0, s32 *, 0x40) = temp_s1;
        } else {
            func_0000B160(temp_v0_2, 2);
            M2C_FIELD(arg0, s32 *, 0x40) = temp_s1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = -1;
}

extern "C" void func_0000D9F8(void *, s32);

extern "C" void func_0000D980(void **a0, M2C_UNK a1) {
    u8 b = a1;
    void **o = (void **)a0[2];
    if (__builtin_expect(o != 0, 0)) {
        void **v = o;
        void **vt = (void **)*v;
        if (((s32 (*)(void *))vt[0xAC / 4])(v) == 0) {
            func_0000D9F8(a0, b);
            void **o2 = (void **)a0[2];
            register void **vt2 __asm__("$3") = (void **)*o2; /* stand-in */
            ((void (*)(void *))vt2[0xB0 / 4])(o2);
        }
    }
}

#if FW_VERSION == 100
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
};
extern "C" s32 D_000456E4[][6];
extern "C" s32 D_000456C4[][6];

extern "C" void func_0000D9F8(void *self_raw, s32 flag_raw) {
    S_D9F8 *self = (S_D9F8 *) self_raw;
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000D9F8);
#endif

extern "C" void func_0000AC14(s32, s32);

extern "C" void func_0000DAD0(char *self, s32 code) {
    s32 r = 0;
    switch (code) {
    case 0x10: r = scePaf_BB3CBD19(*(s32 *)(self + 4), (s32) "msgvideo_ctrlpnl_fastforward_1", -1); break;
    case 0x11: r = scePaf_BB3CBD19(*(s32 *)(self + 4), (s32) "msgvideo_ctrlpnl_fastforward_2", -1); break;
    case 0x12: r = scePaf_BB3CBD19(*(s32 *)(self + 4), (s32) "msgvideo_ctrlpnl_fastforward_3", -1); break;
    case 0x20: r = scePaf_BB3CBD19(*(s32 *)(self + 4), (s32) "msgvideo_ctrlpnl_fastreverse_1", -1); break;
    case 0x21: r = scePaf_BB3CBD19(*(s32 *)(self + 4), (s32) "msgvideo_ctrlpnl_fastreverse_2", -1); break;
    case 0x22: r = scePaf_BB3CBD19(*(s32 *)(self + 4), (s32) "msgvideo_ctrlpnl_fastreverse_3", -1); break;
    default: break;
    }
    s32 h = *(s32 *)(self + 0x14);
    if (h != 0 && r != 0) func_0000AC14(h, 6);
}

#if FW_VERSION == 100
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
    u8 p28[0x18];
    s32 m40;
    s32 m44, m48;
    s32 m4C;
};

extern "C" void func_000001DC(s32);

extern "C" void func_0000DBAC(s32 arg0, s32 arg1) {
    ObjDBAC *self = (ObjDBAC *)arg0;
    (void)arg1;
    s32 defSpeed = 1;
    if (self->m8 != 0 && self->m8->vAC() == 0) {
        do {
            struct { s32 v0; s32 v4; s32 mode; s32 speed; } st;
            st.v4 = 0;
            if (self->m8->vFC(&st.v0) != 0) break;
            if (self->m8->v118(st.v0, &st.v4) != 0) break;
            if (st.v4 == 1 || self->m4C != 0) {
                func_000001DC(2);
                break;
            }
            if (self->m8->v80(&st.mode, &st.speed) != 0) break;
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
            if (!doSet || self->m8->v7C(-3, st.speed) == 0) {
                if (self->m14 != 0) {
                    s32 p5, p17;
                    switch (st.speed) {
                    case 2: p17 = 0x21; p5 = 7; break;
                    case 3: p17 = 0x22; p5 = 8; break;
                    case 1:
                    default: p17 = 0x20; p5 = 6; break;
                    }
                    if (self->m14 != 0) {
                        func_0000B160(self->m14, p5);
                    }
                    self->m40 = 7;
                    func_0000DAD0((char *)self, p17);
                }
            }
            self->m24 = (st.mode == 0) ? 2 : 0;
        } while (0);
        self->m8->vB0();
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000DBAC);
#endif

typedef s32 (*VFAC_DD80)(void *);
typedef void (*VFB0_DD80)(void *);
extern "C" void func_0000DD80(s32 a0, s32 a1);

void func_0000DD80(s32 a0, s32 a1) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_DD80)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_0000DDF8(a0, a1);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_DD80)vt[0xB0 / 4])(q);
        }
    }
}

#if FW_VERSION == 100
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
    u8 pad18[0x28];
    s32 m40;
    s32 m44, m48;
    s32 m4C;
};
extern "C" void func_000001DC(s32);

extern "C" void func_0000DDF8(s32 a0, s32 a1) {
    ObjDDF8 *self = (ObjDDF8 *)a0;
    struct { s32 v0; s32 v4; s32 mode; s32 speed; } st;
    st.v4 = 0;
    if (self->m8->v63(&st.v0) != 0) return;
    if (self->m8->v70(st.v0, &st.v4) != 0) return;
    if (st.v4 == 1 || self->m4C != 0) {
        func_000001DC(2);
        return;
    }
    if (self->m8->v32(&st.mode, &st.speed) != 0) return;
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
    if (do_set && self->m8->v31(3, st.speed) != 0) return;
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
    if (self->m14 != 0) {
        func_0000B160(self->m14, icon);
    }
    self->m40 = 7;
    func_0000DAD0((char *)self, msg);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000DDF8);
#endif

typedef s32 (*VFAC_DF88)(void *);
typedef void (*VFB0_DF88)(void *);
extern "C" void func_0000DF88(s32 a0);

void func_0000DF88(s32 a0) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_DF88)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_0000DFF0(a0);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_DF88)vt[0xB0 / 4])(q);
        }
    }
}

void func_0000DFF0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x24) != 2) {
        func_0000D56C(arg0);
    } else {
        func_0000D6FC((s32) arg0);
    }
}

extern "C" void func_0000E094(void *);
typedef s32 (*VFAC_E02C)(void *);
typedef void (*VFB0_E02C)(void *);
extern "C" void func_0000E02C(s32 a0);

void func_0000E02C(s32 a0) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_E02C)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_0000E094(a0);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_E02C)vt[0xB0 / 4])(q);
        }
    }
}

#if FW_VERSION == 100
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
    u8 pad18[0x28];
    s32 unk40;
    u8 pad44[8];
    s32 unk4C;
};

extern "C" void func_0000E094(void *a0_) {
    ObjE094 *a0 = (ObjE094 *)a0_;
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000E094);
#endif

extern "C" void func_0000E1D8(void *);
typedef s32 (*VFAC_E170)(void *);
typedef void (*VFB0_E170)(void *);
extern "C" void func_0000E170(s32 a0);

void func_0000E170(s32 a0) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_E170)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_0000E1D8(a0);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_E170)vt[0xB0 / 4])(q);
        }
    }
}

#if FW_VERSION == 100
extern "C" void func_0000E1D8(void *a0_) {
    ObjE094 *a0 = (ObjE094 *)a0_;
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000E1D8);
#endif

#if FW_VERSION == 100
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
    u8 pad18[0x28];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
};
struct ParamE2B4 {
    s32 f00, f04, f08, f0C, f10, f14, f18, f1C, f20;
};

extern "C" s32 func_0000E2B4(s32 a0_, s32 a1, s32 a2) {
    ObjE2B4 *a0 = (ObjE2B4 *)a0_;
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000E2B4);
#endif

#if FW_VERSION == 100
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
    u8 pad18[0x28];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
};

extern "C" s32 func_0000E420(s32 a0_, s32 a1, s32 a2) {
    ObjE420 *a0 = (ObjE420 *)a0_;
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000E420);
#endif

typedef s32 (*VFAC_E5C4)(void *);
typedef void (*VFB0_E5C4)(void *);
extern "C" void func_0000E5C4(s32 a0);

void func_0000E5C4(s32 a0) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_E5C4)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_0000E62C(a0);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_E5C4)vt[0xB0 / 4])(q);
        }
    }
}

void func_0000E62C(void *arg0) {
    void *sp0;
    s32 sp4;
    s32 temp_v0_4;
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    temp_v0 = M2C_FIELD(arg0, void ***, 8);
    sp4 = 0;
    if (M2C_FIELD(*temp_v0, s32 (**)(void **, void *), (0xFC + LAYOUT_150_P4))(temp_v0, &sp0) != 0) {

    } else {
        temp_v0_2 = M2C_FIELD(arg0, void ***, 8);
        if (M2C_FIELD(*temp_v0_2, s32 (**)(void **, s32, s32 *), (0x118 + LAYOUT_150_P4))(temp_v0_2, sp0, &sp4) == 0) {
            if ((sp4 == 1) || (M2C_FIELD(arg0, s32 *, (0x4C + LAYOUT_150_P4)) != 0)) {
                func_000001DC(2);
            } else {
                temp_v0_3 = M2C_FIELD(arg0, void ***, 8);
                if (M2C_FIELD(*temp_v0_3, s32 (**)(void **, M2C_UNK), 0x6C)(temp_v0_3, 1) == 0) {
                    temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x14);
                    if (temp_v0_4 == 0) {

                    } else {
                        func_0000B160(temp_v0_4, 0xC);
                    }
                    M2C_FIELD(arg0, s32 *, (0x40 + LAYOUT_150_P4)) = 5;
                }
            }
        }
    }
}

extern "C" void func_0000E770(void *);
typedef s32 (*VFAC_E708)(void *);
typedef void (*VFB0_E708)(void *);
extern "C" void func_0000E708(s32 a0);

void func_0000E708(s32 a0) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_E708)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_0000E770(a0);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_E708)vt[0xB0 / 4])(q);
        }
    }
}

void func_0000E770(void *arg0) {
    void *sp0;
    s32 sp4;
    s32 temp_v0_4;
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;

    temp_v0 = M2C_FIELD(arg0, void ***, 8);
    sp4 = 0;
    if (M2C_FIELD(*temp_v0, s32 (**)(void **, void *), (0xFC + LAYOUT_150_P4))(temp_v0, &sp0) != 0) {

    } else {
        temp_v0_2 = M2C_FIELD(arg0, void ***, 8);
        if (M2C_FIELD(*temp_v0_2, s32 (**)(void **, s32, s32 *), (0x118 + LAYOUT_150_P4))(temp_v0_2, sp0, &sp4) == 0) {
            if ((sp4 == 1) || (M2C_FIELD(arg0, s32 *, (0x4C + LAYOUT_150_P4)) != 0)) {
                func_000001DC(2);
            } else {
                temp_v0_3 = M2C_FIELD(arg0, void ***, 8);
                if (M2C_FIELD(*temp_v0_3, s32 (**)(void **, M2C_UNK), 0x78)(temp_v0_3, 1) == 0) {
                    temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x14);
                    if (temp_v0_4 == 0) {

                    } else {
                        func_0000B160(temp_v0_4, 0xB);
                    }
                    M2C_FIELD(arg0, s32 *, (0x40 + LAYOUT_150_P4)) = 6;
                }
            }
        }
    }
}

#if FW_VERSION == 100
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
s32 func_0000E84C(s32 a0) {
    Obj0E84C *arg0 = (Obj0E84C *)a0;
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000E84C);
#endif

s32 func_0000E8E8(s32 arg0) {
    s32 o = *(s32 *) (arg0 + 8);
    s32 x = 0;
    if (o != 0) {
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0x100 / 4])(o, &x);
    }
    return x;
}

s32 func_0000E92C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

#if FW_VERSION == 100
extern "C" {
    extern const char D_00041928[];
    extern const char D_00041940[];
}

extern "C" void func_0000E934(u8 *self, u32 vol) {
    if (vol >= 3) {
        return;
    }
    void *core = *(void **)(self + 8);
    if (__builtin_expect(core != 0, 0)) {
        s32 r = ((s32 (*)(void *, u32))(*(void ***)core)[0xD4 / 4])(core, vol);
        if (r != 0) {
            sce_paf_private_printf(D_00041928, D_00041940, 0x6FF);
            sce_paf_private_printf("VideoCore::setVolumeLevel() returns error(%08x)\n", r);
        } else {
            *(u32 *)(self + 0x1C) = vol;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000E934);
#endif

typedef s32 (*VFAC_E9D0)(void *);
typedef void (*VFB0_E9D0)(void *);

void func_0000E9D0(s32 a0, s32 a1) {
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((VFAC_E9D0)(*(void ***)o)[0xAC / 4])(o) == 0) {
            func_0000EA48(a0, a1);
            void **q = *(void ***)(a0 + 8);
            register void **vt __asm__("$3") = *(void ***)q; /* stand-in */
            ((VFB0_E9D0)vt[0xB0 / 4])(q);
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

u8 func_0000EAAC(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x20);
}

typedef void (*VF9C_EAB4)(void *, s32 *);

extern "C" void func_0000EAB4(s32 a0) {
    s32 v = func_0000EC0C(a0);
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        register void **vt __asm__("$3") = (void **)*o; /* stand-in */
        ((VF9C_EAB4)vt[0x9C / 4])(o, &v);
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

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000EB70);
#endif

s32 func_0000EC0C(s32 arg0) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0xF4 / 4])(o, &x);
    }
    return x;
}

s32 func_0000EC50(s32 arg0, s32 arg1) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
        ((s32 (*)(s32, s32, s32 *)) ((s32 *) *(s32 *) o)[0x124 / 4])(o, arg1, &x);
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

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041C58);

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

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041DD8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041DE0);

s32 func_0000EC94(s32 arg0, s32 arg1) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
        ((s32 (*)(s32, s32, s32 *)) ((s32 *) *(s32 *) o)[0x128 / 4])(o, arg1, &x);
    }
    return x;
}

extern const float D_00041E00;
extern const float D_00041E04;

extern "C" float func_0000ECD8(s32 a) {
    return (float)(u32)func_0000EC0C(a) * D_00041E00 / D_00041E04;
}

extern const float D_00041E00 = 30.0f;
extern const float D_00041E04 = 90000.0f;
extern const u32 D_00041E08[2] = {0, 0};

s32 func_0000ED38(s32 arg0) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0xFC / 4])(o, &x);
    }
    return x;
}

s32 func_0000ED7C(s32 arg0) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0x11C / 4])(o, &x);
    }
    return x;
}

u8 func_0000EDC0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x34);
}

u8 func_0000EDC8(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x35);
}

u8 func_0000EDD0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x37);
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

#if FW_VERSION == 100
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

extern "C" s32 func_0000EE38(void *arg0, s32 code) {
    ObjEE38 *self = (ObjEE38 *) arg0;
    char buf[0x40];
    switch (code) {
    case 0x6461:
        return scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041AF0, -1);
    case 0x656E:
        return scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041B08, -1);
    case 0x6465:
        return scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041B20, -1);
    case 0x6669:
        return scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041B38, -1);
    case 0x6974:
        return scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041B50, -1);
    case 0x6672:
        return scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041B68, -1);
    case 0x6573:
        return scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041B80, -1);
    case 0x6B6F:
        return scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041B98, -1);
    case 0x6E6F:
        return scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041BB0, -1);
    case 0x6E6C:
        return scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041BC8, -1);
    case 0x7275:
        return scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041BDC, -1);
    case 0x7A68:
        return scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041BF4, -1);
    case 0x7376:
        return scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041C0C, -1);
    case 0x7074:
        return scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041C24, -1);
    case 0x6A61:
        return scePaf_BB3CBD19(self->f4, (M2C_UNK *) D_00041C40, -1);
    default:
        for (s32 i = 0; i < 0xB6; i++) {
            if (code == D_000453AC[i]) {
                sce_paf_private_snprintf(buf, 0x40, D_00041AD0, ((u32) code >> 8) & 0xFF, code & 0xFF);
                return scePaf_BB3CBD19(self->f4, (M2C_UNK *) buf, -1);
            }
        }
        return (s32) D_00041ACC;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000EE38);
#endif

#if FW_VERSION == 100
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
};
extern "C" s32 sce_paf_private_swprintf(u16 *, s32, const u16 *, ...);
extern "C" const u16 D_00041C58[];
extern "C" const u16 D_00041C60[];
extern "C" const char D_00041C6C[];
extern "C" const char D_00041CA4[];
extern "C" s32 func_0000EE38(void *, s32);

extern "C" s32 func_0000F07C(ObjF07C *self) {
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
        sce_paf_private_swprintf(buf, 0x40, D_00041C58, func_0000EE38(self, s0.m10));
    } else {
        sce_paf_private_swprintf(buf, 0x40, D_00041C60, func_0000EE38(self, s0.m10), s0.mC);
    }
    if (self->m14 != 0) {
        ((void (*)(s32, s32, u16 *))func_0000AC14)(self->m14, 1, buf);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000F07C);
#endif

#if FW_VERSION == 100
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
};
extern "C" const u16 D_00041C58[];
extern "C" const u16 D_00041C60[];
extern "C" const char D_00041CD8[];
extern "C" s32 sce_paf_private_swprintf(u16 *, s32, const u16 *, ...);
extern "C" void sce_paf_private_wcscpy(u16 *, const u16 *);
extern "C" s32 func_0000EE38(void *, s32);

extern "C" s32 func_0000F268(ObjF268 *self) {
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
            sce_paf_private_swprintf(buf, 0x40, D_00041C58, func_0000EE38(self, info.w10));
        } else {
            sce_paf_private_swprintf(buf, 0x40, D_00041C60, func_0000EE38(self, info.w10), info.wC);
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000F268);
#endif

void func_0000F420(s32 arg0) {
    func_000001DC(1);
}

#if FW_VERSION == 100
struct InfoF43C { s32 w0, w4, w8, wC; u8 pad[0x30]; };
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
    virtual s32 v62(InfoF43C *); /* +0xF8 */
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
};
extern "C" const char D_00041CE8[];
extern "C" const char D_00041D04[];
extern "C" const char D_00041D20[];
extern "C" const char D_00041D3C[];

extern "C" void func_0000F43C(ObjF43C *self) {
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
        if (self->m8->v62(&info) == 0 && info.w0 == 1) {
            self->m8->v23(1, info.wC, 0, 2, info.pad);
        }
        self->m8->v44();
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000F43C);
#endif

s32 func_0000F5B8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38);
}

void func_0000F5C0(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x38) + 1;
    M2C_FIELD(arg0, s32 *, 0x38) = temp_v0;
    if (temp_v0 >= 3) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    func_0000EA48((s32) arg0, M2C_FIELD(arg0, s32 *, 0x38));
}

#if FW_VERSION == 100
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
    u8 pad3C[0x10];
    s32 f4C;
};
extern "C" void func_0000F728(ObjF5F8 *);
extern "C" void func_0000F7D8(u8 *);

extern "C" void func_0000F5F8(ObjF5F8 *self) {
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
                func_0000F5C0((s32)self);
                func_0000F728(self);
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000F5F8);
#endif

extern char D_00041D58[];
extern char D_00041D7C[];
extern char D_00041D98[];

extern "C" void func_0000F728(ObjF5F8 *self) {
    s32 s;
    switch (func_0000F5B8((s32) self)) {
    case 0:
        s = scePaf_BB3CBD19(M2C_FIELD(self, s32 *, 4), (M2C_UNK *) D_00041D7C, -1);
        break;
    case 1:
        s = scePaf_BB3CBD19(M2C_FIELD(self, s32 *, 4), (M2C_UNK *) D_00041D98, -1);
        break;
    case 2:
        s = scePaf_BB3CBD19(M2C_FIELD(self, s32 *, 4), (M2C_UNK *) D_00041D58, -1);
        break;
    default:
        s = 0;
        break;
    }
    s32 w = M2C_FIELD(self, s32 *, 0x14);
    if ((w != 0) & (s != 0)) {
        ((void (*)(s32, s32, s32)) func_0000AC14)(w, 4, s);
    }
}

extern "C" void func_0000F7D8(u8 *a0);

extern "C" void func_0000F7D8(u8 *a0) {
    if (*(s32 *)(a0 + 0x38) == 0 && func_0000EAAC(a0) != 0) {
        func_0000EB68(a0);
        if (*(s32 *)(a0 + 0x14) != 0) func_0000B160(*(s32 *)(a0 + 0x14), -1);
        return;
    }
    *(s32 *)(a0 + 0x38) = 0;
    func_0000EA48((s32)a0, 0);
}

#if FW_VERSION == 100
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
    u8 pad3C[0x10];
    s32 w4C;
};
extern "C" void func_0000F848(ObjF848 *a) {
    if (a->w38 == 0) {
        if (func_0000EAAC(a) == 0) return;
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000F848);
#endif

#if FW_VERSION == 100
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
    u8 pad3C[0x10];
    s32 m4C;
};

extern "C" void func_0000F944(ObjF944 *self) {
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000F944);
#endif

void func_0000FA94(s32 arg0, s32 arg1, s32 arg2) {
    func_0000E2B4(arg0, arg1, arg2);
}

void func_0000FAB0(s32 arg0, s32 arg1, s32 arg2) {
    func_0000E420(arg0, arg1, arg2);
}

#if FW_VERSION == 100
extern "C" s32 sce_paf_private_swprintf(u16 *, s32, const u16 *, ...);
extern "C" M2C_UNK D_00041DB8[];
extern "C" const u16 D_00041C58[];
extern "C" const u16 D_00041DD8[];
struct S0FACC {
    u32 f0;
    s32 f4;
    u8 p8[0xC];
    void *f14;
};
extern "C" void func_0000FACC(S0FACC *self) {
    s32 mode = func_0000E92C((s32)self) + 1;
    if (mode >= 3) mode = 0;
    func_0000E934((u8 *)self, mode);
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000FACC);
#endif

extern "C" void *func_0000FB7C(void) { return D_00041DE0; }

typedef s32 (*VF118_FB88)(void *, s32, s32 *);

extern "C" s32 func_0000FB88(s32 a0, s32 a1) {
    s32 v;
    s32 r = 0;
    void **o = *(void ***)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        v = 0;
        if (((VF118_FB88)((void **)*o)[0x118 / 4])(o, a1, &v) == 0) r = v;
    }
    return r;
}

s32 func_0000FBE0(s32 *arg0, void *arg1) {
    s32 r = 0;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xD8 / 4])(p) == 0;
    }
    return r;
}

s32 func_0000FC1C(s32 *arg0) {
    s32 r = 0;
    s32 p = arg0[2];
    if (p) {
        r = ((s32 (*)(s32)) (*(s32 **) p)[0xDC / 4])(p) == 0;
    }
    return r;
}

#if FW_VERSION == 100
struct V0FC58 {
    void *f0[0x17];
    s32 (*v5C)(void *, s32, u32, s32, s32, void *);
    void *f60[0x13];
    s32 (*vAC)(void *);
    void (*vB0)(void *);
    void *fB4[0x11];
    s32 (*vF8)(void *, void *);
};
struct S0FC58 {
    u8 p0[8];
    V0FC58 **f8;
};
extern "C" s32 func_0000FC58(s32 self_i) {
    S0FC58 *self = (S0FC58 *)self_i;
    s32 ret = 0;
    if (self->f8 != 0) {
        (*self->f8)->vAC(self->f8);
        u32 info[4];
        u8 buf[0x30];
        if ((*self->f8)->vF8(self->f8, info) == 0) {
            if (info[0] == 1) {
                ret = ((*self->f8)->v5C(self->f8, 1, info[3], 0, 2, buf) == 0);
            }
        }
        (*self->f8)->vB0(self->f8);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0000FC58);
#endif

u8 func_0000FD18(void) { u8 r = 0; if (D_00045A80 != 0) { r = M2C_FIELD(D_00045A80, u8 *, 0x10); } return r; }

s32 func_0000FD34(void) {
    s32 var_v0;

    if ((D_00045A84 == NULL) || (func_000183E0(D_00045A84, 0) == 0)) {
        func_000001DC(0);
        var_v0 = 0;
    } else {
        func_00000268();
        func_00018454(D_00045A84, 0, 0);
        var_v0 = 1;
    }
    return var_v0;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041E10);

void func_0000FDA0(s32 a, s32 b) {
    if (D_00045A8C) {
        float fa = (float)a * 854.0f * 704.0f / 345600.0f;
        float fb = (float)b * 480.0f / 270.0f;
        func_00007B24(D_00045A8C, (s32)(fa + 0.5f), (s32)(fb + 0.5f));
    }
}

void func_0000FE44(void) {
    int p = (int)D_00045A80;
    if (p) {
        func_00005884(p);
    }
}

s32 func_0000FE78(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045A90;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x20)));
        new ((void *) (temp_v0)) Class_00041F08((s32) (arg0));
        D_00045A90 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

Class_00041F08::Class_00041F08(s32 arg1) : Class_00042AE0(arg1, (s32) &D_00041E30, 1, 1) {
}

void func_0000FF5C(void **a) { void **p = (void **)*a; M2C_FIELD(a, s32 *, 0x14) = 0; typedef void (*F)(void *); F f = (F)p[2]; f(a); }

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041E30);

void func_0000FF84(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x560)));
    new ((void *) (temp_v0)) paf::PhScene((paf::PhWidget*) (0), (paf::PhAppear*) (0));
    M2C_FIELD(arg0, s32 *, 0x14) = temp_v0;
    if (temp_v0 == 0) {

    } else {
        func_00004D84(temp_v0 + 4, (s32) "NavigationMenuPage");
        ((paf::PhHandler *) (M2C_FIELD(arg0, s32 *, 0x14)))->paf::PhHandler::SetCallBack(0x10002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00010074), (void*) ((s32) arg0));
    }
}

extern "C" void func_00010008(u8 *a) { u8 *v = *(u8 **)(a + 4); void *p = *(void **)(v + 0x1C8); if (p) ((paf::View *)v)->PageActivate(p); }

s32 func_00010034(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 != 0) {
        ((paf::PhWidget *) (temp_v0))->paf::PhWidget::DestroyWidget();
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    return 1;
}

struct Mgr10074 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    paf::View *view;
    s32 unk8;
    void *page;
};

extern "C" void func_00010074(s32 a0, s32 a1) {
    s32 *obj = (s32 *) func_00010DB8(a0);
    if (obj != 0) {
        if (func_00010F58((s32) obj, a1) != 0) {
            if ((obj[1] & 5) == 0) {
                Mgr10074 *m = (Mgr10074 *) D_00045A90;
                if (__builtin_expect(m != 0, 0)) {
                    if (func_000171C8((s32) m) == 0) {
                        m->v14();
                        if (m->view != 0 && m->page != 0) {
                            m->view->PageActivate(m->page);
                        }
                    }
                }
            }
        }
    }
}

void func_00010128(void) {
    if (D_00045A88 == 0) {

    } else {
        func_0000D980(D_00045A88, 0);
    }
}

#if FW_VERSION == 100
struct Sub10160 {
    s32 f0;
    s32 f4;
};
struct VObj10160 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8(s32, s32);
};
struct G45A80_10160 {
    u8 pad0[0x14];
    VObj10160 *f14;
};
struct Evt10160 {
    s32 f0;
    u32 f4;
    u8 key;
    u8 flags;
    u8 padA[2];
};

struct KO10E4C;
extern "C" s32 func_00010E4C(KO10E4C *, paf::PhEvent *);
extern "C" void func_00011CA8(void);
extern "C" void func_00011524(void);
extern "C" void func_000022CC(s32);
extern "C" s32 func_0000C7A0(void *);
extern "C" void func_000001DC(s32);
extern "C" void func_0000E1D8(void *);
extern "C" void func_0000E094(void *);

extern "C" void func_00010160(paf::PhWidget *arg0, paf::PhEvent *evtArg, void *user) {
    Evt10160 *evt = (Evt10160 *) evtArg;
    if ((*(u32 *) ((u8 *) evt + 8) >> 8) & 0x80) {
        return;
    }
    Sub10160 *sub = (Sub10160 *) ((s32 (*)(void)) func_00010DB8)();
    if (sub != 0 && func_00010E4C((KO10E4C *) sub, evtArg) != 0) {
        if ((sub->f4 & 5) != 0) {
            G45A80_10160 *g = (G45A80_10160 *) D_00045A80;
            if (g != 0 && g->f14 != 0) {
                g->f14->vB8(0, 0);
            }
        }
        return;
    }
    switch (evt->key) {
    case 28:
        func_00011CA8();
        break;
    case 5:
    case 6:
        func_00011524();
        func_000022CC(1);
        break;
    case 7:
        func_00011524();
        if (D_00045A88 != 0 && func_0000D48C((s32) D_00045A88) == 0) {
            if (func_0000C7A0(D_00045A88) != 0) {
                func_000001DC(2);
            } else {
                if (func_0000E84C((s32) D_00045A88) == 0) {
                    func_0000D6FC((s32) D_00045A88);
                } else {
                    func_0000D56C(D_00045A88);
                }
            }
            func_0000D4C8((s32) D_00045A88);
        }
        break;
    case 29:
        func_0000FD34();
        break;
    case 30:
        func_00011524();
        if (D_00045A88 != 0 && func_0000D48C((s32) D_00045A88) == 0) {
            if (func_0000C7A0(D_00045A88) != 0) {
                func_000001DC(2);
            } else {
                func_0000E1D8(D_00045A88);
            }
            func_0000D4C8((s32) D_00045A88);
        }
        break;
    case 31:
        func_00011524();
        if (D_00045A88 != 0 && func_0000D48C((s32) D_00045A88) == 0) {
            if (func_0000C7A0(D_00045A88) != 0) {
                func_000001DC(2);
            } else {
                func_0000E094(D_00045A88);
            }
            func_0000D4C8((s32) D_00045A88);
        }
        break;
    default:
        evt->f4 = (evt->f4 & 0xFFF0FFFF) | 0x40000;
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00010160);
#endif

extern "C" void func_00010390(s32 a, s32 b) { void *r = (void *)func_00010DB8(a); if (r) func_00010F58((s32)r, b); }

typedef void (*PhCB)(paf::PhWidget *, paf::PhEvent *, void *);
extern "C" void func_00010160(paf::PhWidget *, paf::PhEvent *, void *);

extern "C" void func_000103C8(paf::View *view, void *name) {
    if (D_00045A94 == 0) {
        PageCtl *o = (PageCtl *)D_00045A80;
        if (o != 0) {
            if (!o->opened) {
                if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
                o->opened = 1;
                o->v3();
            }
            if (o->b18) {
                if (func_000171C8((s32)o) == 0) {
                    o->v5();
                    if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
                }
            }
        }
    }
    D_00045A94++;
    paf::PhHandler *h = (paf::PhHandler *)view->PageRoot(name);
    if (h != 0) {
        if (h->IsCallBack(0x80001) == 0) h->SetCallBack(0x80001, (PhCB)func_00010128, 0);
        h->SetCallBack(0x10001, func_00010160, 0);
        h->SetCallBack(0x10002, (PhCB)func_00010390, 0);
    }
}

void func_00010550(void) {
    s32 temp_s0;
    s32 temp_v0;
    void *temp_a0;

    temp_s0 = D_00045B04;
    if (temp_s0 != 0) {
        if (M2C_FIELD(temp_s0, u8 *, 0x10) == 0) {

        } else if (func_000171C8(temp_s0) == 0) {
            M2C_FIELD(M2C_FIELD(temp_s0, void **, 0), M2C_UNK (**)(s32), 0x14)(temp_s0);
            temp_a0 = M2C_FIELD(temp_s0, void **, 4);
            if (temp_a0 != NULL) {
                temp_v0 = M2C_FIELD(temp_s0, s32 *, 0xC);
                if (temp_v0 != 0) {
                    ((paf::View *) (temp_a0))->paf::View::PageActivate((void*) (temp_v0));
                }
            }
        }
    }
}

void func_000105D0(void) {
    s32 temp_v0;

    temp_v0 = D_00045A94 - 1;
    D_00045A94 = temp_v0;
    if (temp_v0 > 0) {

    } else {
        func_0000FE44();
    }
}

#if FW_VERSION == 100
extern "C" {
extern paf::View *D_00045A7C;
void func_00006AD4(void *, void *, void *, s32, s32);
}

struct Obj6AD4 {
    u8 pad[0xB0];
    Obj6AD4(paf::View *v, void *player, s32 plane, s32 core) {
        func_00006AD4(this, v, player, plane, core);
    }
};

extern const char kFailed10608[0x24];

extern "C" s32 func_00010608(s32 arg0) {
    paf::View *view = (paf::View *)arg0;
    D_00045A7C = view;
    if (M2C_FIELD(view, s32 *, 0x50) != 0) {
        M2C_FIELD(view, void **, 0x1D4) = (void *)func_000103C8;
        M2C_FIELD(view, void **, 0x1D8) = (void *)func_00010550;
        M2C_FIELD(view, void **, 0x1DC) = (void *)func_000105D0;
        D_00045A80 = (void *)func_0000FE78(arg0);
        s32 v;
        {
            paf::View::Argument a = view->GetArg("video_player");
            v = a;
            ((Str_00001834 *)a.str)->~Str_00001834();
        }
        D_00045A84 = (void *)v;
        s32 core;
        {
            paf::View::Argument a = view->GetArg("video_core");
            v = a;
            ((Str_00001834 *)a.str)->~Str_00001834();
        }
        core = v;
        {
            paf::View::Argument a = view->GetArg("video_plane");
            v = a;
            ((Str_00001834 *)a.str)->~Str_00001834();
        }
        D_00045A8C = (s32)new Obj6AD4(view, D_00045A84, v, core);
        D_00045A88 = D_00045A78;
        D_00045A94 = 0;
    } else {
        sce_paf_private_printf(kFailed10608);
    }
}
extern const char kFailed10608[0x24] = "Failed to load resource!!\n";
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00010608);
extern s32 D_00045A7C;
#endif

extern "C" void func_000107FC(s32);
struct VX107 { virtual ~VX107(); };

extern "C" void func_00010768(void) {
    s32 p = D_00045A8C;
    if (p != 0) {
        func_000107FC(p);
        operator delete((void *)p);
        D_00045A8C = 0;
    }
    VX107 *v = (VX107 *)D_00045A80;
    if (__builtin_expect(v != 0, 0)) {
        delete v;
        D_00045A80 = 0;
    }
    D_00045A7C = 0;
    D_00045A84 = 0;
    D_00045A88 = 0;
}

#if FW_VERSION == 100
struct PSJSValueImpl {
    void DecRef();
};
struct psjsname_impl {
    void DecRef();
};
struct PSJSGlobals107FC {
    PSJSValueImpl *v[7];
    psjsname_impl *n[31];
};

extern "C" void func_000107FC(s32 arg0) {
    PSJSGlobals107FC *s = (PSJSGlobals107FC *) arg0;
    if (s->n[30]) s->n[30]->DecRef();
    if (s->n[29]) s->n[29]->DecRef();
    if (s->n[28]) s->n[28]->DecRef();
    if (s->n[27]) s->n[27]->DecRef();
    if (s->n[26]) s->n[26]->DecRef();
    if (s->n[25]) s->n[25]->DecRef();
    if (s->n[24]) s->n[24]->DecRef();
    if (s->n[23]) s->n[23]->DecRef();
    if (s->n[22]) s->n[22]->DecRef();
    if (s->n[21]) s->n[21]->DecRef();
    if (s->n[20]) s->n[20]->DecRef();
    if (s->n[19]) s->n[19]->DecRef();
    if (s->n[18]) s->n[18]->DecRef();
    if (s->n[17]) s->n[17]->DecRef();
    if (s->n[16]) s->n[16]->DecRef();
    if (s->n[15]) s->n[15]->DecRef();
    if (s->n[14]) s->n[14]->DecRef();
    if (s->n[13]) s->n[13]->DecRef();
    if (s->n[12]) s->n[12]->DecRef();
    if (s->n[11]) s->n[11]->DecRef();
    if (s->n[10]) s->n[10]->DecRef();
    if (s->n[9]) s->n[9]->DecRef();
    if (s->n[8]) s->n[8]->DecRef();
    if (s->n[7]) s->n[7]->DecRef();
    if (s->n[6]) s->n[6]->DecRef();
    if (s->n[5]) s->n[5]->DecRef();
    if (s->n[4]) s->n[4]->DecRef();
    if (s->n[3]) s->n[3]->DecRef();
    if (s->n[2]) s->n[2]->DecRef();
    if (s->n[1]) s->n[1]->DecRef();
    if (s->n[0]) s->n[0]->DecRef();
    if (s->v[6]) s->v[6]->DecRef();
    if (s->v[5]) s->v[5]->DecRef();
    if (s->v[4]) s->v[4]->DecRef();
    if (s->v[3]) s->v[3]->DecRef();
    if (s->v[2]) s->v[2]->DecRef();
    if (s->v[1]) s->v[1]->DecRef();
    if (s->v[0]) s->v[0]->DecRef();
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000107FC);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00010B9C);
#endif

Class_00041F08::~Class_00041F08() {
    D_00045A90 = 0;
}

Class_00041F30::Class_00041F30(s32 arg1, s32 arg2) : unk4(0), unk8(arg1), unkC(arg2) {
}

Class_00041F30::~Class_00041F30() {
    D_00045A98 = 0;
}

void *func_00010D44(s32 arg0, s32 arg1) {
    s32 var_v0;
    void *temp_v0;

    var_v0 = D_00045A98;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x10)));
        new ((void *) (temp_v0)) Class_00041F30((int) (arg0), (int) (arg1));
        D_00045A98 = (s32) temp_v0;
        var_v0 = (s32) temp_v0;
    }
    return (void *) var_v0;
}

s32 func_00010DB8(s32 arg0) {
    return D_00045A98;
}

#if FW_VERSION == 100
struct VpObj10DC4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    u32 flags;
};
struct VpEv10DC4 {
    u8 pad0[0x1C];
    s32 unk1C;
};
extern "C" void func_00010DC4(paf::PhWidget *, paf::PhTimer *timer, int id, void *) {
    if (((VpEv10DC4 *) timer)->unk1C != 2) return;
    if (D_00045A98 == 0) return;
    if (id == 0x3000008) {
        ((VpObj10DC4 *) D_00045A98)->flags |= 2;
        ((VpObj10DC4 *) D_00045A98)->v6();
    } else if (id == 0x3000009) {
        ((VpObj10DC4 *) D_00045A98)->flags |= 8;
        ((VpObj10DC4 *) D_00045A98)->v7();
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00010DC4);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041F08);

struct K10E4C { float v; float pad[3]; };
extern "C" const K10E4C D_00041F20 = {500.0f, {0, 0, 0}};
struct KO10E4C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    u32 flags;
    paf::PhWidget *w;
};
extern "C" void func_00010DC4(paf::PhWidget *, paf::PhTimer *, int, void *);

extern "C" s32 func_00010E4C(KO10E4C *self, paf::PhEvent *ev) {
    s32 r = 1;
    s32 ret = 0;
    u32 k = ev->unk8;
    if (!((k >> 8) & 0x80)) {
        u32 f = self->flags;
        ret = 1;
        if (!(f & 0xF)) {
            switch (k & 0xFF) {
            case 0x50:
                self->v2();
                break;
            case 0x51:
                self->v3();
                break;
            case 0x52:
                self->flags = f | 1;
                if (self->w != 0) self->w->SetTimeout(0x3000008, D_00041F20.v, func_00010DC4, self);
                break;
            case 0x53:
                self->flags = f | 4;
                if (self->w != 0) self->w->SetTimeout(0x3000009, D_00041F20.v, func_00010DC4, self);
                break;
            default:
                r = 0;
                break;
            }
            ret = r;
        }
    }
    return ret;
}

#if FW_VERSION == 100
struct Ev_10F58 {
    u8 pad0[8];
    u8 key;
};
struct Obj_10F58 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24();
    u32 flags;
    paf::PhHandler *handler;
};
extern "C" s32 func_00010F58(s32 self_, s32 ev_) {
    Obj_10F58 *self = (Obj_10F58 *)self_;
    Ev_10F58 *ev = (Ev_10F58 *)ev_;
    s32 ret = 1;
    switch (ev->key) {
        case 0x52:
            if (self->handler != 0) {
                self->handler->KillTimerCB(0x3000008);
            }
            if (self->flags & 1) {
                if (self->flags & 2) {
                    self->v20();
                } else {
                    self->v10();
                }
            }
            self->flags &= ~3U;
            break;
        case 0x53:
            if (self->handler != 0) {
                self->handler->KillTimerCB(0x3000009);
            }
            if (self->flags & 4) {
                if (self->flags & 8) {
                    self->v24();
                } else {
                    self->v14();
                }
            }
            self->flags &= ~0xCU;
            break;
        default:
            ret = 0;
            break;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00010F58);
#endif

void func_00011068(void *arg0) {
    s32 temp_v0;

    func_00011524();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else if (func_0000D48C(temp_v0) == 0) {
        if (func_0000E84C(M2C_FIELD(arg0, s32 *, 0xC)) == 0) {
            func_0000D6FC(M2C_FIELD(arg0, s32 *, 0xC));
        } else {
            func_0000D56C((void *) M2C_FIELD(arg0, s32 *, 0xC));
        }
        func_0000D4C8(M2C_FIELD(arg0, s32 *, 0xC));
    }
}

extern "C" void func_000110E0_v100(s32 a0) __asm__("func_000110E0");

void func_000110E0_v100(s32 a0) {
    s32 o;
    func_00011524_a(a0);
    o = *(s32 *)(a0 + 0xC);
    if (o != 0) func_0000D980((void **)o, 0);
}

void func_00011124(void *arg0) {
    s32 temp_v0;

    func_00011524();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else {
        func_0000E02C(temp_v0);
    }
}

void func_00011164(void *arg0) {
    s32 temp_v0;

    func_00011524();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else {
        func_0000E170(temp_v0);
    }
}

void func_000111A4(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else if (func_0000D48C(temp_v0) == 0) {
        if (func_0000E84C(M2C_FIELD(arg0, s32 *, 0xC)) != 2) {
            func_0000DDF8(M2C_FIELD(arg0, s32 *, 0xC), 0);
        } else {
            func_0000E770((void *) M2C_FIELD(arg0, s32 *, 0xC));
        }
        func_0000D4C8(M2C_FIELD(arg0, s32 *, 0xC));
    }
}

void func_0001121C(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else if (func_0000D48C(temp_v0) == 0) {
        temp_v0_2 = func_0000E84C(M2C_FIELD(arg0, s32 *, 0xC));
        if (temp_v0_2 != 4) {
            if (temp_v0_2 == 5) {
                func_0000D6FC(M2C_FIELD(arg0, s32 *, 0xC));
            }
        } else {
            func_0000D56C((void *) M2C_FIELD(arg0, s32 *, 0xC));
        }
        func_0000D4C8(M2C_FIELD(arg0, s32 *, 0xC));
    }
}

void func_000112A8(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else {
        func_0000DBAC(temp_v0, 0);
    }
}

void func_000112DC(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else if (func_0000D48C(temp_v0) == 0) {
        if ((u32) (func_0000E84C(M2C_FIELD(arg0, s32 *, 0xC)) - 2) < 2U) {
            func_0000DFF0((void *) M2C_FIELD(arg0, s32 *, 0xC));
        }
        func_0000D4C8(M2C_FIELD(arg0, s32 *, 0xC));
    }
}

struct Q11B78;
extern "C" void func_00011B78(Q11B78 *);
struct MsgBox11AB4;
extern "C" void func_00011AB4(MsgBox11AB4 *o, const u16 *text, u8 flag, s32 unused);

extern "C" void func_00011350(void) {
    PageCtl *o = (PageCtl *)D_00045AA8;
    if (o != 0) {
        if (!o->opened) {
            if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
            o->opened = 1;
            o->v3();
        }
        if (o->b18) {
            if (func_000171C8((s32)o) == 0) {
                o->v5();
                if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
            }
        }
    }
}

extern "C" void func_000349AC(s32);

extern "C" void func_00011418(void) {
    PageCtl *o = (PageCtl *)D_00045AB4;
    if (o != 0) {
        if (!o->opened) {
            if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
            o->opened = 1;
            o->v3();
        }
        if (o->b18) {
            if (func_000171C8((s32)o) == 0) {
                o->v5();
                if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
            }
        }
        func_000349AC(D_00045AB4);
    }
}

void func_000114F0(void) {
    int p = (int)D_00045AB4;
    if (p) {
        func_00005884(p);
    }
}

void func_00011524(void) {
    int p = (int)D_00045AB8;
    if (p) {
        ((void (*)(int))func_0000AF6C)(p);
    }
}

extern "C" void func_00011558(s32 a0) {
    s32 *o = (s32 *)D_00045AB8;
    if (__builtin_expect(o != 0, 0)) {
        void **vt = *(void ***)o;
        o[5] = a0;
        ((void (*)(void *))vt[2])(o);
    }
}

void func_0001159C(s32 a0, u8 a1, s32 a2) {
    s32 r = (s32)D_00045AAC;
    if (r != 0) {
        func_00011B78((Q11B78 *)r);
        PageCtl *o = (PageCtl *)D_00045AAC;
        if (!o->opened) {
            if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
            o->opened = 1;
            o->v3();
        }
        if (o->b18) {
            if (func_000171C8((s32)o) == 0) {
                o->v5();
                if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
            }
        }
        func_00011AB4((MsgBox11AB4 *)D_00045AAC, (const u16 *)a0, a1, a2);
    }
}

void func_000116B4(void) {
    int p = (int)D_00045AAC;
    if (p) {
        func_00005884(p);
    }
}

extern "C" void func_000116E8(s32 a0) {
    s32 *o = (s32 *)D_00045AAC;
    if (__builtin_expect(o != 0, 0)) {
        void **vt = *(void ***)o;
        o[5] = a0;
        ((void (*)(void *))vt[2])(o);
    }
}

void func_00011BDC_a(s32, s32, s32, s32) __asm__("func_00011BDC");

void func_0001172C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045AAC == 0) {

    } else {
        func_00011BDC_a(D_00045AAC, arg0, arg1, arg2);
    }
}

extern "C" s32 func_00034F20(void *, s32, s32, s32);

s32 func_00011774(s32 a0, s32 a1, s32 a2) {
    s32 r = (s32)D_00045AB0;
    if (r != 0) {
        func_000350A0((u8 *)r);
        PageCtl *o = (PageCtl *)D_00045AB0;
        if (!o->opened) {
            if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
            o->opened = 1;
            o->v3();
        }
        if (o->b18) {
            if (func_000171C8((s32)o) == 0) {
                o->v5();
                if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
            }
        }
        r = func_00034F20((void *)D_00045AB0, a0, a1, a2);
    }
    return r;
}

s32 func_0001188C(void) { s32 r = -1; if (D_00045AB0 != 0) { r = M2C_FIELD(D_00045AB0, s32 *, 0x28); } return r; }

extern "C" void func_000118A8(s32 a0) {
    s32 *o = (s32 *)D_00045AB0;
    if (__builtin_expect(o != 0, 0)) {
        void **vt = *(void ***)o;
        o[5] = a0;
        ((void (*)(void *))vt[2])(o);
    }
}

s32 func_000118EC(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045B00;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x30)));
        func_000119A0(temp_v0, arg0);
        D_00045B00 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

extern "C" void func_c42(void *a0, s32 a1, s32 a2, s32 a3, s32 a4) __asm__("_ZN14Class_00042AE0C2Eiiii");
extern "C" s32 D_00042188;

extern "C" void func_00011950(char *self, s32 a1) {
    func_c42(self, a1, (s32)&D_00042188, 0, 0);
    *(s32 *)self = (s32)&D_00042708;
    *(s32 *)(self + 0x20) = 0;
    *(s32 *)(self + 0x24) = 0;
    *((u8 *)self + 0x28) = 0;
    *(s32 *)(self + 0x2C) = 0;
}

extern "C" void func_000119A0_d(char *self, s32 a1) __asm__("func_000119A0");

extern "C" void func_000119A0_d(char *self, s32 a1) {
    func_c42(self, a1, (s32)&D_00042188, 0, 0);
    *(s32 *)self = (s32)&D_00042708;
    *(s32 *)(self + 0x20) = 0;
    *(s32 *)(self + 0x24) = 0;
    *((u8 *)self + 0x28) = 0;
    *(s32 *)(self + 0x2C) = 0;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041F30);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041F58);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041F6C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041F7C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041F90);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041FA4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041FB8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041FD4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041FE8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00041FFC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042014);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042028);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042040);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042058);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004206C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042084);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004209C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000420B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000420CC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000420E4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000420F4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004210C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042120);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042138);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004214C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004216C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042188);

#if FW_VERSION == 100
namespace paf {
}
struct Wgt119F0 {
    virtual bool IsInherit(const char *);
};

extern "C" void func_000119F0(void *arg0) {
    paf::PhWidget *w = M2C_FIELD(arg0, paf::PhWidget **, 0x14);
    if (__builtin_expect(w != NULL, 0)) {
        M2C_FIELD(arg0, paf::PhWidget **, 0x20) =
            (__builtin_expect(w->FindChild("messageText", 0) != NULL, 0) &&
             ((Wgt119F0 *)M2C_FIELD(arg0, paf::PhWidget **, 0x14)->FindChild("messageText", 0))->IsInherit(paf::PhText::WidgetType()))
            ? M2C_FIELD(arg0, paf::PhWidget **, 0x14)->FindChild("messageText", 0)
            : NULL;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000119F0);
#endif

void func_00011A9C(void) {
    if (D_00045B00 != NULL) {
        M2C_FIELD(D_00045B00, s32 *, 0x24) = 0;
    }
}

#if FW_VERSION == 100
extern "C" vsh::MessageDialog *sceVshCommonGui_FE305D6D(paf::PhWidget *scene, VWStr *msg, s32 type, void (*cb)(void), s32 arg);

struct MsgBox11AB4 {
    u8 pad0[0x10];
    u8 enabled;
    u8 pad11[3];
    paf::PhWidget *scene;
    u8 pad18[0xC];
    vsh::MessageDialog *dialog;
    u8 flag28;
};

struct VWStrLocal_11AB4 {
    VWStr str;
    s32 unk08[6];
};

extern "C" void func_00011AB4(MsgBox11AB4 *o, const u16 *text, u8 flag, s32 unused) {
    if (o->enabled == 0) {
        return;
    }
    o->flag28 = flag;
    paf::PhWidget *scene = (o->scene != 0 && o->scene->vIsInherit(paf::PhScene::WidgetType())) ? o->scene : 0;
    VWStrLocal_11AB4 msg;
    msg.str.Assign(text);
    o->dialog = sceVshCommonGui_FE305D6D(scene, &msg.str, 2, func_00011A9C, 0);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00011AB4);
#endif

struct Q11B78 { u8 pad0[0x10]; u8 b10; u8 pad11[0x17]; u8 b28; u8 pad29[3]; void (*cb)(); };

extern "C" void func_00011B78(Q11B78 *o) {
    if (o->b10) {
        func_00005884((s32)o);
        if (o->b28) {
            if (o->cb) o->cb();
        }
        o->cb = 0;
        o->b28 = 0;
    }
}

void func_00011BDC(s32 arg0) {
    if (*(u8 *) (arg0 + 0x28) == 0) {
        *(s32 *) (arg0 + 0x2C) = 0;
        func_00005884(arg0);
    }
}

extern "C" void func_00011C0C(s32 a0, s32 *a1) {
    if (a1[7] == 2) {
        s32 o = D_00045AAC;
        if (o != 0) {
            void (*cb)(void) = *(void (**)(void))(o + 0x2C);
            func_000116B4();
            if (cb != 0) cb();
        }
    }
}

s32 func_00011C64(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_v0 != 0) {
        ((vsh::MessageDialog *) (temp_v0))->vsh::MessageDialog::HideDelete();
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    return 1;
}

extern "C" void func_00011CA8(void) {
    PageCtl *o = (PageCtl *)D_00045AA4;
    if (o != 0) {
        if (!o->opened) {
            if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
            o->opened = 1;
            o->v3();
        }
        if (o->b18) {
            if (func_000171C8((s32)o) == 0) {
                o->v5();
                if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
            }
        }
    }
}

void func_00011D70(void) {
    int p = (int)D_00045AA4;
    if (p) {
        func_00005884(p);
    }
}

extern "C" void func_00011DA4(s32 a0) {
    s32 *o = (s32 *)D_00045AA4;
    if (__builtin_expect(o != 0, 0)) {
        void **vt = *(void ***)o;
        o[5] = a0;
        ((void (*)(void *))vt[2])(o);
    }
}

s32 func_00011DE8(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045B04;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x3C)));
        new ((void *) (temp_v0)) Class_000426E8((s32) (arg0));
        D_00045B04 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

Class_000426E8::Class_000426E8(s32 arg1) : Class_00042AE0(arg1, (s32) &D_000421A0, 1, 2), unk20(0), unk24(0), unk28(0), unk2C(0), unk30(-1), unk34(0), unk35(0), unk36(0), unk38(0) {
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000421A0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000421AC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000421B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000421D0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000421DC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000421FC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042208);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042228);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042234);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042258);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042268);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042284);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042294);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000422B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000422BC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000422D8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000422E0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000422F8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042300);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042318);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042324);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004232C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042344);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042350);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004235C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004237C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042388);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000423A8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000423B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000423C8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000423D4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000423DC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000423F8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042404);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004240C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042424);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042430);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004243C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042454);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042460);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042468);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042480);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004248C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042498);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000424B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000424C0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000424CC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000424E4);

#if FW_VERSION == 100
struct BtnDesc11F1C {
    const char *tex;
    const char *label;
    const char *focusTex;
};

struct BtnTbl11F1C {
    BtnDesc11F1C d[19];
};

struct VAlloc11F1C {
    ~VAlloc11F1C() {}
};

struct WStr11F1C {
    char *buf;
    s32 len;
    s32 cap;
    WStr11F1C(const u16 *t, const VAlloc11F1C &a = VAlloc11F1C()) : buf(&PRX_ZERO), len(0) {
        ((WStr11F1C &(*)(WStr11F1C *, const u16 *))func_0000BDFC)(this, t);
    }
    ~WStr11F1C() { ((VWStr *)this)->~VWStr(); }
};

struct TbWid11F1C : public paf::PhWidget {
    void SetTex(const paf::SurfaceRCPtr<paf::Surface> &t, s32 idx) {
        ((void (*)(TbWid11F1C *, const paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)this)[0xA8 / 4])(this, t, idx);
    }
    void SetText(const WStr11F1C &s, s32 idx) {
        ((void (*)(TbWid11F1C *, const WStr11F1C &, s32))(*(void ***)this)[0xB0 / 4])(this, s, idx);
    }
};

struct Evt123E4;
struct Evt126E4;
struct Ev12A00;
struct Obj12A00;
extern "C" {
void func_00032710(void *, void *, s32);
void func_000126E4(void *, Evt126E4 *);
void func_000128B0(s32, s32);
void func_000123E4(void *, Evt123E4 *);
void func_00012A00(void *, Ev12A00 *, Obj12A00 *);
void func_0000015C(void *, s32);
}

struct Toolbar11F1C {
    u8 pad[0x520];
    Toolbar11F1C(void *parent, s32 arg) {
        ((void (*)(Toolbar11F1C *, void *, s32))func_00032710)(this, parent, arg);
    }
};

struct Obj11F1C {
    u8 pad0[4];
    paf::View *view4;
    u8 pad8[0xC];
    paf::PhWidget *m14;
    u8 pad18[8];
    TbWid11F1C *m20;
    void *m24;
    s32 m28;
    s32 m2C;
    u8 pad30[4];
    u8 b34;
    u8 b35;
    u8 b36;
    u8 pad37;
    s32 m38;
};

extern "C" {
extern const BtnTbl11F1C D_000424E4;
extern const f32 D_000426C4;
extern const f32 D_000426C8;
extern const f32 D_000426CC;
void func_00033114(void *);
void func_00033178(void *);
s32 sce_paf_private_sprintf(char *, const char *, ...);
}

typedef void (*PhCb11F1C)(paf::PhWidget *, paf::PhEvent *, void *);

extern "C" void func_00011F1C(Obj11F1C *self) {
    BtnTbl11F1C tbl = D_000424E4;
    self->m24 = (void *)D_00045A78;
    self->m28 = D_00045B84;
    self->m2C = ((s32 (*)(void))func_00010DB8)();
    self->m14->SetCallBack(0x10001, (PhCb11F1C)func_000126E4, self);
    self->m14->SetCallBack(0x10002, (PhCb11F1C)func_000128B0, self);
    TbWid11F1C *tb = (TbWid11F1C *)new Toolbar11F1C(self->m14, 0);
    self->m20 = tb;
    if (tb != NULL) {
        func_00033114(tb);
        func_00004D84((s32)self->m20 + 4, (s32)"videoToolbar");
        self->m20->SetCallBack(0x80001, (PhCb11F1C)func_000123E4, self);
        self->m20->SetCallBack(0x80002, (PhCb11F1C)func_00012934, self);
        self->m20->SetCallBack(0x80003, (PhCb11F1C)func_00012A00, self);
        paf::View *v = (paf::View *)paf::View::Find("video_plugin");
        for (s32 i = 0; i < 19; i++) {
            const char *texName = tbl.d[i].tex;
            if (self->view4 != NULL) {
                if (texName != NULL) {
                    char buf[0x20];
                    const char *fName = tbl.d[i].focusTex;
                    if (__builtin_expect(fName != NULL, 0)) {
                        paf::SurfaceRCPtr<paf::Surface> t = self->view4->GetTexture(fName);
                        self->m20->SetTex(t, i + 0x2000001);
                    } else {
                        sce_paf_private_sprintf(buf, "%s_focus", texName);
                        paf::SurfaceRCPtr<paf::Surface> t = self->view4->GetTexture(buf);
                        self->m20->SetTex(t, i + 0x2000001);
                    }
                } else {
                    texName = "button";
                }
                {
                    paf::SurfaceRCPtr<paf::Surface> t = self->view4->GetTexture(texName);
                    self->m20->SetTex(t, i + 1);
                }
            }
            if (v != NULL) {
                WStr11F1C ws((const u16 *)scePaf_BB3CBD19((s32)v, (M2C_UNK *)tbl.d[i].label, -1));
                self->m20->SetText(ws, i + 1);
            }
        }
        func_00033178(self->m20);
        TbWid11F1C *w = self->m20;
        w->SetPos_ontimer(vec4(D_000426C4, D_000426C8, 0.0f, D_000426CC), (paf::PhWidget *)0);
        w->KillTimerCB(0x1000001);
    }
    self->b34 = 0;
    self->b35 = 0;
    self->b36 = 0;
    self->m38 = 0;
    func_0000015C((void *)func_00012CA0, (s32)self);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00011F1C);
#endif

typedef struct V4 { float x, y, z, w; } V4;
extern V4 D_00045AC0, D_00045AD0, D_00045AE0, D_00045AF0;
extern float D_0004583C;

#if FW_VERSION == 100
extern "C" void func_000339C4(void *, s32);

extern "C" void func_000122CC(void *arg0) {
    void *temp_v0;
    s32 var_a1;
    s32 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_v0 != NULL) {
        var_a1 = M2C_FIELD(arg0, s32 *, 0x30);
        if (var_a1 < 0) {
            var_a1 = 6;
        }
        func_000339C4(temp_v0, var_a1);
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_v0_2 != 0 && func_0000ED38(temp_v0_2) != 0) {
        func_00012B90((s32) arg0, func_0000ED38(M2C_FIELD(arg0, s32 *, 0x24)));
        func_00012BF4((s32) arg0, func_0000C7A0((void *) M2C_FIELD(arg0, s32 *, 0x24)));
    }
    if (M2C_FIELD(arg0, void **, 0x20) != NULL) {
        func_00033AA0(M2C_FIELD(arg0, void **, 0x20), &D_00045AC0, &D_00045AD0, &D_00045AE0, &D_00045AF0);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000122CC);
#endif

s32 func_00012394(s32 arg0) {
    void *temp_v1;

    func_0000019C((s32) &func_00012CA0, arg0);
    temp_v1 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_v1 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(temp_v1, s32 *, (0x4B0 + LAYOUT_260_P40));
    }
    M2C_FIELD(arg0, void **, 0x20) = NULL;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, (0x38 + LAYOUT_260_M4)) = 0;
    return 1;
}

#if FW_VERSION == 100
struct G45B04_123E4 {
    u8 pad0[0x24];
    s32 f24;
    s32 f28;
    u8 pad2C[0xC];
    u32 f38;
};
struct Evt123E4 {
    s32 f0;
    s32 f4;
    s32 cmd;
};

extern "C" void func_00011350(void);
extern "C" void func_0001865C(s32);
extern "C" void func_000185D0(s32);
extern "C" void func_0001874C(s32);
extern "C" void func_00000234(void);
extern "C" void func_0000DBAC(s32, s32);
extern "C" void func_0000DDF8(s32, s32);

extern "C" void func_000123E4(void *arg0, Evt123E4 *evt) {
    G45B04_123E4 *g = (G45B04_123E4 *) D_00045B04;
    if (g == 0) {
        return;
    }
    s32 player = g->f24;
    if (player == 0 || g->f28 == 0) {
        return;
    }
    func_000116B4();
    switch (evt->cmd) {
    case 7:
        func_00011524();
        func_00011350();
        func_00011D70();
        break;
    case 0:
        func_00011524();
        if (func_0000FD34() != 0) {
            func_00011D70();
        }
        break;
    case 1:
        func_00011524();
        func_0001865C(((G45B04_123E4 *) D_00045B04)->f28);
        break;
    case 2:
        func_00011524();
        func_000185D0(((G45B04_123E4 *) D_00045B04)->f28);
        break;
    case 3:
        func_00011524();
        func_0001874C(((G45B04_123E4 *) D_00045B04)->f28);
        break;
    case 4:
        func_00011524();
        func_0000FACC((S0FACC *) player);
        break;
    case 5:
        func_0000F43C((void *) player);
        break;
    case 6:
        func_00011524();
        func_00000234();
        break;
    case 8:
        func_00011524();
        func_0000E170(player);
        break;
    case 9:
        func_00011524();
        func_0000E02C(player);
        break;
    case 10:
        func_00011524();
        func_0000DBAC(player, 0);
        ((G45B04_123E4 *) D_00045B04)->f38 |= 2;
        break;
    case 11:
        func_00011524();
        if (func_0000D48C(player) == 0) {
            if (func_0000E84C(player) == 2) {
                func_0000E770((void *) player);
            } else {
                func_0000DDF8(player, 0);
            }
            func_0000D4C8(player);
        }
        ((G45B04_123E4 *) D_00045B04)->f38 |= 1;
        break;
    case 12:
        func_00011524();
        func_0000E708(player);
        break;
    case 13:
        func_00011524();
        func_0000E5C4(player);
        break;
    case 14:
        func_00011524();
        func_0000D504(player);
        break;
    case 15:
        func_00011524();
        if (func_0000D48C(player) == 0) {
            if (func_0000E84C(player) == 2) {
                func_0000D56C((void *) player);
            } else {
                func_0000D6FC(player);
            }
            func_0000D4C8(player);
        }
        break;
    case 16:
        func_00011524();
        func_0000D980((void **) player, 0);
        break;
    case 17:
        func_00011524();
        func_0000F5F8((ObjF5F8 *) player);
        break;
    case 18:
        func_00011524();
        func_0000F848((ObjF848 *) player);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000123E4);
#endif

#if FW_VERSION == 100
struct Sub2C_126E4 {
    s32 f0;
    s32 f4;
};
struct Obj45B04_126E4 {
    u8 pad0[0x10];
    u8 f10;
    u8 pad11[0xF];
    paf::PhDispatcher *f20;
    s32 f24;
    s32 f28;
    Sub2C_126E4 *f2C;
    u8 pad30[8];
    s32 f38;
};
struct Evt126E4 {
    s32 f0;
    s32 f4;
    u8 key;
    u8 flags;
    u8 padA[2];
};

extern "C" void func_000022CC(s32);

extern "C" void func_000126E4(void *arg0, Evt126E4 *evt) {
    if ((*(u32 *) ((u8 *) evt + 8) >> 8) & 0x80) {
        return;
    }
    Obj45B04_126E4 *g = (Obj45B04_126E4 *) D_00045B04;
    if (g == 0 || g->f24 == 0 || g->f38 != 0) {
        return;
    }
    if (g->f2C != 0 && func_00010E4C((KO10E4C *) g->f2C, (paf::PhEvent *) evt) != 0) {
        Obj45B04_126E4 *g2 = (Obj45B04_126E4 *) D_00045B04;
        if ((g2->f2C->f4 & 5) != 0 && g2->f20 != 0) {
            g2->f20->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 player = ((Obj45B04_126E4 *) D_00045B04)->f24;
    func_000116B4();
    switch (evt->key) {
    case 27:
    case 28:
        if (((Obj45B04_126E4 *) D_00045B04)->f10 != 0) {
            func_00011D70();
        }
        break;
    case 5:
    case 6:
        func_00011524();
        func_000022CC(1);
        break;
    case 7:
        func_00011524();
        if (func_0000D48C(player) == 0) {
            if (func_0000E84C(player) == 0) {
                func_0000D6FC(player);
            } else {
                func_0000D56C(player);
            }
            func_0000D4C8(player);
        }
        break;
    case 29:
        func_00011524();
        if (func_0000FD34() != 0) {
            func_00011D70();
        }
        break;
    case 30:
        func_00011524();
        func_0000E170(player);
        break;
    case 31:
        func_00011524();
        func_0000E02C(player);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000126E4);
#endif

extern "C" s32 func_00010F58(s32 a, s32 b);
extern "C" void q_sei(s32 t, s32 a, float f, s32 b) __asm__("_ZN3paf12PhDispatcher14SetEventIgnoreEifb");

extern "C" void func_000128B0(s32 x, s32 a1) {
    s32 t;
    if (D_00045B04 != 0 && (t = M2C_FIELD(D_00045B04, s32 *, 0x2C)) != 0) {
        if (func_00010F58(t, a1) != 0) {
            if (!(M2C_FIELD(M2C_FIELD(D_00045B04, s32 *, 0x2C), s32 *, 4) & 5)) {
                s32 e = M2C_FIELD(D_00045B04, s32 *, 0x20);
                if (e != 0) q_sei(e, 0, 0.0f, 1);
            }
        }
    }
}

void func_00012934(s32 arg0, void *arg1, void *arg2) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0;

    if ((arg2 != NULL) && (M2C_FIELD(arg2, u8 *, 0x10) != 0) && (temp_a0 = M2C_FIELD(arg2, s32 *, 0x24), (temp_a0 != 0))) {
        temp_a1 = M2C_FIELD(arg1, s32 *, 8);
        switch (temp_a1) {                          /* irregular */
        case 11:
            if (func_0000D48C(temp_a0) == 0) {
                temp_v0 = func_0000E84C(M2C_FIELD(arg2, s32 *, 0x24));
                if (temp_v0 != 4) {
                    if (temp_v0 == 5) {
                        M2C_FIELD(arg2, s8 *, 0x36) = 1;
                    }
                } else {
                    M2C_FIELD(arg2, s8 *, 0x34) = 1;
                }
                func_0000D4C8(M2C_FIELD(arg2, s32 *, 0x24));
            }
            break;
        case 10:
            if ((u32) (func_0000E84C(temp_a0) - 2) < 2U) {
                M2C_FIELD(arg2, s8 *, 0x35) = 1;
            }
            break;
        }
    }
}

#if FW_VERSION == 100
struct Ev12A00 { s32 w0, w4, w8; };
struct Obj12A00 {
    u8 pad0[0x10];
    u8 m10;
    u8 pad11[0x13];
    s32 m24;
    u8 pad28[0xC];
    u8 m34;
    u8 m35;
    u8 m36;
};
struct G45B04 { u8 pad[0x38]; u32 m38; };

extern "C" void func_00012A00(void *a0, Ev12A00 *ev, Obj12A00 *self) {
    if (self == 0 || self->m10 == 0 || self->m24 == 0) return;
    s32 m24 = self->m24;
    s32 code = ev->w8;
    if (code == 10) {
        if (func_0000D48C(m24) == 0) {
            s32 t = func_0000E84C(m24);
            if ((u32)(t - 2) < 2 && self->m35 != 0) {
                func_0000DFF0(m24);
            }
            func_0000D4C8(m24);
        }
        G45B04 *g = (G45B04 *)D_00045B04;
        self->m35 = 0;
        g->m38 &= ~2;
    } else if (code == 11) {
        if (func_0000D48C(m24) == 0) {
            s32 t = func_0000E84C(m24);
            if (t == 4) {
                if (self->m34 != 0) {
                    self->m34 = 0;
                    func_0000D56C(m24);
                }
            } else if (t == 5) {
                if (self->m36 != 0) {
                    self->m36 = 0;
                    func_0000D6FC(m24);
                }
            }
            func_0000D4C8(m24);
        }
        ((G45B04 *)D_00045B04)->m38 &= ~1;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00012A00);
#endif

extern "C" void func_00012B54(s32 a0, s32 *a1);

void func_00012B54(s32 a0, s32 *a1) {
    if (a1[0] & 8) {
        if (*(s32 *)(a0 + 0x24) != 0) func_00012B90(a0, a1[4]);
    }
}

struct O12B90 { u8 p[0x20]; void *w20; s32 w24; };

void func_00012B90(s32 a0, s32 a1) {
    O12B90 *o = (O12B90 *)a0;
    u32 t = func_0000FB88(o->w24, a1);
    if (o->w20 != 0) {
        s32 x;
        switch (t) {
        case 0: x = 0; break;
        case 1: x = 1; break;
        case 2: x = 2; break;
        default: x = 0; break;
        }
        func_00033B80(o->w20, x);
    }
}

void func_00012BF4(s32 obj, s32 arg1) {
    void *p = *(void **) (obj + 0x20);
    if (p != 0) {
        switch (arg1) {
        case 0:
            func_00033BAC(p, arg1);
            break;
        case 1:
            func_00033BAC(p, arg1);
            break;
        }
    }
}

void func_00012C38(s32 arg0, u8 arg1) {
    s32 p = *(s32 *)(arg0 + 0x20);
    if (p) {
        ((void (*)(void *, s32)) func_00033BCC)((void *) p, arg1);
    }
}

void func_00012C6C(s32 arg0, u8 arg1) {
    s32 p = *(s32 *)(arg0 + 0x20);
    if (p) {
        ((void (*)(void *, s32)) func_00033BF4)((void *) p, arg1);
    }
}

void func_00012CA0(s32 a0, void *a1) {
    if (a1 != 0) func_00012B54((s32)a1, (s32 *)a0);
}

void func_00012CCC(void **arg0) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32), 0x6C)(arg0, 6, 9);
}

void func_00012CF4(void **arg0) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32), 0x6C)(arg0, 6, 3);
}

void func_00012D1C(s32 view) {
    D_00045AA0 = view;
    paf::View *sys = (paf::View *) paf::View::Find("system_plugin");
    if (sys != 0) {
        ViViewHooks *hooks = (ViViewHooks *) sys->GetInterface(1);
        if (hooks != 0) {
            hooks->unk1C((paf::View *) D_00045AA0);
            hooks->unk20((paf::View *) D_00045AA0);
        }
    }
    ((paf::View *) D_00045AA0)->SetEventHandler(D_00045704);
    D_00045AA4 = func_00011DE8(D_00045AA0);
    D_00045AA8 = func_00034170(D_00045AA0);
    D_00045AAC = func_000118EC(D_00045AA0);
    D_00045AB0 = (void *) func_00034D98(D_00045AA0);
    D_00045AB4 = func_00034610(D_00045AA0);
    D_00045AB8 = func_0000A424(D_00045AA0);
    D_00045ABC = func_00034BB8(D_00045AA0);
    func_000168BC(D_00045AA0);
}

#if FW_VERSION == 100
struct DelObj12E14 { virtual ~DelObj12E14(); };

extern "C" void func_00012E14(void) {
    func_000168E0();
    if (D_00045ABC != 0) {
        delete (DelObj12E14 *)D_00045ABC;
        D_00045ABC = 0;
    }
    if (D_00045AB8 != 0) {
        func_00005884((void *)D_00045AB8);
        if (D_00045AB8 != 0) {
            delete (DelObj12E14 *)D_00045AB8;
        }
        D_00045AB8 = 0;
    }
    if (D_00045AB4 != 0) {
        delete (DelObj12E14 *)D_00045AB4;
        D_00045AB4 = 0;
    }
    if (D_00045AB0 != 0) {
        delete (DelObj12E14 *)D_00045AB0;
        D_00045AB0 = 0;
    }
    if (D_00045AAC != 0) {
        delete (DelObj12E14 *)D_00045AAC;
        D_00045AAC = 0;
    }
    if (D_00045AA8 != 0) {
        delete (DelObj12E14 *)D_00045AA8;
        D_00045AA8 = 0;
    }
    if (D_00045AA4 != 0) {
        delete (DelObj12E14 *)D_00045AA4;
        D_00045AA4 = 0;
    }
    D_00045AA0 = 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00012E14);
#endif

void func_00012F54(V4 *a, V4 *b, V4 *c, V4 *d, float f) {
    D_00045AC0 = *a; D_00045AD0 = *b; D_00045AE0 = *c; D_00045AF0 = *d; D_0004583C = f;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000426C4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000426C8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000426CC);

#if FW_VERSION == 100
struct Vec4Init13000 {
    float x, y, z, w;
    void init(float a, float b, float c, float d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};

s32 func_00013000(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init13000 *) &D_00045AC0)->init(1.0f, 1.0f, 1.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init13000 *) &D_00045AD0)->init(1.0f, 1.0f, 1.0f, 0.5f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init13000 *) &D_00045AE0)->init(0.2f, 0.2f, 0.2f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init13000 *) &D_00045AF0)->init(0.2f, 0.2f, 0.2f, 0.5f);
    }
}

/* 3 zero words (pad + vtable header before D_000426E8 at 0x426E8, KEY-1) */
extern const u32 D_000426DC_v100[3] = { 0, 0, 0 };
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00013000);
#endif

void func_00013098(void) {
    func_00013000(1, 0xFFFF);
}

Class_000426E8::~Class_000426E8() {
    D_00045B04 = 0;
}

Class_00042708::~Class_00042708() {
    D_00045B00 = NULL;
}

#if FW_VERSION == 100
extern "C" const char D_00042720[];
extern "C" s32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
Class_00042738::Class_00042738() {
    m8 = 0;
    m28 = false;
    m2C = 0;
    m30 = false;
    m4 = 0;
    m34 = 0;
    m38 = false;
    m3C = 0;
    m40 = false;
    m44 = sceKernelCreateSema(D_00042720, 0x100, 1, 1, 0);
    m10 = 0;
    m14 = 0;
    m18 = 0;
    m1C = 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00013190);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00013214);
#endif

Class_00042738::~Class_00042738() {
    sceKernelDeleteSema(M2C_FIELD(this, s32 *, 0x44));
    M2C_FIELD(this, M2C_UNK **, 0) = &D_00042760;
}

#if FW_VERSION == 100
struct SemaLock13360 {
    s32 *sema;
    SemaLock13360(s32 *s) : sema(s) { sceKernelWaitSema(*sema, 1, 0); }
    ~SemaLock13360() { sceKernelSignalSema(*sema, 1); }
};

struct Msg13360 {
    s32 w[6];
};

struct Queue13360 {
    s32 w0;
    s32 seq;
    s32 w8;
    bool bC;
    u8 padD[3];
    Msg13360 msg;
    bool b28;
    u8 pad29[0x1B];
    s32 sema44;
};

extern "C" s32 func_00013360(Queue13360 *self, Msg13360 msg) {
    SemaLock13360 lock(&self->sema44);
    s32 cur = self->w8;
    if (msg.w[1] != cur) {
        self->w8 = msg.w[1];
        self->bC = true;
    }
    sce_paf_private_memcpy(&self->msg, &msg, sizeof(Msg13360));
    self->b28 = true;
    return self->seq++;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00013360);
#endif

#if FW_VERSION == 100
struct Mbox_func_00013428 { s32 unk0; s32 count; u8 pad8[0x24]; void *val; bool flag; u8 pad[0x13]; s32 sema; };

extern "C" s32 func_00013428(Mbox_func_00013428 *arg0, void *arg1) {
    SemaLock lock(&arg0->sema);
    arg0->val = arg1;
    arg0->flag = 1;
    return arg0->count++;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00013428);
#endif

struct Mbox_func_000134A4 { s32 unk0; s32 count; u8 pad8[0x2C]; s32 val; bool flag; u8 pad[0xB]; s32 sema; };

extern "C" s32 func_000134A4(Mbox_func_000134A4 *arg0, s32 arg1) {
    SemaLock lock(&arg0->sema);
    arg0->val = arg1;
    arg0->flag = 1;
    return arg0->count++;
}

struct Mbox_func_00013518 { s32 unk0; s32 count; u8 pad8[0x34]; s32 val; bool flag; u8 pad[0x3]; s32 sema; };

extern "C" s32 func_00013518(Mbox_func_00013518 *arg0, s32 arg1) {
    SemaLock lock(&arg0->sema);
    arg0->val = arg1;
    arg0->flag = 1;
    return arg0->count++;
}

extern "C" s32 q_wait_s(s32 id, s32 n, void *t) __asm__("sceKernelWaitSema");
extern "C" s32 sceKernelSignalSema(s32 id, s32 n);

extern "C" s32 func_0001358C(void *arg0) {
    s32 *volatile p = &M2C_FIELD(arg0, s32 *, 0x44);
    q_wait_s(M2C_FIELD(arg0, s32 *, 0x44), 1, 0);
    s32 r = M2C_FIELD(arg0, s32 *, 4)++;
    sceKernelSignalSema(*p, 1);
    return r;
}

#if FW_VERSION == 100
struct VpSemaLock1366C {
    s32 *sema;
    VpSemaLock1366C(s32 *s) : sema(s) {
        sceKernelWaitSema(*s, 1, 0);
    }
    ~VpSemaLock1366C() {
        sceKernelSignalSema(*sema, 1);
    }
};

struct VpMbox1366C {
    u8 pad0[0x8];
    volatile s32 val08;
    volatile bool flag0C;
    u8 pad0D[3];
    u8 buf10[0x18];
    volatile bool flag28;
    u8 pad29[3];
    volatile s32 val2C;
    volatile bool flag30;
    u8 pad31[3];
    volatile s32 val34;
    volatile bool flag38;
    u8 pad39[3];
    volatile s32 val3C;
    volatile bool flag40;
    u8 pad41[3];
    s32 sema44;
};

extern "C" bool func_000135F0(s32 self_, void *out) {
    VpMbox1366C *self = (VpMbox1366C *)self_;
    VpSemaLock1366C lock(&self->sema44);
    bool ret = self->flag28;
    sce_paf_private_memcpy(out, self->buf10, 0x18);
    self->flag28 = false;
    return ret;
}

extern "C" bool func_0001366C(s32 self_, void *out_) {
    VpMbox1366C *self = (VpMbox1366C *)self_;
    long *out = (long *)out_;
    VpSemaLock1366C lock(&self->sema44);
    bool ret = self->flag30;
    *out = self->val2C;
    self->flag30 = false;
    return ret;
}

extern "C" bool func_000136E0(s32 self_, void *out_) {
    VpMbox1366C *self = (VpMbox1366C *)self_;
    s32 *out = (s32 *)out_;
    VpSemaLock1366C lock(&self->sema44);
    bool ret = self->flag38;
    *out = self->val34;
    self->flag38 = false;
    return ret;
}

extern "C" bool func_00013754(s32 self_, void *out_) {
    VpMbox1366C *self = (VpMbox1366C *)self_;
    s32 *out = (s32 *)out_;
    VpSemaLock1366C lock(&self->sema44);
    bool ret = self->flag40;
    *out = self->val3C;
    self->flag40 = false;
    return ret;
}

extern "C" bool func_000137C8(s32 self_, void *out_) {
    VpMbox1366C *self = (VpMbox1366C *)self_;
    s32 *out = (s32 *)out_;
    VpSemaLock1366C lock(&self->sema44);
    bool ret = self->flag0C;
    *out = self->val08;
    self->flag0C = false;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000135F0);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001366C);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000136E0);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00013754);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000137C8);
#endif

Class_00042760::~Class_00042760() {
}

s32 func_00013874(void) {
    return 0;
}

extern "C" s32 func_0001387C(void) {
    char buf[0x20];
    return 0;
}

s32 func_0001388C(void) {
    return 0;
}

s32 func_00013894(void) {
    return 0;
}

s32 func_0001389C(void) {
    return 0;
}

s32 func_000138A4(void) {
    return 0;
}

s32 func_000138AC(void) {
    return 0x1E;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000426E8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042708);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042720);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042738);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042760);

#if FW_VERSION != 100
typedef struct { s32 a, b, c, d; } W4;
typedef struct { u8 pad[0x10]; u8 x10; } W5;
extern W4 D_00045B50;
extern W5 *D_00045B40_p __asm__("D_00045B40");
extern "C" void func_00014684(void *, void *, float *);

extern "C" void func_000138B4(W4 *s) {
    float v[4];
    D_00045B50 = *s;
    if (D_00045B40_p != 0 && D_00045B40_p->x10 != 0) {
        v[0] = 1.0f;
        v[1] = 1.0f;
        v[2] = 1.0f;
        v[3] = 1.0f;
        func_00014684(D_00045B40_p, &D_00045B50, v);
    }
}

Class_00042AC0::Class_00042AC0(s32 arg1) : Class_00042AE0(arg1, (s32) &D_000427C0, 1, 3), unk20(0), unk24(0), unk28(0), unk2C(0), unk30(0), unk34(0), unk38(0), unk3C(0), unk40(0), unk44(0), unk48(0), unk4C(0), unk50(0), unk54(0), unk58(0), unk5C(0), unk60(0), unk64(0), unk68(0), unk6C(0), unk70(0), unk74(0), unk78(0), unk7C(0), unk80(0), unk84(0), unk88(0), unk8C(0), unk94(0), unkB0(0), unkB4(0) {
}

Class_00042AC0::~Class_00042AC0() {
    D_00045B60 = 0;
}

s32 func_00013B44(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045B60;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC0)));
        new ((void *) (temp_v0)) Class_00042AC0((s32) (arg0));
        D_00045B60 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042784);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042788);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004278C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042790);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042794);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_00042798);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_0004279C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427A0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427A4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427A8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427AC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427B8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427BC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000C2B8", D_000427C0);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00013BA8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_000144B8);

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00014684);

struct PageCtl94 : PageCtl {
    u8 p24[0x94 - 0x24];
    u8 b94;
};
extern "C" void func_00014A1C(PageCtl *);

extern "C" void func_00014948(s32 a0) {
    PageCtl94 *o = (PageCtl94 *)a0;
    o->b94 = 0;
    func_0001735C((s32)o, 0);
    if (!o->opened) {
        if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
        o->opened = 1;
        o->v3();
    }
    if (o->b18) {
        if (func_000171C8((s32)o) == 0) {
            o->v5();
            if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
        }
    }
    func_00014A1C(o);
}

#if FW_VERSION == 100
extern "C" const float D_0004278C;
extern "C" s32 _ZN3paf9PhHandler9IsTimerCBEi(paf::PhWidget *, s32);
struct W14A1C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual s32 v33(s32, s32, const vec4 &); /* +0x84 */
};
struct Obj14A1C {
    u8 pad0[0x4C];
    W14A1C *m4C;
    paf::PhWidget *m50;
    u8 pad54[0x30];
    paf::PhWidget *m84;
    paf::PhWidget *m88;
    u8 m8C;
};

extern "C" void func_00014A1C(PageCtl *a0) {
    Obj14A1C *self = (Obj14A1C *)a0;
    self->m8C = 0;
    float f = D_0004278C;
    vec4 v;
    v.x = f; v.y = f; v.z = f; v.w = f;
    func_00014684(self, &D_00045B50, (float *)&v);
    W14A1C *w4c = self->m4C;
    v.x = f; v.y = f; v.z = f; v.w = f;
    if (w4c != 0) {
        w4c->v33(10, 0x25, v);
        w4c->v33(10, 0x26, v);
    }
    paf::PhWidget *w50 = self->m50;
    if (__builtin_expect(w50 != 0, 0)) {
        v.x = f; v.y = f; v.z = f; v.w = f;
        w50->SetColor(v);
    }
    if (self->m88 != 0) {
        *(bool *)((u8 *)self->m88 + 0x1FE) = false;
        *(bool *)((u8 *)self->m88 + 0x1FF) = false;
        self->m88->UpdateCameras();
        if ((u8)_ZN3paf9PhHandler9IsTimerCBEi(self->m88, 0x1000003) != 0) {
            self->m88->KillTimerCB(0x1000003);
        }
    }
    if (self->m84 != 0) {
        *(bool *)((u8 *)self->m84 + 0x1FE) = false;
        *(bool *)((u8 *)self->m84 + 0x1FF) = false;
        self->m84->UpdateCameras();
        if ((u8)_ZN3paf9PhHandler9IsTimerCBEi(self->m84, 0x1000003) != 0) {
            self->m84->KillTimerCB(0x1000003);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00014A1C);
#endif

extern "C" void func_00014BA4(s32 a0) {
    PageCtl94 *o = (PageCtl94 *)a0;
    o->b94 = o->opened;
    func_0001735C((s32)o, 1);
    if (!o->opened) {
        if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
        o->opened = 1;
        o->v3();
    }
    if (o->b18) {
        if (func_000171C8((s32)o) == 0) {
            o->v5();
            if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
        }
    }
}

void func_00014C70(void) {

}

#if FW_VERSION == 100
struct V14C78_4C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual s32 v84(s32, s32, void *);
};
struct V14C78_50 : paf::PhHandler {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50a(); virtual void v50b();
    virtual void v50(void *);
};
struct V14C78_3C {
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
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45();
    virtual s32 vB8(s32, s32);
};
struct Obj14C78 {
    u8 pad0[0x3C];
    V14C78_3C *p3C;
    u8 pad40[0xC];
    V14C78_4C *p4C;
    V14C78_50 *p50;
};

extern "C" void func_00014C78(Obj14C78 *self) {
    func_00014684(self, &D_00045B20, (float *)&D_00045B20);
    V14C78_4C *p4 = self->p4C;
    if (p4 != 0) {
        p4->v84(10, 0x25, &D_00045B20);
        p4->v84(10, 0x26, &D_00045B20);
    }
    V14C78_50 *p5 = self->p50;
    if (__builtin_expect(p5 != 0, 0)) {
        p5->v50(&D_00045B20);
        p5->KillTimerCB(0x1000002);
    }
    V14C78_3C *p3 = self->p3C;
    if (__builtin_expect(p3 != 0, 0)) {
        p3->vB8(0, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00014C78);
#endif

extern "C" s32 func_00014D64(Class_00042AC0 *o) {
    if (o->unk88 != 0)
        ((paf::PhHandler *)o->unk88)->KillTimerCB(0x01000003);
    if (o->unk84 != 0)
        ((paf::PhHandler *)o->unk84)->KillTimerCB(0x01000003);
    if (o->unk94 != 0) {
        func_000159E0((s32)o);
        func_00014948((s32)o);
        return 0;
    }
    func_0000019C((s32)&func_00016890, (s32)o);
    o->unk24 = 0;
    o->unk28 = 0;
    o->unk2C = 0;
    o->unk30 = 0;
    o->unk34 = 0;
    o->unk38 = 0;
    o->unk3C = 0;
    o->unk40 = 0;
    o->unk44 = 0;
    o->unk48 = 0;
    o->unk4C = 0;
    o->unk50 = 0;
    o->unk54 = 0;
    o->unk58 = 0;
    o->unk5C = 0;
    o->unk60 = 0;
    o->unk64 = 0;
    o->unk68 = 0;
    o->unk6C = 0;
    o->unk70 = 0;
    o->unk74 = 0;
    o->unk78 = 0;
    o->unk7C = 0;
    o->unk80 = 0;
    o->unkB4 = 0;
    return 1;
}

#if FW_VERSION == 100
struct Spin14E68 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual s32 v33(s32, s32, const W4 &); /* +0x84 */
    u8 pad4[0x340];
    u32 val344;
};
struct Obj14E68 {
    u8 pad0[0x18];
    bool m18;
    u8 pad19[0x27];
    Spin14E68 *m40;
    Spin14E68 *m44;
    Spin14E68 *m48;
    u8 pad4C[0x40];
    bool m8C;
};

extern "C" void func_00014E68(void *a0, void *a1, Obj14E68 *self) {
    if (self == 0) return;
    if (self->m40 != 0 && self->m44 != 0 && self->m48 != 0 && !self->m18) {
        W4 c = D_00045B50;
        self->m40->v33(10, 0x25, c);
        self->m40->v33(10, 0x26, c);
        self->m44->v33(10, 0x25, c);
        self->m44->v33(10, 0x26, c);
        self->m48->v33(10, 0x25, c);
        self->m48->v33(10, 0x26, c);
    }
    if (self->m8C) {
        u32 t = 0;
        if (self->m40 != 0 && self->m44 != 0 && self->m48 != 0) {
            u32 m = self->m44->val344 + self->m40->val344 * 60;
            u32 s = self->m48->val344 + m * 60;
            if (s > 0xBA69) s = 0xBA69;
            t = s * 90000;
        }
        func_0001518C((s32)self, t);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00014E68);
#endif

void func_00015014(s32 arg0, s32 arg1, s32 arg2) {
    s32 a;
    s32 p;
    s32 v;
    if (arg2 != 0 && *(u8 *) (arg2 + 0x8C) != 0) {
        a = *(s32 *) (arg2 + 0x20);
        if (a != 0) {
            v = 0;
            p = *(s32 *) (arg2 + 0x4C);
            if (p != 0) {
                v = func_0000EC50(a, *(s32 *) (p + 0x344));
            }
            func_0001518C(arg2, v);
        }
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_00015078);

#if FW_VERSION == 100
extern "C" const float D_0004279C;
struct Widget1518C {
    u8 pad[0x320];
    vec4 size320;
    inline const vec4 &GetSize() const { return size320; }
};
struct Obj1518C {
    u8 pad0[0x20];
    Obj0E84C *m20;
    u8 pad24[0x58];
    Widget1518C *m7C;
    paf::PhWidget *m80;
};
static inline vec4 mkvec4_1518C(float x, float y, float z, float w) {
    vec4 v; v.x = x; v.y = y; v.z = z; v.w = w; return v;
}

extern "C" void func_0001518C(s32 a0, s32 a1) {
    Obj1518C *self = (Obj1518C *)a0;
    u32 cur = (u32)a1;
    if (self->m20 == 0) return;
    float fTotal = (float)(u32)func_0000EB70(self->m20);
    float fCur = (float)cur;
    if (fTotal > 0.0f) {
        float one = D_0004279C;
        float ratio = fCur / fTotal;
        if (ratio > one) ratio = one;
        if (self->m7C != 0 && self->m80 != 0) {
            vec4 pos = self->m80->GetPos(0, mkvec4_1518C(0.0f, 0.0f, 0.0f, one));
            vec4 sz = self->m7C->GetSize();
            pos.x = sz.x * ratio;
            self->m80->SetPos(pos);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0000C2B8", func_0001518C);
#endif

void func_000152E8(void *arg0, u32 arg1) {
    s32 temp_v1;

    temp_v1 = arg1 / 90000;
    if (temp_v1 != M2C_FIELD(arg0, s32 *, 0x90)) {
        M2C_FIELD(arg0, s32 *, 0x90) = temp_v1;
        func_00015334((s32) arg0, temp_v1, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48));
    }
}
#endif
#endif
