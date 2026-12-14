/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
extern "C" {
    extern f32 D_00022434;
    extern f32 D_00020F9C;
    void func_0000DB9C(paf::PhWidget *, paf::PhTimer *, s32, void *);
    void func_00009FA8(s32 cancel, u8 *ctx);
}

extern "C" void func_0000882C(paf::PhWidget *w, s32 a1, u8 *ctx) {
    if (ctx == 0) {
        return;
    }
    func_00010104(3, true);
    func_00001E10(0);
    w->KillTimerCB(0xCA);
    w->SetInterval(0xCA, D_00022434, func_0000DB9C, ctx);
    void *obj = *(void **)(ctx + 0x1C);
    void *v = ((void *(*)(void *))(*(void ***)obj)[0x24 / 4])(obj);
    const u16 *msg = (const u16 *)scePaf_BB3CBD19((s32)v, (M2C_UNK *)"msgshare_del_data_ask", -1);
    Str_000020C4 str;
    s32 pad[4];
    ((VWStr *)&str)->buf = (u16 *)&PRX_ZERO;
    ((VWStr *)&str)->len = 0;
    ((VWStr *)&str)->Assign(msg);
    func_0000D7B0(*(s32 *)(ctx + 0x2C), *(s32 *)((u8 *)w + 0x1D0), (s32)&str, 0, (s32)func_00009FA8, 5, 1, (s32)ctx);
    (*(paf::PhXmList **)(ctx + 0x38))->BlinkEnd(D_00020F9C);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_000223B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_000223C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_000223D8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_000223E8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_00022420);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_00022434);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_00020F9C);

extern char D_000223B4[];
extern char D_000223C8[];
extern const float D_00020FA0;
extern const float D_00020FA4;
extern const float D_00020FA8;
extern "C" void func_00004670(void *pg, void *o, s32 z);
extern "C" void func_00009E30(void *o, u8 flag) {
    void **v;
    void *pg;
    func_00010104(3, 0);
    func_00010260(M2C_FIELD(o, void **, 0x2C));
    v = M2C_FIELD(o, void ***, 0x1C);
    M2C_FIELD(*v, void (**)(void **), 0x1C)(v);
    func_000111EC(M2C_FIELD(o, s32 *, 0x1C));
    v = M2C_FIELD(o, void ***, 0x1C);
    ((paf::View *) (M2C_FIELD(*v, void *(**)(void **), 0x24)(v)))->PageActivate(D_000223B4);
    if (flag != 0) {
        paf::PhXmList *l = (paf::PhXmList *) M2C_FIELD(o, void **, 0x38);
        l->SetOtherItemAlpha(D_00020FA0, D_00020FA4, D_00020FA4);
    } else {
        paf::PhXmList *l = (paf::PhXmList *) M2C_FIELD(o, void **, 0x38);
        l->SetOtherItemAlpha(D_00020FA8, D_00020FA4, 0.0f);
    }
    v = M2C_FIELD(o, void ***, 0x1C);
    pg = ((paf::View *) (M2C_FIELD(*v, void *(**)(void **), 0x24)(v)))->PageRoot(D_000223C8);
    if (__builtin_expect(pg != 0, 0)) {
        func_00004670(pg, o, 0);
    }
    func_00001E10(1);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_00020FA0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_00020FA4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_00020FA8);

s32 func_00009F20(s32 arg0, void *arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (arg2 == 0x80101003) {
        func_0000D850(M2C_FIELD(arg1, s32 *, 0x2C));
        func_0000E180((paf::PhWidget *) arg0, arg1, 0);
        func_00009E30(arg1, 1);
        var_v1 = 1;
    }
    return var_v1;
}

#if FW_VERSION == 100
extern "C" const char D_000223D8[];
extern "C" const char D_000223E8[];
extern "C" const char D_00022420[];
extern const float D_00020FAC;
extern const float D_00020FB0;
extern const float D_00020FB4;
extern "C" s32 func_00008C80(u8 *ctx, s32 job);
extern "C" void func_00008E44(s32 err, u8 *ctx, s32 job, s32 result);
extern "C" void sceVshCommonGui_61A1FA3A(void *gui, float time, float delay);
namespace vsh { void BusyIcon_Inc(); }

