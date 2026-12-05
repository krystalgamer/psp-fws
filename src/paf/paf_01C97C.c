/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

INCLUDE_ASM("nonmatchings/paf_01C97C", func_0001C97C);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016F7AC);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_01C97C", func_0001C1A8);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00164DF0);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016F5E4);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016E724);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016DFA4);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016A7CC);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00168CCC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00164D44);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00164E04);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00164F40);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00164F70);

INCLUDE_ASM("nonmatchings/paf_01C97C", func_00024248);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_01C97C", func_0001BEE8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_01C97C", func_0001CA78);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016F890);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016F8A4);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016F9E0);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FA10);

INCLUDE_ASM("nonmatchings/paf_01C97C", func_00024B9C);
#endif

#if FW_VERSION == 100
extern s32 *g24E24 __asm__("D_001A4E30");
void func_00024E24() __asm__("func_00024E24");
void func_00024E24() {
    s32 *p = (s32 *)operator new(4);
    s32 s = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, 0);
    *p = s;
    g24E24 = p;
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_00024E24);
#endif

#if FW_VERSION == 100
extern "C" void func_00024E74() {
    s32 *s = D_001A4E30;
    if (__builtin_expect(s != 0, 0)) {
        sceKernelDeleteSema(*s);
        _ZdlPv(s);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_00024E74);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_01C97C", _Z9PSJS_ExecRK11PSJSContext);

INCLUDE_ASM("nonmatchings/paf_01C97C", _Z9PSJS_ExecRK11PSJSContextP9PSJSValue);
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_0001F474);
#endif

INCLUDE_ASM("nonmatchings/paf_01C97C", _Z13PSJS_ExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_);

INCLUDE_ASM("nonmatchings/paf_01C97C", _Z21PSJS_InternalExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_);

#if FW_VERSION >= 151 && FW_VERSION < 200
void func_0001F524(void) {
    sceKernelWaitSema(*D_001A4E30, 1, NULL);
}
#endif

#if FW_VERSION < 151
void func_0001F8C4(void) {
    sceKernelWaitSema(*D_001A4E30, 1, NULL);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_01C97C", func_00024B6C);
#endif

#if FW_VERSION == 282
void func_000254C0(void) {
    sceKernelWaitSema(*D_001A4E30, 1, NULL);
}
#endif

void func_000254EC(void) {
    sceKernelSignalSema((s32) *D_001A4E30, 1);
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_01C97C", func_00024BC0);

INCLUDE_ASM("nonmatchings/paf_01C97C", func_00024C94);
#endif

#if FW_VERSION < 200
s32 func_0001F918(void) {
    return 1;
}

s32 func_0001F920(void) {
    return 1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_01C97C", func_00025514);

INCLUDE_ASM("nonmatchings/paf_01C97C", func_000255E8);
#endif

INCLUDE_ASM("nonmatchings/paf_01C97C", func_000256E4);

INCLUDE_ASM("nonmatchings/paf_01C97C", func_000257A4);

INCLUDE_ASM("nonmatchings/paf_01C97C", func_00025874);

INCLUDE_ASM("nonmatchings/paf_01C97C", func_00025B20);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FAC8);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FAE4);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FAF0);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FB04);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FB1C);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FB3C);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FB54);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FB68);

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_01C97C", _ZN11PSJSContext14RegistStandardEv);

INCLUDE_ASM("nonmatchings/paf_01C97C", _ZN11PSJSContext21RegistExtensionVectorEv);
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_0002013C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00125FF8);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00125FFC);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00126000);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00126004);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00126008);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0012600C);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00126028);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00170F78);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00126064);
#endif

#if FW_VERSION == 100
struct SI_ayD1Ev;
extern "C" void dec_ayD1Ev(SI_ayD1Ev *) __asm__("_ZN13PSJSValueImpl6DecRefEv");
extern "C" void fr_ayD1Ev(void *) __asm__("_ZN8PSJSHeap12private_freeEPv");
struct Arr_ayD1Ev { SI_ayD1Ev **p; s32 n; };
extern "C" void fn_ayD1Ev(Arr_ayD1Ev *a) __asm__("_ZN14PSJSValueArrayD1Ev");
extern "C" void fn_ayD1Ev(Arr_ayD1Ev *a) {
    SI_ayD1Ev **p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                SI_ayD1Ev *s = *(SI_ayD1Ev **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { dec_ayD1Ev(s); p = a->p; }
                o = i * 4;
            } while (i >= 0);
        }
        fr_ayD1Ev(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", _ZN14PSJSValueArrayD1Ev);
#endif

void func_000272A0(struct Unk_func_000272A0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
struct SI_020D38;
extern "C" void dec_020D38(SI_020D38 *) __asm__("_ZN15psjsstring_impl6DecRefEv");
extern "C" void fr_020D38(void *) __asm__("_ZN8PSJSHeap12private_freeEPv");
struct Arr_020D38 { SI_020D38 **p; s32 n; };
extern "C" void fn_020D38(Arr_020D38 *a) __asm__("func_000272B0");
extern "C" void fn_020D38(Arr_020D38 *a) {
    SI_020D38 **p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                SI_020D38 *s = *(SI_020D38 **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { dec_020D38(s); p = a->p; }
                o = i * 4;
            } while (i >= 0);
        }
        fr_020D38(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_000272B0);
#endif

void func_00027324(struct Unk_func_00027324_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
struct SI_020DBC;
extern "C" void dec_020DBC(SI_020DBC *) __asm__("_ZN13psjsname_impl6DecRefEv");
extern "C" void fr_020DBC(void *) __asm__("_ZN8PSJSHeap12private_freeEPv");
struct Arr_020DBC { SI_020DBC **p; s32 n; };
extern "C" void fn_020DBC(Arr_020DBC *a) __asm__("func_00027334");
extern "C" void fn_020DBC(Arr_020DBC *a) {
    SI_020DBC **p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                SI_020DBC *s = *(SI_020DBC **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { dec_020DBC(s); p = a->p; }
                o = i * 4;
            } while (i >= 0);
        }
        fr_020DBC(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_00027334);
#endif

void func_000273A8(struct Unk_func_000273A8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
struct SI_020E40;
extern "C" void dec_020E40(SI_020E40 *) __asm__("_ZN13PSJSValueImpl6DecRefEv");
extern "C" void fr_020E40(void *) __asm__("_ZN8PSJSHeap12private_freeEPv");
struct E_020E40 { s32 a; SI_020E40 *s; }; struct Arr_020E40 { E_020E40 *p; s32 n; };
extern "C" void fn_020E40(Arr_020E40 *a) __asm__("func_000273B8");
extern "C" void fn_020E40(Arr_020E40 *a) {
    E_020E40 *p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 8;
        if (i >= 0) {
            do {
                SI_020E40 *s = ((E_020E40 *)((u8 *)p + o))->s;
                i--;
                if (__builtin_expect(s != 0, 0)) { dec_020E40(s); p = a->p; }
                o = i * 8;
            } while (i >= 0);
        }
        fr_020E40(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_000273B8);
#endif
