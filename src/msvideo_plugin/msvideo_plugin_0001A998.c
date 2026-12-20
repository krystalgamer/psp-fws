/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
struct Text1A998 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void SetText(const VWStr &, s32);
};

struct Ui1A998 {
    u8 pad0[0x10];
    u8 unk10;
    u8 pad11[0xF];
    s32 player;
    u8 pad24[0x10];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u8 pad40[0x24];
    Text1A998 *text;
    paf::PhProgress *progress;
    u8 pad6C[4];
    u8 unk70;
};

struct Buf16 {
    u16 a[8];
};

struct VWStrLocal_1A998 {
    VWStr str;
    s32 unk08[6];
};

extern "C" {
    extern const Buf16 D_00047DE0;
    s32 func_00004B24(s32);
}

extern "C" void func_0001A998(s32 self_, s32 arg1_) {
    Ui1A998 *self = (Ui1A998 *) self_;
    u32 *arg1 = (u32 *) arg1_;
    if (!self->unk10 || self->player == 0) {
        return;
    }
    if (!self->unk70) {
        if (func_00004B24(self->player) != -1) {
            if (self->unk34 != 0 || self->unk38 != 0 || self->unk3C != 0) {
                func_0001A888(self, arg1[1]);
            }
            if (self->text != 0) {
                Buf16 buf = D_00047DE0;
                VWStrLocal_1A998 s;
                s.str.Assign(buf.a);
                self->text->SetText(s.str, 0);
            }
        }
    }
    if (self->progress != 0) {
        self->progress->SetValue((float) arg1[1]);
    }
}

#if FW_VERSION == 100
struct Spin_1AB14 { u8 pad0[0x344]; u32 w344; };
struct W14_1AB14 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8();
    virtual s32 vBC(s32);
};
struct S_1AB14 {
    u8 pad0[0x14];
    W14_1AB14 *w14;
    u8 pad18[8];
    void *w20;
    u8 pad24[0x10];
    Spin_1AB14 *w34;
    Spin_1AB14 *w38;
    Spin_1AB14 *w3C;
    u8 pad40[0x34];
    s32 w74;
};
extern "C" void func_0001B278(void);
extern "C" void func_00019FCC(void *);
extern "C" void func_0001A078(void *);
void func_0001AB14(s32 self_i, s32 a1, void *a2, M2C_UNK a3) {
    S_1AB14 *self = (S_1AB14 *) self_i;
    if (self->w20 == 0) {
        return;
    }
    if (self->w34 != 0 && self->w38 != 0 && self->w3C != 0) {
        u32 t = self->w3C->w344 + (self->w38->w344 + self->w34->w344 * 60) * 60;
        if (t > 0xBA69) {
            t = 0xBA69;
        }
        ((s32 (*)(void *, u32, s32)) func_000055AC)(self->w20, t * 90000, (s32) func_0001B278);
        self->w74 = -1;
    }
    func_00019FCC(self);
    func_0001A078(self);
    if (self->w14 != 0) {
        self->w14->vBC(1);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001AB14);
#endif

#if FW_VERSION == 100
struct W_1AC04 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual s32 v18(); virtual void v1C();
    virtual void v20(); virtual s32 v24(); virtual s32 v28();
    u8 pad4[0xC];
    u8 b10;
    u8 pad11[3];
    s32 w14;
    u8 b18;
};
extern "C" s32 func_0000EF10(W_1AC04 *);
extern "C" W_1AC04 *func_0000EFE4(W_1AC04 *);
void func_0001AC04(s32 self_i, s32 a1, M2C_UNK a2, M2C_UNK a3) {
    W_1AC04 *self = (W_1AC04 *) self_i;
    if (self->b10 != 0) {
        if (self->v24() != 0) {
            W_1AC04 *other = 0;
            self->vC();
            if (self->b18 != 0) {
                if (func_0000EF10(self) == 0) {
                    other = func_0000EFE4(self);
                }
            }
            self->b10 = 0;
            self->w14 = 0;
            if (other != 0 && func_0000EF10(other) == 0) {
                other->v28();
                other->v18();
            }
        }
    }
    func_000004F8();
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001AC04);
#endif

extern char D_00063988[];

struct W1ACD8 {
    void (**vt)(void *, void *);
};