/* answer of the delete-ask dialog: start the delete job, or go back to the list */
extern "C" void func_00009FA8(s32 cancel, u8 *ctx) {
    if (ctx == 0) {
        return;
    }
    func_00010260(*(void **) (ctx + 0x2C));
    if (cancel == 0) {
        func_00010104(3, 0);
        InputDevice_PspPad_Lock();
        paf::PhXmList *l = *(paf::PhXmList **) (ctx + 0x38);
        s32 idx = l->GetFocus();
        vec4 scale(D_00020FAC, D_00020FAC, D_00020FB0, D_00020FB0);
        float t = D_00020FB4;
        l->ItemScale(idx, scale, t, 0.0f);
        void *obj = *(void **) (ctx + 0x1C);
        paf::View *v = (paf::View *) ((void *(*)(void *))(*(void ***) obj)[0x24 / 4])(obj);
        paf::PhWidget *root = v->PageRoot(D_000223D8);
        obj = *(void **) (ctx + 0x1C);
        v = (paf::View *) ((void *(*)(void *))(*(void ***) obj)[0x24 / 4])(obj);
        const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) D_000223E8, -1);
        Str_000020C4 str;
        s32 pad[4];
        ((VWStr *) &str)->buf = (u16 *) &PRX_ZERO;
        ((VWStr *) &str)->len = 0;
        ((VWStr *) &str)->Assign(msg);
        func_0000D7B0(*(s32 *) (ctx + 0x2C), *(s32 *) ((u8 *) root + 0x1D0), (s32) &str, 3, 0, 2, 0, (s32) ctx);
        void *w = *(void **) (ctx + 0x18);
        s32 job = Job_Start(0, (M2C_UNK *) func_00008C80, ctx, -1, -1, (M2C_UNK *) func_00008E44);
        func_0000E500(w, job);
        func_0000E554(*(void **) (ctx + 0x18), job, 2);
        vsh::BusyIcon_Inc();
    } else {
        paf::PhXmList *l = *(paf::PhXmList **) (ctx + 0x38);
        l->SetOtherItemAlpha(D_00020FAC, 0.0f, 0.0f);
        void *gui = *(void **) (*(u8 **) (*(u8 **) (ctx + 0x20) + 0x58) + 0x1C);
        if (gui != 0) {
            sceVshCommonGui_61A1FA3A(gui, D_00020FB4, 0.0f);
        }
        func_00009E30(ctx, 1);
    }
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_00020FAC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_00020FB0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_00020FB4);
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00882C", func_00009FA8);
#endif

#if FW_VERSION == 100
/* media state bits (byte at +0x1C of the plugin state) */
struct SdMediaFlags {
    u8 unk00[0x1C];
    u8 flags;   /* bit 0: no media, bit 1: read only, bit 2: busy */
};

extern "C" void *func_00012D18(void *);
extern "C" s32 func_00012AB0(void *list, s32 idx);
namespace paf { void Sleep(int ms); }

