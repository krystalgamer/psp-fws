/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

/* the module's instance of the paf smart pointer for Rc_00005294 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef();

/* the module's instance of the paf smart pointer for Rc_0000504C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef();

#if FW_VERSION < 201
struct U16_8 { u16 c[8]; };
extern "C" const U16_8 D_00042A38;
extern "C" void func_00011CA8(void);
typedef void (*Fn144B8)(void *);
typedef s32 (*Fn0BDFC)(VWStr *, const u16 *);
struct VWStrLocal_153F8 {
    VWStr str;
    u8 pad[0x18];
    VWStrLocal_153F8(const u16 *p) { ((Fn0BDFC)func_0000BDFC)(&str, p); }
};
struct Info153F8 { u32 flags; u32 time; s32 sel; s32 wC; s32 w10; };
struct Obj153F8 {
    u8 pad0[0x10];
    u8 b10;
    u8 pad11[7];
    u8 b18;
    u8 pad19[7];
    void *p20;
    u8 pad24[0x1C];
    void *p40;
    void *p44;
    void *p48;
    paf::PhSpin *p4C;
    u8 pad50[0x28];
    void *p78;
    paf::PhProgress *p7C;
    u8 pad80[0xC];
    u8 b8C;
    u8 pad8D[0x23];
    s32 wB0;
};
#endif

#if FW_VERSION == 100
extern "C" void func_000153F8(struct Obj153F8 *obj, struct Info153F8 *info) {
    if (obj->b10 == 0 || obj->p20 == 0) return;
    if ((info->flags & 8) && obj->wB0 != info->w10) {
#if FW_VERSION >= 150
        obj->wB0 = info->w10;
#endif
        ((Fn144B8)func_000144B8)(obj);
        if (obj->b18 != 0) {
            func_00011CA8();
            func_00005884((s32)obj);
            return;
        }
    }
    if (obj->b8C == 0) {
        if (obj->p4C != 0) {
            obj->p4C->SetSelected(info->sel);
        }
        if (obj->p40 != 0 || obj->p44 != 0 || obj->p48 != 0) {
            func_000152E8((VideoStateObj *)(obj), info->time);
        }
        if (obj->p78 != 0) {
            U16_8 buf = D_00042A38;
            VWStrLocal_153F8 s(buf.c);
            ((s32 (*)(void *, VWStr *, s32))(*(void ***)obj->p78)[0xB0 / 4])(obj->p78, &s.str, 0);
        }
    }
    if (obj->p7C != 0) {
        obj->p7C->SetValue((float)info->time);
    }
}
#endif

#if FW_VERSION < 201
struct W155BC : paf::PhWidget {
    void SetVis(bool v) {
        this->unk1FE = v;
        this->unk1FF = v;
        UpdateCameras();
    }
};
struct Obj155BC {
    u8 pad0[0x24];
    W155BC *p24;
    W155BC *p28;
    W155BC *p2C;
    W155BC *p30;
    W155BC *p34;
    u8 pad38[8];
    W155BC *p40;
    u8 pad44[8];
    W155BC *p4C;
    u8 pad50[0x24];
    W155BC *p74;
    u8 pad78[8];
    W155BC *p80;
    W155BC *p84;
    W155BC *p88;
    bool b8C;
};
extern "C" void func_00014E68(void *, void *, void *);
#endif

#if FW_VERSION == 100
extern "C" void func_000155BC(struct Obj155BC *obj, s32 a1, void *a2, M2C_UNK a3) {
    obj->b8C = true;
    if (obj->p30 != 0) obj->p30->SetVis(true);
    if (obj->p88 != 0) {
        obj->p88->SetVis(false);
        obj->p88->KillTimerCB(0x1000003);
    }
    if (obj->p28 != 0) obj->p28->SetVis(false);
    if (obj->p74 != 0) obj->p74->SetVis(false);
    if (obj->p80 != 0) obj->p80->SetVis(true);
    if (obj->p40 != 0) {
        ((void (*)(void *, s32, s32))(*(void ***)obj->p40)[0xB8 / 4])(obj->p40, 0, 0);
        paf::PhEvent ev;
        func_00014E68(obj->p40, &ev, obj);
    }
}

extern "C" void func_000156E0(struct Obj155BC *obj, s32 a1, void *a2, M2C_UNK a3) {
    obj->b8C = true;
    if (obj->p34 != 0) obj->p34->SetVis(true);
    if (obj->p84 != 0) {
        obj->p84->SetVis(false);
        obj->p84->KillTimerCB(0x1000003);
    }
    if (obj->p24 != 0) obj->p24->SetVis(false);
    if (obj->p2C != 0) obj->p2C->SetVis(false);
    if (obj->p74 != 0) obj->p74->SetVis(false);
    if (obj->p80 != 0) obj->p80->SetVis(true);
    if (obj->p4C != 0) {
        ((void (*)(void *, s32, s32))(*(void ***)obj->p4C)[0xB8 / 4])(obj->p4C, 0, 0);
        paf::PhEvent ev;
        func_00015014((s32)obj->p4C, (s32)&ev, (s32)obj);
    }
}
#endif

#if FW_VERSION < 201
struct Spin344 { u8 pad[0x344]; u32 val; };
struct Obj15824 {
    u8 pad0[0x20];
    s32 p20;
    u8 pad24[0x1C];
    Spin344 *p40;
    Spin344 *p44;
    Spin344 *p48;
    paf::PhSpin *p4C;
    u8 pad50[0x40];
    s32 w90;
};
extern "C" void func_00016348(void);
extern "C" void func_00014A1C(void *);
typedef s32 (*Fab0Fn)(s32, s32, s32);
#endif

#if FW_VERSION == 103
extern "C" void func_000153F8(struct Obj153F8 *obj, struct Info153F8 *info) {
    if (obj->b10 == 0 || obj->p20 == 0) return;
    if ((info->flags & 8) && obj->wB0 != info->w10) {
        ((Fn144B8)func_000144B8)(obj);
        if (obj->b18 != 0) {
            func_00011CA8();
            func_00005884((s32)obj);
            return;
        }
    }
    if (obj->b8C == 0) {
        if (obj->p4C != 0) {
            obj->p4C->SetSelected(info->sel);
        }
        if (obj->p40 != 0 || obj->p44 != 0 || obj->p48 != 0) {
            func_000152E8((VideoStateObj *)(obj), info->time);
        }
        if (obj->p78 != 0) {
            U16_8 buf = D_00042A38;
            VWStrLocal_153F8 s(buf.c);
            ((s32 (*)(void *, VWStr *, s32))(*(void ***)obj->p78)[0xB0 / 4])(obj->p78, &s.str, 0);
        }
    }
    if (obj->p7C != 0) {
        obj->p7C->SetValue((float)info->time);
    }
}
#endif

#if FW_VERSION == 150
extern "C" void func_000153F8(struct Obj153F8 *obj, struct Info153F8 *info) {
    if (obj->b10 == 0 || obj->p20 == 0) return;
    if ((info->flags & 8) && obj->wB0 != info->w10) {
#if FW_VERSION >= 150
        obj->wB0 = info->w10;
#endif
        ((Fn144B8)func_000144B8)(obj);
        if (obj->b18 != 0) {
            func_00011CA8();
            func_00005884((s32)obj);
            return;
        }
    }
    if (obj->b8C == 0) {
        if (obj->p4C != 0) {
            obj->p4C->SetSelected(info->sel);
        }
        if (obj->p40 != 0 || obj->p44 != 0 || obj->p48 != 0) {
            func_000152E8((VideoStateObj *)(obj), info->time);
        }
        if (obj->p78 != 0) {
            U16_8 buf = D_00042A38;
            VWStrLocal_153F8 s(buf.c);
            ((s32 (*)(void *, VWStr *, s32))(*(void ***)obj->p78)[0xB0 / 4])(obj->p78, &s.str, 0);
        }
    }
    if (obj->p7C != 0) {
        obj->p7C->SetValue((float)info->time);
    }
}
#endif

#if FW_VERSION == 152
extern "C" const U16_8 D_000477D0;

extern "C" void func_000153F8(struct Obj153F8 *obj, struct Info153F8 *info) {
    if (obj->b10 == 0 || obj->p20 == 0) return;
    if ((info->flags & 8) && obj->wB0 != info->w10) {
#if FW_VERSION >= 150
        obj->wB0 = info->w10;
#endif
        ((Fn144B8)func_000144B8)(obj);
        if (obj->b18 != 0) {
            func_00011CA8();
            func_00005884((s32)obj);
            return;
        }
    }
    if (obj->b8C == 0) {
        if (obj->p4C != 0) {
            obj->p4C->SetSelected(info->sel);
        }
        if (obj->p40 != 0 || obj->p44 != 0 || obj->p48 != 0) {
            func_000152E8((VideoStateObj *)(obj), info->time);
        }
        if (obj->p78 != 0) {
            U16_8 buf = D_000477D0;
            VWStrLocal_153F8 s(buf.c);
            ((s32 (*)(void *, VWStr *, s32))(*(void ***)obj->p78)[0xB0 / 4])(obj->p78, &s.str, 0);
        }
    }
    if (obj->p7C != 0) {
        obj->p7C->SetValue((float)info->time);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_000155BC(struct Obj155BC *obj, s32 a1, void *a2, M2C_UNK a3) {
    obj->b8C = true;
    if (obj->p30 != 0) obj->p30->SetVis(true);
    if (obj->p88 != 0) {
        obj->p88->SetVis(false);
        obj->p88->KillTimerCB(0x1000003);
    }
    if (obj->p28 != 0) obj->p28->SetVis(false);
    if (obj->p74 != 0) obj->p74->SetVis(false);
    if (obj->p80 != 0) obj->p80->SetVis(true);
    if (obj->p40 != 0) {
        ((void (*)(void *, s32, s32))(*(void ***)obj->p40)[0xB8 / 4])(obj->p40, 0, 0);
        paf::PhEvent ev;
        func_00014E68(obj->p40, &ev, obj);
    }
}

extern "C" void func_000156E0(struct Obj155BC *obj, s32 a1, void *a2, M2C_UNK a3) {
    obj->b8C = true;
    if (obj->p34 != 0) obj->p34->SetVis(true);
    if (obj->p84 != 0) {
        obj->p84->SetVis(false);
        obj->p84->KillTimerCB(0x1000003);
    }
    if (obj->p24 != 0) obj->p24->SetVis(false);
    if (obj->p2C != 0) obj->p2C->SetVis(false);
    if (obj->p74 != 0) obj->p74->SetVis(false);
    if (obj->p80 != 0) obj->p80->SetVis(true);
    if (obj->p4C != 0) {
        ((void (*)(void *, s32, s32))(*(void ***)obj->p4C)[0xB8 / 4])(obj->p4C, 0, 0);
        paf::PhEvent ev;
        func_00015014((s32)obj->p4C, (s32)&ev, (s32)obj);
    }
}
#endif

#if FW_VERSION < 152
extern "C" void func_00015824(struct Obj15824 *obj, s32 a1, void *a2, M2C_UNK a3) {
    if (obj->p20 == 0) return;
    if (obj->p40 == 0 || obj->p44 == 0 || obj->p48 == 0) {
        func_00016348();
        return;
    }
    u32 sec = obj->p48->val + (obj->p44->val + obj->p40->val * 60) * 60;
    if (sec > 0xBA69) sec = 0xBA69;
    sec *= 90000;
    if (((Fab0Fn)func_0000FAB0)(obj->p20, sec, (s32)func_00016348) == 0) {
        func_00016348();
        return;
    }
    obj->w90 = -1;
    paf::PhSpin *spin = obj->p4C;
    if (__builtin_expect(spin != 0, 0)) {
        spin->SetSelected(func_0000EC94(obj->p20, sec));
    }
    func_000159E0((s32)obj);
    func_00014A1C(obj);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00015824);
#endif

#if FW_VERSION < 201
void func_00015934(s32 arg0) {
    func_00015F14(arg0);
}

extern "C" void func_00016348(void);
extern "C" void func_00014A1C(void *);

extern "C" s32 func_00015950(VideoCtrlHost *arg0, s32 arg1, VideoStateObj *arg2, s32 arg3) {
    void *o = (void *)arg0->unk20;
    if (__builtin_expect(o != 0, 0)) {
        s32 id = arg2->unk0C;
        if (((s32 (*)(s32, s32, s32))func_0000FA94)((s32)o, id, (s32)func_00016348) != 0) {
            func_000152E8((VideoStateObj *)(arg0), func_0000EC50(arg0->unk20, id));
            func_000159E0((s32)arg0);
            func_00014A1C((void *)arg0);
        } else {
            func_00016348();
        }
    }
}

struct Obj159E0 {
    u8 pad0[0x24];
    W155BC *p24;
    W155BC *p28;
    W155BC *p2C;
    W155BC *p30;
    W155BC *p34;
    W155BC *p38;
    W155BC *p3C;
    u8 pad40[0x40];
    W155BC *p80;
    W155BC *p84;
    W155BC *p88;
};

extern "C" void func_000159E0(struct Obj159E0 *obj) {
    if (obj->p28 != 0) obj->p28->SetVis(true);
    if (obj->p84 != 0) {
        obj->p84->SetVis(false);
        obj->p84->KillTimerCB(0x1000003);
    }
    if (obj->p34 != 0) obj->p34->SetVis(true);
    if (obj->p24 != 0) obj->p24->SetVis(true);
    if (obj->p2C != 0) obj->p2C->SetVis(true);
    if (obj->p30 != 0) obj->p30->SetVis(true);
    if (obj->p88 != 0) {
        obj->p88->SetVis(false);
        obj->p88->KillTimerCB(0x1000003);
    }
    if (obj->p80 != 0) obj->p80->SetVis(false);
    if (obj->p3C != 0) obj->p3C->SetVis(false);
    if (obj->p38 != 0) obj->p38->SetVis(false);
}

void func_00015B74(s32 arg0) {
    func_00015FE8(arg0);
}

struct Self15B90 {
    u8 pad0[0x4C];
    paf::PhWidget *f4C;
    paf::PhWidget *f50;
    u8 pad54[0x30];
    paf::PhWidget *f84;
    paf::PhWidget *f88;
};

struct Arg15B90 {
    s32 f00;
    const char *name;
};

extern "C" {
extern const char D_00042828[];
extern vec4 D_00045B10;
extern const float D_000427A0;
extern const float D_000427A4;
void func_00014684(void *, void *, float *);
}
#endif

#if FW_VERSION == 100
extern "C" void func_00015B90(Self15B90 *obj, Arg15B90 *arg1, M2C_UNK, M2C_UNK) {
    const char *name = arg1->name;
    if (sce_paf_private_strcmp(name, D_00042828) == 0) {
        func_00014684(obj, (void *)&D_00045B10, (float *)&D_00045B10);
        if (obj->f88 != 0) {
            paf::PhWidget *w88 = obj->f88;
            w88->unk1FE = 1;
            w88->unk1FF = 1;
            w88->UpdateCameras();
            w88 = obj->f88;
            float a = D_000427A0;
            w88->vfunc54(1, a);
            w88->KillTimerCB(0x1000003);
            float dur = D_000427A4;
            obj->f88->SetAnim(0x1000003, dur, 0.0f, 0x403, vec4(0.0f, 0.0f, 0.0f, a));
        }
    } else {
        paf::PhWidget *w = obj->f4C;
        if (__builtin_expect(w != 0, 0)) {
            w->vfunc84(0xA, 0x25, D_00045B10);
            w->vfunc84(0xA, 0x26, D_00045B10);
        }
        if (__builtin_expect(obj->f50 != 0, 0)) {
            paf::PhWidget *w50 = obj->f50;
            w50->vfunc50(D_00045B10);
            w50->KillTimerCB(0x1000002);
        }
        if (__builtin_expect(obj->f84 != 0, 0)) {
            paf::PhWidget *w84 = obj->f84;
            w84->unk1FE = 1;
            w84->unk1FF = 1;
            w84->UpdateCameras();
            w84 = obj->f84;
            float a = D_000427A0;
            w84->vfunc54(1, a);
            w84->KillTimerCB(0x1000003);
            float dur = D_000427A4;
            obj->f84->SetAnim(0x1000003, dur, 0.0f, 0x403, vec4(0.0f, 0.0f, 0.0f, a));
        }
    }
}
#endif

#if FW_VERSION < 201
struct W15D6C : paf::PhWidget {
    void Hide() {
        this->unk1FE = 0;
        this->unk1FF = 0;
        UpdateCameras();
    }
};
struct Obj15D6C {
    u8 pad0[0x38];
    W15D6C *p38;
    u8 pad3C[0x10];
    W15D6C *p4C;
    W15D6C *p50;
    u8 pad54[0x30];
    W15D6C *p84;
};
#endif

#if FW_VERSION == 100
extern "C" void func_00015D6C(struct Obj15D6C *obj, s32 a1, M2C_UNK a2, M2C_UNK a3) {
    W15D6C *w = obj->p4C;
    if (__builtin_expect(w != 0, 0)) {
        ((s32 (*)(void *, s32, s32, void *))(*(void ***)w)[0x84 / 4])(w, 10, 0x25, &D_00045B20);
        ((s32 (*)(void *, s32, s32, void *))(*(void ***)w)[0x84 / 4])(w, 10, 0x26, &D_00045B20);
    }
    w = obj->p50;
    if (__builtin_expect(w != 0, 0)) {
        ((void (*)(void *, void *))(*(void ***)w)[0x50 / 4])(w, &D_00045B20);
        w->KillTimerCB(0x1000002);
    }
    if (obj->p38 != 0) {
        ((s32 (*)(void *, s32, s32))(*(void ***)obj->p38)[0xB8 / 4])(obj->p38, 0, 0);
    }
    if (obj->p84 != 0) {
        obj->p84->Hide();
        obj->p84->KillTimerCB(0x1000003);
    }
}
#endif

#if FW_VERSION < 201
struct T15 { u8 pad[0x3C]; paf::PhWidget *m3C; u8 pad2[0x48]; paf::PhWidget *m88; };

extern "C" void func_00014684(void *, void *, float *);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00015B90(Self15B90 *obj, Arg15B90 *arg1, M2C_UNK, M2C_UNK) {
    const char *name = arg1->name;
    if (sce_paf_private_strcmp(name, D_00042828) == 0) {
        func_00014684(obj, (void *)&D_00045B10, (float *)&D_00045B10);
        if (obj->f88 != 0) {
            paf::PhWidget *w88 = obj->f88;
            w88->unk1FE = 1;
            w88->unk1FF = 1;
            w88->UpdateCameras();
            w88 = obj->f88;
            float a = D_000427A0;
            w88->vfunc54(1, a);
            w88->KillTimerCB(0x1000003);
            float dur = D_000427A4;
            obj->f88->SetAnim(0x1000003, dur, 0.0f, 0x403, vec4(0.0f, 0.0f, 0.0f, a));
        }
    } else {
        paf::PhWidget *w = obj->f4C;
        if (__builtin_expect(w != 0, 0)) {
            w->vfunc84(0xA, 0x25, D_00045B10);
            w->vfunc84(0xA, 0x26, D_00045B10);
        }
        if (__builtin_expect(obj->f50 != 0, 0)) {
            paf::PhWidget *w50 = obj->f50;
            w50->vfunc50(D_00045B10);
            w50->KillTimerCB(0x1000002);
        }
        if (__builtin_expect(obj->f84 != 0, 0)) {
            paf::PhWidget *w84 = obj->f84;
            w84->unk1FE = 1;
            w84->unk1FF = 1;
            w84->UpdateCameras();
            w84 = obj->f84;
            float a = D_000427A0;
            w84->vfunc54(1, a);
            w84->KillTimerCB(0x1000003);
            float dur = D_000427A4;
            obj->f84->SetAnim(0x1000003, dur, 0.0f, 0x403, vec4(0.0f, 0.0f, 0.0f, a));
        }
    }
}

extern "C" void func_00015D6C(struct Obj15D6C *obj, s32 a1, M2C_UNK a2, M2C_UNK a3) {
    W15D6C *w = obj->p4C;
    if (__builtin_expect(w != 0, 0)) {
        ((s32 (*)(void *, s32, s32, void *))(*(void ***)w)[0x84 / 4])(w, 10, 0x25, &D_00045B20);
        ((s32 (*)(void *, s32, s32, void *))(*(void ***)w)[0x84 / 4])(w, 10, 0x26, &D_00045B20);
    }
    w = obj->p50;
    if (__builtin_expect(w != 0, 0)) {
        ((void (*)(void *, void *))(*(void ***)w)[0x50 / 4])(w, &D_00045B20);
        w->KillTimerCB(0x1000002);
    }
    if (obj->p38 != 0) {
        ((s32 (*)(void *, s32, s32))(*(void ***)obj->p38)[0xB8 / 4])(obj->p38, 0, 0);
    }
    if (obj->p84 != 0) {
        obj->p84->Hide();
        obj->p84->KillTimerCB(0x1000003);
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_00015E88(struct T15 *t, s32 b, M2C_UNK c, M2C_UNK d) {
    func_00014684(t, &D_00045B20, (float *)&D_00045B20);
    if (t->m3C != 0) t->m3C->SetFocus(0, 0);
    paf::PhWidget *w = t->m88;
    if (__builtin_expect(w != 0, 0)) {
        w->unk1FE = 0;
        w->unk1FF = 0;
        w->UpdateCameras();
        t->m88->KillTimerCB(0x1000003);
    }
}

struct Wgt15F14 : public paf::PhWidget {
    void SetVis(bool v) {
        unk1FE = v;
        unk1FF = v;
        UpdateCameras();
    }
};

struct Obj15F14 {
    u8 pad00[0x28];
    Wgt15F14 *f28;
    u8 pad2C[4];
    Wgt15F14 *f30;
    u8 pad34[4];
    paf::PhWidget *f38;
    u8 pad3C[0x38];
    Wgt15F14 *f74;
    u8 pad78[8];
    Wgt15F14 *f80;
    u8 pad84[8];
    u8 f8C;
};

extern "C" s32 func_00015F14(struct Obj15F14 *obj) {
    if (obj->f30 != 0) {
        obj->f30->SetVis(true);
    }
    if (obj->f28 != 0) {
        obj->f28->SetVis(true);
    }
    if (obj->f74 != 0) {
        obj->f74->SetVis(true);
    }
    if (obj->f80 != 0) {
        obj->f80->SetVis(false);
    }
    if (obj->f38 != 0) {
        obj->f38->SetFocus(0, false);
    }
    obj->f8C = 0;
}

struct Wid15FE8 : paf::PhWidget {
    inline void Show1() {
        this->unk1FE = 1;
        this->unk1FF = 1;
        UpdateCameras();
    }
    inline void Hide1() {
        this->unk1FE = 0;
        this->unk1FF = 0;
        UpdateCameras();
    }
};
struct V3C15FE8 {
    void (**vt)(void *, s32, s32);
};
struct Obj15FE8 {
    u8 pad0[0x24];
    Wid15FE8 *f24;
    u32 pad28;
    Wid15FE8 *f2C;
    u32 pad30;
    Wid15FE8 *f34;
    u32 pad38;
    V3C15FE8 *f3C;
    u8 pad40[0x34];
    Wid15FE8 *f74;
    u8 pad78[0x8];
    Wid15FE8 *f80;
    u8 pad84[0x8];
    u8 f8C;
};

extern "C" s32 func_00015FE8(struct Obj15FE8 *obj) {
    if (obj->f34 != 0) {
        obj->f34->Show1();
    }
    if (obj->f24 != 0) {
        obj->f24->Show1();
    }
    if (obj->f2C != 0) {
        obj->f2C->Show1();
    }
    if (obj->f74 != 0) {
        obj->f74->Show1();
    }
    if (obj->f80 != 0) {
        obj->f80->Hide1();
    }
    if (obj->f3C != 0) {
        obj->f3C->vt[0xB8 / 4](obj->f3C, 0, 0);
    }
    obj->f8C = 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000477D0);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042828);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042840);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_0004284C);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042858);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042864);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042878);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042894);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000428B0);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000428CC);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000428DC);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000428F0);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_0004290C);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_0004291C);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042934);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042944);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042950);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_0004295C);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042978);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042998);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000429B8);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000429D4);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000429F0);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042A04);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042A08);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042A0C);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042A1C);
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042A38);
#endif

#if FW_VERSION < 201
struct SubB4_160E0 {
    s32 f0;
    s32 f4;
};
struct Glob160E0 {
    u8 pad0[0x20];
    s32 f20;
    paf::PhDispatcher *f24;
    paf::PhDispatcher *f28;
    u8 pad2C[0x88];
    SubB4_160E0 *fB4;
};
struct Ev160E0 {
    s32 f0;
    s32 f4;
    u32 f8;
};

extern "C" s32 func_00010E4C(s32);
extern "C" void func_000022CC(s32);
#endif

#if FW_VERSION == 100
extern "C" void func_000160E0(void *arg0, Ev160E0 *ev) {
    u32 code = ev->f8;
    if ((code >> 8) & 0x80) {
        return;
    }
    VideoCtrlB60 *g = D_00045B60;
    if (g == 0 || g->f20 == 0) {
        return;
    }
    if (g->fB4 != 0 && func_00010E4C((s32)g->fB4) != 0) {
        g = D_00045B60;
        if ((g->fB4->f4 & 5) == 0) {
            return;
        }
        if (g->f28 != 0) {
            g->f28->SetEventIgnore(0x90, 0.0f, true);
            g = D_00045B60;
        }
        if (g->f24 != 0) {
            g->f24->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 p = D_00045B60->f20;
    switch (ev->f8 & 0xFF) {
    case 5:
    case 6:
        func_0001698C();
#if FW_VERSION >= 103
        ((void (*)(void)) func_000022CC)();
#else
        func_000022CC(1);
#endif
        break;
    case 7:
#if FW_VERSION == 100
        func_00011524();
#elif FW_VERSION == 103
        func_00012EF0(0);
#else
        func_00013398(0);
#endif
        if (func_0000D48C(p) == 0) {
            if (func_0000E84C(p) == 0) {
#if FW_VERSION == 103
                func_0000D6FC((struct ObjD6FC *)p, 1);
#else
                func_0000D6FC((struct ObjD6FC *)p);
#endif
            } else {
                func_0000D56C(p);
            }
            func_0000D4C8(p);
        }
        break;
    case 29:
#if FW_VERSION == 100
        func_00011524();
#elif FW_VERSION == 103
        func_00012EF0(0);
#else
        func_00013398(0);
#endif
        if (func_0000FD34() != 0) {
            func_0001698C();
        }
        break;
    case 30:
#if FW_VERSION == 100
        func_00011524();
#elif FW_VERSION == 103
        func_00012EF0(0);
#else
        func_00013398(0);
#endif
        func_0000E170(p);
        break;
    case 31:
#if FW_VERSION == 100
        func_00011524();
#elif FW_VERSION == 103
        func_00012EF0(0);
#else
        func_00013398(0);
#endif
        func_0000E02C(p);
        break;
    }
}
#endif

#if FW_VERSION == 150
extern "C" void func_000025F8(u8);

extern "C" void func_000160E0(void *arg0, Ev160E0 *ev) {
    u32 code = ev->f8;
    if ((code >> 8) & 0x80) {
        return;
    }
    VideoCtrlB60 *g = D_00045B60;
    if (g == 0 || g->f20 == 0) {
        return;
    }
    if (g->fB4 != 0 && func_00010E4C((s32)g->fB4) != 0) {
        g = D_00045B60;
        if ((g->fB4->f4 & 5) == 0) {
            return;
        }
        if (g->f28 != 0) {
            g->f28->SetEventIgnore(0x90, 0.0f, true);
            g = D_00045B60;
        }
        if (g->f24 != 0) {
            g->f24->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 p = D_00045B60->f20;
    switch (ev->f8 & 0xFF) {
    case 5:
    case 6:
        func_0001698C();
#if FW_VERSION >= 103
        ((void (*)(void)) func_000025F8)();
#else
        func_000025F8(1);
#endif
        break;
    case 7:
#if FW_VERSION == 100
        func_00013398();
#elif FW_VERSION == 103
        func_00012EF0(0);
#else
        func_00013398(0);
#endif
        if (func_0000D48C(p) == 0) {
            if (func_0000E84C(p) == 0) {
#if FW_VERSION == 103
                func_0000D6FC((struct ObjD6FC *)p, 1);
#else
                func_0000D6FC((struct ObjD6FC *)p);
#endif
            } else {
                func_0000D56C(p);
            }
            func_0000D4C8(p);
        }
        break;
    case 29:
#if FW_VERSION == 100
        func_00013398();
#elif FW_VERSION == 103
        func_00012EF0(0);
#else
        func_00013398(0);
#endif
        if (func_0000FD34() != 0) {
            func_0001698C();
        }
        break;
    case 30:
#if FW_VERSION == 100
        func_00013398();
#elif FW_VERSION == 103
        func_00012EF0(0);
#else
        func_00013398(0);
#endif
        func_0000E170(p);
        break;
    case 31:
#if FW_VERSION == 100
        func_00013398();
#elif FW_VERSION == 103
        func_00012EF0(0);
#else
        func_00013398(0);
#endif
        func_0000E02C(p);
        break;
    }
}

extern "C" const u32 D_00047A2C_pad[3] = { 0, 0, 0 };
#endif

#if FW_VERSION == 152
extern "C" void func_000025F8(u8);

extern "C" void func_000160E0(void *arg0, Ev160E0 *ev) {
    u32 code = ev->f8;
    if ((code >> 8) & 0x80) {
        return;
    }
    VideoCtrlB60 *g = D_00045B60;
    if (g == 0 || g->f20 == 0) {
        return;
    }
    if (g->fB4 != 0 && func_00010E4C((s32)g->fB4) != 0) {
        g = D_00045B60;
        if ((g->fB4->f4 & 5) == 0) {
            return;
        }
        if (g->f28 != 0) {
            g->f28->SetEventIgnore(0x90, 0.0f, true);
            g = D_00045B60;
        }
        if (g->f24 != 0) {
            g->f24->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 p = D_00045B60->f20;
    switch (ev->f8 & 0xFF) {
    case 5:
    case 6:
        func_0001698C();
#if FW_VERSION >= 103
        ((void (*)(void)) func_000025F8)();
#else
        func_000025F8(1);
#endif
        break;
    case 7:
#if FW_VERSION == 100
        func_00013398();
#elif FW_VERSION == 103
        func_00012EF0(0);
#else
        func_00013398(0);
#endif
        if (func_0000D48C(p) == 0) {
            if (func_0000E84C(p) == 0) {
#if FW_VERSION == 103
                func_0000D6FC((struct ObjD6FC *)p, 1);
#else
                func_0000D6FC((struct ObjD6FC *)p);
#endif
            } else {
                func_0000D56C(p);
            }
            func_0000D4C8(p);
        }
        break;
    case 29:
#if FW_VERSION == 100
        func_00013398();
#elif FW_VERSION == 103
        func_00012EF0(0);
#else
        func_00013398(0);
#endif
        if (func_0000FD34() != 0) {
            func_0001698C();
        }
        break;
    case 30:
#if FW_VERSION == 100
        func_00013398();
#elif FW_VERSION == 103
        func_00012EF0(0);
#else
        func_00013398(0);
#endif
        func_0000E170(p);
        break;
    case 31:
#if FW_VERSION == 100
        func_00013398();
#elif FW_VERSION == 103
        func_00012EF0(0);
#else
        func_00013398(0);
#endif
        func_0000E02C(p);
        break;
    }
}

extern "C" const u32 D_0004784C_pad[3] = { 0, 0, 0 };
#endif

#if FW_VERSION == 103
extern "C" void func_000160E0(void *arg0, Ev160E0 *ev) {
    u32 code = ev->f8;
    if ((code >> 8) & 0x80) {
        return;
    }
    VideoCtrlB60 *g = D_00045B60;
    if (g == 0 || g->f20 == 0) {
        return;
    }
    if (g->fB4 != 0 && func_00010E4C((s32)g->fB4) != 0) {
        g = D_00045B60;
        if ((g->fB4->f4 & 5) == 0) {
            return;
        }
        if (g->f28 != 0) {
            g->f28->SetEventIgnore(0x90, 0.0f, true);
            g = D_00045B60;
        }
        if (g->f24 != 0) {
            g->f24->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 p = D_00045B60->f20;
    switch (ev->f8 & 0xFF) {
    case 5:
    case 6:
        func_0001698C();
#if FW_VERSION >= 103
        ((void (*)(void)) func_0000250C)();
#else
        func_0000250C(1);
#endif
        break;
    case 7:
#if FW_VERSION == 100
        func_00012EF0();
#elif FW_VERSION == 103
        func_00012EF0(0);
#else
        func_00013398(0);
#endif
        if (func_0000D48C(p) == 0) {
            if (func_0000E84C(p) == 0) {
#if FW_VERSION == 103
                func_0000D6FC((struct ObjD6FC *)p, 1);
#else
                func_0000D6FC((struct ObjD6FC *)p);
#endif
            } else {
                func_0000D56C(p);
            }
            func_0000D4C8(p);
        }
        break;
    case 29:
#if FW_VERSION == 100
        func_00012EF0();
#elif FW_VERSION == 103
        func_00012EF0(0);
#else
        func_00013398(0);
#endif
        if (func_0000FD34() != 0) {
            func_0001698C();
        }
        break;
    case 30:
#if FW_VERSION == 100
        func_00012EF0();
#elif FW_VERSION == 103
        func_00012EF0(0);
#else
        func_00013398(0);
#endif
        func_0000E170(p);
        break;
    case 31:
#if FW_VERSION == 100
        func_00012EF0();
#elif FW_VERSION == 103
        func_00012EF0(0);
#else
        func_00013398(0);
#endif
        func_0000E02C(p);
        break;
    }
}

extern "C" const u32 D_00045A64_pad[3] = { 0, 0, 0 };
#endif

#if FW_VERSION == 100
extern const s32 pad_42AB4[3] = { 0, 0, 0 };
#endif

#if FW_VERSION < 201
extern "C" void func_0001629C(void) {
    VideoCtrlB60 *p = D_00045B60;
    if (p != 0 && p->fB4 != 0) {
        if (((s32 (*)(VideoCtrlB60Sub *)) func_00010F58)(p->fB4) != 0) {
            VideoCtrlB60 *p1 = D_00045B60;
            if ((p1->fB4->f4 & 5) == 0) {
                if (p1->f28 != 0) {
                    p1->f28->SetEventIgnore(0, 0.0f, true);
                }
                VideoCtrlB60 *p2 = D_00045B60;
                if (p2->f24 != 0) {
                    p2->f24->SetEventIgnore(0, 0.0f, true);
                }
            }
        }
    }
}

extern "C" void func_00016348(void) {
    func_00011CA8();
    if (D_00045B60 != 0) func_00005884((s32)D_00045B60);
}

void func_00016384(VideoPlayerApp * arg0, s32 arg1, paf::PhEvent *arg2) {
    VideoStateObj *temp_a0;

    if (!(((u32) arg2->unk8 >> 8) & 0x80)) {
        temp_a0 = arg0->unkB4;
        if ((temp_a0 == NULL) || !(temp_a0->unk04 & 5)) {
            func_00011CA8();
            func_0001698C();
        }
    }
}

/* the object D_00045B40 points to, as far as func_000163D4 needs it */
class Obj163D4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    s32 unk04[4];
    s32 unk14;
};

