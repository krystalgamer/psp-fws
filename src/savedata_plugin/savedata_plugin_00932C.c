/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION < 201
extern char D_000223B4[];
extern char D_000223C8[];
extern const float D_00020FC8;
extern "C" void func_00004670(void *pg, void *o, s32 z);
#endif

#if FW_VERSION == 100
extern "C" void func_0000932C(SuPageCtx *obj) {
    void **v;
    void *pg;
    if (obj == 0) return;
    func_00010260(obj->unk2C);
    func_00010104(2, 0);
    obj->host->vslot1C();
    func_000111EC((s32)obj->host);
        obj->host->GetView24()->PageActivate(D_000223B4);
    obj->list->ShowFade(D_00020FC8, 1, 0);
        pg = obj->host->GetView24()->PageRoot(D_000223C8);
    if (__builtin_expect(pg != 0, 0)) {
        func_00004670(pg, obj, 0);
    }
    func_00001E10(1);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_00932C", func_0000932C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00932C", func_00009408);

INCLUDE_ASM("nonmatchings/savedata_plugin_00932C", func_0000AAD4);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00932C", func_0000932C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00932C", func_00009408);

INCLUDE_ASM("nonmatchings/savedata_plugin_00932C", func_0000AAD4);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin_00932C", D_00020FC8);

Class_00022488::Class_00022488() {
    Init();
}
#endif

#if FW_VERSION < 150
Class_00022488::~Class_00022488() {
    Close();
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
void func_0000ABBC(SdSaveParam *sp_obj) {
    sp_obj->unkA38 = 0;
    sp_obj->unkA3C = 0;
    sp_obj->unkA40 = 0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00932C", func_0000ABBC);
#endif

#if FW_VERSION < 150
s32 func_0000ABCC(SdSaveEntry *arg0) {
    s32 var_v0;

    var_v0 = arg0->unkA38;
    if (var_v0 != 0) {
        var_v0 = func_00013E50(var_v0);
        arg0->unkA38 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
s32 func_00009574(SdSaveParam *a0) {
    s32 r;
    a0->unk10 = 2;
    r = func_0000F4BC((SdSaveEntry *)a0);
    if (r < 0) {
        s32 t = a0->unkA34;
        if (t != 0) {
            func_0001646C(t);
            a0->unkA34 = 0;
        }
        return r;
    }
    func_0001646C(a0->unkA34);
    a0->unkA34 = 0;
    return 0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00932C", func_00009574);

INCLUDE_ASM("nonmatchings/savedata_plugin_00932C", func_00009D5C);
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
s32 func_000095E4(SuStateObj *arg0) {
    s32 out = 0;

    func_00012568(arg0->unk04, 2, &out);
    return out;
}
#endif

#if FW_VERSION < 150
s32 func_0000B0FC(SuStateObj *arg0, s32 arg1) {
    return (func_00017FD4(arg0->unk04, (SuStateObj *)arg1, 2) > 0) - 1;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00932C", func_0000B124);
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
s32 Sd0B124::Method_B124(s32 a, s32 b) {
    this->unkA3C = a;
    const char *n = this->unk4;
    this->unkA40 = b;
    s32 r = func_00013554(n, b);
    if (r > 0) {
        this->unkA38 = r;
        return 0;
    }
    return r;
}
#endif

#if FW_VERSION == 100
s32 func_00009680(SdSaveParam *arg0) {
    s32 r;

    if ((r = func_00013B3C(arg0->unkA38)) <= 0) {
        return 0x80101010;
    }
    r = func_00013630(arg0->unkA38, arg0->unkA3C, 0, 0);
    return (r < 0) ? r : 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00932C", func_00009680);
#endif

#if FW_VERSION == 100
s32 func_000096D8(SdSaveParam *arg0) {
    s32 r;

    if ((r = func_00013B3C(arg0->unkA38)) <= 0) {
        return 0x80101011;
    }
    r = func_0001378C((SuRdr *) arg0->unkA38, (void *) arg0->unkA3C, 0, 0);
    return (r < 0) ? r : 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00932C", func_000096D8);
#endif