/* the delete job: wait until the item and both list icons are loaded, then delete the focused save */
extern "C" s32 func_00008C80(u8 *ctx, s32 job) {
    if (ctx == 0) {
        return -1;
    }
    vsh::PowerLock lock;
    SdMediaFlags *m = *(SdMediaFlags **) (ctx + 0x24);
    if ((m->flags >> 2) & 1) {
        return 0x80107008;
    }
    if (m->flags & 1) {
        return 0x80107005;
    }
    if ((m->flags >> 1) & 1) {
        return 0x80107009;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    void *item = func_00012D18(*(void **) (ctx + 0x20));
    if (item == 0) {
        return -1;
    }
    void *a = *(void **) (*(u8 **) (ctx + 0x20) + 0x58);
    if (a == 0) {
        return -1;
    }
    void *b = *(void **) (*(u8 **) (ctx + 0x20) + 0x50);
    if (b == 0) {
        return -1;
    }
    while (Job_isCanceled(job) == 0) {
        if (func_0000CA3C(item) != 0 && func_0000CA3C(a) != 0 && func_0000CA3C(b) != 0) {
            if (Job_isCanceled(job) != 0) {
                return -1;
            }
            s32 idx = (*(paf::PhXmList **) (ctx + 0x38))->GetFocus();
            if (func_00012AB0(*(void **) (ctx + 0x20), idx) < 0) {
                return 0x80102103;
            }
            func_0000A988(*(void **) (ctx + 0x28), idx);
            return 0;
        }
        paf::Sleep(500);
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00882C", func_00008C80);
#endif

#if FW_VERSION == 100
namespace vsh {
void BusyIcon_Dec();
class ContentInfo {
public:
    void DeleteMotion(float time, float delay);
};
}
extern "C" void InputDevice_PspPad_Unlock(void);
extern "C" void sceVshCommonGui_4016357A(vsh::ContentInfo *info, float time, float delay);
extern "C" void func_000091A4(void);
extern "C" void func_0000932C(void *o);
extern "C" s32 func_00003F78(void *o, void *item);
extern "C" void func_00010C74(void *o, void *sub, s32 id);
extern "C" void func_0000DC30(paf::PhWidget *root, void *o);
extern const float D_00020FB8;
extern const float D_00020FBC;

/* a deleted save entry (list item) */
struct SdDelItem {
    u8 pad0[0x10];
    s32 id;
    u8 pad14[8];
    void *sub;
};

/* end of the delete job: refresh the list, or report the error */
extern "C" void func_00008E44(s32 err, u8 *ctx, s32 job, s32 result) {
    if (ctx == 0) {
        return;
    }
    vsh::BusyIcon_Dec();
    func_0000D850(*(s32 *) (ctx + 0x2C));
    InputDevice_PspPad_Unlock();
    func_0000E554(*(void **) (ctx + 0x18), job, 3);
    if (ctx[0x51] != 0) {
        return;
    }
    if (err != 0) {
        return;
    }
    if (result == 0) {
        paf::PhXmList *l = *(paf::PhXmList **) (ctx + 0x38);
        s32 idx = l->GetFocus();
        float z = 0.0f;
        float t = D_00020FBC;
        l->ItemScale(idx, vec4(z, z, z, D_00020FB8), t, z);
        ((vsh::ContentInfo *) *(void **) (*(u8 **) (*(u8 **) (ctx + 0x20) + 0x58) + 0x1C))->DeleteMotion(t, 0.0f);
        sceVshCommonGui_4016357A((vsh::ContentInfo *) *(void **) (*(u8 **) (*(u8 **) (ctx + 0x20) + 0x58) + 0x1C), t, 0.0f);
        void *info = *(void **) (*(u8 **) (ctx + 0x20) + 0x58);
        if (info != 0) {
            func_000040D0(info);
        }
        func_00010104(2, 1);
        void *obj = *(void **) (ctx + 0x1C);
        paf::View *v = (paf::View *) ((void *(*)(void *))(*(void ***) obj)[0x24 / 4])(obj);
        paf::PhWidget *root = v->PageRoot(D_000223D8);
        if (__builtin_expect(root == 0, 1)) {
            return;
        }
        func_0000E180(root, ctx, 0);
        obj = *(void **) (ctx + 0x1C);
        v = (paf::View *) ((void *(*)(void *))(*(void ***) obj)[0x24 / 4])(obj);
        const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) D_00022420, -1);
        Str_000020C4 str;
        s32 pad[4];
        ((VWStr *) &str)->buf = (u16 *) &PRX_ZERO;
        ((VWStr *) &str)->len = 0;
        ((VWStr *) &str)->Assign(msg);
        func_0000D7B0(*(s32 *) (ctx + 0x2C), *(s32 *) ((u8 *) root + 0x1D0), (s32) &str, 2, (s32) func_000091A4, 5, 0, (s32) ctx);
        return;
    }
    paf::PhXmList *l = *(paf::PhXmList **) (ctx + 0x38);
    s32 idx = l->GetFocus();
    float t = D_00020FBC;
    float one = D_00020FB8;
    l->ItemScale(idx, vec4(one, one, one, one), t, 0.0f);
    ((vsh::ContentInfo *) *(void **) (*(u8 **) (*(u8 **) (ctx + 0x20) + 0x58) + 0x1C))->DeleteMotion(t, 0.0f);
    sceVshCommonGui_4016357A((vsh::ContentInfo *) *(void **) (*(u8 **) (*(u8 **) (ctx + 0x20) + 0x58) + 0x1C), t, 0.0f);
    SdDelItem *item = (SdDelItem *) func_00012D18(*(void **) (ctx + 0x20));
    if (item == 0) {
        return;
    }
    func_0000F844(item->sub, 2);
    void *obj = *(void **) (ctx + 0x1C);
    paf::View *v = (paf::View *) ((void *(*)(void *))(*(void ***) obj)[0x24 / 4])(obj);
    if (v->PageRoot(D_000223C8) != 0) {
        func_00003F78(ctx, item);
        {
            paf::PhWidget *w = *(paf::PhWidget **) (ctx + 0x38);
            Str_000020C4 str;
            ((VWStr *) &str)->buf = (u16 *) &PRX_ZERO;
            ((VWStr *) &str)->len = 0;
            ((VWStr *) &str)->Assign((const u16 *) 0);
            w->vfuncB0(&str, (item->id << 16) | 5);
        }
        func_00010C74(ctx, item->sub, item->id);
        obj = *(void **) (ctx + 0x1C);
        v = (paf::View *) ((void *(*)(void *))(*(void ***) obj)[0x24 / 4])(obj);
        paf::PhWidget *root = v->PageRoot(D_000223D8);
        if (__builtin_expect(root != 0, 0)) {
            func_0000DC30(root, ctx);
        }
    }
    func_0000B22C(*(void **) (ctx + 0x14), result, (s32) func_0000932C);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_00020FB8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_00020FBC);
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00882C", func_00008E44);
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin_00882C", func_000091A4);

extern char D_000223B4[];
extern char D_000223C8[];
extern const float D_00020FC8;
extern "C" void func_00004670(void *pg, void *o, s32 z);
extern "C" void func_0000932C(void *o) {
    void **v;
    void *pg;
    if (o == 0) return;
    func_00010260(M2C_FIELD(o, void **, 0x2C));
    func_00010104(2, 0);
    v = M2C_FIELD(o, void ***, 0x1C);
    M2C_FIELD(*v, void (**)(void **), 0x1C)(v);
    func_000111EC(M2C_FIELD(o, s32 *, 0x1C));
    v = M2C_FIELD(o, void ***, 0x1C);
    ((paf::View *) (M2C_FIELD(*v, void *(**)(void **), 0x24)(v)))->PageActivate(D_000223B4);
    ((paf::PhWidget *) M2C_FIELD(o, void **, 0x38))->ShowFade(D_00020FC8, 1, 0);
    v = M2C_FIELD(o, void ***, 0x1C);
    pg = ((paf::View *) (M2C_FIELD(*v, void *(**)(void **), 0x24)(v)))->PageRoot(D_000223C8);
    if (__builtin_expect(pg != 0, 0)) {
        func_00004670(pg, o, 0);
    }
    func_00001E10(1);
}
INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_00020FC8);