static inline void Update163D4(Obj163D4 *obj, s32 value) {
    if (__builtin_expect(obj != 0, 0)) {
        obj->unk14 = value;
        obj->v2();
    }
}

extern "C" void func_000163D4(s32 a0) {
    Update163D4((Obj163D4 *)D_00045B40, a0);
}

void func_00016418(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = D_00045B40;
    if (p != 0) {
        ((void (*)(s32, s32, s32, s32))func_00016384)(p, arg0, arg1, arg2);
    }
}

extern "C" void func_00016460(char *a0) {
    char *p;
    func_00004D64((s32 *)&p, 0);
    (*(void (**)(char *, char **, s32))(*(char **)a0 + 0xA8))(a0, &p, 0);
    if (p) {
        s32 c = *(s32 *)(p + 4) - 1;
        *(s32 *)(p + 4) = c;
        if (c <= 0) {
            (*(void (**)(char *))(*(char **)p + 4))(p);
        }
    }
}

void func_000164DC(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2) {
    if ((((u32) arg1->unk8 >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_000155BC(D_00045B40, arg0, arg1, arg2);
    }
}

void func_00016530(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2) {
    if ((((u32) arg1->unk8 >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_000156E0(D_00045B40, arg0, arg1, arg2);
    }
}

void func_00016584(s32 arg0) {
    func_000165BC((struct Wgt_165BC *)arg0);
}

void func_000165A0(s32 arg0) {
    func_000165BC((struct Wgt_165BC *)arg0);
}

struct Wgt_165BC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
    virtual s32 SetStyle(s32, s32, bool);
    virtual s32 SetStyle(s32, s32, s32);
    virtual void v32();
    virtual s32 SetStyle(s32, s32, const vec4&);
};
extern "C" const float D_000427A8;

s32 func_000165BC(Wgt_165BC *w) {
    if (__builtin_expect(w != 0, 1)) {
        w->SetStyle(2, 0xF, 0xFF);
        float one = D_000427A8;
        w->SetStyle(0xA, 0x25, vec4(one, one, one, one));
        w->SetStyle(0xA, 0x26, vec4(one, one, one, one));
        w->SetStyle(0xA, 0x2B, false);
    }
}

void func_00016680(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2) {
    if ((((u32) arg1->unk8 >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_00015824(D_00045B40, arg0, arg1, arg2);
    }
}

void func_000166D4(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2) {
    if ((((u32) arg1->unk8 >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_00015950(D_00045B40, arg0, (VideoStateObj *)arg1, arg2);
    }
}

void func_00016728(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = D_00045B40;
    if (p != 0) {
        ((void (*)(s32, s32, s32, s32))func_00015934)(p, arg0, arg1, arg2);
    }
}

void func_00016770(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = D_00045B40;
    if (p != 0) {
        ((void (*)(s32, s32, s32, s32))func_00015B74)(p, arg0, arg1, arg2);
    }
}

void func_000167B8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045B40 == 0) {

    } else {
        func_00015B90((struct Self15B90 *)D_00045B40, (struct Arg15B90 *)arg0, arg1, arg2);
    }
}

void func_00016800(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045B40 == 0) {

    } else {
        func_00015D6C(D_00045B40, arg0, arg1, arg2);
    }
}

void func_00016848(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045B40 == 0) {

    } else {
        func_00015E88(D_00045B40, arg0, arg1, arg2);
    }
}

extern "C" void func_00016890(s32 arg0, void *arg1) {
    if (arg1) {
        func_000153F8(arg1, arg0);
    }
}

void func_000168BC(s32 arg0) {
    D_00045B40 = func_00013B44(arg0);
}
#endif

#if FW_VERSION == 152
extern "C" void func_000168E0(void) { s32 o = D_00045B40; if (o) { ((void (*)(s32))(*(s32 **)o)[4 / 4])(o); D_00045B40 = 0; } }
#endif

#if FW_VERSION == 150
extern "C" void func_000168E0(void) { s32 o = D_00045B40; if (o) { ((void (*)(s32))(*(s32 **)o)[4 / 4])(o); D_00045B40 = 0; } }
#endif

#if FW_VERSION == 103
extern "C" void func_000168E0(void) { s32 o = D_00045B40; if (o) { ((void (*)(s32))(*(s32 **)o)[4 / 4])(o); D_00045B40 = 0; } }
#endif

#if FW_VERSION == 100
extern "C" void func_000168E0(void) { s32 o = D_00045B40; if (o) { ((void (*)(s32))(*(s32 **)o)[4 / 4])(o); D_00045B40 = 0; } }
#endif

#if FW_VERSION < 201
void func_00016924(void) {
    int p = (int)D_00045B40;
    if (p) {
        func_00014BA4(p);
    }
}

extern "C" void func_00014948(struct PageCtl94 *o);

extern "C" void func_00016958(void) {
    if (D_00045B40 != 0) func_00014948(D_00045B40);
}

extern "C" void func_0001698C(void) {
    if (D_00045B40 != 0) func_00005884(D_00045B40);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_000169C0);

void func_00016A78(void) {
    func_000169C0(1, 0xFFFF);
}
#endif

#if FW_VERSION == 100
/* colours and offsets of the volume bar; their constructors are this object's static initialiser (func_000169C0,
 * called by func_00016A78 from .ctors) */
extern "C" {
extern const float D_000427AC;
extern const float D_000427B0;
extern const float D_000427B4;
extern const float D_000427B8;
extern const float D_000427BC;
}
extern vec4 D_00045B30;
vec4 D_00045B10(D_000427AC, D_000427AC, D_000427AC, D_000427AC);
vec4 D_00045B20(D_000427B0, D_000427B0, D_000427B0, D_000427AC);
vec4 D_00045B30(D_000427B4, D_000427B8, D_000427BC, D_000427AC);

s32 D_00045B40;

vec4 D_00045B50 __attribute__((aligned(16))) = D_00045B30; /* 12 unused bytes before it */
#endif
