/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct Q_00078748 { char pad[0x160]; u8 v; };
struct P_00078748 { char pad[0x1C]; Q_00078748 *q; };
extern "C" void func_00078748_s92(P_00078748 *t, u8 b) __asm__("func_00078748");
extern "C" void func_00078748_s92(P_00078748 *t, u8 b) { if (t->q) t->q->v = b; }
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00078748);
#endif

#if FW_VERSION == 100
struct A_00078760 { char pad[0x1C]; void *q; };
extern "C" int func_00078760_s92(A_00078760 *t) __asm__("func_00078760");
extern "C" int func_00078760_s92(A_00078760 *t) {
    int r; if (t->q) { r = func_0004C148(t->q); return r; } r = 0; return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00078760);
#endif

#if FW_VERSION == 100
struct A_00078798 { char pad[0x1C]; void *q; };
extern "C" int func_00078798_s92(A_00078798 *t) __asm__("func_00078798");
extern "C" int func_00078798_s92(A_00078798 *t) {
    int r = 0;
    if (t->q) r = func_0004C310(t->q);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00078798);
#endif

void func_000787D0(struct Unk_func_000787D0_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1C;
    if (temp_v0 == 0) {

    } else {
        func_0004C4D8(temp_v0);
    }
}

s32 func_00078800(struct Unk_func_00078800_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_000417AC(temp_v0 + 0x40);
    }
    return var_v1;
}

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00078838);
#else
float func_00078838(void *arg0) {
    float var_f0;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x1C);
    var_f0 = 0.0f;
    if (temp_v0 != NULL) {
        var_f0 = M2C_FIELD(temp_v0, float *, 0x130);
    }
    return var_f0;
}
#endif

M2C_UNK func_00078850(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0004BF08(var_v0);
    }
    return var_v0;
}

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00092874);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00078880);
#endif

#if FW_VERSION == 100
struct A_00078894 { char pad[0x1C]; void *q; };
extern "C" int func_00078894(A_00078894 *t);
extern "C" int func_00078894(A_00078894 *t) {
    int r = 1;
    if (t->q) r = ((int(*)(void *))func_0004BE34)(t->q);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00078894);
#endif

void paf::PhAppearXmItem::SetDefaultLabelColor(vec4 const& cxxp1) {
    struct Unk_scePaf_D4C6CC7A_0 *arg0 = (struct Unk_scePaf_D4C6CC7A_0 *) this;
    D_000E2000.unk0 = (s32) arg0->unk0;
    D_000E2000.unk4 = (s32) arg0->unk4;
    D_000E2000.unk8 = (s32) arg0->unk8;
    D_000E2000.unkC = (s32) arg0->unkC;
}

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D9FA8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA040);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000788F8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00079088);

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009380C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090110);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00079CA8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007A138);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007A5D0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007A714);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007A86C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007AACC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007AD9C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007B040);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007B4FC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007B728);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007B818);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007BB34);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007BD44);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007BE90);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C2D8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA2EC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA2F0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA2F4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA2F8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA2FC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA300);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA304);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA308);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA30C);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4C8C);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107444);
#endif

#if FW_VERSION == 100 || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA310);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA314);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA318);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA31C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA320);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA324);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA328);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA32C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA330);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA334);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA338);

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107470);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107474);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA33C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA340);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA344);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA348);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA34C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA350);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA354);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA358);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA35C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA360);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA364);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4CE4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4CE8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4CEC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA368);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA36C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA370);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA374);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA378);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA37C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA380);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA384);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA388);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA38C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA390);

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA394);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA398);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA39C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3A0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3A4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3A8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3AC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3B0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3B4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3B8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3BC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3C0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3C4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3C8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3CC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3D0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3D4);

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107504);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3D8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3DC);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D6D10);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3E0);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3E4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3E8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3EC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3F0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3F4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3F8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3FC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA400);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA404);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA408);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA40C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA410);

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D896C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D8998);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D89B4);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D6D44);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D6D70);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D6D8C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00096A1C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D6DFC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D6E1C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C47C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C484);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C48C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C494);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C49C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4A4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4AC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4B4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4BC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4C4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4CC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4D4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4DC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4E4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4EC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4F4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4FC);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4DC8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4DF4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4E10);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F3008);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F3034);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F3050);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4D88);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4DB4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4DD0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00096A1C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107540);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_0010756C);

#if FW_VERSION == 100
extern "C" s32 func_0009339C(u8 *arg0, s32 out, u32 sel) {
    s32 *p;
    switch (sel) {
    case 0: func_0000AC60(out, *(s32 *) (arg0 + 0x84)); break;
    case 1:
        p = *(s32 **) (arg0 + 0xE0);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 2: func_0000AC60(out, *(s32 *) (arg0 + 0x154)); break;
    case 3:
        p = *(s32 **) (arg0 + 0x1B0);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 7: func_0000AC60(out, *(s32 *) (arg0 + 0x934)); break;
    case 8: func_0000AC60(out, *(s32 *) (arg0 + 0x224)); break;
    case 9: func_0000AC60(out, *(s32 *) (arg0 + 0x7B4)); break;
    case 10: func_0000AC60(out, *(s32 *) (arg0 + 0xCF4)); break;
    case 11: func_0000AC60(out, *(s32 *) (arg0 + 0x874)); break;
    case 12:
        p = *(s32 **) (arg0 + 0xD50);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 13:
        p = *(s32 **) (arg0 + 0xD54);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 14: func_0000AC60(out, *(s32 *) (arg0 + 0x324)); break;
    case 15: func_0000AC60(out, *(s32 *) (arg0 + 0x6E4)); break;
    case 16:
        p = *(s32 **) (arg0 + 0x740);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 17:
        p = *(s32 **) (arg0 + 0xD58);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 18:
        p = *(s32 **) (arg0 + 0xD5C);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 19:
        p = *(s32 **) (arg0 + 0xD60);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 20:
        p = *(s32 **) (arg0 + 0xD64);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 21:
        p = *(s32 **) (arg0 + 0xD68);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 22:
        p = *(s32 **) (arg0 + 0xD6C);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    default: return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009339C);
#endif
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00093498);
#else
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA414);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA440);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA45C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007CCB8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007CDB4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007D294);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00097060);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000971B8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00097404);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009755C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00097B10);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00097B64);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00097CBC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00097E24);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00097F7C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000980D4);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" s32 x939C4b(s32, s32, bool) __asm__("func_00049FE8");
extern "C" s32 func_000939C4(u8 *arg0, s32 sel, s32 v, bool w) {
    switch (sel) {
    case 0: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x20, v, w); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xE0) + 0xC))(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 2: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xF0, v, w); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0x1B0) + 0xC))(*(s32 *) (arg0 + 0x1B0), v, w);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) x939C4b(*(s32 *) (arg0 + 0x280), v, w);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) x939C4b(*(s32 *) (arg0 + 0x284), v, w);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) x939C4b(*(s32 *) (arg0 + 0x288), v, w);
        break;
    case 7: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x8D0, v, w); break;
    case 8: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x1C0, v, w); break;
    case 9: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x750, v, w); break;
    case 10: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xC90, v, w); break;
    case 11: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x810, v, w); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD50) + 0xC))(*(s32 *) (arg0 + 0xD50), v, w);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD54) + 0xC))(*(s32 *) (arg0 + 0xD54), v, w);
        break;
    case 14: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x2C0, v, w); break;
    case 15: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x680, v, w); break;
    case 16:
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0x740) + 0xC))(*(s32 *) (arg0 + 0x740), v, w);
        break;
    case 17:
        if (*(s32 *) (arg0 + 0xD58) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD58) + 0xC))(*(s32 *) (arg0 + 0xD58), v, w);
        break;
    case 18:
        if (*(s32 *) (arg0 + 0xD5C) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD5C) + 0xC))(*(s32 *) (arg0 + 0xD5C), v, w);
        break;
    case 19:
        if (*(s32 *) (arg0 + 0xD60) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD60) + 0xC))(*(s32 *) (arg0 + 0xD60), v, w);
        break;
    case 20:
        if (*(s32 *) (arg0 + 0xD64) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD64) + 0xC))(*(s32 *) (arg0 + 0xD64), v, w);
        break;
    case 21:
        if (*(s32 *) (arg0 + 0xD68) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD68) + 0xC))(*(s32 *) (arg0 + 0xD68), v, w);
        break;
    case 22:
        if (*(s32 *) (arg0 + 0xD6C) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD6C) + 0xC))(*(s32 *) (arg0 + 0xD6C), v, w);
        break;
    default: return (*(s32 (**)(u8 *, s32, s32, bool)) (*(u8 **) arg0 + 0x1C))(arg0, sel, v, w);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000939C4);
#endif

#if FW_VERSION == 100
extern "C" s32 x93B1Cb(s32, s32, s32, ...) __asm__("func_0004A0A4");
extern "C" s32 x93B1Cc(u8 *, s32, s32, ...) __asm__("func_0003DE84");
extern "C" s32 func_00093B1C(u8 *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x20, v, w); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xE0) + 0x10))(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 2: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0xF0, v, w); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0x1B0) + 0x10))(*(s32 *) (arg0 + 0x1B0), v, w);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) x93B1Cb(*(s32 *) (arg0 + 0x280), v, w);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) x93B1Cb(*(s32 *) (arg0 + 0x284), v, w);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) x93B1Cb(*(s32 *) (arg0 + 0x288), v, w);
        break;
    case 7: x93B1Cc(arg0 + 0x8D0, v, w); break;
    case 8: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x1C0, v, w); break;
    case 9: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x750, v, w); break;
    case 10: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0xC90, v, w); break;
    case 11: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x810, v, w); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD50) + 0x10))(*(s32 *) (arg0 + 0xD50), v, w);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD54) + 0x10))(*(s32 *) (arg0 + 0xD54), v, w);
        break;
    case 14: x93B1Cc(arg0 + 0x2C0, v, w); break;
    case 15: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x680, v, w); break;
    case 16:
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0x740) + 0x10))(*(s32 *) (arg0 + 0x740), v, w);
        break;
    case 17:
        if (*(s32 *) (arg0 + 0xD58) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD58) + 0x10))(*(s32 *) (arg0 + 0xD58), v, w);
        break;
    case 18:
        if (*(s32 *) (arg0 + 0xD5C) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD5C) + 0x10))(*(s32 *) (arg0 + 0xD5C), v, w);
        break;
    case 19:
        if (*(s32 *) (arg0 + 0xD60) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD60) + 0x10))(*(s32 *) (arg0 + 0xD60), v, w);
        break;
    case 20:
        if (*(s32 *) (arg0 + 0xD64) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD64) + 0x10))(*(s32 *) (arg0 + 0xD64), v, w);
        break;
    case 21:
        if (*(s32 *) (arg0 + 0xD68) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD68) + 0x10))(*(s32 *) (arg0 + 0xD68), v, w);
        break;
    case 22:
        if (*(s32 *) (arg0 + 0xD6C) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD6C) + 0x10))(*(s32 *) (arg0 + 0xD6C), v, w);
        break;
    default: return (*(s32 (**)(u8 *, s32, s32, s32)) (*(u8 **) arg0 + 0x20))(arg0, sel, v, w);
    }
    if (sel == 0) {
        x93B1Cc(arg0 + 0x2C0, v, w);
        x93B1Cc(arg0 + 0x8D0, v, w);
    }
    if (sel == 3) {
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0x1B0) + 0x10))(*(s32 *) (arg0 + 0x1B0), v, w);
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0x740) + 0x10))(*(s32 *) (arg0 + 0x740), v, w);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00093B1C);
#endif

#if FW_VERSION == 100
extern "C" s32 x93D20a(u8 *, s32, float) __asm__("func_00055204");
extern "C" s32 x93D20b(s32, s32, float) __asm__("func_0004A184");
extern "C" s32 func_00093D20(u8 *arg0, s32 sel, s32 v, float f) {
    switch (sel) {
    case 0: x93D20a(arg0 + 0x20, v, f); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xE0) + 0x14))(*(s32 *) (arg0 + 0xE0), v, f);
        break;
    case 2: x93D20a(arg0 + 0xF0, v, f); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0x1B0) + 0x14))(*(s32 *) (arg0 + 0x1B0), v, f);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) x93D20b(*(s32 *) (arg0 + 0x280), v, f);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) x93D20b(*(s32 *) (arg0 + 0x284), v, f);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) x93D20b(*(s32 *) (arg0 + 0x288), v, f);
        break;
    case 7: x93D20a(arg0 + 0x8D0, v, f); break;
    case 8: x93D20a(arg0 + 0x1C0, v, f); break;
    case 9: x93D20a(arg0 + 0x750, v, f); break;
    case 10: x93D20a(arg0 + 0xC90, v, f); break;
    case 11: x93D20a(arg0 + 0x810, v, f); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD50) + 0x14))(*(s32 *) (arg0 + 0xD50), v, f);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD54) + 0x14))(*(s32 *) (arg0 + 0xD54), v, f);
        break;
    case 14: x93D20a(arg0 + 0x2C0, v, f); break;
    case 15: x93D20a(arg0 + 0x680, v, f); break;
    case 16:
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0x740) + 0x14))(*(s32 *) (arg0 + 0x740), v, f);
        break;
    case 17:
        if (*(s32 *) (arg0 + 0xD58) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD58) + 0x14))(*(s32 *) (arg0 + 0xD58), v, f);
        break;
    case 18:
        if (*(s32 *) (arg0 + 0xD5C) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD5C) + 0x14))(*(s32 *) (arg0 + 0xD5C), v, f);
        break;
    case 19:
        if (*(s32 *) (arg0 + 0xD60) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD60) + 0x14))(*(s32 *) (arg0 + 0xD60), v, f);
        break;
    case 20:
        if (*(s32 *) (arg0 + 0xD64) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD64) + 0x14))(*(s32 *) (arg0 + 0xD64), v, f);
        break;
    case 21:
        if (*(s32 *) (arg0 + 0xD68) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD68) + 0x14))(*(s32 *) (arg0 + 0xD68), v, f);
        break;
    case 22:
        if (*(s32 *) (arg0 + 0xD6C) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD6C) + 0x14))(*(s32 *) (arg0 + 0xD6C), v, f);
        break;
    default: return (*(s32 (**)(u8 *, s32, s32, float)) (*(u8 **) arg0 + 0x24))(arg0, sel, v, f);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00093D20);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00093E78);