Class_00022488::Class_00022488() {
    Init();
}

Class_00022488::~Class_00022488() {
    func_0000ABCC((s32) this);
}

void func_0000ABBC(struct Unk_func_0000ABBC_0 *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA38) = 0;
    M2C_FIELD(arg0, s32 *, 0xA3C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA40) = 0;
}

s32 func_0000ABCC(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, (0xA38 + LAYOUT_102_P16));
    if (var_v0 != 0) {
        var_v0 = func_00013E50(var_v0);
        M2C_FIELD(arg0, s32 *, (0xA38 + LAYOUT_102_P16)) = 0;
    }
    return var_v0;
}

s32 func_00009574(void *a0) {
    s32 r;
    M2C_FIELD(a0, s32 *, 0x10) = 2;
    r = func_0000F4BC(a0);
    if (r < 0) {
        s32 t = M2C_FIELD(a0, s32 *, 0xA34);
        if (t != 0) {
            func_0001646C(t);
            M2C_FIELD(a0, s32 *, 0xA34) = 0;
        }
        return r;
    }
    func_0001646C(M2C_FIELD(a0, s32 *, 0xA34));
    M2C_FIELD(a0, s32 *, 0xA34) = 0;
    return 0;
}

s32 func_000095E4(void *arg0) {
    s32 out = 0;

    func_00012568(M2C_FIELD(arg0, s32 *, 4), 2, &out);
    return out;
}

s32 func_0000B0FC(void *arg0, s32 arg1) {
    return (func_00017FD4(M2C_FIELD(arg0, s32 *, 4), arg1, 2) > 0) - 1;
}

struct Sd0B124 {
    u8 pad[4];
    const char *unk4;
    u8 pad8[0xA30];
    s32 unkA38;
    s32 unkA3C;
    s32 unkA40;
};
extern "C" s32 func_0000B124(Sd0B124 *o, s32 a, s32 b) {
    o->unkA3C = a;
    const char *n = o->unk4;
    o->unkA40 = b;
    s32 r = func_00013554(n, b);
    if (r > 0) {
        o->unkA38 = r;
        return 0;
    }
    return r;
}

#if FW_VERSION == 100
s32 func_00009680(void *arg0) {
    s32 r;

    if ((r = func_00013B3C(M2C_FIELD(arg0, s32 *, 0xA38))) <= 0) {
        return 0x80101010;
    }
    r = func_00013630(M2C_FIELD(arg0, s32 *, 0xA38), M2C_FIELD(arg0, s32 *, 0xA3C), 0, 0);
    return (r < 0) ? r : 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00882C", func_00009680);
#endif

#if FW_VERSION == 100
s32 func_000096D8(void *arg0) {
    s32 r;

    if ((r = func_00013B3C(M2C_FIELD(arg0, s32 *, 0xA38))) <= 0) {
        return 0x80101011;
    }
    r = func_0001378C((SuRdr *) M2C_FIELD(arg0, s32 *, 0xA38), (void *) M2C_FIELD(arg0, s32 *, 0xA3C), 0, 0);
    return (r < 0) ? r : 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00882C", func_000096D8);
#endif
#endif
