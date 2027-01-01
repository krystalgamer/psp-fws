/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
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
#if FW_VERSION == 152
    extern const Buf16 D_0004B348;
#else
    extern const Buf16 D_00047DE0;
#endif
    s32 func_00004B24(s32);
}

extern "C" void func_0001A998(struct Ui1A998 *obj, u32 *arg1) {
    if (!obj->unk10 || obj->player == 0) {
        return;
    }
    if (!obj->unk70) {
        if (func_00004B24(obj->player) != -1) {
            if (obj->unk34 != 0 || obj->unk38 != 0 || obj->unk3C != 0) {
                func_0001A888((s32 *)obj, arg1[1]);
            }
            if (obj->text != 0) {
#if FW_VERSION == 152
                Buf16 buf = D_0004B348;
#else
                Buf16 buf = D_00047DE0;
#endif
                VWStrLocal_1A998 s;
                s.str.Assign(buf.a);
                obj->text->SetText(s.str, 0);
            }
        }
    }
    if (obj->progress != 0) {
        obj->progress->SetValue((float) arg1[1]);
    }
}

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
#endif

#if FW_VERSION == 100
void func_0001AB14(struct S_1AB14 *obj, s32 a1, void *a2, M2C_UNK a3) {
    if (obj->w20 == 0) {
        return;
    }
    if (obj->w34 != 0 && obj->w38 != 0 && obj->w3C != 0) {
        u32 t = obj->w3C->w344 + (obj->w38->w344 + obj->w34->w344 * 60) * 60;
        if (t > 0xBA69) {
            t = 0xBA69;
        }
        ((s32 (*)(void *, u32, s32)) func_000055AC)(obj->w20, t * 90000, (s32) func_0001B278);
        obj->w74 = -1;
    }
    func_00019FCC(obj);
    func_0001A078(obj);
    if (obj->w14 != 0) {
        obj->w14->vBC(1);
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000EF10(W_1AC04 *);
extern "C" W_1AC04 *func_0000EFE4(W_1AC04 *);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001AB14(struct S_1AB14 *obj, s32 a1, void *a2, M2C_UNK a3) {
    if (obj->w20 == 0) {
        return;
    }
    if (obj->w34 != 0 && obj->w38 != 0 && obj->w3C != 0) {
        u32 t = obj->w3C->w344 + (obj->w38->w344 + obj->w34->w344 * 60) * 60;
        if (t > 0xBA69) {
            t = 0xBA69;
        }
        t *= 90000;
        if (((s32 (*)(void *, u32, s32)) func_000055AC)(obj->w20, t, (s32) func_0001B278) == 0) {
            return;
        }
        obj->w74 = -1;
    }
    func_00019FCC(obj);
    func_0001A078(obj);
    if (obj->w14 != 0) {
        obj->w14->vBC(1);
    }
}
#endif

#if FW_VERSION < 201
void func_0001AC04(struct W_1AC04 *obj, s32 a1, M2C_UNK a2, M2C_UNK a3) {
    if (obj->b10 != 0) {
        if (obj->v24() != 0) {
            W_1AC04 *other = 0;
            obj->vC();
            if (obj->b18 != 0) {
                if (func_0000EF10(obj) == 0) {
                    other = func_0000EFE4(obj);
                }
            }
            obj->b10 = 0;
            obj->w14 = 0;
            if (other != 0 && func_0000EF10(other) == 0) {
                other->v28();
                other->v18();
            }
        }
    }
    func_000004F8();
}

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
    paf::PhWidget *w34;
    paf::PhWidget *w38;
    paf::PhWidget *w3C;
    paf::PhWidget *w40;
    paf::PhWidget *w44;
};

M2C_UNK func_0001ACD8(struct Obj1ACD8 *obj, struct Arg1ACD8 *arg1, s32 a2, s32 a3) {
    if (sce_paf_private_strcmp(arg1->c_str(), (s32)D_00063988) == 0) {
        paf::PhWidget *w;
        if (__builtin_expect((w = obj->w34) != 0, 0)) {
            w->SetColor(*(const vec4 *)&D_0004DF90);
        }
        if (__builtin_expect((w = obj->w38) != 0, 0)) {
            w->SetColor(*(const vec4 *)&D_0004DF90);
        }
        if (__builtin_expect((w = obj->w3C) != 0, 0)) {
            w->SetColor(*(const vec4 *)&D_0004DF90);
        }
        if (__builtin_expect((w = obj->w40) != 0, 0)) {
            w->SetColor(*(const vec4 *)&D_0004DF90);
        }
        if (__builtin_expect((w = obj->w44) != 0, 0)) {
            w->SetColor(*(const vec4 *)&D_0004DF90);
        }
    }
}

M2C_UNK func_0001AE34(struct Obj1ACD8 *obj, struct Arg1ACD8 *arg1, M2C_UNK a2, M2C_UNK a3) {
    if (sce_paf_private_strcmp(arg1->c_str(), (s32)D_00063988) == 0) {
        paf::PhWidget *w;
        if (__builtin_expect((w = obj->w34) != 0, 0)) {
            w->SetColor(*(const vec4 *)&D_0004DFA0);
        }
        if (__builtin_expect((w = obj->w38) != 0, 0)) {
            w->SetColor(*(const vec4 *)&D_0004DFA0);
        }
        if (__builtin_expect((w = obj->w3C) != 0, 0)) {
            w->SetColor(*(const vec4 *)&D_0004DFA0);
        }
        if (__builtin_expect((w = obj->w40) != 0, 0)) {
            w->SetColor(*(const vec4 *)&D_0004DFA0);
        }
        if (__builtin_expect((w = obj->w44) != 0, 0)) {
            w->SetColor(*(const vec4 *)&D_0004DFA0);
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
    w->unk1FE = v;
    w->unk1FF = v;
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

struct S_16020 {
    u8 pad0[0x24];
    paf::PhWidget *p24;
    paf::PhWidget *p28;
    u8 pad2C[0x34];
    paf::PhWidget *p60;
    u8 pad64[8];
    paf::PhWidget *p6C;
    bool b70;
    void Method_16020();
};

void S_16020::Method_16020() {
    if (this->p24 != 0) {
        paf::PhWidget *w = this->p24;
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
    }
    if (this->p28 != 0) {
        paf::PhWidget *w = this->p28;
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
    }
    if (this->p60 != 0) {
        paf::PhWidget *w = this->p60;
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
    }
    if (this->p6C != 0) {
        paf::PhWidget *w = this->p6C;
        w->unk1FE = 0;
        w->unk1FF = 0;
        w->UpdateCameras();
    }
    this->b70 = false;
}

struct Sub7C_1B0D4 {
    u32 f00;
    u32 f04;
};

extern "C" s32 func_0001F9F8(void *, void *);
extern "C" void func_00000480(void);
#endif

#if FW_VERSION == 100
extern "C" void func_0001B0D4(void *widget, paf::PhEvent *ev) {
    u32 v = ev->unk8;
    if ((v >> 8) & 0x80) return;
    MsvTimeJumpPage *g = D_0007E584;
    if (g == 0 || g->f20 == 0) return;
    if (g->sub7C != 0 && func_0001F9F8(g->sub7C, ev) != 0) {
        MsvTimeJumpPage *g2 = D_0007E584;
        if ((g2->sub7C->unk04 & 5) != 0 && g2->disp24 != 0) {
            g2->disp24->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 p20 = (s32)D_0007E584->f20;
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
#endif

#if FW_VERSION < 201
extern "C" s32 func_0001FB04(s32 a, s32 b);
#endif

#if FW_VERSION == 100
extern "C" void func_0001B1F4(s32 x, s32 a1) {
    VideoStateObj *t;
    if (D_0007E584 != 0 && __builtin_expect((t = D_0007E584->sub7C) != 0, 0)) {
        if (func_0001FB04((s32)t, a1) != 0) {
            if (!(D_0007E584->sub7C->unk04 & 5)) {
                paf::PhDispatcher *e = D_0007E584->disp24;
                if (e != 0) e->SetEventIgnore(0, 0.0f, true);
            }
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_0001B0D4(void *widget, paf::PhEvent *ev) {
    u32 v = ev->unk8;
    if ((v >> 8) & 0x80) return;
    MsvTimeJumpPage *g = D_0007E584;
    if (g == 0 || g->f20 == 0) return;
    if (g->sub7C != 0 && func_0001F9F8(g->sub7C, ev) != 0) {
        MsvTimeJumpPage *g2 = D_0007E584;
        if ((g2->sub7C->unk04 & 5) != 0 && g2->disp24 != 0) {
            g2->disp24->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 p20 = (s32)D_0007E584->f20;
    switch (ev->unk8 & 0xFF) {
    case 5:
    case 6:
        func_00001980(true);
        break;
    case 7:
        func_00000480();
        if (func_00004B24(p20) == 0) {
            ((void (*)(s32, s32))func_000039B4)(p20, 0);
        } else {
            func_000038B0(p20);
        }
        break;
    case 0x1E:
        func_00000480();
        func_0000464C(p20);
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0001B0D4(void *widget, paf::PhEvent *ev) {
    u32 v = ev->unk8;
    if ((v >> 8) & 0x80) return;
    MsvTimeJumpPage *g = D_0007E584;
    if (g == 0 || g->f20 == 0) return;
    if (g->sub7C != 0 && func_0001F9F8(g->sub7C, ev) != 0) {
        MsvTimeJumpPage *g2 = D_0007E584;
        if ((g2->sub7C->unk04 & 5) != 0 && g2->disp24 != 0) {
            g2->disp24->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 p20 = (s32)D_0007E584->f20;
    switch (ev->unk8 & 0xFF) {
    case 5:
    case 6:
        func_00001980(true);
        break;
    case 7:
        func_00000480();
        if (func_00004B24(p20) == 0) {
            ((void (*)(s32, s32))func_00003AA0)(p20, 0);
        } else {
            func_0000399C(p20);
        }
        break;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0001B1F4(s32 x, s32 a1) {
    s32 t;
    if (D_0007E584 != 0 && (t = (s32)D_0007E584->sub7C) != 0) {
        if (func_0001FB04(t, a1) != 0) {
            if (!(D_0007E584->sub7C->unk04 & 5)) {
                paf::PhDispatcher *e = D_0007E584->disp24;
                if (e != 0) e->SetEventIgnore(0, 0.0f, true);
            }
        }
    }
}
#endif

#if FW_VERSION < 201
void func_0001B278(void) {
    W_1AC04 *self = D_0007E584;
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

void func_0001B35C(MsvDispState *arg0, s32 arg1, paf::PhEvent *arg2, s32 arg3) {
    VideoStateObj *temp_a0;

    if (!(((u32) arg2->unk8 >> 8) & 0x80)) {
        temp_a0 = arg0->sub7C;
        if ((temp_a0 == NULL) || !(temp_a0->unk04 & 5)) {
            func_000004F8();
            func_00001200();
        }
    }
}

extern "C" void func_0001A998(struct Ui1A998 *obj, u32 *);
extern "C" void func_0001B3AC(s32 a0, s32 a1);

extern "C" void func_0001B3AC(s32 a0, s32 a1) {
    if (__builtin_expect(a1 != 0, 1)) {
        func_0001A998(a1, (u32 *) a0);
    }
}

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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063B68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063B98);
#endif

#if FW_VERSION < 201
Class_00063BC8::Class_00063BC8(s32 b) : Class_00062640(b, (s32)&D_00063B98, 0, 0) {
    unk20 = 0;
    unk24 = 0;
    unk28 = 0;
    unk2C = 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063B68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063B98);

namespace paf {
}
struct Wgt1B5C8 {
    virtual bool IsInherit(const char *);
};

extern const char s_msgbox_text[0x1C] = "msvideo_msgbox_text";

extern "C" void func_0001B5C8(VideoStateObj *arg0) {
    paf::PhWidget *w = (paf::PhWidget *)arg0->unk14;
    if (__builtin_expect(w != NULL, 0)) {
        arg0->unk20 = (s32)(
            (__builtin_expect(w->FindChild(s_msgbox_text, 0) != NULL, 0) &&
             ((paf::PhWidget *)arg0->unk14)->FindChild(s_msgbox_text, 0)->vIsInherit(paf::PhText::WidgetType()))
            ? ((paf::PhWidget *)arg0->unk14)->FindChild(s_msgbox_text, 0)
            : NULL);
    }
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 103
namespace paf {
}


extern const char s_msgbox_text[0x1C] = "msvideo_msgbox_text";

extern "C" void func_0001B5C8(VideoStateObj *arg0) {
    paf::PhWidget *w = (paf::PhWidget *)arg0->unk14;
    if (__builtin_expect(w != NULL, 0)) {
        arg0->unk20 = (s32)(
            (__builtin_expect(w->FindChild(s_msgbox_text, 0) != NULL, 0) &&
             ((paf::PhWidget *)arg0->unk14)->FindChild(s_msgbox_text, 0)->vIsInherit(paf::PhText::WidgetType()))
            ? ((paf::PhWidget *)arg0->unk14)->FindChild(s_msgbox_text, 0)
            : NULL);
    }
}
#endif

#if FW_VERSION == 150
namespace paf {
}


extern const char s_msgbox_text[0x1C] = "msvideo_msgbox_text";

extern "C" void func_0001B5C8(VideoStateObj *arg0) {
    paf::PhWidget *w = (paf::PhWidget *)arg0->unk14;
    if (__builtin_expect(w != NULL, 0)) {
        arg0->unk20 = (s32)(
            (__builtin_expect(w->FindChild(s_msgbox_text, 0) != NULL, 0) &&
             ((paf::PhWidget *)arg0->unk14)->FindChild(s_msgbox_text, 0)->vIsInherit(paf::PhText::WidgetType()))
            ? ((paf::PhWidget *)arg0->unk14)->FindChild(s_msgbox_text, 0)
            : NULL);
    }
}
#endif

#if FW_VERSION == 152
namespace paf {
}


extern const char s_msgbox_text[0x1C] = "msvideo_msgbox_text";

extern "C" void func_0001B5C8(VideoStateObj *arg0) {
    paf::PhWidget *w = (paf::PhWidget *)arg0->unk14;
    if (__builtin_expect(w != NULL, 0)) {
        arg0->unk20 = (s32)(
            (__builtin_expect(w->FindChild(s_msgbox_text, 0) != NULL, 0) &&
             ((paf::PhWidget *)arg0->unk14)->FindChild(s_msgbox_text, 0)->vIsInherit(paf::PhText::WidgetType()))
            ? ((paf::PhWidget *)arg0->unk14)->FindChild(s_msgbox_text, 0)
            : NULL);
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_0001B674(MsgBox1B674 *o, const u16 *text) {
    if (o->enabled == 0) {
        return;
    }
    paf::PhWidget *scene = (o->scene != 0 && o->scene->vIsInherit(paf::PhScene::WidgetType())) ? o->scene : 0;
    VWStrLocal_1B674 msg;
    msg.str.Assign(text);
    o->dialog = sceVshCommonGui_FE305D6D(scene, &msg.str, 2, func_0001BA50, 0);
}

/* closes the current dialog, activates the one below it and runs the pending callback */
extern "C" void func_0001B730(W_1B830 *obj) {
    s8 active;
    if (!(active = obj->b10)) {
        return;
    }
    if (obj->b10 && obj->v24() != 0) {
        obj->vC();
        W_1AC04 *other = 0;
        if (obj->b18 && func_0000EF10(obj) == 0) {
            other = func_0000EFE4(obj);
        }
        obj->b10 = 0;
        obj->w14 = 0;
        if (other != 0 && func_0000EF10(other) == 0) {
            other->v28();
            other->v18();
        }
    }
    if (obj->b24 && obj->cb28 != 0) {
        obj->cb28();
    }
    obj->cb28 = 0;
    obj->b24 = 0;
}

void func_0001B830(struct W_1B830 *obj, s32 a1, M2C_UNK a2, M2C_UNK a3) {
    if (obj->b24 != 0) {
        return;
    }
    obj->cb28 = 0;
    if (obj->b10 != 0) {
        if (obj->v24() != 0) {
            W_1AC04 *other = 0;
            obj->vC();
            if (obj->b18 != 0) {
                if (func_0000EF10(obj) == 0) {
                    other = func_0000EFE4(obj);
                }
            }
            obj->b10 = 0;
            obj->w14 = 0;
            if (other != 0 && func_0000EF10(other) == 0) {
                other->v28();
                other->v18();
            }
        }
    }
}
#endif

#if FW_VERSION == 100
inline void Page1BF00::Close() {
    if (b10 && v24() != 0) {
        vC();
        Page1BF00 *prev = 0;
        if (b18 && func_0000EF10(this) == 0) {
            prev = (Page1BF00 *)func_0000EFE4(this);
        }
        b10 = false;
        w14 = 0;
        if (prev != 0 && func_0000EF10(prev) == 0) {
            prev->v28();
            prev->v18();
        }
    }
}
#endif

#if FW_VERSION < 201
struct Ev168B0 {
    u8 pad[0x1C];
    s32 type;
};
#endif

#if FW_VERSION == 100
extern "C" void func_000168B0(void *a0, Ev168B0 *ev) {
    if (ev->type != 2) return;
    Page1BF00 *p = D_0007E590;
    if (p == 0) return;
    void (*cb)(void) = p->cb28;
    p->Close();
    if (cb != 0) cb();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
inline void Page1BF00::Close() {
    if (b10 && v24() != 0) {
        vC();
        Page1BF00 *prev = 0;
        if (b18 && func_0000EF10(this) == 0) {
            prev = (Page1BF00 *)func_0000EFE4(this);
        }
        b10 = false;
        w14 = 0;
        if (prev != 0 && func_0000EF10(prev) == 0) {
            prev->v28();
            prev->v18();
        }
    }
}

extern "C" void func_000168B0(void *a0, Ev168B0 *ev) {
    if (ev->type != 2) return;
    Page1BF00 *p = D_0007E590;
    if (p == 0) return;
    void (*cb)(void) = p->cb28;
    p->Close();
    if (cb != 0) cb();
}
#endif

#if FW_VERSION < 201
s32 func_0001BA0C(struct Unk_func_0001BA0C_0 *arg0) {
    vsh::MessageDialog *temp_v0;

    temp_v0 = arg0->unk2C;
    if (__builtin_expect(temp_v0 != NULL, 0)) {
        temp_v0->HideDelete();
        arg0->unk2C = NULL;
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063BC8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063BF8);
#endif

#if FW_VERSION < 201
Class_00063C38::Class_00063C38(s32 b) : Class_00062640(b, (s32)&D_00063BF8, 1, 3) {
    unk2C = -1;
    unk20 = 0;
    unk24 = 0;
    unk28 = 0;
    unk30 = 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063BC8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063BF8);
#endif

#if FW_VERSION < 201
struct Obj_1BBE8 {
    u8 pad[0x14];
    paf::PhWidget *w14;
    u8 pad18[0xC];
    paf::PhWidget *w24;
    void Method_1BBE8();
};

void Obj_1BBE8::Method_1BBE8() {
    {
        RetByValue tmp = vsh::SetButtonNavigationString_Enter((const wchar_t *) vsh::GetString_Enter((Locale)-1));
        ((Str_00006A14 *)&tmp)->~Str_00006A14();
    }
    {
        RetByValue tmp = vsh::SetButtonNavigationString_Back((const wchar_t *) vsh::GetString_Back((Locale)-1));
        ((Str_00006A14 *)&tmp)->~Str_00006A14();
    }
    if (this->w14 != 0) {
        this->w24 = this->w14->FindChild("msvideo_model_msgbox_plane", 0);
    }
}
#endif

#if FW_VERSION == 152
extern "C" const u32 D_0004B450_pad[2] = { 0, 0 };
#endif

#if FW_VERSION == 150
extern "C" const u32 D_0004B680_pad[2] = { 0, 0 };
#endif

#if FW_VERSION == 103
extern "C" const u32 D_0004A818_pad[2] = { 0, 0 };
#endif

#if FW_VERSION == 100
extern const u32 k_vthdr_47EE8[2] = { 0, 0 };
#endif

#if FW_VERSION < 201
extern "C" void func_0001BC68(s32 a0, s32 *a1) {
    if (__builtin_expect(a0 == 0, 1)) {
        ((volatile s32 *)a1)[11] = 0;
        func_0001BF00((Page1BF00 *)a1);
    } else {
        a1[11] = 1;
        func_0001BF00((Page1BF00 *)a1);
    }
}

struct StrAlloc1BCA0 {
    ~StrAlloc1BCA0() {}
};

struct VWStr1BCA0 {
    VWStr s;
    VWStr1BCA0(const u16 *p, const StrAlloc1BCA0 &a = StrAlloc1BCA0()) {
        s.Assign(p);
    }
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
    void Method_1BCA0(const u16 *text, u32 flags, s32 cb);
};

extern "C" s32 sceVshCommonGui_1A6F3382(paf::PhWidget *, const VWStr1BCA0 &, s32, void (*)(s32, s32 *), s32, s32, Dlg1BCA0 *);
#endif

#if FW_VERSION == 100
void Dlg1BCA0::Method_1BCA0(const u16 *text, u32 flags, s32 cb) {
    if (!this->active) {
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
    if (this->w24 != 0) {
        paf::PhWidget *w = this->w24;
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
    paf::PhWidget *scene = (this->scene != 0 && this->scene->vIsInherit(paf::PhScene::WidgetType())) ? this->scene : 0;
    this->dlg = sceVshCommonGui_1A6F3382(scene, VWStr1BCA0(text), type, func_0001BC68, opt1, opt2, this);
    if ((flags & 1) != 0) {
        vsh::ShowButtonNavigation_Back(true);
    }
    if ((flags & 2) != 0) {
        vsh::ShowButtonNavigation_Enter(true);
    }
    this->res = -1;
    this->cb = cb;
    this->b30 = true;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void Dlg1BCA0::Method_1BCA0(const u16 *text, u32 flags, s32 cb) {
    if (!this->active) {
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
#if FW_VERSION >= 150
    s32 opt1;
    if ((flags & 8) != 0) {
        switch (flags & 0xC00) {
        case 0:
            opt1 = 5;
            break;
        case 0x800:
            opt1 = 2;
            break;
        case 0x400:
            opt1 = 8;
            break;
        }
    } else {
        switch (flags & 0xC00) {
        case 0:
            opt1 = 4;
            break;
        case 0x800:
            opt1 = 0;
            break;
        case 0x400:
            opt1 = 7;
            break;
        }
    }
#else
    s32 opt1;
    if ((flags & 8) != 0) {
        opt1 = (flags & 0x400) != 0 ? 2 : 5;
    } else {
        opt1 = (flags & 0x400) != 0 ? 0 : 4;
    }
#endif
    s32 opt2 = 0;
    if ((flags & 0x100) != 0) {
        opt2 = 1;
    }
    if (this->w24 != 0) {
        paf::PhWidget *w = this->w24;
        if ((flags & 0x200) != 0) {
            w->unk1FE = 1;
            w->unk1FF = 1;
            w->UpdateCameras();
        } else {
            w->unk1FE = 0;
            w->unk1FF = 0;
            w->UpdateCameras();
        }
    }
    paf::PhWidget *scene = (this->scene != 0 && this->scene->vIsInherit(paf::PhScene::WidgetType())) ? this->scene : 0;
    this->dlg = sceVshCommonGui_1A6F3382(scene, VWStr1BCA0(text), type, func_0001BC68, opt1, opt2, this);
    if ((flags & 1) != 0) {
        vsh::ShowButtonNavigation_Back(true);
    }
    if ((flags & 2) != 0) {
        vsh::ShowButtonNavigation_Enter(true);
    }
    this->res = -1;
    this->cb = cb;
    this->b30 = true;
}
#endif

#if FW_VERSION < 201
void func_00016E14(MsvCtrl10 *arg0) {
    if (arg0->active10 == 0) {

    } else {
        func_0001BF00((Page1BF00 *) arg0);
    }
}

void Page1BF00::ClosePage() {
    Page1BF00 *self = this;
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

