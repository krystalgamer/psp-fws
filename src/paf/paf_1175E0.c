/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 282
Class_0019AE48::~Class_0019AE48() {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117618);
#endif

#if FW_VERSION < 200
void func_00117618(struct Unk_func_00117618_0 *arg0, s32 arg1) {
    arg0->pad0[0] = (u8) arg1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FAEC);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FAF8);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FBBC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FC80);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
Class_001909D0::~Class_001909D0() {
}

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FD08);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00115FEC);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116018);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_000E41A0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116030);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0008A498);

Class_0019A4A0::~Class_0019A4A0() {
}

INCLUDE_ASM("nonmatchings/paf_1175E0", func_000DDDE8);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117358);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001173B8);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117418);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FD14);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FD84);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FE20);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_1175E0", func_001175F4);
#endif

#if FW_VERSION == 282
void func_00117618(struct Unk_func_00117618_0 *arg0, s32 arg1) {
    arg0->unk1E8->unk28 = arg1;
}
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BE408);

#if FW_VERSION == 100
extern const u32 d_BE488[1] __asm__("D_001316D8") = {0x3F7FBE77};
extern const float k_BE488 __asm__("D_001316D8");
extern "C" s32 dBE488(float a, float b) __asm__("func_000BE488");
extern "C" s32 dBE488(float a, float b) {
    register float r __asm__("$f0");
    if (a < b) r = a / b; else r = b / a;
    return r > k_BE488;
}
#else
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BE488);
#endif
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000C083C);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BE4C0);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BE5A0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BE828);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BE8A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_1175E0", D_0011F128);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117624);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117684);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001176E4);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117780);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0011781C);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001178C0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0011792C);

void func_0011794C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (int) (arg2));
}

void func_00117968(s32 arg0, s32 arg1, float arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

void func_00117984(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_001179A0(s32 arg0, s32 arg1, bool* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_001179BC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(int *) (arg2));
}

void func_001179D8(s32 arg0, s32 arg1, float* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_001179F4(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117A10);

s32 func_00117A44(struct Unk_func_00117A44_0 *arg0, s32 arg1) {
    func_0000C8BC(arg1, arg0->unk84);
    return 0;
}

void func_00117A6C(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117A90);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117AF0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117B50);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117BEC);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117C88);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117D2C);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117D98);
#else
s32 func_00117D98(s32 arg0) {
    sceRegCloseRegistry();
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FEE4);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FF00);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FF1C);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FF38);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FF54);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_001164A8);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001164C4);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116C60);
#endif

#if FW_VERSION == 270
INCLUDE_ASM("nonmatchings/paf_1175E0", func_001164E0_v270);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116514);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0011653C);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_1175E0", func_001177C4);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117824);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117884);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116560);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_001165D0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0011666C);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117A60);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116710);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116730);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0011674C);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116768);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116784);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001167A0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FF70);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FF8C);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FFA8);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FFDC);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00110004);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BEB2C);

#if FW_VERSION == 100
void f67500(void *, s32, u8 *) __asm__("func_00167500");
u32 func_000BEC68(void *a) __asm__("func_000BEC68");
u32 func_000BEC68(void *a) {
    u8 b[32];
    f67500(a, 0x10, b);
    return b[0] << 24 | b[2] << 16 | b[4] << 8 | b[6];
}
#else
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BEC68);
#endif

INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BECB0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BEEE4);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BEF7C);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BF0B4);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BF170);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000C3244);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000C3280);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BF1AC);
#endif

#if FW_VERSION == 282
void func_00117DB8(s32 arg0) {
    func_000C2580(arg0 + 0x20);
}

void func_00117DD4(s32 arg0, s32 arg1, float arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

void func_00117DF0(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_00117E0C(s32 arg0, s32 arg1, bool* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_00117E28(s32 arg0) {
    func_000C25D8(arg0 + 0x20);
}

void func_00117E44(s32 arg0, s32 arg1, float* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_00117E60(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117E7C);

s32 func_00117EB0(struct Unk_func_00117EB0_0 *arg0, s32 arg1) {
    func_0000C8BC(arg1, arg0->unk84);
    return 0;
}

void func_00117ED8(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117EFC);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_1175E0", _ZN3paf4CondC1ERNS_5MutexEPKc);
#endif

void func_00117F74(struct Unk_func_00117F74_0 *arg0) {
    sceKernelDeleteEventFlag(arg0->unk4);
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", _ZN3paf4CondD1Ev);
#endif

#if FW_VERSION == 282
void _ZN3paf4CondD1Ev(struct Unk_scePaf_1B043852_0 *arg0) {
    sceKernelDeleteEventFlag(arg0->unk4);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", _ZN3paf4Cond4WaitEv);
#endif

#if FW_VERSION < 200
void func_000BF204(void *arg0) {
    sceKernelDeleteEventFlag(M2C_FIELD(arg0, s32 *, 4));
}

s32 func_000BF220(void *arg0) {
    void *sp0;
    sceKernelSignalSema(*M2C_FIELD(arg0, s32 **, 0), 1);
    sceKernelWaitEventFlag(M2C_FIELD(arg0, u32 *, 4), 1U, 0x10, &sp0, NULL);
    sceKernelWaitSema(*M2C_FIELD(arg0, s32 **, 0), 1, NULL);
    return 0;
}

void func_000BF280(void *arg0) {
    sceKernelSetEventFlag(M2C_FIELD(arg0, s32 *, 4), 1);
}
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

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", _ZN3paf4Cond6NotifyEv);
#endif

#if FW_VERSION == 282
void paf::Cond::Notify() {
    struct Unk_scePaf_CA5EF446_0 *arg0 = (struct Unk_scePaf_CA5EF446_0 *) this;
    sceKernelSetEventFlag(arg0->unk4, 1);
}
#endif

void func_0011802C(struct Unk_func_0011802C_0 *arg0) {
    void *sp0;
    sceKernelCancelEventFlag(arg0->unk4, 0U, &sp0);
}

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000C33D4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, u32 *, 0) = sceKernelCreateEventFlag(&D_0011F128, 0x200U, 3U, NULL);
}

void _ZN3paf15CriticalSectionC1Ev(struct Unk_scePaf_B884B031_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_0011F128, 0x200U, 3U, NULL);
}

void func_000C345C(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void _ZN3paf15CriticalSectionD1Ev(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", _ZN3paf15CriticalSection5EnterEv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", _ZN3paf15CriticalSection5LeaveEv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000C3590);

void func_000C360C(void) {
    func_000C3590(1, 0xFFFF);
}

void func_000C362C(void) {
    func_000C3590(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00115570);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001155B0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001155F0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0011560C);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00115628);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00115694);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001156FC);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00115740);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00115760);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001157A8);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001157F0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0011580C);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00115828);

INCLUDE_ASM("nonmatchings/paf_1175E0", _ZN3paf8SyncCall4CallEPFiPvES1_);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0011591C);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00115998);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001159B8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", _ZN3paf6ThreadC2EjjPKcj);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_1175E0", scePaf_E05F3CEF);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_1175E0", D_0011FABC);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_1175E0", D_0011F13C);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_1175E0", D_0011D2BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000C36E4);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BF2C4);

INCLUDE_RODATA("nonmatchings/paf_1175E0", D_001316E0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BF35C);
#endif
