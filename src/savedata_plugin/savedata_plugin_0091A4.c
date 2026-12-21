/* cflags: -O2 -ffunction-sections -fno-sched-interblock -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
extern char D_000223B4[];
extern char D_000223C8[];

namespace vsh {
class ContentInfo;
}

extern "C" {
void _ZN3paf8PhXmList10DeleteItemEif(void *, s32, float);
void _ZN3paf8PhXmList9ShowItemsEff(void *, float, float);
void _ZN3paf8PhXmList17SetOtherItemAlphaEfff(void *, float, float, float);
void sceVshCommonGui_01B60A5C(void *, float, float);
void sceVshCommonGui_4016357A(vsh::ContentInfo *, float, float);
s32 func_00009FAC(void *);
void func_00006048(void *);
}

struct Sd91A4Host {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v1C();
    virtual void v20();
    virtual paf::View *GetView();
    inline void ClosePage(paf::View *v, const char *a, const char *b) {
        func_00011224(this, (s32)v, (s32)a, (s32)b);
    }
};

struct Sd91A4List {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[8];
    s32 unk33C;
    inline void DeleteItem(s32 idx, float t) { _ZN3paf8PhXmList10DeleteItemEif(this, idx, t); }
    inline void ShowItems(float t, float d) { _ZN3paf8PhXmList9ShowItemsEff(this, t, d); }
    inline void SetOtherItemAlpha(float a, float t, float d) { _ZN3paf8PhXmList17SetOtherItemAlphaEfff(this, a, t, d); }
};

struct Sd91A4Sub58 {
    u8 pad0[0x1C];
    void *f1C;
};

struct Sd91A4Sub20 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v10(void *);
    u8 pad4[0x50];
    s32 f54;
    Sd91A4Sub58 *f58;
};

struct Sd91A4 {
    u8 pad0[0x1C];
    Sd91A4Host *f1C;
    Sd91A4Sub20 *f20;
    u8 pad24[4];
    void *f28;
    void *f2C;
    u8 pad30[8];
    Sd91A4List *f38;
};

extern "C" void func_000091A4(s32, void *o_v) {
    Sd91A4 *o = (Sd91A4 *)o_v;
    if (o == 0) return;
    Sd91A4List *l = o->f38;
    l->DeleteItem(l->unk330 != 0 ? l->unk33C : -1, 0.0f);
    o->f38->ShowItems(200.0f, 0.0f);
    func_00010260(o->f2C);
    func_00010104(2, false);
    o->f1C->v1C();
    Sd91A4Host *h = o->f1C;
    h->ClosePage(h->GetView(), (const char *)&D_000223B4, (const char *)&D_000223C8);
    void *ci = o->f20->f58->f1C;
    if (ci == 0) goto L_no_ci;
    sceVshCommonGui_01B60A5C(ci, 200.0f, 0.0f);
    sceVshCommonGui_4016357A((vsh::ContentInfo *)o->f20->f58->f1C, 0.0f, 0.0f);
L_no_ci:
    if (func_00009FAC(o->f28) == 0) goto L_done;
    o->f38->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
    {
        void *root = o->f1C->GetView()->PageRoot((const char *)&D_000223C8);
        if (__builtin_expect(root != 0, 0)) {
            o->f20->f54 = -1;
            o->f20->v10(root);
            func_00006048(o->f20);
        }
    }
L_done:
    func_00001E10(1);
}
#endif