#if FW_VERSION == 100
extern "C" s32 x9439Cb(s32, s32, bool) __asm__("func_00049FE8");
extern "C" s32 func_0009439C(u8 *arg0, s32 sel, s32 v, bool w) {
    switch (sel) {
    case 0: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x20, v, w); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xE0) + 0xC))(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 2: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xF0, v, w); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0x1B0) + 0xC))(*(s32 *) (arg0 + 0x1B0), v, w);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) x9439Cb(*(s32 *) (arg0 + 0x280), v, w);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) x9439Cb(*(s32 *) (arg0 + 0x284), v, w);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) x9439Cb(*(s32 *) (arg0 + 0x288), v, w);
        break;
    case 7: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x8D0, v, w); break;
    case 8: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x1C0, v, w); break;
    case 9: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x750, v, w); break;
    case 10: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xC90, v, w); break;
    case 11: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x810, v, w); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD50) + 0xC))(*(s32 *) (arg0 + 0xD50), v, w);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD54) + 0xC))(*(s32 *) (arg0 + 0xD54), v, w);
        break;
    case 14: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x2C0, v, w); break;
    case 15: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x680, v, w); break;
    case 16:
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0x740) + 0xC))(*(s32 *) (arg0 + 0x740), v, w);
        break;
    case 17:
        if (*(s32 *) (arg0 + 0xD58) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD58) + 0xC))(*(s32 *) (arg0 + 0xD58), v, w);
        break;
    case 18:
        if (*(s32 *) (arg0 + 0xD5C) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD5C) + 0xC))(*(s32 *) (arg0 + 0xD5C), v, w);
        break;
    case 19:
        if (*(s32 *) (arg0 + 0xD60) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD60) + 0xC))(*(s32 *) (arg0 + 0xD60), v, w);
        break;
    case 20:
        if (*(s32 *) (arg0 + 0xD64) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD64) + 0xC))(*(s32 *) (arg0 + 0xD64), v, w);
        break;
    case 21:
        if (*(s32 *) (arg0 + 0xD68) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD68) + 0xC))(*(s32 *) (arg0 + 0xD68), v, w);
        break;
    case 22:
        if (*(s32 *) (arg0 + 0xD6C) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD6C) + 0xC))(*(s32 *) (arg0 + 0xD6C), v, w);
        break;
    default: return (*(s32 (**)(u8 *, s32, s32, bool)) (*(u8 **) arg0 + 0x1C))(arg0, sel, v, w);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009439C);
#endif

#if FW_VERSION == 100
extern "C" s32 x944F4b(s32, s32, s32, ...) __asm__("func_0004A0A4");
extern "C" s32 x944F4c(u8 *, s32, s32, ...) __asm__("func_0003DE84");
extern "C" s32 func_000944F4(u8 *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x20, v, w); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xE0) + 0x10))(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 2: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0xF0, v, w); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0x1B0) + 0x10))(*(s32 *) (arg0 + 0x1B0), v, w);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) x944F4b(*(s32 *) (arg0 + 0x280), v, w);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) x944F4b(*(s32 *) (arg0 + 0x284), v, w);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) x944F4b(*(s32 *) (arg0 + 0x288), v, w);
        break;
    case 7: x944F4c(arg0 + 0x8D0, v, w); break;
    case 8: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x1C0, v, w); break;
    case 9: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x750, v, w); break;
    case 10: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0xC90, v, w); break;
    case 11: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x810, v, w); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD50) + 0x10))(*(s32 *) (arg0 + 0xD50), v, w);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD54) + 0x10))(*(s32 *) (arg0 + 0xD54), v, w);
        break;
    case 14: x944F4c(arg0 + 0x2C0, v, w); break;
    case 15: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x680, v, w); break;
    case 16:
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0x740) + 0x10))(*(s32 *) (arg0 + 0x740), v, w);
        break;
    case 17:
        if (*(s32 *) (arg0 + 0xD58) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD58) + 0x10))(*(s32 *) (arg0 + 0xD58), v, w);
        break;
    case 18:
        if (*(s32 *) (arg0 + 0xD5C) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD5C) + 0x10))(*(s32 *) (arg0 + 0xD5C), v, w);
        break;
    case 19:
        if (*(s32 *) (arg0 + 0xD60) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD60) + 0x10))(*(s32 *) (arg0 + 0xD60), v, w);
        break;
    case 20:
        if (*(s32 *) (arg0 + 0xD64) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD64) + 0x10))(*(s32 *) (arg0 + 0xD64), v, w);
        break;
    case 21:
        if (*(s32 *) (arg0 + 0xD68) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD68) + 0x10))(*(s32 *) (arg0 + 0xD68), v, w);
        break;
    case 22:
        if (*(s32 *) (arg0 + 0xD6C) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD6C) + 0x10))(*(s32 *) (arg0 + 0xD6C), v, w);
        break;
    default: return (*(s32 (**)(u8 *, s32, s32, s32)) (*(u8 **) arg0 + 0x20))(arg0, sel, v, w);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000944F4);
#endif

#if FW_VERSION == 100
extern "C" s32 x9465Ca(u8 *, s32, float) __asm__("func_00055204");
extern "C" s32 x9465Cb(s32, s32, float) __asm__("func_0004A184");
extern "C" s32 func_0009465C(u8 *arg0, s32 sel, s32 v, float f) {
    switch (sel) {
    case 0: x9465Ca(arg0 + 0x20, v, f); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xE0) + 0x14))(*(s32 *) (arg0 + 0xE0), v, f);
        break;
    case 2: x9465Ca(arg0 + 0xF0, v, f); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0x1B0) + 0x14))(*(s32 *) (arg0 + 0x1B0), v, f);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) x9465Cb(*(s32 *) (arg0 + 0x280), v, f);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) x9465Cb(*(s32 *) (arg0 + 0x284), v, f);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) x9465Cb(*(s32 *) (arg0 + 0x288), v, f);
        break;
    case 7: x9465Ca(arg0 + 0x8D0, v, f); break;
    case 8: x9465Ca(arg0 + 0x1C0, v, f); break;
    case 9: x9465Ca(arg0 + 0x750, v, f); break;
    case 10: x9465Ca(arg0 + 0xC90, v, f); break;
    case 11: x9465Ca(arg0 + 0x810, v, f); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD50) + 0x14))(*(s32 *) (arg0 + 0xD50), v, f);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD54) + 0x14))(*(s32 *) (arg0 + 0xD54), v, f);
        break;
    case 14: x9465Ca(arg0 + 0x2C0, v, f); break;
    case 15: x9465Ca(arg0 + 0x680, v, f); break;
    case 16:
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0x740) + 0x14))(*(s32 *) (arg0 + 0x740), v, f);
        break;
    case 17:
        if (*(s32 *) (arg0 + 0xD58) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD58) + 0x14))(*(s32 *) (arg0 + 0xD58), v, f);
        break;
    case 18:
        if (*(s32 *) (arg0 + 0xD5C) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD5C) + 0x14))(*(s32 *) (arg0 + 0xD5C), v, f);
        break;
    case 19:
        if (*(s32 *) (arg0 + 0xD60) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD60) + 0x14))(*(s32 *) (arg0 + 0xD60), v, f);
        break;
    case 20:
        if (*(s32 *) (arg0 + 0xD64) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD64) + 0x14))(*(s32 *) (arg0 + 0xD64), v, f);
        break;
    case 21:
        if (*(s32 *) (arg0 + 0xD68) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD68) + 0x14))(*(s32 *) (arg0 + 0xD68), v, f);
        break;
    case 22:
        if (*(s32 *) (arg0 + 0xD6C) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD6C) + 0x14))(*(s32 *) (arg0 + 0xD6C), v, f);
        break;
    default: return (*(s32 (**)(u8 *, s32, s32, float)) (*(u8 **) arg0 + 0x24))(arg0, sel, v, f);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009465C);
#endif

#if FW_VERSION == 100
extern "C" s32 x947B4a(u8 *, s32, s32 *) __asm__("_ZN3paf7PhSPrim8SetStyleEiRK4vec4");
extern "C" s32 x947B4b(s32, s32, s32 *) __asm__("func_0004A290");
extern "C" s32 func_000947B4(u8 *arg0, s32 sel, s32 v, s32 *w) {
    switch (sel) {
    case 0: x947B4a(arg0 + 0x20, v, w); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xE0) + 0x18))(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 2: x947B4a(arg0 + 0xF0, v, w); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0x1B0) + 0x18))(*(s32 *) (arg0 + 0x1B0), v, w);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) x947B4b(*(s32 *) (arg0 + 0x280), v, w);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) x947B4b(*(s32 *) (arg0 + 0x284), v, w);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) x947B4b(*(s32 *) (arg0 + 0x288), v, w);
        break;
    case 7: x947B4a(arg0 + 0x8D0, v, w); break;
    case 8: x947B4a(arg0 + 0x1C0, v, w); break;
    case 9: x947B4a(arg0 + 0x750, v, w); break;
    case 10: x947B4a(arg0 + 0xC90, v, w); break;
    case 11: x947B4a(arg0 + 0x810, v, w); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xD50) + 0x18))(*(s32 *) (arg0 + 0xD50), v, w);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xD54) + 0x18))(*(s32 *) (arg0 + 0xD54), v, w);
        break;
    case 14: x947B4a(arg0 + 0x2C0, v, w); break;
    case 15: x947B4a(arg0 + 0x680, v, w); break;
    case 16:
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0x740) + 0x18))(*(s32 *) (arg0 + 0x740), v, w);
        break;
    case 17:
        if (*(s32 *) (arg0 + 0xD58) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xD58) + 0x18))(*(s32 *) (arg0 + 0xD58), v, w);
        break;
    case 18:
        if (*(s32 *) (arg0 + 0xD5C) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xD5C) + 0x18))(*(s32 *) (arg0 + 0xD5C), v, w);
        break;
    case 19:
        if (*(s32 *) (arg0 + 0xD60) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xD60) + 0x18))(*(s32 *) (arg0 + 0xD60), v, w);
        break;
    case 20:
        if (*(s32 *) (arg0 + 0xD64) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xD64) + 0x18))(*(s32 *) (arg0 + 0xD64), v, w);
        break;
    case 21:
        if (*(s32 *) (arg0 + 0xD68) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xD68) + 0x18))(*(s32 *) (arg0 + 0xD68), v, w);
        break;
    case 22:
        if (*(s32 *) (arg0 + 0xD6C) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xD6C) + 0x18))(*(s32 *) (arg0 + 0xD6C), v, w);
        break;
    default: return (*(s32 (**)(u8 *, s32, s32, s32 *)) (*(u8 **) arg0 + 0x28))(arg0, sel, v, w);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000947B4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0009490C(u8 *arg0, s32 sel, s32 *v) {
    switch (sel) {
    case 0x32:
        *(s32 *) (arg0 + 0x1560) = v[0];
        *(s32 *) (arg0 + 0x1564) = v[1];
        *(s32 *) (arg0 + 0x1568) = v[2];
        *(s32 *) (arg0 + 0x156C) = v[3];
        break;
    case 0x33:
        *(s32 *) (arg0 + 0x1570) = v[0];
        *(s32 *) (arg0 + 0x1574) = v[1];
        *(s32 *) (arg0 + 0x1578) = v[2];
        *(s32 *) (arg0 + 0x157C) = v[3];
        break;
    case 0x34:
        *(s32 *) (arg0 + 0x1580) = v[0];
        *(s32 *) (arg0 + 0x1584) = v[1];
        *(s32 *) (arg0 + 0x1588) = v[2];
        *(s32 *) (arg0 + 0x158C) = v[3];
        break;
    case 0x35:
        *(s32 *) (arg0 + 0x1590) = v[0];
        *(s32 *) (arg0 + 0x1594) = v[1];
        *(s32 *) (arg0 + 0x1598) = v[2];
        *(s32 *) (arg0 + 0x159C) = v[3];
        break;
    case 0x36:
        *(s32 *) (arg0 + 0x15A0) = v[0];
        *(s32 *) (arg0 + 0x15A4) = v[1];
        *(s32 *) (arg0 + 0x15A8) = v[2];
        *(s32 *) (arg0 + 0x15AC) = v[3];
        break;
    case 0x37: break;
    case 0x38:
        *(s32 *) (arg0 + 0x15F0) = v[0];
        *(s32 *) (arg0 + 0x15F4) = v[1];
        *(s32 *) (arg0 + 0x15F8) = v[2];
        *(s32 *) (arg0 + 0x15FC) = v[3];
        break;
    default: return (*(s32 (**)(u8 *, s32, s32 *)) (*(u8 **) arg0 + 0x18))(arg0, sel, v);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009490C);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007D350);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007D4A8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007D6F4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007D84C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007DF20);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007DF74);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007E0CC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007E234);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007E38C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007E4E4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007E638);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00098A18);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007EE24);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007EEE4);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000999B8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00095F70);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009600C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007FDC4);
#endif

void func_000813F0(struct Unk_func_000813F0_0 *arg0, struct Unk_func_000813F0_1 *arg1) {
    arg0->unk14F0 = (s32) arg1->unk0;
    arg0->unk14F4 = (s32) arg1->unk4;
    arg0->unk14F8 = (s32) arg1->unk8;
    arg0->unk14FC = (s32) arg1->unkC;
}

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00081414);
#else
void func_00081414(void *arg0, s32 arg1) {
    s32 var_a0;

    switch (arg1) {                                 /* irregular */
    case 4:
        var_a0 = M2C_FIELD(arg0, s32 *, 0x280);
block_7:
        if (var_a0 != 0) {
            _ZN3paf7PhSText15SetColumnOffsetEf(var_a0);
        }
        break;
    case 6:
        var_a0 = M2C_FIELD(arg0, s32 *, 0x288);
        goto block_7;
    case 5:
        var_a0 = M2C_FIELD(arg0, s32 *, 0x284);
        goto block_7;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009B04C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00081478);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000814CC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000815B0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00081810);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00081944);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00081FCC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00082654);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000826B8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008275C);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009C550);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00082874);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00082A28);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00082BE8);
#else
void func_00082BE8(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x0100001A);
    M2C_FIELD(arg3, s32 *, 0x788) = 0;
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00082C18);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00082D88);
#else
void func_00082D88(void *arg0, void *arg1, s32 arg2, void *arg3) {
    float temp_f2;
    void **temp_a0;

    temp_f2 = M2C_FIELD(arg1, float *, 0x10);
    temp_a0 = M2C_FIELD(arg0, void ***, 0x1E8);
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, float), 0x24)(temp_a0, 6, 0x14, (M2C_FIELD(arg3, float *, 0x480) * (D_000DA37C - temp_f2)) + (M2C_FIELD(arg3, float *, 0x490) * temp_f2));
}
#endif

#if FW_VERSION == 100
struct V4_2DD8 { float x, y, z, w; };
struct B_2DD8 { char pad[0x4a0]; V4_2DD8 c0, c1; };
struct W_2DD8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, V4_2DD8 *); };
struct Oo_2DD8 { char pad[0x1E8]; W_2DD8 *w; };
extern "C" V4_2DD8 *ml_2DD8(V4_2DD8 *, const V4_2DD8 *, float) __asm__("_ZmlRK4vec4f");
extern "C" V4_2DD8 *pl_2DD8(V4_2DD8 *, const V4_2DD8 *, const V4_2DD8 *) __asm__("_ZplRK4vec4S1_");
extern "C" void func_00082DD8(Oo_2DD8 *o, float *a, int, B_2DD8 *b);
extern "C" void func_00082DD8(Oo_2DD8 *o, float *a, int, B_2DD8 *b) {
    V4_2DD8 r0, r1, r2;
    V4_2DD8 *c1 = &b->c1;
    W_2DD8 *w = o->w;
    float t = a[4];
    ml_2DD8(&r1, &b->c0, D_000DA380 - t);
    ml_2DD8(&r2, c1, t);
    pl_2DD8(&r0, &r1, &r2);
    w->v14(0x36, &r0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00082DD8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00082E78);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008304C);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00083510);