struct Arg1ACD8 {
    s32 unk0;
    s32 name;
    s32 c_str() const { return name; }
};

struct Obj1ACD8 {
    u8 pad0[0x34];
    W1ACD8 *w34;
    W1ACD8 *w38;
    W1ACD8 *w3C;
    W1ACD8 *w40;
    W1ACD8 *w44;
};

M2C_UNK func_0001ACD8(s32 a0, s32 a1, s32 a2, s32 a3) {
    Obj1ACD8 *self = (Obj1ACD8 *)a0;
    Arg1ACD8 *arg1 = (Arg1ACD8 *)a1;
    if (sce_paf_private_strcmp(arg1->c_str(), (s32)D_00063988) == 0) {
        W1ACD8 *w;
        if (__builtin_expect((w = self->w34) != 0, 0)) {
            w->vt[0x14](w, &D_0004DF90);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
        if (__builtin_expect((w = self->w38) != 0, 0)) {
            w->vt[0x14](w, &D_0004DF90);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
        if (__builtin_expect((w = self->w3C) != 0, 0)) {
            w->vt[0x14](w, &D_0004DF90);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
        if (__builtin_expect((w = self->w40) != 0, 0)) {
            w->vt[0x14](w, &D_0004DF90);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
        if (__builtin_expect((w = self->w44) != 0, 0)) {
            w->vt[0x14](w, &D_0004DF90);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
    }
}

M2C_UNK func_0001AE34(s32 a0, s32 a1, M2C_UNK a2, M2C_UNK a3) {
    Obj1ACD8 *self = (Obj1ACD8 *)a0;
    Arg1ACD8 *arg1 = (Arg1ACD8 *)a1;
    if (sce_paf_private_strcmp(arg1->c_str(), (s32)D_00063988) == 0) {
        W1ACD8 *w;
        if (__builtin_expect((w = self->w34) != 0, 0)) {
            w->vt[0x14](w, &D_0004DFA0);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
        if (__builtin_expect((w = self->w38) != 0, 0)) {
            w->vt[0x14](w, &D_0004DFA0);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
        if (__builtin_expect((w = self->w3C) != 0, 0)) {
            w->vt[0x14](w, &D_0004DFA0);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
        if (__builtin_expect((w = self->w40) != 0, 0)) {
            w->vt[0x14](w, &D_0004DFA0);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
        if (__builtin_expect((w = self->w44) != 0, 0)) {
            w->vt[0x14](w, &D_0004DFA0);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
    }
}

struct Sub15F8C {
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
struct Obj15F8C {
    u8 pad0[0x30];
    Sub15F8C *unk30;
    u8 pad34[0x2C];
    paf::PhWidget *unk60;
    s32 unk64;
    s32 unk68;
    paf::PhWidget *unk6C;
    u8 unk70;
};
static inline void setVis15F8C(paf::PhWidget *w, bool v) {
    M2C_FIELD(w, bool *, 0x1FE) = v;
    M2C_FIELD(w, bool *, 0x1FF) = v;
    w->UpdateCameras();
}

extern "C" void func_00015F8C(Obj15F8C *arg0) {
    if (arg0->unk60 != 0) {
        setVis15F8C(arg0->unk60, true);
    }
    if (arg0->unk6C != 0) {
        setVis15F8C(arg0->unk6C, false);
    }
    if (arg0->unk30 != 0) {
        arg0->unk30->vB8(0, 0);
    }
    arg0->unk70 = 0;
}

#if FW_VERSION == 100
extern "C" void _ZN3paf8PhWidget13UpdateCamerasEv(void *);
struct Wid_16020 {
    void **vt;
    u8 pad4[0x1FA];
    bool b1FE;
    bool b1FF;
};
struct S_16020 {
    u8 pad0[0x24];
    Wid_16020 *p24;
    Wid_16020 *p28;
    u8 pad2C[0x34];
    Wid_16020 *p60;
    u8 pad64[8];
    Wid_16020 *p6C;
    bool b70;
};

extern "C" void func_00016020(S_16020 *self) {
    if (self->p24 != 0) {
        self->p24->b1FE = true;
        self->p24->b1FF = true;
        _ZN3paf8PhWidget13UpdateCamerasEv(self->p24);
    }
    if (self->p28 != 0) {
        self->p28->b1FE = true;
        self->p28->b1FF = true;
        _ZN3paf8PhWidget13UpdateCamerasEv(self->p28);
    }
    if (self->p60 != 0) {
        self->p60->b1FE = true;
        self->p60->b1FF = true;
        _ZN3paf8PhWidget13UpdateCamerasEv(self->p60);
    }
    if (self->p6C != 0) {
        self->p6C->b1FE = false;
        self->p6C->b1FF = false;
        _ZN3paf8PhWidget13UpdateCamerasEv(self->p6C);
    }
    self->b70 = false;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_00016020);
#endif

#if FW_VERSION == 100
struct Sub7C_1B0D4 {
    u32 f00;
    u32 f04;
};

struct Obj1B0D4 {
    u8 pad0[0x20];
    void *f20;
    paf::PhDispatcher *f24;
    u8 pad28[0x54];
    Sub7C_1B0D4 *f7C;
};

extern "C" s32 func_0001F9F8(void *, void *);
extern "C" void func_00000480(void);

extern "C" void func_0001B0D4(void *widget, paf::PhEvent *ev) {
    u32 v = ev->unk8;
    if ((v >> 8) & 0x80) return;
    Obj1B0D4 *g = (Obj1B0D4 *)D_0007E584;
    if (g == 0 || g->f20 == 0) return;
    if (g->f7C != 0 && func_0001F9F8(g->f7C, ev) != 0) {
        Obj1B0D4 *g2 = (Obj1B0D4 *)D_0007E584;
        if ((g2->f7C->f04 & 5) != 0 && g2->f24 != 0) {
            g2->f24->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 p20 = (s32)((Obj1B0D4 *)D_0007E584)->f20;
    switch (ev->unk8 & 0xFF) {
    case 5:
    case 6:
        func_000014C0(true);
        break;
    case 7:
        func_00000480();
        if (func_00004B24(p20) == 0) {
            func_00003238(p20);
        } else {
            func_00003194(p20);
        }
        break;
    case 0x1E:
        func_00000480();
        func_0000464C(p20);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001B0D4);
#endif

extern "C" s32 func_0001FB04(s32 a, s32 b);
extern "C" void q_sei(s32 t, s32 a, float f, s32 b) __asm__("_ZN3paf12PhDispatcher14SetEventIgnoreEifb");

extern "C" void func_0001B1F4(s32 x, s32 a1) {
    s32 t;
    if (D_0007E584 != 0 && (t = M2C_FIELD(D_0007E584, s32 *, 0x7C)) != 0) {
        if (func_0001FB04(t, a1) != 0) {
            if (!(M2C_FIELD(M2C_FIELD(D_0007E584, s32 *, 0x7C), s32 *, 4) & 5)) {
                s32 e = M2C_FIELD(D_0007E584, s32 *, 0x24);
                if (e != 0) q_sei(e, 0, 0.0f, 1);
            }
        }
    }
}

#if FW_VERSION == 100
void func_0001B278(void) {
    W_1AC04 *self = (W_1AC04 *) D_0007E584;
    if (self != 0 && self->b10 != 0) {
        if (self->v24() != 0) {
            W_1AC04 *other = 0;
            self->vC();
            if (self->b18 != 0) {
                if (func_0000EF10(self) == 0) {
                    other = func_0000EFE4(self);
                }
            }
            self->b10 = 0;
            self->w14 = 0;
            if (other != 0 && func_0000EF10(other) == 0) {
                other->v28();
                other->v18();
            }
        }
    }
    func_000004F8();
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001B278);
#endif

void func_0001B35C(void *arg0, s32 arg1, void *arg2) {
    void *temp_a0;

    if (!(((u32) M2C_FIELD(arg2, u32 *, 8) >> 8) & 0x80)) {
        temp_a0 = M2C_FIELD(arg0, void **, 0x7C);
        if ((temp_a0 == NULL) || !(M2C_FIELD(temp_a0, s32 *, 4) & 5)) {
            func_000004F8();
            func_00001200();
        }
    }
}

extern "C" void func_0001A998(s32, s32);
extern "C" void func_0001B3AC(s32 a0, s32 a1);

extern "C" void func_0001B3AC(s32 a0, s32 a1) {
    if (__builtin_expect(a1 != 0, 1)) {
        func_0001A998(a1, a0);
    }
}

#if FW_VERSION == 100
struct Vec4Init163EC {
    float x, y, z, w;
    void init(float a, float b, float c, float d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};

extern vec4 D_0004DF90;
extern vec4 D_0004DFA0;

void func_000163EC(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init163EC *) &D_0004DF90)->init(1.0f, 1.0f, 1.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init163EC *) &D_0004DFA0)->init(0.5f, 0.5f, 0.5f, 1.0f);
    }
}

/* 3 zero words (pad + vtable header before D_00063B68 at 0x47E20, KEY-1) */
extern const u32 D_00047E14_v100[3] = { 0, 0, 0 };
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_000163EC);
#endif

void func_0001644C(void) {
    func_000163EC(1, 0xFFFF);
}

s32 func_0001B4C4(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_0007E590;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x30)));
        func_0001B578((s32 *) temp_v0, arg0);
        D_0007E590 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

void func_000164D0(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00063B98, 0, 0);
    a[0] = (s32)&D_00063BC8;
    *(s32 *)((u8 *)a + 0x20) = 0;
    *(u8 *)((u8 *)a + 0x24) = 0;
    *(s32 *)((u8 *)a + 0x28) = 0;
    *(s32 *)((u8 *)a + 0x2c) = 0;
}

void func_0001B578(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00063B98, 0, 0);
    a[0] = (s32)&D_00063BC8;
    *(s32 *)((u8 *)a + 0x20) = 0;
    *(u8 *)((u8 *)a + 0x24) = 0;
    *(s32 *)((u8 *)a + 0x28) = 0;
    *(s32 *)((u8 *)a + 0x2c) = 0;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063B68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063B98);

namespace paf {
}
struct Wgt1B5C8 {
    virtual bool IsInherit(const char *);
};

extern const char s_msgbox_text[0x1C] = "msvideo_msgbox_text";

extern "C" void func_0001B5C8(void *arg0) {
    paf::PhWidget *w = M2C_FIELD(arg0, paf::PhWidget **, 0x14);
    if (__builtin_expect(w != NULL, 0)) {
        M2C_FIELD(arg0, paf::PhWidget **, 0x20) =
            (__builtin_expect(w->FindChild(s_msgbox_text, 0) != NULL, 0) &&
             ((Wgt1B5C8 *)M2C_FIELD(arg0, paf::PhWidget **, 0x14)->FindChild(s_msgbox_text, 0))->IsInherit(paf::PhText::WidgetType()))
            ? M2C_FIELD(arg0, paf::PhWidget **, 0x14)->FindChild(s_msgbox_text, 0)
            : NULL;
    }
}

#if FW_VERSION == 100
extern "C" vsh::MessageDialog *sceVshCommonGui_FE305D6D(paf::PhWidget *scene, VWStr *msg, s32 type, void (*cb)(void), s32 arg);

struct MsgBox1B674 {
    u8 pad0[0x10];
    u8 enabled;
    u8 pad11[3];
    paf::PhWidget *scene;
    u8 pad18[0x14];
    vsh::MessageDialog *dialog;
};

struct VWStrLocal_1B674 {
    VWStr str;
    s32 unk08[6];
};

extern "C" void func_0001B674(MsgBox1B674 *o, const u16 *text) {
    if (o->enabled == 0) {
        return;
    }
    paf::PhWidget *scene = (o->scene != 0 && o->scene->vIsInherit(paf::PhScene::WidgetType())) ? o->scene : 0;
    VWStrLocal_1B674 msg;
    msg.str.Assign(text);
    o->dialog = sceVshCommonGui_FE305D6D(scene, &msg.str, 2, func_0001BA50, 0);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001B674);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001B730);

#if FW_VERSION == 100
struct W_1B830 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual s32 v18(); virtual void v1C();
    virtual void v20(); virtual s32 v24(); virtual s32 v28();
    u8 pad4[0xC];
    u8 b10;
    u8 pad11[3];
    s32 w14;
    u8 b18;
    u8 pad19[0xB];
    u8 b24;
    u8 pad25[3];
    s32 w28;
};
void func_0001B830(s32 self_i, s32 a1, M2C_UNK a2, M2C_UNK a3) {
    W_1B830 *self = (W_1B830 *) self_i;
    if (self->b24 != 0) {
        return;
    }
    self->w28 = 0;
    if (self->b10 != 0) {
        if (self->v24() != 0) {
            W_1B830 *other = 0;
            self->vC();
            if (self->b18 != 0) {
                if (func_0000EF10((W_1AC04 *) self) == 0) {
                    other = (W_1B830 *) func_0000EFE4((W_1AC04 *) self);
                }
            }
            self->b10 = 0;
            self->w14 = 0;
            if (other != 0 && func_0000EF10((W_1AC04 *) other) == 0) {
                other->v28();
                other->v18();
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001B830);
#endif

struct Page1BF00 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual s32 v24(); virtual void v28();
    u8 pad4[0xC];
    bool b10;
    u8 pad11[3];
    s32 w14;
    bool b18;
    u8 pad19[7];
    void (*cb20)(void);
    bool b24;
    u8 pad25[3];
    void (*cb28)(void);
    u8 pad2C[4];
    bool b30;
    void Close() {
        if (b10 && v24() != 0) {
            vC();
            Page1BF00 *prev = 0;
            if (b18 && func_0000EF10((W_1AC04 *)this) == 0) {
                prev = (Page1BF00 *)func_0000EFE4((W_1AC04 *)this);
            }
            b10 = false;
            w14 = 0;
            if (prev != 0 && func_0000EF10((W_1AC04 *)prev) == 0) {
                prev->v28();
                prev->v18();
            }
        }
    }
};

struct Ev168B0 {
    u8 pad[0x1C];
    s32 type;
};

extern "C" void func_000168B0(void *a0, Ev168B0 *ev) {
    if (ev->type != 2) return;
    Page1BF00 *p = (Page1BF00 *)D_0007E590;
    if (p == 0) return;
    void (*cb)(void) = p->cb28;
    p->Close();
    if (cb != 0) cb();
}

s32 func_0001BA0C(struct Unk_func_0001BA0C_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk2C;
    if (temp_v0 != 0) {
        ((vsh::MessageDialog *) (temp_v0))->vsh::MessageDialog::HideDelete();
        arg0->unk2C = 0;
    }
    arg0->unk20 = 0;
    return 1;
}

void func_0001BA50(void) {
    if (D_0007E590 != NULL) {
        D_0007E590->unk2C = 0;
    }
}

Class_00063BC8::~Class_00063BC8() {
    D_0007E590 = NULL;
}

s32 func_0001BAD4(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_0007E594;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x34)));
        func_0001BB90((s32 *) temp_v0, arg0);
        D_0007E594 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

void func_00016AE0(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00063BF8, 1, 3);
    a[0] = (s32)&D_00063C38;
    *(s32 *)((u8 *)a + 0x2c) = -1;
    *(s32 *)((u8 *)a + 0x20) = 0;
    *(s32 *)((u8 *)a + 0x24) = 0;
    *(s32 *)((u8 *)a + 0x28) = 0;
    *(u8 *)((u8 *)a + 0x30) = 0;
}

void func_0001BB90(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00063BF8, 1, 3);
    a[0] = (s32)&D_00063C38;
    *(s32 *)((u8 *)a + 0x2c) = -1;
    *(s32 *)((u8 *)a + 0x20) = 0;
    *(s32 *)((u8 *)a + 0x24) = 0;
    *(s32 *)((u8 *)a + 0x28) = 0;
    *(u8 *)((u8 *)a + 0x30) = 0;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063BC8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063BF8);

extern "C" void _ZN3vsh30SetButtonNavigationString_BackEPKw(void *, s32);
struct Obj_1BBE8 {
    u8 pad[0x14];
    paf::PhWidget *w14;
    u8 pad18[0xC];
    paf::PhWidget *w24;
};

extern "C" void func_0001BBE8(Obj_1BBE8 *self) {
    {
        Str_00006A14 tmp;
        _ZN3vsh31SetButtonNavigationString_EnterEPKw(&tmp, _ZN3vsh15GetString_EnterE6Locale(-1));
    }
    {
        Str_00006A14 tmp;
        _ZN3vsh30SetButtonNavigationString_BackEPKw(&tmp, vsh::GetString_Back((Locale)-1));
    }
    if (self->w14 != 0) {
        self->w24 = self->w14->FindChild("msvideo_model_msgbox_plane", 0);
    }
}

extern const u32 k_vthdr_47EE8[2] = { 0, 0 };

extern "C" void func_0001BC68(s32 a0, s32 *a1) {
    if (__builtin_expect(a0 == 0, 1)) {
        ((volatile s32 *)a1)[11] = 0;
        func_0001BF00(a1);
    } else {
        a1[11] = 1;
        func_0001BF00(a1);
    }
}

#if FW_VERSION == 100
extern "C" void _ZN12Str_00006A14D1Ev(void *);
extern "C" void *_ZN5VWStr6AssignEPKt(void *, const u16 *);

struct StrAlloc1BCA0 {
    ~StrAlloc1BCA0() {}
};

struct VWStr1BCA0 {
    void *ptr;
    s32 len;
    VWStr1BCA0(const u16 *p, const StrAlloc1BCA0 &a = StrAlloc1BCA0()) : ptr(&PRX_ZERO), len(0) {
        _ZN5VWStr6AssignEPKt(this, p);
    }
    ~VWStr1BCA0() { _ZN12Str_00006A14D1Ev(this); }
};

struct Dlg1BCA0 {
    u8 pad0[0x10];
    bool active;
    u8 pad11[3];
    paf::PhWidget *scene;
    u8 pad18[8];
    s32 cb;
    paf::PhWidget *w24;
    s32 dlg;
    s32 res;
    bool b30;
};

extern "C" s32 sceVshCommonGui_1A6F3382(paf::PhWidget *, const VWStr1BCA0 &, s32, void (*)(s32, s32 *), s32, s32, Dlg1BCA0 *);

extern "C" void func_0001BCA0(Dlg1BCA0 *self, const u16 *text, u32 flags, s32 cb) {
    if (!self->active) {
        return;
    }
    s32 type;
    switch (flags & 0xF0) {
    case 0x10:
        type = 4;
        break;
    case 0x20:
        type = 0;
        break;
    default:
        type = ((flags & 1) != 0) ? 2 : 3;
        break;
    }
    s32 opt1 = ((flags & 8) != 0) ? 5 : 4;
    s32 opt2 = 0;
    if ((flags & 0x100) != 0) {
        opt2 = 1;
    }
    if (self->w24 != 0) {
        paf::PhWidget *w = self->w24;
        if ((flags & 0x200) != 0) {
            ((u8 *)w)[0x1FE] = 1;
            ((u8 *)w)[0x1FF] = 1;
            w->UpdateCameras();
        } else {
            ((u8 *)w)[0x1FE] = 0;
            ((u8 *)w)[0x1FF] = 0;
            w->UpdateCameras();
        }
    }
    paf::PhWidget *scene = (self->scene != 0 && self->scene->vIsInherit(paf::PhScene::WidgetType())) ? self->scene : 0;
    self->dlg = sceVshCommonGui_1A6F3382(scene, VWStr1BCA0(text), type, func_0001BC68, opt1, opt2, self);
    if ((flags & 1) != 0) {
        vsh::ShowButtonNavigation_Back(true);
    }
    if ((flags & 2) != 0) {
        vsh::ShowButtonNavigation_Enter(true);
    }
    self->res = -1;
    self->cb = cb;
    self->b30 = true;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001BCA0);
#endif

void func_00016E14(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {

    } else {
        func_0001BF00((s32) arg0);
    }
}

extern "C" void func_0001BF00(s32 self_) {
    Page1BF00 *self = (Page1BF00 *)self_;
    self->Close();
    if (self->cb20 != 0) {
        self->b30 = false;
        self->cb20();
        if (!self->b30) {
            self->cb20 = 0;
        }
    }
    self->cb28 = 0;
}

s32 func_0001BFF8(void) {
    vsh::ShowButtonNavigation_Enter((bool) 0);
    vsh::ShowButtonNavigation_Back((bool) 0);
    return 1;
}

Class_00063C38::~Class_00063C38() {
    D_0007E594 = 0;
}

s32 func_0001C08C(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_0007E598;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x110)));
        func_0001C1FC((s32 *) temp_v0, arg0, arg1);
        D_0007E598 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif
