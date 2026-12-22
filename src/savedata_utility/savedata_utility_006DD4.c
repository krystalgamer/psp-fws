/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006DD4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006FF4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000070F0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000727C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000072DC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007438);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000074A0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000075F4);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024940);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_000249A8);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024A10);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024A78);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024AE0);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024B48);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024BB0);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024C18);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024C80);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024CE8);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024D50);
#endif

#if FW_VERSION != 103
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024DB0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024ED8);
#endif

#if FW_VERSION != 103
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024DB4);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_000264DC);
#endif

#if FW_VERSION != 103
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024DC4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027494);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005F30);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F6D0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007754);

void func_000078B8(struct Unk_func_00000B08_0 *arg0, s32 arg1) {
    if (func_00010828() >= 2) {

    } else if ((func_00011100(arg0->unk14) != 0) && (func_00000BCC(arg1, func_00000B08(arg0)), (func_00016CE0((Class_00024FA8 *) arg0->unk10) != 0))) {
        func_00000CC8(arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007938);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007A2C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007BF8);

Class_00024E28::~Class_00024E28() {
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007CD8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007D30);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007DA0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007E8C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007FF8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000081EC);

s32 func_000082A4(s32 arg0) {
    func_000113C4(arg0);
    return 0;
}

s32 func_000082C4(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = arg1 >> 5;
    var_v0 = 0;
    if ((M2C_FIELD(arg0, s32 *, 4) - 1) >= arg1) {
        var_v0 = ((u32) M2C_FIELD(((temp_v0 * 4) + arg0), u32 *, 0x14) >> (arg1 - (temp_v0 << 5))) & 1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008300);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008364);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008504);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000859C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008954);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008DC4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008DFC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008E94);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000090CC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000093B8);

Class_0001F6D0::Class_0001F6D0(s32 arg1) : Class_00025288((int) (arg1)) {
    this->unk18 = 1;
}

Class_0001F6D0::~Class_0001F6D0() {
}
#endif

#if FW_VERSION < 103 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E28);
#endif

#if FW_VERSION == 100
/* the page's view owner (o->0x1C): slot 0x24 returns its paf::View */
struct ViewHost4974 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
extern const char D_0001F658[];
extern const u16 D_00024DB0[];
/* the page's item list (o->0x38) */
static inline paf::PhXmList *List4974(void *o) { return (paf::PhXmList *) M2C_FIELD(o, void **, 0x38); }

extern "C" void func_00004974(paf::PhWidget *w, void *o, bool show) {
    void *item;
    void *sub;
    char *name;
    paf::PhWidget *c;
    vec4 col;
    Class_00025348 *l;
    s32 idx;
    s32 id;
    if (o == 0) return;
    if (M2C_FIELD(M2C_FIELD(o, void **, 0x2C), u8 *, 0x10) == 0) return;
    l = M2C_FIELD(o, Class_00025348 **, 0x20);
    idx = -1;
    if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
    }
    item = func_00016C7C(l, idx);
    if (item == 0) return;
    id = M2C_FIELD(item, s32 *, 0x10);
    idx = -1;
    if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
    }
    if ((id != idx || M2C_FIELD(item, s32 *, 0x14) != -1) && show == 1) return;
    if (show == 1) {
        col.x = 1.0f;
        col.y = 1.0f;
        col.z = 1.0f;
        col.w = 1.0f;
    } else {
        col.x = 1.0f;
        col.y = 1.0f;
        col.z = 1.0f;
        col.w = 0.0f;
    }
    sub = M2C_FIELD(item, void **, 0x1C);
    if (sub == 0) return;
    if (M2C_FIELD(sub, s32 *, 0x10) != 1 ||
        (M2C_FIELD(o, u8 *, 0x50) != 0 && M2C_FIELD(sub, u8 *, 0xA30) != 0 && M2C_FIELD(o, u8 *, 0x50) < M2C_FIELD(sub, u8 *, 0xA30))) {
        if (show == 1) {
            List4974(o)->SetLabelAlpha(1.0f, 200.0f, 0.0f);
            paf::PhXmList *list = (paf::PhXmList *) M2C_FIELD(o, void **, 0x38);
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (M2C_FIELD(item, s32 *, 0x10) << 16) | 0xA);
            return;
        }
    }
    {
        name = (char *) func_00013CDC(M2C_FIELD(o, SuKeyTable **, 0x30), 2);
        if (name != 0) {
            c = (paf::PhWidget *) w->FindChild(name, 0);
            if (c != 0) c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
        }
        name = (char *) func_00013CDC(M2C_FIELD(o, SuKeyTable **, 0x30), 3);
        if (name != 0) {
            c = (paf::PhWidget *) w->FindChild(name, 0);
            if (c != 0) {
                c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
                if (show) {
                    struct { VWStr s; s32 pad[6]; } sp;
                    float vis = ((paf::PhText *) c)->GetVisibleLines();
                    if (vis < (float) (u32) ((paf::PhText *) c)->GetLineCount()) {
                        paf::PhWidget *more = (paf::PhWidget *) w->FindChild((char *) func_00013CDC(M2C_FIELD(o, SuKeyTable **, 0x30), 4), 0);
                        if (more != 0) {
                            sp.s.buf = (u16 *) &PRX_ZERO;
                            sp.s.len = 0;
                            sp.s.Assign((const u16 *) D_00024DB0);
                            more->vfuncB0(&sp, 0);
                            ((Str_000015CC *) &sp)->~Str_000015CC();
                        }
                    } else {
                        paf::PhWidget *more = (paf::PhWidget *) w->FindChild((char *) func_00013CDC(M2C_FIELD(o, SuKeyTable **, 0x30), 4), 0);
                        if (more != 0) {
                            sp.s.buf = (u16 *) &PRX_ZERO;
                            sp.s.len = 0;
                            sp.s.Assign((const u16 *) 0);
                            more->vfuncB0(&sp, 0);
                            ((Str_000015CC *) &sp)->~Str_000015CC();
                        }
                    }
                }
            }
        }
        name = (char *) func_00013CDC(M2C_FIELD(o, SuKeyTable **, 0x30), 4);
        if (name != 0) {
            c = (paf::PhWidget *) w->FindChild(name, 0);
            if (c != 0) c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
        }
        if (show) {
            ((paf::PhXmList *) M2C_FIELD(o, void **, 0x38))->SetLabelAlpha(1.0f, 200.0f, 0.0f);
            paf::SurfaceRCPtr<paf::Surface> tex = M2C_FIELD(o, ViewHost4974 **, 0x1C)->GetView()->GetTexture((const char *) D_0001F658);
            bool has = tex.ptr != 0;
            if (has) {
                ((paf::PhXmList *) M2C_FIELD(o, void **, 0x38))->SetTexture(tex, (M2C_FIELD(item, s32 *, 0x10) << 16) | 0xA);
            }
        } else {
            ((paf::PhXmList *) M2C_FIELD(o, void **, 0x38))->SetLabelAlpha(0.0f, 200.0f, 0.0f);
            paf::PhXmList *list = (paf::PhXmList *) M2C_FIELD(o, void **, 0x38);
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (M2C_FIELD(item, s32 *, 0x10) << 16) | 0xA);
        }
    }
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00004974);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00020500);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009508);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009644);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000096C4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000976C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009B90);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009C6C);
#endif

#if FW_VERSION < 150 || FW_VERSION >= 282
void func_0000A25C(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xDC);
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xCC);
}

s32 func_0000A290(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xC9);
    return ((M2C_UNK) ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xCA));
}
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
namespace vsh {
void FormatFileSizeString(wchar_t *, int, unsigned int);
}
extern const char D_00024DB4[];
extern const char D_00024DC4[];
extern "C" void func_0000A82C(paf::PhWidget *w, paf::PhTimer *t, int a, void *o);

struct Sub1C_4E20 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual paf::View *v24();
};

struct List38_4E20 {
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
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual s32 vB0(void *, s32);
    u8 pad4[0x32C];
    s32 m330;
    u8 pad334[8];
    s32 m33C;
};

struct Info4E20 {
    u8 pad0[0x10];
    s32 type10;
    u8 pad14[0x908];
    u16 str91C[0x80];
    s32 lenA1C;
    u8 padA20[0x10];
    u8 bA30;
};

struct Entry4E20 {
    u8 pad0[0x10];
    s32 idx10;
    u8 pad14[8];
    Info4E20 *info1C;
};

struct Sub50_4E20 {
    u8 pad0[0x18];
    u32 size18;
};

struct Mgr20_4E20 {
    u8 pad0[0x50];
    Sub50_4E20 *m50;
    u8 pad54[8];
    Entry4E20 *m5C;
};

struct Obj4E20 {
    u8 pad0[0x1C];
    Sub1C_4E20 *m1C;
    Mgr20_4E20 *m20;
    u8 pad24[4];
    void *m28;
    u8 pad2C[4];
    SuKeyTable *m30;
    u8 pad34[4];
    List38_4E20 *list38;
    u8 pad3C[0x14];
    u8 b50;
    u8 b51;
};

struct WStr4E20 {
    u16 *ptr;
    s32 len;
    s32 pad[4];
    WStr4E20() : ptr((u16 *)&PRX_ZERO), len(0) {}
    WStr4E20(const u16 *s) : ptr((u16 *)&PRX_ZERO), len(0) {
        ((VWStr *)this)->Assign(s);
    }
    ~WStr4E20() {
        ((Str_000015CC *)this)->~Str_000015CC();
    }
};

extern "C" void func_00004E20(paf::PhWidget *w, void *o_v) {
    Obj4E20 *o = (Obj4E20 *)o_v;
    if (o == 0) {
        return;
    }
    if (o->b51 != 0) {
        return;
    }
    Mgr20_4E20 *mgr = o->m20;
    s32 idx = -1;
    if (o->list38->m330 != 0) {
        idx = o->list38->m33C;
    }
    Entry4E20 *ent = (Entry4E20 *)func_00016C7C((Class_00025348 *)mgr, idx);
    Info4E20 *info = ent->info1C;
    if (info == 0) {
        return;
    }
    if (info->type10 == 3 && func_000008C0(o) != 3) {
        info = o->m20->m5C->info1C;
    }
    List38_4E20 *c;
    if (info->type10 == 2 || (o->b50 != 0 && info->bA30 != 0 && o->b50 < info->bA30)) {
        WStr4E20 s((const u16 *)scePaf_BB3CBD19((s32)o->m1C->v24(), (M2C_UNK *)D_00024DB4, -1));
        const char *n5 = (const char *)func_00013CDC(o->m30, 5);
        if (n5 != 0) {
            c = (List38_4E20 *)w->FindChild(n5, 0);
            if (c != 0) {
                c->vB0(&s, 0);
            }
        }
        const char *n7 = (const char *)func_00013CDC(o->m30, 7);
        if (n7 != 0) {
            c = (List38_4E20 *)w->FindChild(n7, 0);
            if (c != 0 && __builtin_expect(s.len != 0, 0)) {
                c->vB0(&s, 0);
            }
        }
    } else {
        c = (List38_4E20 *)w->FindChild((const char *)func_00013CDC(o->m30, 5), 0);
        if (info->lenA1C > 0) {
            WStr4E20 s(info->str91C);
            c->vB0(&s, 0);
        }
        WStr4E20 s;
        if ((func_000008C0(o) == 3 && func_000008C0(o) == 5) || info->type10 == 3) {
            ((VWStr *)&s)->Assign((const u16 *)scePaf_BB3CBD19((s32)o->m1C->v24(), (M2C_UNK *)D_00024DB4, -1));
        } else {
            const paf::DateTime *dt = (const paf::DateTime *)func_00008F18(o->m28, ent->idx10);
            if (dt != 0) {
                func_00014428(dt, scePaf_BB3CBD19((s32)o->m1C->v24(), (M2C_UNK *)D_00024DC4, -1), (VWStr *)&s);
            }
        }
        const char *n7 = (const char *)func_00013CDC(o->m30, 7);
        if (n7 != 0) {
            c = (List38_4E20 *)w->FindChild(n7, 0);
            if (c != 0 && __builtin_expect(s.len != 0, 0)) {
                c->vB0(&s, 0);
            }
        }
    }
    u16 sizeBuf[0x100];
    vsh::FormatFileSizeString((wchar_t *)sizeBuf, 0x100, o->m20->m50->size18);
    const char *n6 = (const char *)func_00013CDC(o->m30, 6);
    if (n6 != 0) {
        c = (List38_4E20 *)w->FindChild(n6, 0);
        if (c != 0) {
            WStr4E20 s(sizeBuf);
            c->vB0(&s, 0);
        }
    }
    w->KillTimerCB(0xC9);
    w->SetInterval(0xC9, 16.0f, func_0000A82C, o);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00004E20);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00020534);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00020538);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0002053C);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00020540);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A2C4);
#endif

#if FW_VERSION == 100
struct SuA720_38 {
    u8 pad[0x330]; s32 unk330; u8 pad2[8]; s32 unk33C;
    inline s32 GetFocus() { return unk330 != 0 ? unk33C : -1; }
};
struct SuA720_Item { u8 pad[0x10]; s32 unk10; };
struct SuA720_20 { u8 pad[0x50]; SuA720_Item *unk50; };
struct SuA720 {
    u8 pad0[0x20];
    SuA720_20 *unk20;
    u8 pad24[0x14];
    SuA720_38 *unk38;
    u8 pad3C[0x15];
    u8 unk51;
};
void func_0000A720(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    SuA720 *o = (SuA720 *) arg;
    if (o == 0) {
        return;
    }
    if (o->unk51 != 0) {
        w->KillTimerCB(0xCA);
        return;
    }
    Class_00025348 *c = (Class_00025348 *) o->unk20;
    SuA720_Item *item = (SuA720_Item *) func_00016C7C(c, o->unk38->GetFocus());
    if (item == 0) {
        w->KillTimerCB(0xCA);
        return;
    }
    s32 id1 = item->unk10;
    if (id1 == o->unk38->GetFocus()) {
        SuA720_Item *item2 = o->unk20->unk50;
        if (item2 == 0) {
            w->KillTimerCB(0xCA);
            return;
        }
        s32 id2 = item2->unk10;
        if (id2 != o->unk38->GetFocus()) {
            return;
        }
        if (func_0000BA10(item2) != 0 && func_0000BA10(item) != 0) {
            func_00004E20(w, o);
            w->KillTimerCB(0xCA);
        }
    }
}
#elif FW_VERSION < 150 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A720);
#endif

#if FW_VERSION == 100
void func_0000A82C(paf::PhWidget *w, paf::PhTimer *t, int a, void *o) {
    if (o != 0) {
        if (M2C_FIELD(o, u8 *, 0x51) == 0) {
            Class_00025348 *l = M2C_FIELD(o, Class_00025348 **, 0x20);
            s32 idx = -1;
            void *item;
            void *c;
            s32 r;
            void *ent;
            if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
                idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
            }
            item = func_00016C7C(l, idx);
            ent = M2C_FIELD(item, void **, 0x1C);
            r = func_00013CDC(M2C_FIELD(o, SuKeyTable **, 0x30), 5);
            if (__builtin_expect(r != 0, 1)) {
                c = w->FindChild((const char *) r, 0);
                if ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1) {
                    return;
                }
            }
            if (M2C_FIELD(ent, s32 *, 0x10) != 3) {
                r = func_00013CDC(M2C_FIELD(o, SuKeyTable **, 0x30), 7);
                if (__builtin_expect(r != 0, 1)) {
                    c = w->FindChild((const char *) r, 0);
                    if (c != 0 && ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1)) {
                        return;
                    }
                }
            }
            func_0000A940(w, o, 1);
            w->KillTimerCB(0xC9);
        } else {
            w->KillTimerCB(0xC9);
        }
    }
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A82C);
#endif

#if FW_VERSION == 100
/* fade the item's detail texts in (sel == 1: opaque) */
void func_0000A940(paf::PhWidget *w, void *o, u8 sel) {
    char *name;
    paf::PhWidget *c;
    vec4 col;
    if (o == 0) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(o, void **, 0x2C), u8 *, 0x10) == 1) {
        if (sel == 1) {
            return;
        }
    }
    if (M2C_FIELD(w, s32 *, 0x1CC) == 0) {
        return;
    }
    if (sel == 1) {
        col.x = 1.0f;
        col.y = 1.0f;
        col.z = 1.0f;
        col.w = 1.0f;
    } else {
        col.x = 1.0f;
        col.y = 1.0f;
        col.z = 1.0f;
        col.w = 0.0f;
    }
    name = (char *) func_00013CDC(M2C_FIELD(o, SuKeyTable **, 0x30), 5);
    if (name != 0) {
        c = (paf::PhWidget *) w->FindChild(name, 0);
        if (c != 0) c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
    }
    name = (char *) func_00013CDC(M2C_FIELD(o, SuKeyTable **, 0x30), 7);
    if (name != 0) {
        c = (paf::PhWidget *) w->FindChild(name, 0);
        if (c != 0) c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
    }
    name = (char *) func_00013CDC(M2C_FIELD(o, SuKeyTable **, 0x30), 6);
    if (name != 0) {
        c = (paf::PhWidget *) w->FindChild(name, 0);
        if (c != 0) c->SetAnim(0x1000002, 200.0f, 0.0f, 0, col);
    }
    return;
}
#elif FW_VERSION < 150 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A940);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN3paf12SurfaceRCPtrINS_7SurfaceEEaSEPS1_);
#endif

#if FW_VERSION < 282
/* paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *) [C1]: an implicit
   template instance (.gnu.linkonce.t) emitted at the end of its TU; a plain function
   with the mangled name until the build places linkonce sections */

extern "C" void _ZN3paf12SurfaceRCPtrINS_7SurfaceEEC1EPS1_(void *self, void *p) {
    *(void **)self = p;
    ((paf::SurfaceRCPtr<paf::Surface> *)self)->AddRef();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000060E8);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E5C);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E64);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E78);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E84);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E90);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E98);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E9C);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024EB0);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024EC8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AAC8);

/* paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *) [C1]: an implicit
   template instance (.gnu.linkonce.t) emitted at the end of its TU; a plain function
   with the mangled name until the build places linkonce sections */

extern "C" void _ZN3paf12SurfaceRCPtrINS_7SurfaceEEC1EPS1_(void *self, void *p) {
    *(void **)self = p;
    ((paf::SurfaceRCPtr<paf::Surface> *)self)->AddRef();
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AC6C);
#endif

#if FW_VERSION == 100
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN3paf12SurfaceRCPtrINS_7SurfaceEE6AddRefEv);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005E78);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005EA8);

Class_00024F10::~Class_00024F10() {
}
#endif

/* the key function (vfunc00) is still asm, so the vtable stays data */

#if FW_VERSION == 100 || FW_VERSION >= 150
Class_00024F10::Class_00024F10(s32 arg1, s32 arg2) : Class_000119A0(arg1, arg2) {
}

Class_00024F10::~Class_00024F10() {
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005664);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000063C0(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, (0x38 + LAYOUT_271_M20));
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, (0x64 + LAYOUT_250_M8 + LAYOUT_260_P4 + LAYOUT_271_M4)) = arg1;
    }
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F6C4);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F6D0);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void sceVshCommonUtil_7EEFA381(void *, s32);

struct WStr573C {
    u16 *ptr;
    s32 len;
    ~WStr573C() { ((Str_000015CC *)this)->~Str_000015CC(); }
};

struct Sub24_573C {
    u8 pad0[0xC];
    u32 secSizeC;
    u8 pad10[8];
    u32 secPerClust18;
};

struct Sub20_573C {
    u8 pad0[0x68];
    u32 needClust68;
};

struct Obj573C {
    u8 pad0[0x1C];
    Sub1C_4E20 *m1C;
    Sub20_573C *m20;
    Sub24_573C *m24;
    u8 pad28[0x30];
    s32 state58;
};

struct Wrap573C {
    u8 pad0[0x38];
    Obj573C *o38;
};

namespace paf {
WStr573C FormatString(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
}

extern "C" void func_0000573C(void *wrap_v, void *view, u32 err, VWStr *out) {
    Wrap573C *wrap = (Wrap573C *)wrap_v;
    Obj573C *o = wrap->o38;
    if (o == 0) {
        return;
    }
    if ((err & 0x00100000) == 0) {
        return;
    }
    const char *msg = 0;
    if (func_000008C0(o) == 2 || func_000008C0(o) == 4) {
        switch (err) {
            case 0x80101001:
            case 0x80101003:
                if (wrap->o38->state58 == 5) {
                    msg = "msgshare_sd_error_load_ms_removed";
                    o->state58 = 1;
                } else {
                    msg = "msgshare_error_insert_ms";
                }
                break;
            case 0x80102005:
            case 0x80102101:
                msg = "msgshare_error_no_data";
                break;
            case 0x80102006:
                msg = "msgshare_sd_error_load_data_corrupted\0\0\0\0\0\0\0\0\0\0\0\0";
                break;
            case 0x80102000:
            default:
                out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)"msgshare_error_load", -1));
                sceVshCommonUtil_7EEFA381(out, func_00001CA4(func_00001A98(err), func_000008C0(o)));
                return;
        }
    } else if (func_000008C0(o) == 3 || func_000008C0(o) == 5) {
        switch (err) {
            case 0x80101001:
            case 0x80101003:
                if (wrap->o38->state58 == 5) {
                    msg = "msgshare_sd_error_save_ms_removed";
                    o->state58 = 1;
                } else {
                    msg = "msgshare_error_insert_ms";
                }
                break;
            case 0x80101002: {
                u16 sizeBuf[0x20];
                vsh::FormatFileSizeString((wchar_t *)sizeBuf, 0x20, o->m20->needClust68 * (o->m24->secPerClust18 * o->m24->secSizeC));
                const u16 *fmt = (const u16 *)scePaf_BB3CBD19((s32)o->m1C->v24(), (M2C_UNK *)"msgshare_sd_error_save_ms_full", -1);
                { WStr573C tmp = paf::FormatString((const wchar_t *)fmt, (const wchar_t *)sizeBuf, 0, 0, 0, 0, 0, 0, 0, 0); *out = *(VWStr *)&tmp; }
                return;
            }
            case 0x80101005:
                msg = "msgshare_sd_error_save_ms_locked";
                break;
            case 0x80101008:
            case 0x80101009:
                msg = "msgshare_sd_error_save_ms_no_access";
                break;
            case 0x80101081:
            case 0x80101083:
                msg = "msgshare_error_save_no_disc";
                break;
            case 0x80101088:
                msg = "msgshare_error_save_wrong_disc";
                break;
            default:
                out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)"msgshare_error_save", -1));
                sceVshCommonUtil_7EEFA381(out, func_00001CA4(func_00001A98(err), func_000008C0(o)));
                return;
        }
    } else if (func_000008C0(o) == 6 || func_000008C0(o) == 7) {
        switch (err) {
            case 0x80101001:
            case 0x80101003:
                if (wrap->o38->state58 == 5) {
                    msg = "msgshare_error_del_ms_removed";
                    o->state58 = 1;
                } else {
                    msg = "msgshare_error_insert_ms";
                }
                break;
            case 0x80101005:
                msg = "msgshare_error_del_ms_locked";
                break;
            case 0x80101008:
            case 0x80101009:
                msg = "msgshare_error_del_ms_no_access";
                break;
            case 0x80102005:
            case 0x80102101:
                msg = "msgshare_error_no_data";
                break;
            default:
                out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)"msgshare_error_del", -1));
                sceVshCommonUtil_7EEFA381(out, func_00001CA4(func_00001A98(err), func_000008C0(o)));
                return;
        }
    } else {
        return;
    }
    if (msg != 0) {
        out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)msg, -1));
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000573C);
#endif
#endif

#if FW_VERSION < 271
void Arr_00005B6C::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B430);
#endif

#if FW_VERSION < 250
VWStr &VWStr::operator=(const VWStr &o) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (u16 *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}
#endif

#if FW_VERSION == 100
Class_0001F908::Class_0001F908() {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005C5C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005C8C);
#endif

#if FW_VERSION < 282
Class_0001F908::~Class_0001F908() {
}
#endif

#if FW_VERSION == 100
s32 func_00005D44(void *arg0) {
    s32 r;

    if ((r = func_0000E490(arg0)) < 0) {
        if (M2C_FIELD(arg0, s32 *, 0xA34) != 0) {
            func_00019DE0(M2C_FIELD(arg0, s32 *, 0xA34));
            M2C_FIELD(arg0, s32 *, 0xA34) = 0;
        }
        return r;
    }
    func_00019DE0(M2C_FIELD(arg0, s32 *, 0xA34));
    M2C_FIELD(arg0, s32 *, 0xA34) = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005D44);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000673C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000067D8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006880);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B634);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B580_v250);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006AC4);
#endif

#if FW_VERSION == 100
s32 func_00005DAC(s32 x, s32 y) {
    s32 fd = func_00013F5C((const char *) x, 0);
    s32 neg = fd < 0;
    s32 z = fd == 0;
    s32 r;
    if (z | neg) {
        return fd;
    }
    r = func_000008EC(y, 0);
    if (r < 0) {
        func_00019DE0(fd);
        return r;
    }
    r = func_00005E90(y, fd, x, 0, 0);
    if (r < 0) {
        func_00019DE0(fd);
        return r;
    }
    func_00019DE0(fd);
    return 0;
}

void func_00005E74(void *arg0, s32 arg1) {
    func_00005DAC(M2C_FIELD(arg0, s32 *, 4), arg1);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00014940(s32 fd, void *key, s32 a, s32 b, s32 c, s32 d);
extern "C" s32 func_00005E90(s32 a, s32 fd, s32 c, s32 d, s32 e) {
    u8 *o = (u8 *) a;
    s32 r;
    s32 ret;
    ret = func_00014940(fd, o + 0x64, M2C_FIELD(o, s32 *, 0x74), M2C_FIELD(o, s32 *, 0x78), d, e);
    if (ret < 0) return ret;
    M2C_FIELD(o, s32 *, 0x7C) = ret;
    M2C_FIELD(o, s32 *, 0x34) = func_0001492C((void *) fd);
    func_000186CC(fd, o + 0x80);
    r = func_0001B948(c, o + 0x584, 0);
    if (r <= 0) {
        if (r != (s32) 0x80010002 && r != (s32) 0x8008400D) {
            if (r < 0) return r;
        }
    }
    r = func_0001B948(c, o + 0x594, 1);
    if (r <= 0) {
        if (r != (s32) 0x80010002 && r != (s32) 0x8008400D) {
            if (r < 0) return r;
        }
    }
    r = func_0001B948(c, o + 0x5A4, 2);
    if (r <= 0) {
        if (r != (s32) 0x80010002 && r != (s32) 0x8008400D) {
            if (r < 0) return r;
        }
    }
    r = func_0001B948(c, o + 0x5B4, 3);
    if (r <= 0) {
        if (r != (s32) 0x80010002 && r != (s32) 0x8008400D) {
            if (r < 0) return r;
        }
    }
    return 0;
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005E90);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 282)
void func_00006064(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg0, u8 *, 0xA30) = (u8) M2C_FIELD(arg1, u8 *, 0x500);
    }
#if FW_VERSION == 100
    func_00015AAC(arg0, arg1);
#else
    func_00015AAC();
#endif
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006064);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B64C);
#endif

#if FW_VERSION == 100
void func_0000608C(void *o, void *x, u16 *src) {
    void *p = M2C_FIELD(x, void **, 0x5C4);
    if (p != 0 && M2C_FIELD(p, char **, 0x10) != 0 && *M2C_FIELD(p, char **, 0x10) != 0) {
        s32 n = sce_paf_private_strlen(M2C_FIELD(p, char **, 0x10));
        s32 r = func_0000E794(M2C_FIELD(M2C_FIELD(x, void **, 0x5C4), char **, 0x10), n, (u16 *) ((u8 *) o + 0x14), 0x80);
        M2C_FIELD(o, s32 *, 0x114) = r;
        if (r <= 0) {
            M2C_FIELD(o, u16 *, 0x14) = 0;
        }
        return;
    }
    M2C_FIELD(o, s32 *, 0x114) = func_00006A98(o, (u16 *) ((u8 *) o + 0x14), src, 0x80);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000608C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006BC0);
#endif

#if FW_VERSION == 100
s32 func_0000611C(void *self, void *p)
{
    s32 r = ((s32 (*)(s32)) func_000066BC)(M2C_FIELD(self, s32 *, 4));

    if (r != 0) {
        goto err;
    }
    func_00006064(self, (u8 *) p + 0x80);
    return M2C_FIELD(p, s32 *, 0x78);
err:
    if (r == 0x80083015) {
        return 0x80103008;
    }
    return r;
}

s32 func_0000618C(s32 a, u8 *obj, u32 d, u32 *mask) {
    s32 n;
    s32 total = 0;
    n = 0;
    *mask = 0;
    if (func_0000641C(a, obj + 0x584, 0, d, &n) == 0) {
        *mask |= 1;
        total = n;
    }
    if (func_0000641C(a, obj + 0x594, 1, d, &n) == 0) {
        *mask |= 2;
        total += n;
    }
    if (func_0000641C(a, obj + 0x5A4, 2, d, &n) == 0) {
        *mask |= 4;
        total += n;
    }
    if (func_0000641C(a, obj + 0x5B4, 3, d, &n) == 0) {
        *mask |= 8;
        total += n;
    }
    return total;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000618C);
#endif

#if FW_VERSION == 100
s32 func_000062B0(s32 a, u8 *obj, u32 d, u32 *mask) {
    s32 n;
    s32 total = 0;
    n = 0;
    *mask = 0;
    if (func_000064D0(a, obj + 0x584, 0, d, &n) == 0) {
        *mask |= 1;
        total = n;
    }
    if (func_000064D0(a, obj + 0x594, 1, d, &n) == 0) {
        *mask |= 2;
        total += n;
    }
    if (func_000064D0(a, obj + 0x5A4, 2, d, &n) == 0) {
        *mask |= 4;
        total += n;
    }
    if (func_000064D0(a, obj + 0x5B4, 3, d, &n) == 0) {
        *mask |= 8;
        total += n;
    }
    return total;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000062B0);
#endif

#if FW_VERSION < 150
u32 func_000063D4(s32 arg0, void *arg1, u32 arg2) {
    s32 temp_v1;
    u32 var_a3;

    var_a3 = 0;
    if ((((arg0 == 0) | (arg1 == NULL)) == 0) && (M2C_FIELD(arg1, s32 *, 0) != 0)) {
        temp_v1 = M2C_FIELD(arg1, s32 *, 4);
        if (temp_v1 != 0) {
            var_a3 = (u32) ((temp_v1 + arg2) - 1) / arg2;
        }
    }
    return var_a3;
}
#endif

#if FW_VERSION == 100
s32 func_0000641C(s32 a, void *b, s32 type, u32 d, s32 *out) {
    s32 tmp = 0;
    s32 r = func_0001137C((const char *) a, type, &tmp);
    s32 n;
    *out = 0;
    if (r >= 0) {
        return 1;
    }
    if (r == 0x80000202 || r == 0x80010002) {
        n = func_000063D4(a, b, d);
        *out = n;
        return n < 1 ? 2 : 0;
    }
    return -1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000641C);
#endif

#if FW_VERSION == 100
s32 func_000064D0(s32 a, void *b, s32 type, u32 d, s32 *out) {
    s32 tmp = 0;
    u32 q = 0;
    s32 r;
    if (M2C_FIELD(b, s32 *, 0) != 0 && M2C_FIELD(b, s32 *, 8) != 0) {
        if (func_0001137C((const char *) a, type, &tmp) < 0) {
            *out = 0;
        }
    }
    if (tmp != 0) {
        q = (tmp + d - 1) / d;
    }
    r = func_000063D4(a, b, d);
    if (r == 0) {
        return -1;
    }
    *out = r - q;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000064D0);
#endif

#if FW_VERSION == 100
s32 func_000065A0(s32 a0, s32 a1, u32 n, u32 m, u32 *out) {
    u32 v = 0;
    u32 c = 0;
    s32 r = func_00017DD0(a0, a1, (s32)&v);
    if (r < 0) {
        *out = 0;
        if (r != 0x80000202) {
            return r;
        }
    }
    if (v != 0) {
        c = (v + n - 1) / n;
    }
    *out = (m + n - 1) / n - c;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000065A0);
#endif

#if FW_VERSION < 150
s32 func_00006650(void *a, s32 *b, s32 c) {
    s32 r = 0x80103008;
    if (b) {
        if (b[0] && b[1]) {
            r = func_00015654((const char *) a, b, c);
            if (r >= 0) {
                goto zero;
            }
        } else {
            r = 0x80103008;
            if (b[3] == 0) {
zero:
                r = 0;
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F10);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_000203A0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000071BC);
#endif

#if FW_VERSION < 282
/* the vtable is still data: offset-to-top and typeinfo (0, -fno-rtti) precede the vptr target */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006C30);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00010BB0(const char *, s32, const char *, u16);
extern "C" s32 func_00014E0C(s32, const char *, void *, u32, s32, s32);

s32 func_000066BC(const char *dirName, u8 *param, s32 *outNeeded) {
    char tmpDir[0x20];
    u32 secSize;
    u32 secPerClust;
    u32 freeClust;
    u32 totalClust;
    u32 mask;
    s32 fd = 0;
    s32 r;
    s32 ret = 0;
    u32 sfoSz;

    if (param == NULL || dirName == NULL) {
        return -1;
    }
    if (outNeeded != NULL) {
        *outNeeded = 0;
    }
    func_00013A90((long *) &secSize, (long *) &secPerClust, (SuDevCount *) &freeClust, (s32 *) &totalClust);
    u32 clustSize = secSize * secPerClust;
    freeClust -= 2;
    sce_paf_private_memset(tmpDir, 0, 0x20);
    if (func_000138D0((s32) dirName) != 0) {
        s32 need;
        mask = 0;
        if (*(s32 *) (param + 0x38) == 0) {
            need = func_0000618C((s32) dirName, param, clustSize, &mask);
        } else {
            need = func_000062B0((s32) dirName, param, clustSize, &mask);
        }
        sfoSz = func_0001233C();
        need += (sfoSz + clustSize - 1) / clustSize;
        need += (*(u32 *) (param + 0x7C) + clustSize - 1) / clustSize;
        if (need > 0 && freeClust < (u32) need) {
            if (outNeeded != NULL) {
                *outNeeded = need - freeClust;
            }
            ret = (s32) 0x80101002;
        } else {
            r = func_00012FB8((s32) tmpDir, 0x20);
            if (r != 0) {
                return (s32) 0x80102003;
            }
            r = func_00013388(dirName, tmpDir);
            if (r != 0) {
                goto err;
            }
            func_00013098(tmpDir, "PARAM.SFO");
            func_00013098(tmpDir, (const char *) (param + 0x64));
            if (mask & 1) {
                func_00006650(tmpDir, (s32 *) (param + 0x584), 0);
            }
            if (mask & 2) {
                func_00006650(tmpDir, (s32 *) (param + 0x594), 1);
            }
            if (mask & 4) {
                func_00006650(tmpDir, (s32 *) (param + 0x5A4), 2);
            }
            if (mask & 8) {
                func_00006650(tmpDir, (s32 *) (param + 0x5B4), 3);
            }
            r = func_00010BB0(tmpDir, (s32) dirName, (const char *) (param + 0x80), 0x200);
            fd = r;
            if (r < 0) {
                return r;
            }
            if (r == 0) {
                return -1;
            }
            s32 w = func_00014E0C(r, (const char *) (param + 0x64), *(void **) (param + 0x74), *(u32 *) (param + 0x7C), 0, 0);
            if (w < 0) {
                r = w;
                goto err;
            }
            func_00019DE0(r);
            s32 r2 = func_00013388(tmpDir, dirName);
            if (r2 != 0) {
                r = r2;
                goto err;
            }
            return 0;
        }
    } else {
        r = func_000116A8((SdSaveParam *) param, clustSize, 1);
        if (r < 0) {
            return -1;
        }
        if (r == 0) {
            r = 1;
        }
        if (freeClust < (u32) r / clustSize) {
            if (outNeeded != NULL) {
                *outNeeded = (u32) r / clustSize - freeClust;
            }
            ret = (s32) 0x80101002;
        } else {
            r = func_00012F58((s32) tmpDir, 0x20);
            if (r != 0) {
                return -1;
            }
            r = func_00010BB0(tmpDir, (s32) dirName, (const char *) (param + 0x80), 0x200);
            fd = r;
            if (r < 0) {
                return r;
            }
            if (r == 0) {
                return -1;
            }
            func_00006650(tmpDir, (s32 *) (param + 0x584), 0);
            func_00006650(tmpDir, (s32 *) (param + 0x594), 1);
            func_00006650(tmpDir, (s32 *) (param + 0x5A4), 2);
            func_00006650(tmpDir, (s32 *) (param + 0x5B4), 3);
            r = func_00014E0C(r, (const char *) (param + 0x64), *(void **) (param + 0x74), *(u32 *) (param + 0x7C), 0, 0);
            if (r < 0) {
                goto err;
            }
            func_00019DE0(fd);
            s32 r2 = func_00013388(tmpDir, dirName);
            if (r2 != 0) {
                r = r2;
                goto err;
            }
            return 0;
        }
    }
    return ret;
err:
    func_00019DE0(fd);
    if (r == (s32) 0x80083015) {
        return (s32) 0x80103008;
    }
    return (s32) 0x80102003;
}

s32 func_00006A98(void *arg0, u16 *dst, u16 *src, u32 size) {
    s32 n = size >> 1;
    s32 i = 0;

    while (src[i] != 0 | i < n) {
        dst[i] = src[i];
        i++;
    }
    if (i == n) {
        return 0;
    }
    return i;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006A98);
#endif

#if FW_VERSION < 150
s32 func_00006B04(s32 arg0) {
    return 0;
}
#endif

#if FW_VERSION == 100
void Class_0001F908::Print() {
    sce_paf_private_printf("CFileSdUtil\n");
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_0001F9085PrintEv);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AE40);

void func_0000AED4(struct Unk_func_0000AED4_0 *arg0, s32 arg1) {
    struct Unk_func_0000AED4_temp_v0 *temp_v0;

    temp_v0 = arg0->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk5C = arg1;
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AEE8);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 250)
Class_00024FC8::Class_00024FC8(s32 arg1, s32 arg2) : Class_0001FC80((int) (arg1), (int) (arg2)) {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000AF30(M2C_UNK **arg0, s32 arg1, s32 arg2) {
    _ZN14Class_0001FC80C2Eii(arg0, arg1, arg2);
    *arg0 = &D_00024F40;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AF30);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000AF60(M2C_UNK **arg0, s32 arg1, s32 arg2) {
    _ZN14Class_0001FC80C2Eii(arg0, arg1, arg2);
    *arg0 = &D_00024F40;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AF60);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000777C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000077E0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007844);
#endif

#if FW_VERSION >= 282
Class_0001F908::~Class_0001F908() {
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B018);

void func_0000B0CC(struct Unk_func_0000B0CC_0 *arg0, struct Unk_func_0000B0CC_1 *arg1) {
    if (arg1 != NULL) {
        arg0->unkA30 = (u8) arg1->unk500;
    }
    func_00015AAC();
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B0F4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B218);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024EF8);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F10);

/* the vtable is still data: offset-to-top and typeinfo (0, -fno-rtti) precede the vptr target */

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B29C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B35C);

Class_00024FC8::Class_00024FC8(s32 owner, s32 arg2) : Class_0001FC80(owner, arg2) {
    unk2C = 0;
}
#endif

#if FW_VERSION == 100 || FW_VERSION >= 150
Class_00024FC8::~Class_00024FC8() {
    Clear();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000BAD8(void *arg0) {
    M2C_FIELD(arg0, s32 *, (0x2C + LAYOUT_271_M4)) = 0;
    ((Class_00025160 *) (arg0))->Class_00025160::Reset();
}
#endif

#if FW_VERSION < 250
s32 func_00006C9C(void *self, SuTable10 *t)
{
    VStr *name;
    void *w;

    func_00015834(M2C_FIELD(self, s32 *, 0x1C));
    name = (VStr *) (M2C_FIELD(self, u8 **, 0x1C) + 4);
    name->Assign((const char *) func_000098BC(t, M2C_FIELD(self, s32 *, 0x10)));
    func_0000B978(self, 2);
    w = (void *) M2C_FIELD(M2C_FIELD(self, void **, 4), s32 *, 0x18);
    M2C_FIELD(self, s32 *, 0xC) = Job_Start(0, (M2C_UNK *) func_0000B580, self, -1, -1, (M2C_UNK *) func_00006DFC);
    func_000126C0(w, M2C_FIELD(self, s32 *, 0xC));
    return 1;
}
#endif

#if FW_VERSION >= 282
void func_0000B560(struct Unk_func_0000B560_0 *arg0) {
    arg0->unk28 = 0;
    ((Class_00025160 *) (arg0))->Class_00025160::Reset();
}
#endif

#if FW_VERSION == 100
s32 func_0000B580(Class_0001FC80 *o, s32 job)
{
    if (func_000008C0((void *) o->owner) == 5) {
        if (M2C_FIELD(o->owner, Class_000250E0 **, 0x28)->Get(o->unk10) == 0) {
            o->LoadTexture();
            func_0000B978(o, 4);
            if (o->unk1C == 0) {
                return -1;
            }
            func_0000E818(o->unk1C, 3);
            return 0;
        }
    }
    if (Job_isCanceled(job) == 0) {
        return func_0000EBF4(o, job);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B580);
#endif

#if FW_VERSION < 282
void func_00006DFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0000ECD0(arg0, arg1, arg2, arg3);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BBD8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BC90);
#endif

#if FW_VERSION == 100
s32 func_00006E18(void *o) {
    s32 k = M2C_FIELD(o, s32 *, 0x14);
    void *p;
    void *q;
    s32 r;
    if (k == -1 && M2C_FIELD(o, s32 *, 8) != 1) {
        return 0;
    }
    if (k != -1) {
        M2C_FIELD(o, s32 *, 0x10) = k;
        M2C_FIELD(o, s32 *, 0x14) = -1;
    }
    func_00015834(M2C_FIELD(o, s32 *, 0x1C));
    p = M2C_FIELD(o, void **, 4);
    q = (u8 *) M2C_FIELD(o, void **, 0x1C) + 4;
    ((VStr *) q)->Assign((const char *) func_000098BC(M2C_FIELD(p, SuTable10 **, 0x28), M2C_FIELD(o, s32 *, 0x10)));
    func_0000B978(o, 2);
    p = M2C_FIELD(o, void **, 4);
    r = M2C_FIELD(p, s32 *, 0x18);
    M2C_FIELD(o, s32 *, 0xC) = Job_Start(0, (M2C_UNK *) func_0000B580, o, -1, -1, (M2C_UNK *) func_00006DFC);
    func_000126C0((void *) r, M2C_FIELD(o, s32 *, 0xC));
    func_00012714(M2C_FIELD(M2C_FIELD(o, void **, 4), void **, 0x18), M2C_FIELD(o, s32 *, 0xC), 3);
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006E18);
#endif

#if FW_VERSION == 100
Class_00024FA8::Class_00024FA8(s32 owner, s32 arg2) : Class_00025348(owner, arg2) {
    unk58 = 0;
    unk5C = 0;
    unk50 = 0;
    unk60 = 0;
    unk64 = 0;
    unk68 = 0;
    func_0000BBB0(this, owner, arg2);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007B24);
#endif

#if FW_VERSION >= 282
void func_0000B644(void) {
    func_00015FD0();
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B660);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B718);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B8AC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00020438D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00020438D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00020438D0Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00027578D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00027578D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00027578D0Ev);
#endif

#if FW_VERSION == 100
Class_00024FA8::~Class_00024FA8() {
    if (unk50 != 0) {
        delete unk50;
        unk50 = 0;
    }
    if (unk58 != 0) {
        delete unk58;
        unk58 = 0;
    }
    if (unk5C != 0) {
        delete unk5C;
        unk5C = 0;
    }
    if (unk60 != 0) {
        delete[] unk60;
        unk60 = 0;
    }
    unk64 = 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN16Class_00024FA8_2D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN16Class_00024FA8_2D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN16Class_00024FA8_2D0Ev);
#endif

#if FW_VERSION == 100
void func_0000BBB0(Class_00024FA8 *o, s32 owner, s32 c)
{
    func_0000F298(o, owner, c);
    o->unk50 = (UnkPolyObj *) new Class_00024FE8(owner);
    if (func_000008C0(owner) == 5) {
        o->unk58 = (UnkPolyObj *) new Class_0001FC80(owner, 0);
        func_0000EB30(o->unk58, new Class_0001F908());
        o->unk5C = (UnkPolyObj *) new Class_0001FC80(owner, 0);
        func_0000EB30(o->unk5C, new Class_0001F908());
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BBB0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007FC8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BCF0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C264);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007638);
#endif

#if FW_VERSION == 100
extern "C" void func_000166A4(void *, s32);
struct Su7320Del {
    virtual ~Su7320Del();
};
struct Su7320Obj {
    u8 pad0[0x38];
    void *unk38;
    u8 pad3C[0x14];
    Su7320Del *unk50;
    s32 unk54;
    Su7320Del *unk58;
    Su7320Del *unk5C;
    u8 *unk60;
    s32 unk64;
};
void func_00007320(s32 arg0, s32 arg1) {
    Su7320Obj *self = (Su7320Obj *)arg0;
    if (self->unk50 != NULL) {
        delete self->unk50;
        self->unk50 = NULL;
    }
    if (self->unk58 != NULL) {
        delete self->unk58;
        self->unk58 = NULL;
    }
    if (self->unk5C != NULL) {
        delete self->unk5C;
        self->unk5C = NULL;
    }
    if (self->unk60 != NULL) {
        delete[] self->unk60;
        self->unk60 = NULL;
    }
    self->unk64 = 0;
    func_000166A4(self, arg1);
    self->unk50 = (Su7320Del *)new Class_00024FE8((s32)self->unk38);
    if (func_000008C0(self->unk38) == 5) {
        self->unk58 = (Su7320Del *)new Class_0001FC80((s32)self->unk38, 0);
        func_0000EB30(self->unk58, (s32)new Class_0001F908());
        self->unk5C = (Su7320Del *)new Class_0001FC80((s32)self->unk38, 0);
        func_0000EB30(self->unk5C, (s32)new Class_0001F908());
    }
    self->unk54 = -1;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F8FC);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F908);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027518);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027528);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027530);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027544);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BCEC);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F40);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F48);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F58);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F60);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F74);
#endif

#if FW_VERSION == 100
void func_0000BE34(s32 arg0, s32 arg1)
{
    ((paf::PhWidget *) arg1)->KillTimerCB(0x6F);
    ((paf::PhWidget *) arg1)->SetTimeout(0x6F, 300.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000BEC0, (void *) arg0);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BE34);
#endif

void func_0000BE8C(void *d, void *a) {
    if (a != 0) {
        func_0000BEC0(a, 0, 0, d);
    }
}

#if FW_VERSION == 100
void func_0000BEC0(void *a, s32 b, s32 c, void *d) {
    void *x;

    if (d == 0) {
        return;
    }
    x = M2C_FIELD(d, void **, 0x38);
    if (x == 0) {
        return;
    }
    if (M2C_FIELD(x, u8 *, 0x51) != 0) {
        return;
    }
    if (func_0000ABD8(M2C_FIELD(x, void **, 0x18)) != 0) {
        return;
    }
    ((paf::PhWidget *) a)->SetInterval(0x70, 16.0f, func_000075A0, d);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BEC0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C4A4);
#endif

#if FW_VERSION == 100
struct Su75A0Item {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual s32 vC();
};
struct Su75A0Obj {
    u8 pad0[0xC];
    VList list;
    u8 pad14[0x24];
    void *unk38;
};
void func_000075A0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    if (arg == NULL) {
        w->KillTimerCB(0x70);
        return;
    }
    if (func_0000ABD8(M2C_FIELD(M2C_FIELD(arg, void **, 0x38), void **, 0x18)) != 0) {
        goto kill;
    }
    {
        Su75A0Obj *o = (Su75A0Obj *)arg;
        void *o38 = o->unk38;
        if (M2C_FIELD(o38, u8 *, 0x51) != 0) {
            return;
        }
        s32 cnt = 0;
        VList::iterator it = o->list.begin();
        if (func_000008C0(o38) != 5) {
            while (it != o->list.end()) {
                if (((Su75A0Item *)it.node->value)->vC() != 0) {
                    cnt++;
                }
                it++;
            }
        } else {
            for (it = o->list.begin(); it != o->list.end(); it++) {
                if (((Su75A0Item *)it.node->value)->vC() != 0) {
                    cnt++;
                }
            }
        }
        if (cnt != 0) {
            return;
        }
    }
kill:
    w->KillTimerCB(0x70);
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000075A0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BF1C);
#endif

#if FW_VERSION == 100
struct SuC0F8Vtable {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual s32 vC();
};
struct SuC0F8Item {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[8];
    void *unk1C;
};
struct SuC0F8Obj {
    virtual void v0();
    virtual void v4();
    virtual s32 v8();
    u8 pad4[8];
    VList list;
    u8 pad14[0x24];
    void *unk38;
    u8 pad3C[0x14];
    void *unk50;
};
s32 func_0000C0F8(void *arg0, M2C_UNK arg1, s32 arg2) {
    SuC0F8Obj *self = (SuC0F8Obj *)arg0;
    self->v8();
    VList::iterator it = self->list.end();
    VList::iterator end = self->list.end();
    VList::iterator beg = self->list.begin();
    if (end != beg) {
        VList::iterator next = beg;
        ++next;
        self->list.splice(self->list.end(), self->list, beg, next, 1);
    }
    it = self->list.end();
    it.node = it.node->prev;
    func_00013458(it.node->value, (s32)arg1, 1);
    func_00015834((s32)((SuC0F8Item *)it.node->value)->unk1C);
    void *p1c = ((SuC0F8Item *)it.node->value)->unk1C;
    const char *s = (const char *)func_000098BC((SuTable10 *)arg2, (s32)arg1);
    ((VStr *)((u8 *)p1c + 4))->Assign(s);
    func_0000B978(it.node->value, 4);
    s32 r = ((SuC0F8Vtable *)((SuC0F8Item *)it.node->value)->unk1C)->vC();
    if (r < 0) {
        func_0000B978(it.node->value, 0x10);
    } else {
        func_0000C7B0(self->unk38, it.node->value);
        func_0000B978(it.node->value, 8);
    }
    SuC0F8Item *item = (SuC0F8Item *)it.node->value;
    void *w50 = self->unk50;
    func_0000BBD4(w50, self->unk38, M2C_FIELD(item->unk1C, void **, 4), item->unk10);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C0F8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C26C);
#endif

#if FW_VERSION == 100
extern const char D_0001F928[];
extern "C" s32 func_0000C868(void *, void *, s32, s32);
struct Su7848_1C { void **vt; paf::View *v24() { return ((paf::View *(*)(Su7848_1C *)) vt[0x24/4])(this); } };
struct Su7848_20 { u8 pad[0x60]; u8 *unk60; s32 unk64; };
struct Su7848 { u8 pad[0x1C]; Su7848_1C *unk1C; Su7848_20 *unk20; };
struct Su7848_5 { u8 pad[0x24]; paf::SurfaceRCPtr<paf::Surface> tex; };
struct Su7848_6 { s32 unk0; s32 unk4; s32 unk8; };
extern "C" s32 func_00007848(Su7848 *o, Su7848_5 *dst, Su7848_6 *info) {
    if (o == 0) return 0;
    paf::View *v = o->unk1C->v24();
    if (info != 0 && info->unk0 != 0 && info->unk4 != 0) {
        if (func_0000C868(o, &dst->tex, info->unk0, info->unk8) != 0) {
            return 1;
        }
    }
    if (o->unk20->unk60 != 0) {
        delete[] o->unk20->unk60;
        o->unk20->unk60 = 0;
    }
    o->unk20->unk64 = 0;
    dst->tex = v->GetTexture(D_0001F928).ptr;
    return 0;
}
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007848);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C268);
#endif

#if FW_VERSION == 100
s32 func_0000C370(void *o, u8 flag) {
    void *q = M2C_FIELD(o, void **, 0x38);
    void *p = M2C_FIELD(q, void **, 0x38);
    Class_00025348 *c = M2C_FIELD(q, Class_00025348 **, 0x20);
    s32 idx;
    void *obj;
    s32 job;
    idx = M2C_FIELD(p, s32 *, 0x330) != 0 ? M2C_FIELD(p, s32 *, 0x33C) : -1;
    obj = func_00016C7C(c, idx);
    if (obj == 0) {
        return 0;
    }
    func_0000B978(obj, 2);
    job = flag ? Job_Start(0, (M2C_UNK *) func_00007B20, o, -1, -1, (M2C_UNK *) func_00007E0C) : Job_Start(0, (M2C_UNK *) func_00007A34, o, -1, -1, (M2C_UNK *) func_00007E0C);
    func_000126C0(M2C_FIELD(M2C_FIELD(o, void **, 0x38), void **, 0x18), job);
    M2C_FIELD(obj, s32 *, 0xC) = job;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C370);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C9EC);
#endif

#if FW_VERSION == 100
extern "C" void func_000086FC(s32, s32);

extern "C" s32 func_00007A34(void *a0) {
    void *q = M2C_FIELD(a0, void **, 0x38);
    s32 idx = -1;
    Class_00025348 *l = M2C_FIELD(q, Class_00025348 **, 0x20);
    if (M2C_FIELD(M2C_FIELD(q, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(q, void **, 0x38), s32 *, 0x33C);
    }
    void *r = func_00016C7C(l, idx);
    if (r == 0) {
        return -1;
    }
    void *u = M2C_FIELD(r, void **, 0x1C);
    func_0000E818(u, 3);
    func_0000B978(r, 4);
    SuTable10 *tb = M2C_FIELD(q, SuTable10 **, 0x28);
    void *w = M2C_FIELD(r, void **, 0x1C);
    ((VStr *) ((u8 *) w + 4))->Assign((const char *) func_000098BC(tb, 0));
    func_00007848(q, r, M2C_FIELD(q, s32 *, 0x54) + 0x584);
    func_00006064(u, (void *) (M2C_FIELD(q, s32 *, 0x54) + 0x80));
    func_0000B978(r, 8);
    func_000086FC(M2C_FIELD(a0, s32 *, 0x50), M2C_FIELD(q, s32 *, 0x54));
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007A34);
#endif

#if FW_VERSION == 100
struct Su7B20Vtable {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual s32 vC();
};
struct Su7B20Item {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[8];
    void *unk1C;
};
struct Su7B20Obj {
    u8 pad0[0x38];
    void *unk38;
    u8 pad3C[0x14];
    void *unk50;
};
s32 func_00007B20(void *arg0, s32 arg1) {
    Su7B20Obj *self = (Su7B20Obj *)arg0;
    void *o = self->unk38;
    void *xm = M2C_FIELD(o, void **, 0x38);
    void *w20 = M2C_FIELD(o, void **, 0x20);
    s32 idx = -1;
    if (M2C_FIELD(xm, s32 *, 0x330) != 0) {
        idx = M2C_FIELD(xm, s32 *, 0x33C);
    }
    Su7B20Item *item = (Su7B20Item *)func_00016C7C((Class_00025348 *)w20, idx);
    if (item == NULL) {
        return -1;
    }
    func_00015834((s32)item->unk1C);
    void *p1c = item->unk1C;
    const char *s = (const char *)func_000098BC((SuTable10 *)M2C_FIELD(o, void **, 0x28), item->unk10);
    ((VStr *)((u8 *)p1c + 4))->Assign(s);
    if (Job_isCanceled(arg1) != 0) {
        return 0;
    }
    func_0000B978(item, 4);
    s32 r = ((Su7B20Vtable *)item->unk1C)->vC();
    if (r < 0) {
        func_0000B978(item, 0x10);
    } else {
        if (Job_isCanceled(arg1) != 0) {
            return 0;
        }
        func_0000C7B0(self->unk38, item);
        func_0000B978(item, 8);
        if (Job_isCanceled(arg1) != 0) {
            return 0;
        }
    }
    void *p1c2 = item->unk1C;
    s32 id = item->unk10;
    void *w50 = self->unk50;
    func_0000BCA8((s32)w50, (s32)self->unk38, M2C_FIELD(p1c2, void **, 4), id);
    return r;
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007B20);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F920);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F924);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00021A88);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F928);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C430);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C640);
#endif

#if FW_VERSION == 100
struct SuC7B0Host {
    void **vt;
    paf::View *v24() { return ((paf::View *(*)(SuC7B0Host *))vt[0x24 / 4])(this); }
};

struct SuC7B0Sub {
    s32 data;
    s32 unk4;
    s32 size;
};

struct SuC7B0Buf {
    u8 pad0[0xA20];
    SuC7B0Sub sub;
};

struct SuC7B0Item {
    u8 pad0[0x1C];
    SuC7B0Buf *unk1C;
    s32 unk20;
    paf::SurfaceRCPtr<paf::Surface> tex24;
};

struct SuC7B0Self {
    u8 pad0[0x1C];
    SuC7B0Host *unk1C;
};

extern "C" {
s32 func_0000C868(void *, void *, s32, s32);
}

extern "C" void func_0000C7B0(void *self_v, void *item_v) {
    SuC7B0Self *self = (SuC7B0Self *)self_v;
    SuC7B0Item *item = (SuC7B0Item *)item_v;
    SuC7B0Buf *p = item->unk1C;
    if (func_000159B8(p) != 0) {
        SuC7B0Buf *buf = item->unk1C;
        SuC7B0Sub *sub = &buf->sub;
        paf::SurfaceRCPtr<paf::Surface> surf((paf::Surface *)0);
        if (func_0000C868(self, &surf, buf->sub.data, sub->size) == 0) {
            surf = self->unk1C->v24()->GetTexture("tex_default_icon").ptr;
        }
        item->tex24 = ((paf::SurfaceRCPtr<paf::Surface> (*)(void *))func_0000D1C8)(&surf).ptr;
        func_0000E618(item->unk1C);
    } else {
        item->tex24 = self->unk1C->v24()->GetTexture("tex_default_icon").ptr;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C7B0);
#endif

#if FW_VERSION == 100
void func_00007E0C(s32 a, void *self, s32 job, s32 flag) {
    void *q;
    void *p;
    s32 idx;
    void *obj;
    Class_00025348 *c;
    func_00012714(M2C_FIELD(M2C_FIELD(self, void **, 0x38), void **, 0x18), job, 3);
    q = M2C_FIELD(self, void **, 0x38);
    if (M2C_FIELD(q, u8 *, 0x51) != 0) {
        return;
    }
    if (a != 0) {
        return;
    }
    c = M2C_FIELD(q, Class_00025348 **, 0x20);
    p = M2C_FIELD(q, void **, 0x38);
    idx = M2C_FIELD(p, s32 *, 0x330) != 0 ? M2C_FIELD(p, s32 *, 0x33C) : -1;
    obj = func_00016C7C(c, idx);
    if (obj == 0) {
        func_0000B978(0, 0x10);
        return;
    }
    if (flag == 0) {
        func_0000B978(obj, 8);
    } else {
        func_0000B978(obj, 0x10);
    }
    func_00004318(M2C_FIELD(self, void **, 0x38), (s32) obj);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007E0C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D038);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00007ED4(void *o) {
    void *q;
    if (M2C_FIELD(o, void **, 0x58) == 0 || M2C_FIELD(o, void **, 0x5C) == 0) {
        return 0;
    }
    q = M2C_FIELD(o, void **, 0x38);
    {
        void *u = M2C_FIELD(M2C_FIELD(o, void **, 0x58), void **, 0x1C);
        Su7848_6 *info = M2C_FIELD(M2C_FIELD(q, void **, 0x54), Su7848_6 **, 0x5C4);
        func_0000E818(u, 3);
        func_0000B978(M2C_FIELD(o, void **, 0x58), 4);
        if (info != 0) {
            func_00007848((Su7848 *) q, M2C_FIELD(o, Su7848_5 **, 0x58), info);
        } else {
            paf::SurfaceRCPtr<paf::Surface> &tex = M2C_FIELD(o, Su7848_5 **, 0x58)->tex;
            tex = ((Su7848 *) q)->unk1C->v24()->GetTexture(D_0001F928).ptr;
        }
        void *data = M2C_FIELD(q, void **, 0x54);
        u16 *s = (u16 *) scePaf_BB3CBD19((s32) ((Su7848 *) q)->unk1C->v24(), (M2C_UNK *) "msgsavedata_cmn_new", -1);
        func_0000608C(u, data, s);
        func_0000B978(M2C_FIELD(o, void **, 0x58), 8);
    }
    {
        void *u = M2C_FIELD(M2C_FIELD(o, void **, 0x5C), void **, 0x1C);
        Su7848_6 *info = (Su7848_6 *) ((u8 *) M2C_FIELD(q, void **, 0x54) + 0x584);
        func_0000E818(u, 3);
        func_0000B978(M2C_FIELD(o, void **, 0x5C), 4);
        func_00007848((Su7848 *) q, M2C_FIELD(o, Su7848_5 **, 0x5C), info);
        s32 d = M2C_FIELD(q, s32 *, 0x54);
        func_000086FC(M2C_FIELD(o, s32 *, 0x50), d);
        func_00006064(u, (u8 *) M2C_FIELD(q, void **, 0x54) + 0x80);
        func_0000B978(M2C_FIELD(o, void **, 0x5C), 8);
    }
    return 1;
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007ED4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F958);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00020438);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F40);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00020470);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C930);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000CA08);
#endif

#if FW_VERSION == 100
static inline void ListPushFront(VList *l, void *v) {
    func_0000D1E8(l, &v);
}

static inline void ListPushBack(VList *l, void *v) {
    func_0000D268(l, &v);
}

s32 func_0000CBFC(Class_00025348 *o, s32 pos)
{
    VList *l = &o->list;
    if (l->count < o->unk3C) {
        Class_0001F908 *a = new Class_0001F908();
        if (a == 0) {
            return 0;
        }
        Class_00025160 *p = new Class_00024FC8(o->owner, (s32) func_00004318);
        if (p == 0) {
            return 0;
        }
        func_00013458(p, pos, 1);
        func_0000EB30(p, a);
        s32 idx = -1;
        if (M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x330) != 0) {
            idx = M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x33C);
        }
        if (pos < idx) {
            ListPushFront(l, p);
        } else {
            ListPushBack(l, p);
        }
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000CBFC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000084B0);
#endif

#if FW_VERSION == 271
void func_0000D414(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 4)))->paf::View::PageRoot((char const*) (&D_00027518)));
    if (temp_v0 == 0) {

    } else {
        func_000084B0((s32) arg0, temp_v0);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_0000D414(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void ***, 0x10);
    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x20)(temp_a0)))->paf::View::PageRoot((char const*) (&D_00027518)));
    if (temp_v0 == 0) {

    } else {
        func_000084B0((s32) arg0, temp_v0);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D478);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FE8_v271);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00025008);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027578);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F40);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FE8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00026630);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_000275C8);
#endif

#if FW_VERSION == 271
void func_0000D5FC(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 4)))->paf::View::PageRoot((char const*) (&D_00027518)));
    if (temp_v0 == 0) {

    } else {
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::KillTimerCB(0x65);
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::KillTimerCB(0xCC);
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::KillTimerCB(0x6E);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_0000D5FC(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void ***, 0x10);
    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x20)(temp_a0)))->paf::View::PageRoot((char const*) (&D_00027518)));
    if (temp_v0 == 0) {

    } else {
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::KillTimerCB(0x65);
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::KillTimerCB(0xCC);
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::KillTimerCB(0x6E);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0000D678(void *arg0) {
    s32 var_a2;

    var_a2 = 1;
    if (M2C_FIELD(arg0, void **, (0x40 + LAYOUT_271_M32)) != NULL) {
        func_0000D5FC(arg0);
        if ((func_0000BA10(M2C_FIELD(arg0, void **, (0x40 + LAYOUT_271_M32))) != 0) || (var_a2 = 0, (M2C_FIELD(M2C_FIELD(arg0, void **, (0x40 + LAYOUT_271_M32)), s32 *, 8) == 1))) {
            var_a2 = func_000117A8((s32) arg0) != 0;
        }
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 func_0000819C(s32 a0, s32 a1) {
    void *arg0 = (void *) a0;
    void *arg1 = (void *) a1;
    s32 x = M2C_FIELD(arg1, s32 *, 0x1CC);
    func_00004974((paf::PhWidget *) x, M2C_FIELD(arg0, void **, 0x38), 0);
    ((paf::PhWidget *) arg1)->KillTimerCB(0xCC);
    ((SuWidgetV *) arg1)->KillTimerV(0x6E);
    ((paf::PhWidget *) arg1)->SetTimeout(0x6E, D_0001F920, func_0000827C, arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000819C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_00008210(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void ***, 0x1C);
    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) (&D_00021ABC)));
    if (temp_v0 == 0) {

    } else {
        func_00005168(temp_v0, (s32) M2C_FIELD(arg0, void **, 0x38), 0);
        func_0000827C((paf::PhWidget *) temp_v0, 0, 0, (void *) arg0);
    }
}
#endif

#if FW_VERSION < 150
void func_00008210(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void ***, 0x1C);
    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) (&D_0001F958)));
    if (temp_v0 == 0) {

    } else {
        func_0000827C((paf::PhWidget *) temp_v0, 0, 0, (void *) arg0);
    }
}
#endif

#if FW_VERSION == 100
void func_0000827C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    void *s = M2C_FIELD(arg, void **, 0x38);
    if (M2C_FIELD(s, u8 *, 0x51) != 0) {
        return;
    }
    s32 idx;
    if (func_0000ABD8(M2C_FIELD(s, void **, 0x18)) != 0) {
        return;
    }
    idx = -1;
    void *l = M2C_FIELD(s, void **, 0x38);
    if (M2C_FIELD(l, s32 *, 0x330) != 0) {
        idx = M2C_FIELD(l, s32 *, 0x33C);
    }
    SuEntry34 *e = func_000098BC(M2C_FIELD(s, SuTable10 **, 0x28), idx);
    func_0000BBD4(M2C_FIELD(arg, void **, 0x50), s, e, idx);
    float f = D_0001F924;
    w->SetInterval(0x65, f, func_0000BF98, M2C_FIELD(arg, void **, 0x50));
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) M2C_FIELD(s, void **, 0x1C))[9])(M2C_FIELD(s, void **, 0x1C));
    paf::PhWidget *pg = (paf::PhWidget *) v->PageRoot((char const *) &D_0001F958);
    if (pg != 0) {
        pg->KillTimerCB(0xDC);
        pg->SetInterval(0xDC, f, func_00004498, s);
        pg->KillTimerCB(0xCC);
        pg->SetInterval(0xCC, f, func_0000D338, s);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000827C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009104);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008724);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN3paf12SurfaceRCPtrINS_7SurfaceEEaSEPS1_);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN4VStr6AssignEPKc);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000CD18);

void func_0000CDAC(struct Unk_func_0000CDAC_0 *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) ((paf::View *) (arg0->unk18->unk4))->paf::View::PageRoot((char const*) (&D_00024F48)));
    if (temp_v0 == 0) {

    } else {
        func_0000CD18((s32) arg0, temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000CDFC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000CF6C);

s32 func_0000CFD4(struct Unk_func_0000CFD4_0 *arg0) {
    s32 var_a2;

    var_a2 = 1;
    if (arg0->unk20 != NULL) {
        func_0000CF6C((s32) arg0);
        if ((func_00013558(arg0->unk20) != 0) || (var_a2 = 0, (arg0->unk20->unk8 == 1))) {
            var_a2 = func_00016F4C((s32) arg0) != 0;
        }
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 310
void func_0000D1C8(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<paf::Surface> *)arg0)->AddRef();
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN3paf12SurfaceRCPtrINS_7SurfaceEEaSEPS1_);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D0B8);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D108);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 310
void func_0000D1C8(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<paf::Surface> *)arg0)->AddRef();
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D1E8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D268);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000923C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000926C);

Class_00020470::~Class_00020470() {
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009324);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000093C8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D98C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D2E8);
#endif

#if FW_VERSION >= 102
/* 2.50-2.71 and 2.82+: the C2 copy has no symbol (only C1 is called), so it is still
   part of the preceding asm function there */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
Class_00024FE8::Class_00024FE8(s32 owner) : Class_00025148(owner) {
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00024FE8C1Ei);
#endif

#if FW_VERSION >= 150
Class_00024FE8::~Class_00024FE8() {
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DB20);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008B30);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008BD4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008D7C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008F50);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009074);

u32 func_00009198(s32 arg0, void *arg1, u32 arg2) {
    s32 temp_v1;
    u32 var_a3;

    var_a3 = 0;
    if ((((arg0 == 0) | (arg1 == NULL)) == 0) && (M2C_FIELD(arg1, s32 *, 0) != 0)) {
        temp_v1 = M2C_FIELD(arg1, s32 *, 4);
        if (temp_v1 != 0) {
            var_a3 = (u32) ((temp_v1 + arg2) - 1) / arg2;
        }
    }
    return var_a3;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000091E0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009294);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009364);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00021ABC);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00021AD8);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F40);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FE8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000093D0);

s32 func_00009910(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009918);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009C04);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A09C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A0B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000A108(s32 arg0) {
    D_000225C8 = arg0;
}

s32 func_0000A114(void) {
    return D_000225C8;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0000DC4C(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x38) >= 2U) {
            func_0000A108(1);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DC98);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DE4C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DEEC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DFEC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DF74);

s32 func_0000E0F8(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00010D7C() >= 2) {
        var_v1 = 0x80103002;
        if (arg0 != NULL) {
            var_v1 = 0;
            if (M2C_FIELD(arg0, s8 *, 0x64) != 0) {
                var_v1 = func_0000DEEC((s32) (arg0 + 0x64));
            }
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E158);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E1C8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E224);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E268);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E2AC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E2F0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E564);
#endif

#if FW_VERSION == 250
s32 func_0000E334(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x5C4);
        var_v1 = 0;
        if (temp_v0 != 0) {
            var_v1 = func_0000E380(temp_v0, 4, 0);
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E380);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E488);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E548);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E60C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_000275E0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E734);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E838);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E8AC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E8F8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E964);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000EBEC);

void func_0000ECCC(s32 arg0) {
    func_0000EBEC(arg0, 6);
}

void func_0000ECE8(s32 arg0) {
    func_0000EBEC(arg0, 8);
}
#endif

#if FW_VERSION == 271
s32 func_0000ED04(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x5EC) >= 4U) {
            func_0000A108(0x2F);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 260
s32 func_0000ED04(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x5EC) >= 3U) {
            func_0000A108(0x30);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 250
s32 func_0000ED04(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x5EC) >= 3U) {
            func_0000A108(0x2F);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000ED50);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000EE4C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000EE80);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F410);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F678);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F7F0);

u32 func_0000F9CC(void *arg0, u32 arg1) {
    u32 var_v1;

    var_v1 = 0;
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0) != 0) && (M2C_FIELD(arg0, s32 *, 4) != 0)) {
        var_v1 = (u32) ((M2C_FIELD(arg0, s32 *, 8) + arg1) - 1) / arg1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FA10);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FB14);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FC50);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FCA8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FD98);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010090);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FB80);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FD70);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FF94);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027660);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010140);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010324);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0001052C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010588);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027678);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0001086C(s32 arg0) {
    func_00010090(arg0);
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010888);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000109E4);
#endif

#if FW_VERSION == 271
s32 func_000109E4(s32 arg0) {
    return (arg0 & 1) + __builtin_allegrex_ext(arg0, 1, 1) + __builtin_allegrex_ext(arg0, 2, 1) + __builtin_allegrex_ext(arg0, 3, 1);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010A10);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010CBC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010EC8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010D3C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00010D7C(void) {
    return D_00028268;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010D88);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010914);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_00010E64(void *arg0, s32 *arg1, void **arg2) {
    if (arg1 != NULL) {
        *arg1 = 0;
    }
    if (arg2 != NULL) {
        *arg2 = NULL;
    }
    if (arg0 != NULL) {
        if ((func_00010D7C() >= 2) && (M2C_FIELD(arg0, s32 *, 0x5EC) != 1)) {
            if (arg1 != NULL) {
                *arg1 |= 2;
            }
            if (arg2 != NULL) {
                *arg2 = arg0 + 0x5DC;
            }
        } else {
            if (arg1 != NULL) {
                *arg1 = 0;
            }
            if (arg2 != NULL) {
                *arg2 = NULL;
            }
        }
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010F0C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010F44);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010A90);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010F80);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010FFC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000110C8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000111E8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011164);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000113FC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000112C0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000088CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A184);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D47C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
Class_000250F0::~Class_000250F0() {
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D570);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A230);
#endif

#if FW_VERSION == 150
void func_0000A230(void *arg0) {
    s32 var_v0;

    var_v0 = func_00015CEC();
    if (var_v0 < 0) {
        var_v0 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_0000A260(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x20 + LAYOUT_271_M4));
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A268);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008974);
#endif

#if FW_VERSION == 102
s32 func_00008A68(void *arg0, u32 arg1) {
    s32 var_v1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_v1 = 0;
    if (temp_v0 >= 2U) {
        var_v1 = arg1 < (u32) (M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x18) * (temp_v0 - 2));
    }
    return var_v1;
}
#endif

#if FW_VERSION == 103
s32 func_000097B0(void *arg0, u32 arg1) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_a1 = 0;
    if (temp_v0 >= 2U) {
        var_a1 = (u32) (M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x18) * (temp_v0 - 2)) >= arg1;
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_0000A378(void *arg0, u32 arg1) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_a1 = 0;
    if (temp_v0 >= 2U) {
        var_a1 = (u32) (M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x18) * (temp_v0 - 2)) >= arg1;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A3B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A41C);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A448);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A46C_v150);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008AA0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000096E0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009744);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008BE8);

Class_000250E0::Class_000250E0() {
    Init();
}

Class_000250E0::~Class_000250E0() {
    Clear();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
// symbol: func_00008E24

extern "C" void func_00008E24(s32 self_raw) {
    Class_000250E0 *self = (Class_000250E0 *)self_raw;
    self->unk4 = 0;
    self->unk5 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = 0;
    self->unk14 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008E24);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008E40);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011840);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008E9C);

s32 func_00008F10(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008F18);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_00008F18(void *arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_v1;

    var_v1 = 0;
    if ((arg1 >= 0) && (M2C_FIELD(arg0, s32 *, 8) >= arg1)) {
        temp_a0 = M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_150_P4));
        if (temp_a0 != 0) {
            var_v1 = temp_a0 + (arg1 * 0x34) + 0x20;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011908);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011B44);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000119A0_v250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011AFC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00008F58(void *t, s32 idx)
{
    u8 *e;

    if (idx < 0) {
        goto clr;
    }
    if (idx > M2C_FIELD(t, s32 *, 8)) {
        goto clr;
    }
    if (M2C_FIELD(t, u8 **, 0xC) == 0) {
        goto clr;
    }
    e = M2C_FIELD(t, u8 **, 0xC) + idx * 0x34;
    if (func_00017CCC((const char *) e, e + 0x20) >= 0) {
        return;
    }
clr:
    sce_paf_private_memset(M2C_FIELD(t, u8 **, 0xC) + idx * 0x34 + 0x20, 0, 0x10);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008F58);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00008FEC(s32 arg0, s32 arg1) {
    func_000090CC(arg0, 0, -1);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009010);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000090CC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000912C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009188);

s32 func_000091D4(const char *a0, const char *b0)
{
    const u16 *p = (const u16 *) a0;
    const u16 *q = (const u16 *) b0;
    u32 a;
    u32 b;

    a = (p[0] << 16) | p[1];
    b = (q[0] << 16) | q[1];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    a = (p[2] << 16) | p[3];
    b = (q[2] << 16) | q[3];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    a = (p[4] << 16) | p[5];
    b = (q[4] << 16) | q[5];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AB64);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AC58);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AE40);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009288);

s32 func_0000936C(void *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_150_P4));
    var_a2 = 0;
    if ((temp_v1 != 0) && (M2C_FIELD(arg0, s32 *, 8) >= arg1)) {
        var_a2 = M2C_FIELD(((arg1 * 0x34) + temp_v1), s32 *, 0x30);
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000093A4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
// symbol: func_0000966C

extern "C" s32 func_0000966C(void *self_raw, s32 i) {
    Class_000250E0 *self = (Class_000250E0 *)self_raw;
    u8 v = 0;

    if (self->unk14 != 0) {
        v = self->unk14[i];
    }
    return v;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000966C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009688);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
SuEntry34 *func_000098BC(SuTable10 *t, s32 i) {
    if (t->count < i) {
        return &D_00024FF8;
    }
    return &t->items[i];
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000098BC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000118B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011CE4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000098EC);
#endif

#if FW_VERSION == 260
s32 func_0000998C(s32 arg0) {
    return func_0001A23C(arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
s32 func_0000998C(s32 arg0) {
    return func_000138D0(arg0) != 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_000099AC(s32 a, s32 b) {
    char path[0x20];

    if (func_00013B70(a, b, (s32) path, sizeof(path)) < 0) {
        return 0;
    }
    return func_000138D0((s32) path) != 0;
}

s32 func_000099E8(s32 arg0) {
    return func_00013A48(arg0) != 0;
}

s32 func_00009A08(s32 a, s32 b) {
    char path[0x20];

    if (func_00013B70(a, b, (s32) path, sizeof(path)) < 0) {
        return 0;
    }
    return func_00013A48((s32) path) != 0;
}

s32 func_00009A44(void *self, s32 x, VStr *out)
{
    char buf[0x20];
    s32 r;

    out->Assign((const char *) &D_00024FF8);
    r = func_00013B70((s32) self, x, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    SuMem_00000464 tmp;
    ((VStr *) &tmp)->Assign(buf);
    *out = *(VStr *) &tmp;
    return 0;
}

s32 func_00009AEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return __builtin_allegrex_min(func_00013B70(arg0, arg1, arg2, arg3), 0);
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009B10);

VStr &VStr::operator=(const VStr &o) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (char *) sce_paf_private_malloc2(o.len + 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, this->len + 1);
    }
    return *this;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
Class_00025100::~Class_00025100() {
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_000119A0C2Eii);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011A0C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009D5C);

Class_000119A0::~Class_000119A0() {
    unk24.Clear();
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_000119A0D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_000119A0D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_000119A0D0Ev);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00009EFC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009F14);
#endif

#if FW_VERSION >= 282
s32 func_0000D57C(void) {
    return D_00025B24;
}

s32 func_0000D588(struct Unk_func_0000D588_0 *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) arg0->unk38 >= 2U) {
            func_0000D570(1);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D5D4);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FA8);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FC8);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FE8);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FF8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D788);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D828);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D8B0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D954);

s32 func_0000DBE0(struct Unk_func_0000DBE0_0 *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00010828() >= 2) {
        var_v1 = 0x80103002;
        if (arg0 != NULL) {
            var_v1 = 0;
            if (arg0->unk64 != 0) {
                var_v1 = func_0000D828(&arg0->unk64);
            }
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DC40);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DCBC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DD10);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DD54);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DD98);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DDDC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DE20);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DEB0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DFB8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E05C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E120);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E250);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E370);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E3F4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E440);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E4AC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E60C);

void func_0000E6EC(s32 arg0) {
    func_0000E60C(arg0, 6);
}

void func_0000E708(s32 arg0) {
    func_0000E60C(arg0, 8);
}

s32 func_0000E724(struct Unk_func_0000E724_0 *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) arg0->unk5EC >= 4U) {
            func_0000D570(0x2F);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E770);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E86C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E8A0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000EE64);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F0CC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F244);

u32 func_0000F420(struct Unk_func_0000F420_0 *arg0, u32 arg1) {
    u32 var_v1;

    var_v1 = 0;
    if ((arg0 != NULL) && (arg0->unk0 != 0) && (arg0->unk4 != 0)) {
        var_v1 = (u32) ((arg0->unk8 + arg1) - 1) / arg1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F464);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F568);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F6A4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F6FC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F7EC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FAF4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FB7C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FD6C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FF90);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0002507C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FFEC);

void func_000102E0(void) {
    func_0000FAF4();
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000102FC);

s32 func_00010444(s32 arg0) {
    return (arg0 & 1) + __builtin_allegrex_ext(arg0, 1, 1) + __builtin_allegrex_ext(arg0, 2, 1) + __builtin_allegrex_ext(arg0, 3, 1);
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010464);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010710);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010790);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010828);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010834);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010910);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010A18);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010A50);
#endif

#if FW_VERSION >= 351
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010AA4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010AEC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010A8C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010BCC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010C68);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010CAC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010E7C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010EF8);
#endif

#if FW_VERSION >= 102
/* vtable of Class_00024FE8 (data; every version includes D_00024FE8 above) */
#endif