#else
void func_00083510(void *arg0, void *arg1, s32 arg2, void *arg3) {
    float temp_f2;
    void **temp_a0;

    temp_f2 = M2C_FIELD(arg1, float *, 0x10);
    temp_a0 = M2C_FIELD(arg0, void ***, 0x1E8);
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, float), 0x24)(temp_a0, 2, 0x14, (M2C_FIELD(arg3, float *, 0x600) * (D_000DA398 - temp_f2)) + (M2C_FIELD(arg3, float *, 0x610) * temp_f2));
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00083560);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00083754);

#if FW_VERSION == 100
struct V4_3948 { float x, y, z, w; };
struct B_3948 { char pad[0x620]; V4_3948 c0, c1; };
struct W_3948 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, V4_3948 *); };
struct Oo_3948 { char pad[0x1E8]; W_3948 *w; };
extern "C" V4_3948 *ml_3948(V4_3948 *, const V4_3948 *, float) __asm__("_ZmlRK4vec4f");
extern "C" V4_3948 *pl_3948(V4_3948 *, const V4_3948 *, const V4_3948 *) __asm__("_ZplRK4vec4S1_");
extern "C" void func_00083948(Oo_3948 *o, float *a, int, B_3948 *b);
extern "C" void func_00083948(Oo_3948 *o, float *a, int, B_3948 *b) {
    V4_3948 r0, r1, r2;
    V4_3948 *c1 = &b->c1;
    W_3948 *w = o->w;
    float t = a[4];
    ml_3948(&r1, &b->c0, D_000DA3C4 - t);
    ml_3948(&r2, c1, t);
    pl_3948(&r0, &r1, &r2);
    w->v14(0x32, &r0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00083948);
#endif

#if FW_VERSION == 100
struct V4_39E8 { float x, y, z, w; };
struct B_39E8 { char pad[0x640]; V4_39E8 c0, c1; };
struct W_39E8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, V4_39E8 *); };
struct Oo_39E8 { char pad[0x1E8]; W_39E8 *w; };
extern "C" V4_39E8 *ml_39E8(V4_39E8 *, const V4_39E8 *, float) __asm__("_ZmlRK4vec4f");
extern "C" V4_39E8 *pl_39E8(V4_39E8 *, const V4_39E8 *, const V4_39E8 *) __asm__("_ZplRK4vec4S1_");
extern "C" void func_000839E8(Oo_39E8 *o, float *a, int, B_39E8 *b);
extern "C" void func_000839E8(Oo_39E8 *o, float *a, int, B_39E8 *b) {
    V4_39E8 r0, r1, r2;
    V4_39E8 *c1 = &b->c1;
    W_39E8 *w = o->w;
    float t = a[4];
    ml_39E8(&r1, &b->c0, D_000DA3C8 - t);
    ml_39E8(&r2, c1, t);
    pl_39E8(&r0, &r1, &r2);
    w->v14(0x33, &r0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000839E8);
#endif

#if FW_VERSION == 100
struct V4_3A88 { float x, y, z, w; };
struct B_3A88 { char pad[0x660]; V4_3A88 c0, c1; };
struct W_3A88 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, V4_3A88 *); };
struct Oo_3A88 { char pad[0x1E8]; W_3A88 *w; };
extern "C" V4_3A88 *ml_3A88(V4_3A88 *, const V4_3A88 *, float) __asm__("_ZmlRK4vec4f");
extern "C" V4_3A88 *pl_3A88(V4_3A88 *, const V4_3A88 *, const V4_3A88 *) __asm__("_ZplRK4vec4S1_");
extern "C" void func_00083A88(Oo_3A88 *o, float *a, int, B_3A88 *b);
extern "C" void func_00083A88(Oo_3A88 *o, float *a, int, B_3A88 *b) {
    V4_3A88 r0, r1, r2;
    V4_3A88 *c1 = &b->c1;
    W_3A88 *w = o->w;
    float t = a[4];
    ml_3A88(&r1, &b->c0, D_000DA3CC - t);
    ml_3A88(&r2, c1, t);
    pl_3A88(&r0, &r1, &r2);
    w->v14(0x34, &r0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00083A88);
#endif

#if FW_VERSION == 100
struct V4_3B28 { float x, y, z, w; };
struct B_3B28 { char pad[0x680]; V4_3B28 c0, c1; };
struct W_3B28 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, V4_3B28 *); };
struct Oo_3B28 { char pad[0x1E8]; W_3B28 *w; };
extern "C" V4_3B28 *ml_3B28(V4_3B28 *, const V4_3B28 *, float) __asm__("_ZmlRK4vec4f");
extern "C" V4_3B28 *pl_3B28(V4_3B28 *, const V4_3B28 *, const V4_3B28 *) __asm__("_ZplRK4vec4S1_");
extern "C" void func_00083B28(Oo_3B28 *o, float *a, int, B_3B28 *b);
extern "C" void func_00083B28(Oo_3B28 *o, float *a, int, B_3B28 *b) {
    V4_3B28 r0, r1, r2;
    V4_3B28 *c1 = &b->c1;
    W_3B28 *w = o->w;
    float t = a[4];
    ml_3B28(&r1, &b->c0, D_000DA3D0 - t);
    ml_3B28(&r2, c1, t);
    pl_3B28(&r0, &r1, &r2);
    w->v14(0x35, &r0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00083B28);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009D81C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00099C88);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00099E84);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009A080);
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00083BC8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00084058);
#endif

#if FW_VERSION == 100
extern const float D_000DA404, D_000DA408, D_000DA40C, D_000DA410;
void func_00084464(s32 a, s32 b) {
    if (b == 0xFFFF && a == 1) {
        float *p = (float *) &D_000E2000;
        p[1] = D_000DA408;
        p[0] = D_000DA404;
        p[2] = D_000DA40C;
        p[3] = D_000DA410;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00084464);
#endif

void func_000844BC(void) {
    func_00084464(1, 0xFFFF);
}

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA930);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000844DC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00084A54);

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009EB70);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009AF94);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008519C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008536C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA38);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA3C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA40);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA44);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107B48);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA48);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA4C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA50);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA54);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F53C4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA58);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA5C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA60);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107B64);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107B68);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA64);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA68);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA6C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA70);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA74);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA78);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA7C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA80);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA84);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA88);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA8C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA90);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA94);

#if FW_VERSION == 100
extern "C" s32 func_00085544(u8 *arg0, s32 *v, s32 sel) {
    switch (sel) {
    case 0x19: {
        u32 *f = (u32 *) (arg0 + 0x20);
        s32 t = *v;
        f[1] |= 0x8000;
        func_0000AC60((s32) (arg0 + 0x84), t);
        *(u8 *) (arg0 + 0x2C) = *v != 0;
        break;
    }
    case 0x1C: {
        u32 *f = (u32 *) (arg0 + 0xF0);
        s32 t = *v;
        f[1] |= 0x8000;
        func_0000AC60((s32) (arg0 + 0x154), t);
        *(u8 *) (arg0 + 0xFC) = *v != 0;
        break;
    }
    case 0x1D: {
        u32 *f = (u32 *) (arg0 + 0x350);
        s32 t = *v;
        f[1] |= 0x8000;
        func_0000AC60((s32) (arg0 + 0x3B4), t);
        *(u8 *) (arg0 + 0x35C) = *v != 0;
        break;
    }
    case 0x1E: {
        u32 *f = (u32 *) (arg0 + 0x1D0);
        s32 t = *v;
        f[1] |= 0x8000;
        func_0000AC60((s32) (arg0 + 0x234), t);
        *(u8 *) (arg0 + 0x1DC) = *v != 0;
        break;
    }
    case 0x1F: {
        u32 *f = (u32 *) (arg0 + 0x290);
        s32 t = *v;
        f[1] |= 0x8000;
        func_0000AC60((s32) (arg0 + 0x2F4), t);
        *(u8 *) (arg0 + 0x29C) = *v != 0;
        break;
    }
    default: return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00085544);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0008567C(u8 *arg0, s32 arg1, s32 arg2) {
    s32 v;
    switch (arg2) {
    case 0x19: v = *(s32 *) (arg0 + 0x84); break;
    case 0x1C: v = *(s32 *) (arg0 + 0x154); break;
    case 0x1D: v = *(s32 *) (arg0 + 0x3B4); break;
    case 0x1E: v = *(s32 *) (arg0 + 0x234); break;
    case 0x1F: v = *(s32 *) (arg0 + 0x2F4); break;
    default: return -1;
    }
    func_0000AC60(arg1, v);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008567C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000856F8(void *arg0, void *arg1, s32 arg2);
extern "C" s32 func_000856F8(void *arg0, void *arg1, s32 arg2) {
    void *t;
    if (arg2 != 0x1A) {
        return -1;
    }
    t = M2C_FIELD(arg0, void **, 0xE0);
    if (__builtin_expect(t != NULL, 0)) {
        func_0004A5A4(t);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), s8 *, 0xC) = (s8) (M2C_FIELD(arg1, s32 *, 4) != 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000856F8);
#endif

#if FW_VERSION == 100
struct B60_00085760 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual int f(int, int); };
extern "C" int g_85760(void *, int, int) __asm__("_ZN3paf9PhSRender8SetStyleEii");
extern "C" int func_00085760(char *o, int sel, int v);
extern "C" int func_00085760(char *o, int sel, int v) {
    if (__builtin_expect(sel == 0x4C, 0)) return g_85760(o + 0x1B0, 6, v);
    return ((B60_00085760 *)o)->f(sel, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00085760);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00084DE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009B76C);
#endif

#if FW_VERSION == 100
s32 func_0009B76C(void *arg0, s32 arg1, void *arg2) {
    s32 var_v0;

    switch (arg1) {                                 /* irregular */
    case 0x46:
        M2C_FIELD(arg0, s32 *, 0xB60) = (s32) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0xB64) = (s32) M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0xB68) = (s32) M2C_FIELD(arg2, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xB6C) = (s32) M2C_FIELD(arg2, s32 *, 0xC);
block_8:
        var_v0 = 0;
        break;
    default:
        var_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 (**)(), 0x18)();
        break;
    case 0x48:
        M2C_FIELD(arg0, s32 *, 0xB80) = (s32) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0xB84) = (s32) M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0xB88) = (s32) M2C_FIELD(arg2, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xB8C) = (s32) M2C_FIELD(arg2, s32 *, 0xC);
        goto block_8;
    case 0x49:
        M2C_FIELD(arg0, s32 *, 0xBA0) = (s32) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0xBA4) = (s32) M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0xBA8) = (s32) M2C_FIELD(arg2, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xBAC) = (s32) M2C_FIELD(arg2, s32 *, 0xC);
        goto block_8;
    case 0x47:
        M2C_FIELD(arg0, s32 *, 0xB70) = (s32) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0xB74) = (s32) M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0xB78) = (s32) M2C_FIELD(arg2, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xB7C) = (s32) M2C_FIELD(arg2, s32 *, 0xC);
        goto block_8;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000857A4);
#endif

#if FW_VERSION == 100
extern "C" s32 x858D4b(s32, s32, bool) __asm__("func_00049FE8");
extern "C" s32 func_000858D4(u8 *arg0, s32 sel, s32 v, bool w) {
    switch (sel) {
    case 0x19: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x20, v, w); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) x858D4b(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 0x1C: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xF0, v, w); break;
    case 0x1D: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x350, v, w); break;
    case 0x1E: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x1D0, v, w); break;
    case 0x1F: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x290, v, w); break;
    default: return (*(s32 (**)(u8 *, s32, s32, bool)) (*(u8 **) arg0 + 0x1C))(arg0, sel, v, w);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000858D4);
#endif

#if FW_VERSION == 100
extern "C" s32 x85984b(s32, s32, s32, ...) __asm__("func_0004A0A4");
extern "C" s32 func_00085984(u8 *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0x19: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x20, v, w); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) x85984b(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 0x1C: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0xF0, v, w); break;
    case 0x1D: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x350, v, w); break;
    case 0x1E: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x1D0, v, w); break;
    case 0x1F: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x290, v, w); break;
    default: return (*(s32 (**)(u8 *, s32, s32, ...)) (*(u8 **) arg0 + 0x20))(arg0, sel, v, w);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00085984);
#endif

#if FW_VERSION == 100
extern "C" s32 x85A30a(u8 *, s32, ...) __asm__("func_00055204");
extern "C" s32 x85A30b(s32, s32, ...) __asm__("func_0004A184");
extern "C" s32 func_00085A30(u8 *arg0, s32 sel, s32 v) {
    switch (sel) {
    case 0x19: x85A30a(arg0 + 0x20, v); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) x85A30b(*(s32 *) (arg0 + 0xE0), v);
        break;
    case 0x1C: x85A30a(arg0 + 0xF0, v); break;
    case 0x1D: x85A30a(arg0 + 0x350, v); break;
    case 0x1E: x85A30a(arg0 + 0x1D0, v); break;
    case 0x1F: x85A30a(arg0 + 0x290, v); break;
    default: return (*(s32 (**)(u8 *, s32, s32, ...)) (*(u8 **) arg0 + 0x24))(arg0, sel, v);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00085A30);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00085AD4);

#if FW_VERSION == 100
extern "C" s32 x85E08b(s32, s32, bool) __asm__("func_00049FE8");
extern "C" s32 func_00085E08(u8 *arg0, s32 sel, s32 v, bool w) {
    switch (sel) {
    case 0x19: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x20, v, w); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) x85E08b(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 0x1C: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xF0, v, w); break;
    case 0x1D: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x350, v, w); break;
    case 0x1E: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x1D0, v, w); break;
    case 0x1F: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x290, v, w); break;
    default: return (*(s32 (**)(u8 *, s32, s32, bool)) (*(u8 **) arg0 + 0x1C))(arg0, sel, v, w);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00085E08);
#endif

#if FW_VERSION == 100
extern "C" s32 x85EB8b(s32, s32, s32, ...) __asm__("func_0004A0A4");
extern "C" s32 func_00085EB8(u8 *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0x19: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x20, v, w); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) x85EB8b(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 0x1C: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0xF0, v, w); break;
    case 0x1D: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x350, v, w); break;
    case 0x1E: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x1D0, v, w); break;
    case 0x1F: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x290, v, w); break;
    default: return (*(s32 (**)(u8 *, s32, s32, ...)) (*(u8 **) arg0 + 0x20))(arg0, sel, v, w);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00085EB8);
#endif

#if FW_VERSION == 100
extern "C" s32 x85F64a(u8 *, s32, ...) __asm__("func_00055204");
extern "C" s32 x85F64b(s32, s32, ...) __asm__("func_0004A184");
extern "C" s32 func_00085F64(u8 *arg0, s32 sel, s32 v) {
    switch (sel) {
    case 0x19: x85F64a(arg0 + 0x20, v); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) x85F64b(*(s32 *) (arg0 + 0xE0), v);
        break;
    case 0x1C: x85F64a(arg0 + 0xF0, v); break;
    case 0x1D: x85F64a(arg0 + 0x350, v); break;
    case 0x1E: x85F64a(arg0 + 0x1D0, v); break;
    case 0x1F: x85F64a(arg0 + 0x290, v); break;
    default: return (*(s32 (**)(u8 *, s32, s32, ...)) (*(u8 **) arg0 + 0x24))(arg0, sel, v);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00085F64);
#endif

#if FW_VERSION == 100
extern "C" s32 x86008a(u8 *, s32, s32, ...) __asm__("_ZN3paf7PhSPrim8SetStyleEiRK4vec4");
extern "C" s32 x86008b(s32, s32, s32, ...) __asm__("func_0004A290");
extern "C" s32 func_00086008(u8 *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0x19: x86008a(arg0 + 0x20, v, w); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) x86008b(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 0x1C: x86008a(arg0 + 0xF0, v, w); break;
    case 0x1D: x86008a(arg0 + 0x350, v, w); break;
    case 0x1E: x86008a(arg0 + 0x1D0, v, w); break;
    case 0x1F: x86008a(arg0 + 0x290, v, w); break;
    default: return (*(s32 (**)(u8 *, s32, s32, ...)) (*(u8 **) arg0 + 0x28))(arg0, sel, v, w);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00086008);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000860B4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00086B18);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00086F48);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008737C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087494);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087574);

#if FW_VERSION == 100
struct V4_7740 { float x, y, z, w; };
struct B_7740 { char pad[0x360]; V4_7740 c0, c1; };
struct W_7740 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, V4_7740 *); };
struct Oo_7740 { char pad[0x1E8]; W_7740 *w; };
extern "C" V4_7740 *ml_7740(V4_7740 *, const V4_7740 *, float) __asm__("_ZmlRK4vec4f");
extern "C" V4_7740 *pl_7740(V4_7740 *, const V4_7740 *, const V4_7740 *) __asm__("_ZplRK4vec4S1_");
extern "C" void func_00087740(Oo_7740 *o, float *a, int, B_7740 *b);
extern "C" void func_00087740(Oo_7740 *o, float *a, int, B_7740 *b) {
    V4_7740 r0, r1, r2;
    V4_7740 *c1 = &b->c1;
    W_7740 *w = o->w;
    float t = a[4];
    ml_7740(&r1, &b->c0, D_000DAA88 - t);
    ml_7740(&r2, c1, t);
    pl_7740(&r0, &r1, &r2);
    w->v14(0x46, &r0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087740);
#endif

#if FW_VERSION == 100
struct V4_77E0 { float x, y, z, w; };
struct B_77E0 { char pad[0x380]; V4_77E0 c0, c1; };
struct W_77E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, V4_77E0 *); };
struct Oo_77E0 { char pad[0x1E8]; W_77E0 *w; };
extern "C" V4_77E0 *ml_77E0(V4_77E0 *, const V4_77E0 *, float) __asm__("_ZmlRK4vec4f");
extern "C" V4_77E0 *pl_77E0(V4_77E0 *, const V4_77E0 *, const V4_77E0 *) __asm__("_ZplRK4vec4S1_");
extern "C" void func_000877E0(Oo_77E0 *o, float *a, int, B_77E0 *b);
extern "C" void func_000877E0(Oo_77E0 *o, float *a, int, B_77E0 *b) {
    V4_77E0 r0, r1, r2;
    V4_77E0 *c1 = &b->c1;
    W_77E0 *w = o->w;
    float t = a[4];
    ml_77E0(&r1, &b->c0, D_000DAA8C - t);
    ml_77E0(&r2, c1, t);
    pl_77E0(&r0, &r1, &r2);
    w->v14(0x47, &r0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000877E0);
#endif

#if FW_VERSION == 100
struct V4_7880 { float x, y, z, w; };
struct B_7880 { char pad[0x340]; V4_7880 c0, c1; };
struct W_7880 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, V4_7880 *); };
struct Oo_7880 { char pad[0x1E8]; W_7880 *w; };
extern "C" V4_7880 *ml_7880(V4_7880 *, const V4_7880 *, float) __asm__("_ZmlRK4vec4f");
extern "C" V4_7880 *pl_7880(V4_7880 *, const V4_7880 *, const V4_7880 *) __asm__("_ZplRK4vec4S1_");
extern "C" void func_00087880(Oo_7880 *o, float *a, int, B_7880 *b);
extern "C" void func_00087880(Oo_7880 *o, float *a, int, B_7880 *b) {
    V4_7880 r0, r1, r2;
    V4_7880 *c1 = &b->c1;
    W_7880 *w = o->w;
    float t = a[4];
    ml_7880(&r1, &b->c0, D_000DAA90 - t);
    ml_7880(&r2, c1, t);
    pl_7880(&r0, &r1, &r2);
    w->v14(0x48, &r0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087880);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087920);

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D9150_v250);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107CE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A1620);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A16C0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087A88);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087B28);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087BCC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087C70);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087D14);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087DB8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087E5C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087F00);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087FF4);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009E02C);
#else
s32 func_00088170(s32 arg0) {
    return arg0;
}
#endif

#if FW_VERSION == 100
extern "C" void h88354(s32 *, s32) __asm__("func_00088354");
extern "C" s32 h88178(s32 *self, s32 flag) __asm__("func_00088178");
s32 h88178(s32 *self, s32 flag) {
    if (flag == 0) {
        if (self[0x12] != 0) return -1;
        self[0x12] = 1;
    }
    h88354(self, flag);
    if (flag == 0) self[0x12] = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088178);
#endif

#if FW_VERSION == 100
typedef void (*F_000881D4)(void *);
extern "C" void g_000881D4(void *) __asm__("func_00088354");
extern "C" void func_000881D4_s92(char *o) __asm__("func_000881D4");
extern "C" void func_000881D4_s92(char *o) {
    if (o) { g_000881D4(o); (*(F_000881D4 *)(o + 0x38))(*(void **)(o + 0x4C)); (*(F_000881D4 *)(o + 0x38))(o); }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000881D4);
#endif

#if FW_VERSION == 100
extern "C" void h88280(s32 *, s32) __asm__("func_00088280");
extern "C" void func_00088218(s32 *self);
void func_00088218(s32 *self) {
    if (self != 0) {
        if (self[0x13] != 0) {
            for (s32 i = 0; i < self[0x11]; i++) h88280(self, i);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088218);
#endif

#if FW_VERSION == 100
extern "C" void d88280(void *arg0, s32 arg1) __asm__("func_00088280");
extern "C" void d88280(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        u8 *t = *(u8 **) ((u8 *) arg0 + 0x4C);
        if (t != 0) {
            u8 *v = t + arg1 * 0x34;
            *(s32 *) (v + 0) = 0;
            *(s32 *) (v + 0x14) = 0;
            *(s32 *) (v + 0x18) = 0;
            *(s32 *) (v + 0x1C) = 0;
            *(s32 *) (v + 0x20) = 0;
            *(s32 *) (v + 0x24) = 0;
            *(s32 *) (v + 0x28) = 0;
            *(s32 *) (v + 0x2C) = 0;
            *(s32 *) (v + 0x30) = 0;
            *(s32 *) (v + 4) = 0;
            *(s32 *) (v + 8) = 0;
            *(s32 *) (v + 0xC) = 0;
            *(s32 *) (v + 0x10) = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088280);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000882DC);
#endif

#if FW_VERSION == 100
extern "C" void d88354(void *arg0) __asm__("func_00088354");
extern "C" void d88354(void *arg0) {
    if (arg0 != NULL) {
        s32 a1 = M2C_FIELD(arg0, s32 *, 0x4C);
        if (a1 != 0) {
            s32 i = 0;
            s32 off = 0;
            if (M2C_FIELD(arg0, s32 *, 0x44) > 0) {
                register s32 n __asm__("$2"); /* stand-in */
                do {
                    func_0008841C(arg0, a1 + off);
                    i++;
                    off += 0x34;
                    n = M2C_FIELD(arg0, s32 *, 0x44);
                    if (i >= n) break;
                    a1 = M2C_FIELD(arg0, s32 *, 0x4C);
                } while (1);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088354);
#endif

void func_000883DC(struct Unk_func_000883DC_0 *arg0, s32 arg1) {
    s32 temp_v0;

    if (arg0 != NULL) {
        temp_v0 = arg0->unk4C;
        if (temp_v0 != 0) {
            func_0008841C((s32) arg0, temp_v0 + (arg1 * 0x34));
        }
    }
}

#if FW_VERSION == 100
extern "C" void d8841C(void *arg0, void *arg1) __asm__("func_0008841C");
extern "C" void d8841C(void *arg0, void *arg1) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;

    if (arg0 != NULL) { if (arg1 != NULL) {
        temp_a0 = M2C_FIELD(arg1, s32 *, 0x18);
        if (temp_a0 != 0) {
            M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x38)(temp_a0);
            M2C_FIELD(arg1, s32 *, 0x18) = 0;
        }
        temp_a0_2 = M2C_FIELD(arg1, s32 *, 0x20);
        if (temp_a0_2 != 0) {
            M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x38)(temp_a0_2);
            M2C_FIELD(arg1, s32 *, 0x20) = 0;
        }
        temp_a0_3 = M2C_FIELD(arg1, s32 *, 0x28);
        if (temp_a0_3 != 0) {
            M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x38)(temp_a0_3);
            M2C_FIELD(arg1, s32 *, 0x28) = 0;
        }
        temp_a0_4 = M2C_FIELD(arg1, s32 *, 0x30);
        if (temp_a0_4 != 0) {
            M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x38)(temp_a0_4);
            M2C_FIELD(arg1, s32 *, 0x30) = 0;
        }
        M2C_FIELD(arg1, s32 *, 0) = 0;
    }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008841C);
#endif

s32 func_000884E8(struct Unk_func_000884E8_0 *arg0, struct Unk_func_000884E8_1 *arg1) {
    s32 var_a2;

    var_a2 = 1;
    if (arg0->unk0 == arg1->unk0) {
        if ((arg0->unk4 == arg1->unk4) && (arg0->unk8 == arg1->unk8)) {
            var_a2 = arg0->unkC != arg1->unkC;
        }
    }
    return var_a2;
}

#if FW_VERSION < 282
s32 func_0009E350(s32 *p) {
    s32 r = 0;
    if (p[0x12] == 0) { p[0x12] = 1; } else { sce_paf_private_printf("FONTCACHE> already locked.\n"); r = -1; }
    return r;
}

s32 func_0009E398(s32 *p) {
    s32 r = 0;
    if (p[0x12]) { p[0x12] = 0; } else { sce_paf_private_printf("FONTCACHE> already unlocked.\n"); r = -1; }
    return r;
}
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D9224);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D7610);


INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D9318);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D75FC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D7610);


INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D76F0_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F58C0);
#endif

#if FW_VERSION == 282
s32 func_00088534(struct Unk_func_00088534_0 *arg0) {
    s32 var_v1;

    var_v1 = -1;
    if (arg0->unk48 == 0) {
        arg0->unk48 = 1;
        var_v1 = 0;
    }
    return var_v1;
}

s32 func_00088554(struct Unk_func_00088554_0 *arg0) {
    s32 var_v1;

    var_v1 = -1;
    if (arg0->unk48 != 0) {
        arg0->unk48 = 0;
        var_v1 = 0;
    }
    return var_v1;
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088570);

#if FW_VERSION == 100
extern "C" s32 func_00088664(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 r = -1;
    if (arg0 != NULL) {
        if (arg1 != NULL) {
            if (arg2 != NULL) {
                s32 n, a, b, c;
                a = arg2[0];
                n = arg0[0x10] + 1;
                r = 0;
                arg1[1] = a;
                b = arg2[1];
                arg0[0x10] = n;
                arg1[2] = b;
                c = arg2[2];
                arg1[0] = n;
                arg1[3] = c;
                arg1[4] = arg2[3];
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088664);
#endif

#if FW_VERSION == 100
struct S_886C0 {
    char pad[0x34];
    void *(*alloc)(s32);
    void (*release)(void *);
    void (*copy)(void *, s32, s32);
    s32 count;
};
struct N_886C0 {
    s32 id;
    char pad[0x10];
    s32 size;
    void *data;
};
extern "C" s32 func_000886C0(S_886C0 *p, N_886C0 *n, s32 src, s32 size);
extern "C" s32 func_000886C0(S_886C0 *p, N_886C0 *n, s32 src, s32 size) {
    if (!p) return -1;
    if (!n) return -1;
    if (n->data) p->release(n->data);
    void *d = p->alloc(size);
    n->data = d;
    if (!d) {
        func_0008841C((s32) p, (s32) n);
        return -1;
    }
    p->copy(d, src, size);
    s32 c = p->count + 1;
    n->size = size;
    p->count = c;
    n->id = c;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000886C0);
#endif

#if FW_VERSION == 100
struct N_88790 {
    s32 id;
    char pad[0x18];
    s32 size;
    void *data;
};
extern "C" s32 func_00088790(S_886C0 *p, N_88790 *n, s32 src, s32 size);
extern "C" s32 func_00088790(S_886C0 *p, N_88790 *n, s32 src, s32 size) {
    if (!p) return -1;
    if (!n) return -1;
    if (n->data) p->release(n->data);
    void *d = p->alloc(size);
    n->data = d;
    if (!d) {
        func_0008841C((s32) p, (s32) n);
        return -1;
    }
    p->copy(d, src, size);
    s32 c = p->count + 1;
    n->size = size;
    p->count = c;
    n->id = c;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088790);
#endif

#if FW_VERSION == 100
struct N_88860 {
    s32 id;
    char pad[0x20];
    s32 size;
    void *data;
};
extern "C" s32 func_00088860(S_886C0 *p, N_88860 *n, s32 src, s32 size);
extern "C" s32 func_00088860(S_886C0 *p, N_88860 *n, s32 src, s32 size) {
    if (!p) return -1;
    if (!n) return -1;
    if (n->data) p->release(n->data);
    void *d = p->alloc(size);
    n->data = d;
    if (!d) {
        func_0008841C((s32) p, (s32) n);
        return -1;
    }
    p->copy(d, src, size);
    s32 c = p->count + 1;
    n->size = size;
    p->count = c;
    n->id = c;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088860);
#endif

#if FW_VERSION == 100
struct N_88930 {
    s32 id;
    char pad[0x28];
    s32 size;
    void *data;
};
extern "C" s32 func_00088930(S_886C0 *p, N_88930 *n, s32 src, s32 size);
extern "C" s32 func_00088930(S_886C0 *p, N_88930 *n, s32 src, s32 size) {
    if (!p) return -1;
    if (!n) return -1;
    if (n->data) p->release(n->data);
    void *d = p->alloc(size);
    n->data = d;
    if (!d) {
        func_0008841C((s32) p, (s32) n);
        return -1;
    }
    p->copy(d, src, size);
    s32 c = p->count + 1;
    n->size = size;
    p->count = c;
    n->id = c;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088930);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088A00);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088A7C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088AF8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088B74);

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009EA14);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009ED0C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A2A50);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009EE28);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A2B70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A2C4C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107DC0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107DD4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107DE8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107DFC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F5678);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E10);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E14);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E28);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F56A4);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E3C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E50);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F56CC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F56E0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F56F4);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E64);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E70);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E7C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E94);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EA0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EAC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EB4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EBC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107ECC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EDC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EE4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EF0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EF8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F04);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F14);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F20);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F30);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F3C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F48);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F5C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F68);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F84);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F90);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107FA4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107FB8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F5870);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F5884);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107FCC);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107FE0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009ED0C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009ED68);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009EE28);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009EE88);
#endif

#if FW_VERSION == 282
s32 func_00088BF0(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1290 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00088C1C(void) {
    return D_000E1290;
}

s32 func_00088C28(void) {
    return D_000E1290;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088C34);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088CB4);

Class_001057D8::~Class_001057D8() {
}

void func_00088DBC(struct Unk_func_00088DBC_0 *arg0, s32 arg1) {
    arg0->unk1E8->unk28 = arg1;
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088DC8);
#endif

#if FW_VERSION == 282
s32 func_00088DC8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1294 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009EF90);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009F2E4);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A15E8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A1614);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009F5BC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009F5E8);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009F6D8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009F7AC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009F84C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009F8B8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009F91C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009FBC8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009FC78);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009FD28);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009FD9C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009FE0C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009FEE4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009FF10);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009FFE8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A0014);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A016C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A0198);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A02F0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000373B0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0003743C);

#if FW_VERSION == 100
extern const u32 d_k_c4[1] __asm__("D_00107FF4") = {0x3C638E39};
extern const float k_c4 __asm__("D_00107FF4");
extern "C" float func_000374C8(char *p, s32 *err, float f);
extern "C" float func_000374C8(char *p, s32 *err, float f) {
    *err = 0;
    if (p == 0) {
        *err = 0x80460002;
        return 0.0f;
    }
    return f * *(float *)(p + 0x38) * k_c4;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000374C8);
#endif

#if FW_VERSION == 100
extern const u32 d_k_FC[1] __asm__("D_00107FF8") = {0x3C638E39};
extern const float k_FC __asm__("D_00107FF8");
float dFC(char *p, s32 *err, float f) __asm__("func_000374FC");
float dFC(char *p, s32 *err, float f) {
    *err = 0;
    if (p == 0) {
        *err = 0x80460002;
        return 0.0f;
    }
    return f * *(float *)(p + 0x3C) * k_FC;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000374FC);
#endif

#if FW_VERSION == 100
struct P_000A049C { char pad[0x48]; u16 v; };
extern "C" int func_000A049C(P_000A049C *t, u16 b);
extern "C" int func_000A049C(P_000A049C *t, u16 b) { if (!t) return 0x80460002; t->v = b; return 0; }
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A049C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A04BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A05D8);
#endif

#if FW_VERSION == 100
u8 *func_000A05D8(void *arg0) {
    s32 temp_a3;
    s32 var_a2;
    u8 *var_v1;

    temp_a3 = M2C_FIELD(arg0, s32 *, 4);
    var_a2 = 0;
    if (temp_a3 > 0) {
        var_v1 = M2C_FIELD(arg0, u8 **, 0x2C);
loop_2:
        var_a2 += 1;
        if (*var_v1 != 0) {
            var_v1 += 0x4C;
            if (var_a2 >= temp_a3) {
                goto block_4;
            }
            goto loop_2;
        }
        M2C_FIELD(arg0, u16 *, 0x34) = (u16) (M2C_FIELD(arg0, u16 *, 0x34) + 1);
    } else {
block_4:
        var_v1 = NULL;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A061C);

s32 func_000A0774(void *arg0) {
    s32 temp_v0;
    void *temp_v1;
    void *temp_v1_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v0 == 0) {

    } else {
        temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x48);
        M2C_FIELD(temp_v1, M2C_UNK (**)(s32, s32), 0x10)(M2C_FIELD(temp_v1, s32 *, 0), temp_v0);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    } else {
        temp_v1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x48);
        M2C_FIELD(temp_v1_2, M2C_UNK (**)(s32, s32), 0x10)(M2C_FIELD(temp_v1_2, s32 *, 0), M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    return 0;
}

s32 func_000A07F0(void *arg0) {
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) > 0) {
        var_s1 = 0;
        do {
            var_s2 += 1;
            func_0009F8B8(M2C_FIELD(arg0, s32 *, 0x2C) + var_s1);
            var_s1 += 0x4C;
        } while (var_s2 < M2C_FIELD(arg0, s32 *, 4));
    }
    return 0;
}

s32 func_000A0854(s32 *p) {
    ((void (*)(s32, s32))p[4])(p[0], p[11]);
    ((void (*)(s32, s32))p[4])(p[0], p[12]);
    ((void (*)(s32, s32 *))p[4])(p[0], p);
    return 0;
}

#if FW_VERSION == 100
extern const char D_00107E10[];
extern "C" u8 *func_000A08A8(u8 *self, s32 idx, s32 *out);
u8 *func_000A08A8(u8 *self, s32 idx, s32 *out) {
    *out = 0;
    if (idx < 0 || idx >= func_0009EE28(self, out)) {
        if (*out != 0) return (u8 *)D_00107E10;
        idx = 0;
    }
    return *(u8 **)(self + 0x44) + idx * 0xA8 + 0x60;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A08A8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A092C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A0D64);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A0E04);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A1250);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A1450);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A53EC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A15E4);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A1904);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A1A7C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A1EB8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A2358);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A26A8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A28B0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A2964);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A2A20);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A2D4C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A2F60);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3080);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3380);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3640);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3738);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3794);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A380C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3880);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A38F4);
#endif

#if FW_VERSION == 282
s32 func_00088DF4(void) {
    return D_000E1294;
}

s32 func_00088E00(void) {
    return D_000E1294;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088E0C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088E8C);

Class_000D8F40::~Class_000D8F40() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088F94);
#endif

#if FW_VERSION < 201
void func_00088F94(struct Unk_func_00088F94_0 *arg0, s32 arg1) {
    arg0->pad0[0] = (u8) arg1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000881B4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000881C0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088284);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088348);

Class_000D7610::~Class_000D7610() {
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000883D0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089F80);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000883DC_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008844C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A08C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000884E8_v201);
#endif

#if FW_VERSION == 282
void func_00088F94(struct Unk_func_00088F94_0 *arg0, s32 arg1) {
    arg0->unk1E8->unk28 = arg1;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3954);

#if FW_VERSION == 100
extern "C" s32 func_000A39D4(float a, float b) {
    register float r __asm__("$f0"); /* stand-in */
    if (a < b) r = a / b;
    else r = b / a;
    return r > 0.999f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A39D4);
#endif
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A5BFC);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3A0C);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3AEC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3D74);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3DF0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F58C0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088FA0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089000);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089060);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000890FC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089198);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008923C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000892A8);

void func_000892C8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (int) (arg2));
}

void func_000892E4(s32 arg0, s32 arg1, float arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

void func_00089300(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_0008931C(s32 arg0, s32 arg1, bool* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_00089338(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(int *) (arg2));
}

void func_00089354(s32 arg0, s32 arg1, float* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_00089370(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008938C);

s32 func_000893C0(struct Unk_func_000893C0_0 *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 0;
}

void func_000893E8(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008940C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008946C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000894CC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089568);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089604);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000896A8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089714);
#else
s32 func_00089714(void) {
    sceRegCloseRegistry();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000885AC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000885C8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000885E4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088600);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008861C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088638);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088654);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088670);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000886A4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000886CC);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A4078);

#if FW_VERSION == 100
extern "C" s32 func_000A41B4(s32 a) {
    u8 v[32];
    func_000CCCF0(a, 0x10, v);
    return (v[0] << 0x18) | (v[2] << 0x10) | (v[4] << 8) | v[6];
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A41B4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A41FC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A4430);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A44C8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A4600);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A46BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A8584);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A85C0);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A46F8);
#endif

#if FW_VERSION == 282
void func_00089734(s32 arg0) {
    func_0003DE84(arg0 + 0x20);
}

void func_00089750(s32 arg0, s32 arg1, float arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

void func_0008976C(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_00089788(s32 arg0, s32 arg1, bool* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_000897A4(s32 arg0) {
    func_0003DEDC(arg0 + 0x20);
}

void func_000897C0(s32 arg0, s32 arg1, float* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_000897DC(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000897F8);

s32 func_0008982C(struct Unk_func_0008982C_0 *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 0;
}

void func_00089854(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089878);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf4CondC1ERNS_5MutexEPKc);
#endif

void func_000898F0(struct Unk_func_000898F0_0 *arg0) {
    sceKernelDeleteEventFlag(arg0->unk4);
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf4CondD1Ev);
#endif

#if FW_VERSION == 282
void _ZN3paf4CondD1Ev(struct Unk_scePaf_1B043852_0 *arg0) {
    sceKernelDeleteEventFlag(arg0->unk4);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf4Cond4WaitEv);
#endif

#if FW_VERSION == 282
s32 paf::Cond::Wait() {
    struct Unk_scePaf_0B0959FC_0 *arg0 = (struct Unk_scePaf_0B0959FC_0 *) this;
    void *sp0;
    sceKernelSignalSema(*arg0->unk0, 1);
    sceKernelWaitEventFlag(arg0->unk4, 1U, 0x10, &sp0, NULL);
    sceKernelWaitSema(*arg0->unk0, 1, NULL);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf4Cond6NotifyEv);
#endif

#if FW_VERSION == 282
void paf::Cond::Notify() {
    struct Unk_scePaf_CA5EF446_0 *arg0 = (struct Unk_scePaf_CA5EF446_0 *) this;
    sceKernelSetEventFlag(arg0->unk4, 1);
}
#endif

#if FW_VERSION < 201
void func_000A4750(void *arg0) {
    sceKernelDeleteEventFlag(M2C_FIELD(arg0, s32 *, 4));
}

s32 func_000A476C(void *arg0) {
    void *sp0;
    sceKernelSignalSema(*M2C_FIELD(arg0, s32 **, 0), 1);
    sceKernelWaitEventFlag(M2C_FIELD(arg0, u32 *, 4), 1U, 0x10, &sp0, NULL);
    sceKernelWaitSema(*M2C_FIELD(arg0, s32 **, 0), 1, NULL);
    return 0;
}

void func_000A47CC(void *arg0) {
    sceKernelSetEventFlag(M2C_FIELD(arg0, s32 *, 4), 1);
}
#endif

void func_000899A8(struct Unk_func_000899A8_0 *arg0) {
    void *sp0;
    sceKernelCancelEventFlag(arg0->unk4, 0U, &sp0);
}

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000A8714(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, u32 *, 0) = sceKernelCreateEventFlag(&D_000F58C0, 0x200U, 3U, NULL);
}

void _ZN3paf15CriticalSectionC1Ev(struct Unk_scePaf_B884B031_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000F58C0, 0x200U, 3U, NULL);
}

void func_000A879C(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void _ZN3paf15CriticalSectionD1Ev(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void paf::CriticalSection::Enter() {
    struct Unk_scePaf_C1F72218_0 *arg0 = (struct Unk_scePaf_C1F72218_0 *) this;
    u32 temp_v0;

    sceKernelWaitEventFlag(arg0->unk0, 1U, 0x20, NULL, NULL);
    temp_v0 = sceKernelGetThreadId();
    if (arg0->unk4 != temp_v0) {
        sceKernelSetEventFlag((s32) arg0->unk0, 1);
        sceKernelWaitEventFlag(arg0->unk0, 3U, 0x20, NULL, NULL);
        arg0->unk4 = temp_v0;
    }
    arg0->unk8 += 1;
    sceKernelSetEventFlag((s32) arg0->unk0, 1);
}

void paf::CriticalSection::Leave() {
    struct Unk_scePaf_539F2583_0 *arg0 = (struct Unk_scePaf_539F2583_0 *) this;
    s32 temp_v1;

    sceKernelWaitEventFlag(arg0->unk0, 1U, 0x20, NULL, NULL);
    temp_v1 = arg0->unk8 - 1;
    arg0->unk8 = temp_v1;
    if (temp_v1 == 0) {
        sceKernelSetEventFlag((s32) arg0->unk0, 2);
        arg0->unk4 = 0;
    }
    sceKernelSetEventFlag((s32) arg0->unk0, 1);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A88D0);

void func_000A894C(void) {
    func_000A88D0(1, 0xFFFF);
}

void func_000A896C(void) {
    func_000A88D0(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", scePaf_E05F3CEF);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F5914);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F58D4);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F3B54_v151);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A8A24);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A4810);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00108008);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A48A8);

Class_000DAFE8::~Class_000DAFE8() {
    sceKernelDeleteThread(this->unk4);
}
#endif

#if FW_VERSION == 282
void func_000899CC(struct Unk_func_000899CC_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000DAFA0, 0x200U, 3U, NULL);
}

void _ZN3paf15CriticalSectionC1Ev(struct Unk_scePaf_B884B031_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000DAFA0, 0x200U, 3U, NULL);
}

void func_00089A54(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void _ZN3paf15CriticalSectionD1Ev(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void paf::CriticalSection::Enter() {
    struct Unk_scePaf_C1F72218_0 *arg0 = (struct Unk_scePaf_C1F72218_0 *) this;
    u32 temp_v0;

    sceKernelWaitEventFlag(arg0->unk0, 1U, 0x20, NULL, NULL);
    temp_v0 = sceKernelGetThreadId();
    if (arg0->unk4 != temp_v0) {
        sceKernelSetEventFlag((s32) arg0->unk0, 1);
        sceKernelWaitEventFlag(arg0->unk0, 3U, 0x20, NULL, NULL);
        arg0->unk4 = temp_v0;
    }
    arg0->unk8 = (s32) (arg0->unk8 + 1);
    sceKernelSetEventFlag((s32) arg0->unk0, 1);
}

void paf::CriticalSection::Leave() {
    struct Unk_scePaf_539F2583_0 *arg0 = (struct Unk_scePaf_539F2583_0 *) this;
    s32 temp_v1;

    sceKernelWaitEventFlag(arg0->unk0, 1U, 0x20, NULL, NULL);
    temp_v1 = arg0->unk8 - 1;
    arg0->unk8 = temp_v1;
    if (temp_v1 == 0) {
        sceKernelSetEventFlag((s32) arg0->unk0, 2);
        arg0->unk4 = 0;
    }
    sceKernelSetEventFlag((s32) arg0->unk0, 1);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089B88);

void func_00089C04(void) {
    func_00089B88(1, 0xFFFF);
}

void func_00089C24(void) {
    func_00089B88(0, 0xFFFF);
}

void func_00089C44(struct Unk_func_00089C44_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000DAFB4, 0x200U, 3U, NULL);
}

void func_00089C84(struct Unk_func_00089C84_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000DAFB4, 0x200U, 3U, NULL);
}

void func_00089CC4(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void func_00089CE0(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void func_00089CFC(struct Unk_func_00089CFC_0 *arg0) {
    s32 temp_v1;

    sceKernelWaitEventFlag(arg0->unk0, 2U, 0x20, NULL, NULL);
    temp_v1 = arg0->unk4 + 1;
    arg0->unk4 = temp_v1;
    if (temp_v1 != 1) {

    } else {
        sceKernelClearEventFlag(arg0->unk0, -2U);
    }
    sceKernelSetEventFlag((s32) arg0->unk0, 2);
}

void func_00089D68(struct Unk_func_00089D68_0 *arg0) {
    s32 temp_v1;

    sceKernelWaitEventFlag(arg0->unk0, 2U, 0x20, NULL, NULL);
    temp_v1 = arg0->unk4 - 1;
    arg0->unk4 = temp_v1;
    if (temp_v1 != 0) {

    } else {
        sceKernelSetEventFlag((s32) arg0->unk0, 1);
    }
    sceKernelSetEventFlag((s32) arg0->unk0, 2);
}

void func_00089DD0(u32 *arg0) {
    sceKernelWaitEventFlag(*arg0, 3U, 0x20, NULL, NULL);
    sceKernelSetEventFlag((s32) *arg0, 1);
}

void func_00089E14(s32 *arg0) {
    sceKernelSetEventFlag(*arg0, 2);
}

void func_00089E34(struct Unk_func_00089E34_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000DAFC0, 0x200U, 4U, NULL);
}

void func_00089E7C(struct Unk_func_00089E7C_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000DAFC0, 0x200U, 4U, NULL);
}

void func_00089EC4(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void func_00089EE0(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void func_00089EFC(struct Unk_func_00089EFC_0 *arg0) {
    if (sceKernelPollEventFlag(arg0->unk0, 1, 0x20, 0) >= 0) {
        arg0->unkC = arg0->unk4(arg0->unk8);
        arg0->unk4 = NULL;
        arg0->unk8 = 0;
        sceKernelSetEventFlag(arg0->unk0, 2);
    }
}

s32 paf::SyncCall::Call(int (*cxxp1)(void*), void* cxxp2) {
    struct Unk_scePaf_EB346F51_0 *arg0 = (struct Unk_scePaf_EB346F51_0 *) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    s32 temp_s1;

    sceKernelWaitEventFlag(arg0->unk0, 4U, 0x20, NULL, NULL);
    arg0->unk4 = arg1;
    arg0->unk8 = arg2;
    arg0->unkC = 0;
    sceKernelSetEventFlag((s32) arg0->unk0, 1);
    sceKernelWaitEventFlag(arg0->unk0, 2U, 0x20, NULL, NULL);
    temp_s1 = arg0->unkC;
    sceKernelSetEventFlag((s32) arg0->unk0, 4);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089FF0);

void func_0008A06C(void) {
    func_00089FF0(1, 0xFFFF);
}

void func_0008A08C(void) {
    func_00089FF0(0, 0xFFFF);
}

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DABF8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAC90);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DACA8);


INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAD7C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAD98);


INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAE78);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAF10);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAFA0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAFB4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAFC0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf6ThreadC2EjjPKcj);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf6ThreadD2Ev);

void func_0008A21C(struct Unk_func_0008A21C_0 *arg0) {
    arg0->unk0 = &D_000DAFE8;
    sceKernelDeleteThread(arg0->unk4);
}

void func_0008A244(struct Unk_func_0008A244_0 *arg0) {
    arg0->unk0 = &D_000DAFE8;
    sceKernelDeleteThread(arg0->unk4);
    operator delete((void *) (arg0));
}

INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf6Thread5StartEv);
#else
#if FW_VERSION == 100
extern "C" void func_000A49CC_s101(int *o) __asm__("func_000A49CC");
extern "C" void func_000A49CC_s101(int *o) { int *l = o; sceKernelStartThread(o[1], 4, &l); }
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A49CC);
#endif
#endif

void func_0008A2AC(void) {
    sceKernelExitThread(0);
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf6Thread4JoinEv);
#endif

#if FW_VERSION == 282
void paf::Thread::Join() {
    struct Unk_scePaf_5775283A_0 *arg0 = (struct Unk_scePaf_5775283A_0 *) this;
    sceKernelWaitThreadEnd(arg0->unk4, 0);
}
#endif

#if FW_VERSION < 201
void func_000A4A14(void *arg0) {
    sceKernelWaitThreadEnd(M2C_FIELD(arg0, s32 *, 4), 0);
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A2E8);
#else
s32 func_0008A2E8(s32 arg0, void ***arg1) {
    void **temp_a0;

    temp_a0 = *arg1;
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **), 8)(temp_a0);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088D24);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088D74);
#endif

#if FW_VERSION == 282
s32 func_0008A314(struct Unk_func_0008A314_0 *arg0) {
    D_000E202C.unk0 = (s32) arg0->unk0;
    D_000E202C.unk4 = (s32) arg0->unk4;
    D_000E202C.unk8 = (s32) arg0->unk8;
    D_000E202C.unkC = (s32) arg0->unkC;
    D_000E202C.unk10 = (s32) arg0->unk10;
    D_000E202C.unk14 = (s32) arg0->unk14;
    D_000E202C.unk18 = (s32) arg0->unk18;
    D_000E202C.unk1C = (s32) arg0->unk1C;
    return 0;
}

D_000E202C_s *func_0008A364(void) {
    return &D_000E202C;
}
#endif

vec4 operator+(vec4 const &a, vec4 const &b) {
    return vec4(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w);
}

vec4 operator-(vec4 const &a, vec4 const &b) {
    return vec4(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w);
}

#if FW_VERSION == 100
extern "C" vec4 func_0008A400(vec4 const &a) {
    return vec4(-a.x, -a.y, -a.z, -a.w);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A400);
#endif

#if FW_VERSION >= 150
vec4 operator*(vec4 const &a, vec4 const &b) {
    return vec4(a.x * b.x, a.y * b.y, a.z * b.z, a.w * b.w);
}
#else
#if FW_VERSION == 100
static inline void v4set(float *r, float x, float y, float z, float w) { r[0] = x; r[1] = y; r[2] = z; r[3] = w; }
extern "C" float *func_000A4B28(float *r, float *a, float *b) {
    v4set(r, a[0] * b[0], a[1] * b[1], a[2] * b[2], a[3] * b[3]);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A4B28);
#endif
#endif

vec4 operator*(vec4 const &v, float f) {
    return vec4(v.x * f, v.y * f, v.z * f, v.w * f);
}

#if FW_VERSION == 100
extern "C" vec4 func_0008A4B8(vec4 const &a, float f) {
    return vec4(a.x * f, a.y * f, a.z * f, a.w * f);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A4B8);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAFE8);

#if FW_VERSION == 100
#endif

vec4 operator/(vec4 const &v, float f) {
    if (f == 0.0f) {
        return v;
    }
    f = 1.0f / f;
    return vec4(v.x * f, v.y * f, v.z * f, v.w * f);
}

#if FW_VERSION == 100
extern "C" vec4 &func_0008A568(vec4 &a, vec4 const &b) {
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    a.w += b.w;
    return a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A568);
#endif

#if FW_VERSION == 100
extern "C" vec4 &func_0008A5B0(vec4 &a, vec4 const &b) {
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
    a.w -= b.w;
    return a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A5B0);
#endif

#if FW_VERSION == 100
extern "C" vec4 &func_0008A5F8(vec4 &a, vec4 const &b) {
    a.x *= b.x;
    a.y *= b.y;
    a.z *= b.z;
    a.w *= b.w;
    return a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A5F8);
#endif

#if FW_VERSION >= 150
vec4 &operator*=(vec4 &v, float f) {
    v.x *= f;
    v.y *= f;
    v.z *= f;
    v.w *= f;
    return v;
}
#else
void *func_000A4D30(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0) = (float) (M2C_FIELD(arg0, float *, 0) * fparg0);
    M2C_FIELD(arg0, float *, 4) = (float) (M2C_FIELD(arg0, float *, 4) * fparg0);
    M2C_FIELD(arg0, float *, 8) = (float) (M2C_FIELD(arg0, float *, 8) * fparg0);
    M2C_FIELD(arg0, float *, 0xC) = (float) (M2C_FIELD(arg0, float *, 0xC) * fparg0);
    return arg0;
}
#endif

#if FW_VERSION == 100
extern const u32 d_k_8A678[1] __asm__("D_00108034") = {0x3F800000};
extern const float k_8A678 __asm__("D_00108034");
extern "C" float *func_0008A678(float *v, float s);
extern "C" float *func_0008A678(float *v, float s) {
    if (s != 0.0f) {
        float x = v[0];
        float y = v[1];
        float z = v[2];
        float w = v[3];
        s = k_8A678 / s;
        v[3] = w * s;
        v[1] = y * s;
        v[2] = z * s;
        v[0] = x * s;
    }
    return v;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A678);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A6D0);
#else
float func_0008A6D0(void *arg0, void *arg1) {
    return (M2C_FIELD(arg0, float *, 0) * M2C_FIELD(arg1, float *, 0)) + (M2C_FIELD(arg0, float *, 4) * M2C_FIELD(arg1, float *, 4)) + (M2C_FIELD(arg0, float *, 8) * M2C_FIELD(arg1, float *, 8));
}
#endif

#if FW_VERSION == 100
extern "C" vec4 func_0008A700(vec4 const &a, vec4 const &b) {
    return vec4(a.y * b.z - b.y * a.z, a.z * b.x - b.z * a.x, a.x * b.y - b.x * a.y, a.w);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A700);
#endif

#if FW_VERSION == 100
extern "C" float sq_0008A758(float) __asm__("sce_paf_private_sqrtf");
extern "C" float func_0008A758(float *v);
extern "C" float func_0008A758(float *v) { return sq_0008A758(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]); }
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A758);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A790);

#if FW_VERSION == 100
extern "C" vec4 func_0008A854(vec4 const &a, vec4 const &b, float t) {
    return vec4((b.x - a.x) * t + a.x, (b.y - a.y) * t + a.y, (b.z - a.z) * t + a.z, a.w);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A854);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A8AC);

float func_0008A954(void *arg0, void *arg1) {
    return (M2C_FIELD(arg0, float *, 0) * M2C_FIELD(arg1, float *, 0)) + (M2C_FIELD(arg0, float *, 4) * M2C_FIELD(arg1, float *, 4)) + (M2C_FIELD(arg0, float *, 8) * M2C_FIELD(arg1, float *, 8)) + (M2C_FIELD(arg0, float *, 0xC) * M2C_FIELD(arg1, float *, 0xC));
}

#if FW_VERSION == 100
extern "C" float sq_0008A994(float) __asm__("sce_paf_private_sqrtf");
extern "C" float func_0008A994(float *v);
extern "C" float func_0008A994(float *v) { return sq_0008A994(v[0] * v[0] + v[1] * v[1] + v[2] * v[2] + v[3] * v[3]); }
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A994);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A9D8);

#if FW_VERSION == 100
extern "C" vec4 func_0008AAAC(vec4 const &a, vec4 const &b, float t) {
    return vec4((b.x - a.x) * t + a.x, (b.y - a.y) * t + a.y, (b.z - a.z) * t + a.z, (b.w - a.w) * t + a.w);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008AAAC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", _Z6clamp4RK4vec4ff);

#if FW_VERSION == 100
extern "C" float *func_0008ABE8(float *out, float *v, float s) {
    float a, b, c, t;
    t = v[0];
    a = s < t ? s : t;
    t = v[1];
    b = s < t ? s : t;
    t = v[2];
    c = s < t ? s : t;
    t = v[3];
    s = s < t ? s : t;
    out[0] = a;
    out[1] = b;
    out[2] = c;
    out[3] = s;
    return out;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008ABE8);
#endif

#if FW_VERSION == 100
extern "C" float *func_0008AC5C(float *out, float *v, float s) {
    float a, b, c, t;
    t = v[0];
    a = t < s ? s : t;
    t = v[1];
    b = t < s ? s : t;
    t = v[2];
    c = t < s ? s : t;
    t = v[3];
    s = t < s ? s : t;
    out[0] = a;
    out[1] = b;
    out[2] = c;
    out[3] = s;
    return out;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008AC5C);
#endif

#if FW_VERSION == 100
struct Mat4Ops {
    vec4 r0, r1, r2, r3;
    Mat4Ops(const vec4 &a, const vec4 &b, const vec4 &c, const vec4 &d) : r0(a), r1(b), r2(c), r3(d) {}
};
extern "C" Mat4Ops func_0008ACD0(const Mat4Ops &a, const Mat4Ops &b) {
    return Mat4Ops(a.r0 + b.r0, a.r1 + b.r1, a.r2 + b.r2, a.r3 + b.r3);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008ACD0);
#endif

#if FW_VERSION == 100
extern "C" Mat4Ops func_0008ADCC(const Mat4Ops &a, const Mat4Ops &b) {
    return Mat4Ops(a.r0 - b.r0, a.r1 - b.r1, a.r2 - b.r2, a.r3 - b.r3);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008ADCC);
#endif

#if FW_VERSION == 100
extern "C" Mat4Ops func_0008AEC8(const Mat4Ops &a) {
    return Mat4Ops(func_0008A400(a.r0), func_0008A400(a.r1), func_0008A400(a.r2), func_0008A400(a.r3));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008AEC8);
#endif

s32 func_0008AFB0(s32 arg0) {
    func_0008B720();
    return arg0;
}

#if FW_VERSION == 100
extern "C" Mat4Ops func_0008AFD8(const Mat4Ops &a, float f) {
    return Mat4Ops(a.r0 * f, a.r1 * f, a.r2 * f, a.r3 * f);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008AFD8);
#endif

#if FW_VERSION == 100
extern "C" Mat4Ops func_0008B0D8(const Mat4Ops &a, float f) {
    return Mat4Ops(a.r0 * f, a.r1 * f, a.r2 * f, a.r3 * f);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B0D8);
#endif

#if FW_VERSION == 100
extern "C" Mat4Ops func_0008B1D8(const Mat4Ops &a, float f) {
    if (f == 0.0f) return a;
    f = 1.0f / f;
    return Mat4Ops(a.r0 * f, a.r1 * f, a.r2 * f, a.r3 * f);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B1D8);
#endif

#if FW_VERSION == 100
extern "C" void *func_0008B328_s92(void *o) __asm__("func_0008B328");
extern "C" void *func_0008B328_s92(void *o) { func_0008B54C(1.0f); return o; }
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B328);
#endif

#if FW_VERSION == 100
extern "C" void g_0008B358(char *, char *) __asm__("func_0008A568");
extern "C" char *func_0008B358(char *d, char *s);
extern "C" char *func_0008B358(char *d, char *s) { g_0008B358(d, s); g_0008B358(d + 0x10, s + 0x10); g_0008B358(d + 0x20, s + 0x20); g_0008B358(d + 0x30, s + 0x30); return d; }
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B358);
#endif

#if FW_VERSION == 100
extern "C" void g_0008B3B4(char *, char *) __asm__("func_0008A5B0");
extern "C" char *func_0008B3B4(char *d, char *s);
extern "C" char *func_0008B3B4(char *d, char *s) { g_0008B3B4(d, s); g_0008B3B4(d + 0x10, s + 0x10); g_0008B3B4(d + 0x20, s + 0x20); g_0008B3B4(d + 0x30, s + 0x30); return d; }
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B3B4);
#endif

#if FW_VERSION == 100
struct M4 { float m[16]; };
extern "C" M4 h8b720(M4 *, s32) __asm__("func_0008B720");
extern "C" M4 *func_0008B410(M4 *self, s32 x);
M4 *func_0008B410(M4 *self, s32 x) {
    *self = h8b720(self, x);
    return self;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B410);
#endif

#if FW_VERSION == 100
extern "C" void *func_0008B47C(void *self, float f) {
    float *p = (float *) self;
    func_000A4D30(p, f);
    func_000A4D30(p + 4, f);
    func_000A4D30(p + 8, f);
    func_000A4D30(p + 12, f);
    return self;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B47C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B4D4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B54C);

#if FW_VERSION == 100
extern "C" void *func_0008B630(void *r, s32 b, void *v) { ((void(*)(void *,s32,void *,float))func_0008B54C)(r, b, v, ((float *) v)[3]); return r; }
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B630);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B65C);

#if FW_VERSION == 100
extern "C" void *func_0008B6F4(void *r, s32 b, void *v) { func_0008B65C(r, b, v, ((float *) v)[3]); return r; }
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B6F4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B720);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B818);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B8F4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B988);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008BC6C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008BE14);

M2C_UNK *func_0008BEEC(void) {
    return &D_000E2050;
}

#if FW_VERSION == 100
struct V_0008BEF8 { float x, y, z; };
extern "C" void *func_0008BEF8(void *t, V_0008BEF8 *v);
extern "C" void *func_0008BEF8(void *t, V_0008BEF8 *v) { func_0008BF2C(v->x, v->y, v->z); return t; }
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008BEF8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008BF2C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008BF8C);

#if FW_VERSION == 100
struct V4_8C0D4 { float x, y, z, w; };
extern "C" s32 func_0008C0D4(s32 a, float u, float x, float y, float z) {
    V4_8C0D4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = 1.0f;
    func_0008BF8C(a, &v);
    return a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C0D4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C118);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C1BC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C260);

#if FW_VERSION == 100
struct M_8C304 { float m[16]; };
extern "C" void rx_8C304(M_8C304 *, float) __asm__("func_0008C118");
extern "C" void ry_8C304(M_8C304 *, float) __asm__("func_0008C1BC");
extern "C" void rz_8C304(M_8C304 *, float) __asm__("func_0008C260");
extern "C" M_8C304 *func_0008C304(M_8C304 *out, float *e) {
    M_8C304 t, a, b, c;
    rx_8C304(&a, e[0]);
    ry_8C304(&b, e[1]);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_0008AFB0)(&t, &a, &b);
    rz_8C304(&c, e[2]);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_0008AFB0)(out, &t, &c);
    return out;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C304);

#endif
#if FW_VERSION == 100
extern "C" M_8C304 *func_0008C394(M_8C304 *out, float *e) {
    M_8C304 t, a, b, c;
    ry_8C304(&a, e[1]);
    rx_8C304(&b, e[0]);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_0008AFB0)(&t, &a, &b);
    rz_8C304(&c, e[2]);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_0008AFB0)(out, &t, &c);
    return out;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C394);

#endif
#if FW_VERSION == 100
extern "C" M_8C304 *func_0008C424(M_8C304 *out, float *e) {
    M_8C304 t, a, b, c;
    rz_8C304(&a, e[2]);
    ry_8C304(&b, e[1]);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_0008AFB0)(&t, &a, &b);
    rx_8C304(&c, e[0]);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_0008AFB0)(out, &t, &c);
    return out;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C424);

#endif
#if FW_VERSION == 100
extern "C" M_8C304 *func_0008C4B4(M_8C304 *out, float x, float y, float z) {
    M_8C304 t, a, b, c;
    rx_8C304(&a, x);
    ry_8C304(&b, y);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_0008AFB0)(&t, &a, &b);
    rz_8C304(&c, z);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_0008AFB0)(out, &t, &c);
    return out;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C4B4);

#endif
#if FW_VERSION == 100
extern "C" M_8C304 *func_0008C54C(M_8C304 *out, float x, float y, float z) {
    M_8C304 t, a, b, c;
    ry_8C304(&a, y);
    rx_8C304(&b, x);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_0008AFB0)(&t, &a, &b);
    rz_8C304(&c, z);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_0008AFB0)(out, &t, &c);
    return out;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C54C);

#endif
#if FW_VERSION == 100
extern "C" M_8C304 *func_0008C5E8(M_8C304 *out, float x, float y, float z) {
    M_8C304 t, a, b, c;
    rz_8C304(&a, z);
    ry_8C304(&b, y);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_0008AFB0)(&t, &a, &b);
    rx_8C304(&c, x);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_0008AFB0)(out, &t, &c);
    return out;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C5E8);

#endif
#if FW_VERSION == 100
struct V_0008C684 { float x, y, z; };
extern "C" void *func_0008C684(void *t, V_0008C684 *v);
extern "C" void *func_0008C684(void *t, V_0008C684 *v) { func_0008C6B8(v->x, v->y, v->z); return t; }
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C684);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C6B8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C718);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C7A8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C880);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C908);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C9C4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008CA74);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008CC24);

#if FW_VERSION == 100
extern "C" void *func_0008CC94(void *r, float *v);
extern "C" void *func_0008CC94(void *r, float *v) { func_0008CCCC(r, v[0], v[1], v[2], v[3]); return r; }
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008CC94);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008CCCC);

s32 func_0008CD8C(s32 arg0) {
    func_0008A9D8();
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008CDB4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008CE5C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008CFF0);

#if FW_VERSION == 100
extern "C" float cs_D21C(float) __asm__("sce_paf_private_cosf");
extern "C" float sn_D21C(float) __asm__("sce_paf_private_sinf");
struct Q_D21C { float x, y, z, w; };
extern "C" Q_D21C *func_0008D21C(Q_D21C *r, float const *e);
extern "C" Q_D21C *func_0008D21C(Q_D21C *r, float const *e) {
    float a = e[0] * 0.5f;
    float b = e[1] * 0.5f;
    float c = e[2] * 0.5f;
    float cx = cs_D21C(a);
    float sx = sn_D21C(a);
    float cy = cs_D21C(b);
    float sy = sn_D21C(b);
    float cz = cs_D21C(c);
    float sz = sn_D21C(c);
    r->x = cz * cy * sx - cx * sz * sy;
    r->y = cx * cz * sy + cy * sz * sx;
    r->z = cx * cy * sz - cz * sy * sx;
    r->w = cz * cy * cx + sz * sy * sx;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D21C);
#endif

#if FW_VERSION == 100
extern "C" float cs_D330(float) __asm__("sce_paf_private_cosf");
extern "C" float sn_D330(float) __asm__("sce_paf_private_sinf");
struct Q_D330 { float x, y, z, w; };
extern "C" Q_D330 *func_0008D330(Q_D330 *r, float const *e);
extern "C" Q_D330 *func_0008D330(Q_D330 *r, float const *e) {
    float a = e[0] * 0.5f;
    float b = e[1] * 0.5f;
    float c = e[2] * 0.5f;
    float cx = cs_D330(a);
    float sx = sn_D330(a);
    float cy = cs_D330(b);
    float sy = sn_D330(b);
    float cz = cs_D330(c);
    float sz = sn_D330(c);
    r->x = cy * cz * sx + sy * cx * sz;
    r->y = sy * cx * cz - cy * sx * sz;
    r->z = cy * cx * sz - sy * cz * sx;
    r->w = cy * cx * cz + sy * sx * sz;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D330);
#endif

#if FW_VERSION == 100
extern "C" float cs_D440(float) __asm__("sce_paf_private_cosf");
extern "C" float sn_D440(float) __asm__("sce_paf_private_sinf");
struct Q_D440 { float x, y, z, w; };
extern "C" void ax_D440(Q_D440 *) __asm__("func_0008A790");
extern "C" Q_D440 *ml_D440(Q_D440 *, const Q_D440 *, float) __asm__("_ZmlRK4vec4f");
extern "C" Q_D440 *func_0008D440(Q_D440 *r, float ang) {
    Q_D440 v;
    float h = ang * 0.5f;
    ax_D440(&v);
    ml_D440(r, &v, sn_D440(h));
    r->w = cs_D440(h);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D440);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D4A4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D608);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D76C);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F59C8);
#endif

void func_0008D800(void) {
    func_0008D76C(1, 0xFFFF);
}

#if FW_VERSION == 100
extern char k_8D820[] __asm__("D_000DB0D8");
extern "C" void func_0008D820(void *p) {
    void **t = (void **)p;
    func_0008E13C(t, 0, 0, -1, 1, 1, 1, 0, 0);
    t[0] = k_8D820;
    t[0x78 / 4] = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D820);
#endif

#if FW_VERSION == 100
extern char k_8D878[] __asm__("D_000DB0D8");
extern "C" void func_0008D878(void *p) {
    void **t = (void **)p;
    func_0008E13C(t, 0, 0, -1, 1, 1, 1, 0, 0);
    t[0] = k_8D878;
    t[0x78 / 4] = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D878);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000AC144(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000DB0D8;
    if (M2C_FIELD(arg0, u8 *, 0x80) == 0) {

    } else {
        func_000E5F94(0, 0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) > 0) {
        sceKernelDeleteEventFlag(M2C_FIELD(arg0, s32 *, 0x7C));
    }
    func_000A8BE0((s32) arg0);
}

void func_0008D93C(struct Unk_func_0008D93C_0 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000DB0D8;
    if (M2C_FIELD(arg0, u8 *, 0x80) == 0) {

    } else {
        func_000E5F94(0, 0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) > 0) {
        sceKernelDeleteEventFlag(M2C_FIELD(arg0, s32 *, 0x7C));
    }
    func_000A8BE0((s32) arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D9A8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AC290);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A7FB8);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A80E4);
#else
void func_0008D8D0(struct Unk_func_0008D8D0_0 *arg0) {
    arg0->unk0 = &D_000DB0D8;
    if (arg0->unk6C == 0) {

    } else {
        func_000CAF7C(0, 0, 0);
    }
    if (arg0->unk68 > 0) {
        sceKernelDeleteEventFlag(arg0->unk68);
    }
    func_0008E7A4((s32) arg0);
}

void func_0008D93C(struct Unk_func_0008D93C_0 *arg0) {
    arg0->unk0 = &D_000DB0D8;
    if (arg0->unk6C == 0) {

    } else {
        func_000CAF7C(0, 0, 0);
    }
    if (arg0->unk68 > 0) {
        sceKernelDeleteEventFlag(arg0->unk68);
    }
    func_0008E7A4((s32) arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D9A8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008DBB0);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0008DD44(s32 *arg0) {
    s32 r = 0x64;
    if (__builtin_expect(arg0[0x18] != 0, 1)) {
        func_000A82B4(arg0);
        D_0010FC2C = arg0;
        r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008DD44);
#endif

#if FW_VERSION == 100
Class_000DB0D8::~Class_000DB0D8() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A82B4);
#endif

#if FW_VERSION == 100
void func_000A82B4(void *arg0) {
    s32 temp_a4;
    s32 temp_v0;

    temp_a4 = M2C_FIELD(arg0, s32 *, 0x60);
    if ((temp_a4 != 0) && ((u32) M2C_FIELD(arg0, u32 *, 8) < 4U)) {
        if (D_0010FC20 == 0) {
            sceGuDispBuffer(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C), temp_a4 + (M2C_FIELD(arg0, s32 *, 0x40) * M2C_FIELD(arg0, s32 *, 0x4C)) + 0xFC000000, (s32) (M2C_FIELD(arg0, s32 *, 0x44) * 8) >> M2C_FIELD(arg0, s32 *, 0xC));
            temp_v0 = M2C_FIELD(arg0, s32 *, 0x78);
            if (temp_v0 == 0) {

            } else {
                sceDisplaySetFrameBuf(temp_v0, 0x200, 3, 1);
            }
            D_0010FC20 = 1;
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008DE0C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AC710);
#endif

#if FW_VERSION == 282
void func_0008DD88(struct Unk_func_0008DD88_0 *arg0) {
    s32 temp_a4;

    temp_a4 = arg0->unk50;
    if ((temp_a4 != 0) && ((u32) arg0->unk8 < 4U)) {
        if (D_000E20A0 == 0) {
            sceGuDispBuffer((s32) arg0->unk18, (s32) arg0->unk1A, temp_a4 + (arg0->unk38 * arg0->unk42) + 0xFC000000, (s32) (arg0->unk3C * 8) >> arg0->unkC);
            D_000E20A0 = 1;
        }
    }
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008DE0C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008DEA8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008DF10);

s32 paf::SurfaceBase::PixelsToBytes(int cxxp1) const {
    struct Unk_scePaf_08DD2D50_0 *arg0 = (struct Unk_scePaf_08DD2D50_0 *) this;
    s32 arg1 = (s32) cxxp1;
    return (s32) ((arg1 << arg0->unkC) + 7) >> 3;
}
#endif

#if FW_VERSION == 100
extern "C" int func_0008DF90(int x) {
    int m = x & (x - 1);
    int r = 1;
    if (x > 0) {
        int n, t, u, k;
        r = x;
        n = (x - 0x100) >> 16;
        n &= 8;
        x <<= n;
        t = ((x - 0x1000) >> 16) & 4; x <<= t; n += t;
        t = ((x - 0x4000) >> 16) & 2; x <<= t; n += t;
        u = ~(x >> 15);
        x >>= 14;
        k = (x & u) - n;
        if (m) r = 1 << (k + 14);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008DF90);
#endif

#if FW_VERSION == 282
void _ZN3paf7SurfacenwEj(void) {
    sce_paf_private_malloc2();
}

void func_0008E024(void *arg0, void *arg1) {
    sce_paf_private_free2(arg0, arg1);
}
#endif

void func_0008E040(s32 arg0, s32 arg1) {
    func_00091848((s32) &D_000E20E8, arg0, arg1);
    D_000E20C8 = 1;
}

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A8484);
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008E078);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008E13C);

INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7SurfaceC1Eii9ImageMode10ImageOrderbiPvi);

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AAE84);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000ACB6C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A8798);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A8A98);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN14Class_001081C8D2Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A8BE0);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB394);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB4D8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN14Class_001081C8D1Ev);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A8D10);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN14Class_001081C8D0Ev);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A8E40);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008E634);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008E7A4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008E8E8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008EA2C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DB0C0);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DB0D8);

#if FW_VERSION == 100

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00108118);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_0010815C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_0010819C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008EB78);

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_001081B8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_001081C8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_001081E8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DB140);


s32 paf::Surface::GetActivePage(paf::Surface::PageMode mode) const {
    if (mode == 1) {
        return *(s32 *) ((u8 *) this + 0x50);
    }
    return *(s32 *) ((u8 *) this + 0x4C);
}
#else
s16 _ZNK3paf7Surface13GetActivePageENS0_8PageModeE(struct Unk_scePaf_0598FFD6_0 *arg0, s32 arg1) {
    if (arg1 != 1) {
        return arg0->unk42;
    }
    return arg0->unk44;
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008EC24);

s32 func_0008ED14(void) {
    return 0x67;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008ED1C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008ED90);

#if FW_VERSION < 282
#if FW_VERSION == 100
void func_000A91E4(void *arg0) {
    func_0000AC60((s32) ((char *) arg0 + 0x6C), 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A91E4);
#endif

int paf::Surface::AttachCLUT(paf::SurfaceRCPtr<paf::SurfaceCLUT> const &clut) {
    int r = 0x66;
    paf::SurfaceCLUT *p = clut.ptr;

    if (p) {
        func_0000ACD8((s32) ((u8 *) this + 0x70), (M2C_UNK) p);
        r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7Surface10AttachCLUTERKNS_12SurfaceRCPtrINS_11SurfaceCLUTEEE);
#endif

void func_0008EE64(s32 arg0) {
    func_0000ACD8(arg0 + (0x70 + LAYOUT_282_M16), 0);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008EE84);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008EF28);

#if FW_VERSION < 282
int paf::Surface::Lock() {
    PafSemaLock lock(&D_0010FC44);

    if (*((u8 *) this + 0x54) == 0) {
        *((u8 *) this + 0x54) = 1;
        return func_0008F7F0(this, 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7Surface4LockEi);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7Surface6UnlockEv);

INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7Surface4CopyEiPKv10ImageOrderi);

INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7Surface4CopyEiRKNS_12SurfaceRCPtrIS0_EEi);

#if FW_VERSION < 282
void func_000A9B48(void *arg0) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x48);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0;
    if (temp_v0 >= temp_a1) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x50) + 1;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_v0_2;
    if (temp_v0_2 >= temp_a1) {
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008F7AC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008F7F0);

#if FW_VERSION < 282
s32 func_0008F824(struct Unk_func_0008F824_0 *arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x60);
    if (var_v0 == 0) {
        var_v0 = func_000AB40C((s32) &D_000E20E8, 1 << M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x40) * M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(arg0, s32 *, 0x60) = var_v0;
    }
    return var_v0 != 0;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A9C14);
#else
s32 func_0008F824(struct Unk_func_0008F824_0 *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk50;
    if (var_v0 == 0) {
        var_v0 = func_000918E4((s32) &D_000E20E8, 1 << arg0->unk54, arg0->unk38 * arg0->unk40);
        arg0->unk50 = var_v0;
    }
    return var_v0 != 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AC3C8);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A9CA4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008F880);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008F8DC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008F974);

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AC53C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AE210);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A9E24);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf11SurfaceCLUTC1E9ImageModePvi);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A9FDC);
#else
void _ZN3paf11SurfaceCLUTnwEj(void) {
    sce_paf_private_malloc2();
}

void func_0008FC24(void *arg0, void *arg1) {
    sce_paf_private_free2(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008FC40);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf11SurfaceCLUTC1EPNS_11SurfacePoolE9ImageModei);

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AA224);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AA2C8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AA36C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AE5A8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AE64C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AE6F0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008FE28);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008FECC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008FF70);
#endif

#if FW_VERSION == 100
int paf::SurfaceCLUT::Copy(void *src) {
    if (data == 0) {
        return 100;
    }
    sce_paf_private_memcpy(data, src, ((count << bitsPerEntry) + 7) >> 3);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf11SurfaceCLUT4CopyEPv);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090078);

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DB100);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DB110);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DB130);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DB140);

#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090100);

void func_0009021C(void) {
    func_00090100(1, 0xFFFF);
}

void func_0009023C(void) {
    func_00090100(0, 0xFFFF);
}

void func_0009025C(M2C_UNK **arg0) {
    *arg0 = &D_000DB140;
    operator delete((void *) (arg0));
}

Class_000DB140::~Class_000DB140() {
}

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" u8 *func_000AA6B8(u32 a);
extern "C" u8 *func_000AA6B8(u32 a) { return D_0010FC74 + ((a >> 4) & 0x3C); }
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AA6B8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AA6D0);

#if FW_VERSION == 100
extern "C" void sceGuDrawBuffer(s32, s32, s32);
extern "C" s32 func_000AA814(s32 *self);
s32 func_000AA814(s32 *self) {
    s32 p = self[0x18];
    if (p == 0) return 0x64;
    s32 pitch = 0;
    if (self[0x16] == 0) pitch = self[0x14];
    if (self[2] >= 4U) return 0x65;
    s32 addr = p + self[0x10] * pitch - 0x4000000;
    sceGuDrawBuffer(((s32(*)(s32 *))func_000AB700)(self), addr, (self[0x11] << 3) >> self[3]);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AA814);
#endif

#if FW_VERSION == 100
extern "C" void sceGuDepthBuffer(s32, s32);
extern "C" s32 func_000AA8A8(s32 *self);
s32 func_000AA8A8(s32 *self) {
    s32 p = self[0x18];
    if (p == 0) return 0x64;
    s32 pitch = 0;
    if (self[0x16] == 0) pitch = self[0x14];
    if (self[2] != 0x64) return 0x65;
    sceGuDepthBuffer(p + self[0x10] * pitch - 0x4000000, (self[0x11] << 3) >> self[3]);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AA8A8);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000AECC0(void *arg0, s32 arg1) {
    s32 temp_a0;

    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        M2C_FIELD(arg0, s32 *, 0x64) = 0xD;
        temp_a0 = M2C_FIELD(arg0, s32 *, 0xC) + 3;
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) (((arg1 + (1 << temp_a0)) - 1) & (-1 << temp_a0));
    } else {
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) ((arg1 + 0xF) & ~0xF);
        M2C_FIELD(arg0, s32 *, 0x64) = 6;
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 6;
}
#endif

#if FW_VERSION == 100
void func_000AA924_v100(void *arg0, s32 arg1) {
    s32 temp_a0;

    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        M2C_FIELD(arg0, s32 *, 0x64) = 0xD;
        temp_a0 = M2C_FIELD(arg0, s32 *, 0xC) + 3;
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) (((arg1 + (1 << temp_a0)) - 1) & (-1 << temp_a0));
    } else {
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) ((arg1 + 0xF) & ~0xF);
        M2C_FIELD(arg0, s32 *, 0x64) = 6;
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 6;
}
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void func_000AA988(s32 *arg0, s32 arg1) {
    s32 sz = arg0[8] == 2 ? (arg1 + 7) & ~7 : arg1;
    s32 sh = arg0[0x19];
    arg0[0x10] = (arg0[0x11] * sz + (1 << sh) - 1) & (-1 << sh);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AA988);
#endif

s32 _ZN3paf7Surface11GetPageSizeEii9ImageMode10ImageOrder(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s0;
    s32 var_s2;

    var_s2 = arg1;
    temp_s0 = (((s32) ((arg0 << func_000AB680(arg2)) + 7) >> 3) + 0xF) & ~0xF;
    if (arg3 == 2) {
        var_s2 = (var_s2 + 7) & ~7;
    }
    return temp_s0 * var_s2;
}
#endif

#if FW_VERSION == 100
void func_000AAA54(void) {
    sceKernelDcacheWritebackAll();
}
#endif

#if FW_VERSION < 282
s32 func_000AAA70(void *arg0) {
    return (((s32) ((M2C_FIELD(arg0, s32 *, 0x18) << M2C_FIELD(arg0, s32 *, 0xC)) + 7) >> 3) + 0x1F) & ~0x1F;
}

#if FW_VERSION == 100
extern "C" s32 func_000AAA94(s32 *self);
s32 func_000AAA94(s32 *self) {
    if (self[8] == 0) return 0x64;
    if (self[2] >= 4U) return 0x65;
    sceGuClutMode(((s32(*)(s32 *))func_000AB700)(self), 0, 0xFF, 0);
    sceGuClutLoad(((self[9] << 3) >> self[3]) >> (8 - self[3]), (void *)self[8]);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AAA94);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AAB18);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AADDC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB080);

s32 func_000AB130(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40) * (3 - M2C_FIELD(arg0, s32 *, 0x20));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000AF498(void) {

}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB14C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D9550);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F5A68);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_0010824C);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DB154);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00108270);

void func_000AB260(void) {
    func_000AB14C(1, 0xFFFF);
}

void func_000AB280(void) {
    func_000AB14C(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB2A0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB2F4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB348);
#endif

#if FW_VERSION < 250
void func_000AB348(void *arg0) {
    sceKernelDeleteSema(M2C_FIELD(arg0, s32 *, (0x18 + LAYOUT_150_P8)));
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB364);
#endif

#if FW_VERSION < 250
void func_000AB364(void *arg0) {
    sceKernelDeleteSema(M2C_FIELD(arg0, s32 *, (0x18 + LAYOUT_150_P8)));
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091848);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB40C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB580);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB680);

s32 paf::SurfaceBase::PixelsToBytes(int cxxp1) const {
    struct Unk_scePaf_08DD2D50_0 *arg0 = (struct Unk_scePaf_08DD2D50_0 *) this;
    s32 arg1 = (s32) cxxp1;
    return (s32) ((arg1 << arg0->unkC) + 7) >> 3;
}

#if FW_VERSION == 100
extern "C" s32 func_000AB700(void *arg0) {
    u32 i = *(u32 *)((u8 *)arg0 + 8);
    s32 r = -1;
    if (i < 8U) {
        r = D_0010F070[i];
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB700);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AFABC);

void func_000AAA54(void) {
    sceKernelDcacheWritebackAll();
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000902CC);

INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf11SurfacePoolC1EPviPKc);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB954);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000ABA0C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000ABAC4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090714);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000907CC);

#if FW_VERSION >= 151
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AE39C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000B007C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000ABCB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000B00AC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090878);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009090C);

void func_000909B8(void) {
    func_0009090C(1, 0xFFFF);
}

void func_000909D8(void) {
    func_0009090C(0, 0xFFFF);
}

#if FW_VERSION == 100
struct N_000909F8 { N_000909F8 *a; N_000909F8 *b; s32 v; };
struct H_000909F8 { N_000909F8 *h; s32 n; };
extern "C" void *ma_000909F8(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_000909F8(H_000909F8 *t, s32 *s);
extern "C" void func_000909F8(H_000909F8 *t, s32 *s) {
    N_000909F8 *n = (N_000909F8 *) ma_000909F8(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000909F8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090A78);

void ***func_00090B04(void ***arg0, struct Unk_func_00090B04_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_00090B04_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

#if FW_VERSION == 100
struct N_00090B6C { N_00090B6C *a; N_00090B6C *b; };
struct H_00090B6C { N_00090B6C *a; N_00090B6C *b; };
extern "C" void *sce_paf_private_malloc2_00090B6C(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_00090B6C(H_00090B6C *t);
extern "C" void func_00090B6C(H_00090B6C *t) {
    t->b = 0;
    t->a = (N_00090B6C *) sce_paf_private_malloc2_00090B6C(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090B6C);
#endif

#if FW_VERSION == 100
struct N_00090BA8 { N_00090BA8 *a; N_00090BA8 *b; };
struct H_00090BA8 { N_00090BA8 *a; N_00090BA8 *b; };
extern "C" void fr_00090BA8(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00090BA8(H_00090BA8 *t);
extern "C" void func_00090BA8(H_00090BA8 *t) {
    N_00090BA8 *h = t->a;
    N_00090BA8 *n = h->b;
    while (n != h) {
        N_00090BA8 *nx = n->b;
        fr_00090BA8(n);
        n = nx;
        h = t->a;
    }
    fr_00090BA8(h);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090BA8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7Surface10SetFeatureENS0_7FeatureEb);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090C18);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090D58);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090DEC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090E68);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090EC8);

INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7Surface11GetPageSizeEii9ImageMode10ImageOrder);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090F90);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090FB0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091020);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000912EC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000915C8);

s32 func_0009166C(struct Unk_func_0009166C_0 *arg0) {
    return arg0->unk38 * (3 - arg0->unk1C);
}

void func_00091688(void) {
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091690);

void func_00091710(void) {
    func_00091690(1, 0xFFFF);
}

void func_00091730(void) {
    func_00091690(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091750);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000917B0);

void func_00091810(struct Unk_func_00091810_0 *arg0) {
    sceKernelDeleteSema(arg0->unk24);
}

void func_0009182C(struct Unk_func_0009182C_0 *arg0) {
    sceKernelDeleteSema(arg0->unk24);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091848);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000918E4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091A64);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091C48);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccStrlenUTF16);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccStrlenUTF8);

u32 sceCccIsValidUCS4(s32 arg0) {
    return (u32) ~arg0 >> 0x1F;
}

s32 func_00091CF8(u32 arg0) {
    s32 cmp_tmp = arg0 > 0xFFFFU;
    return cmp_tmp == 0;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091D08);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091D24);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccDecodeUTF16);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccEncodeUTF16);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccDecodeUTF8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091EC0);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccUTF8toUTF16);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccUTF16toUTF8);

s32 func_0009213C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_000E2118;
    D_000E2118 = arg0;
    return temp_v0;
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccSetTable);

void scePaf_8D3EAEA3(s32 arg0) {
    D_000E211C = arg0;
}

void scePaf_C8E7B03F(s32 arg0) {
    D_000E2120 = arg0;
}

#if FW_VERSION == 100
extern "C" void g_15939BB8() __asm__("scePaf_15939BB8");
extern "C" void g_8D736C8F(s32) __asm__("scePaf_8D736C8F");
extern "C" void sceCccSetCTable_s203(s32 a, s32 b) __asm__("sceCccSetCTable");
extern "C" void sceCccSetCTable_s203(s32 a, s32 b) { g_15939BB8(); g_8D736C8F(b); }
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccSetCTable);
#endif

#if FW_VERSION == 100
extern u16 *D_000E2128;
extern u16 *D_000E212C;
extern u16 *D_000E2130;
extern s32 D_000E2134;
extern "C" void scePaf_15939BB8(u16 *p) {
    D_000E2128 = p;
    if (p != 0) {
        u32 n = p[2];
        u16 *q = p + 3;
        D_000E212C = q;
        D_000E2130 = q + n * 3;
        D_000E2134 = n;
    } else {
        D_000E212C = 0;
        D_000E2130 = 0;
        D_000E2134 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", scePaf_15939BB8);
#endif

#if FW_VERSION == 100
extern u16 *D_000E2138;
extern u16 *D_000E213C;
extern u16 *D_000E2140;
extern s32 D_000E2144;
extern "C" void scePaf_8D736C8F(u16 *p) {
    D_000E2138 = p;
    if (p != 0) {
        u32 n = p[2];
        u16 *q = p + 3;
        D_000E213C = q;
        D_000E2140 = q + n * 3;
        D_000E2144 = n;
    } else {
        D_000E213C = 0;
        D_000E2140 = 0;
        D_000E2144 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", scePaf_8D736C8F);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccStrlenSJIS);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00092298);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00092328);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00092398);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccJIStoUCS);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000924C0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00092598);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccSJIStoUTF16);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccUTF16toSJIS);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009282C);
#else
M2C_UNK func_0009282C(s32 arg0) {
    u16 temp_v0;

    temp_v0 = D_000E2124;
    D_000E2124 = (u16) arg0;
    return (s32) temp_v0;
}
#endif

#if FW_VERSION < 282
s32 func_000AC158(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_0010FCC8;
    D_0010FCC8 = arg0;
    return temp_v0;
}

s32 func_000AC168(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_0010FCCC;
    D_0010FCCC = arg0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccIsValidUCS4);
#endif

#if FW_VERSION < 201
u32 func_000AC178(s32 arg0) {
    return (u32) ~arg0 >> 0x1F;
}
#endif

#if FW_VERSION < 282
s32 func_000AC184(u32 arg0) {
    s32 cmp_tmp = arg0 > 0xFFFFU;
    return cmp_tmp == 0;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AC194);
#endif
