/* compiler[100,150]: 1.5.1 */
/* compiler[151,152]: 1.8.3 */
/* cflags[100,150,151,152]: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_020C50", D_0012600C);

INCLUDE_RODATA("nonmatchings/paf_020C50", D_00126028);

INCLUDE_RODATA("nonmatchings/paf_020C50", D_00170F78);

INCLUDE_RODATA("nonmatchings/paf_020C50", D_00126064);
#endif

#if FW_VERSION < 200
PSJSValueArray::~PSJSValueArray() {
    PSJSValueImpl **p = data;
    if (p) {
        s32 i = count - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                PSJSValueImpl *s = *(PSJSValueImpl **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { s->DecRef(); p = data; }
                o = i * 4;
            } while (i >= 0);
        }
        PSJSHeap::private_free((void *)(p));
    }
}

void func_000272A0(struct Unk_func_000272A0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct SI_020D38;
struct Arr_020D38 { SI_020D38 **p; s32 n; };
extern "C" void func_000272B0(Arr_020D38 *a);

extern "C" void func_000272B0(Arr_020D38 *a) {
    SI_020D38 **p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                SI_020D38 *s = *(SI_020D38 **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { ((psjsstring_impl *)(s))->DecRef(); p = a->p; }
                o = i * 4;
            } while (i >= 0);
        }
        PSJSHeap::private_free((void *)(p));
    }
}

void func_00027324(struct Unk_func_00027324_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct SI_020DBC;
struct Arr_020DBC { SI_020DBC **p; s32 n; };
extern "C" void func_00027334(Arr_020DBC *a);

extern "C" void func_00027334(Arr_020DBC *a) {
    SI_020DBC **p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                SI_020DBC *s = *(SI_020DBC **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { ((psjsname_impl *)(s))->DecRef(); p = a->p; }
                o = i * 4;
            } while (i >= 0);
        }
        PSJSHeap::private_free((void *)(p));
    }
}

void func_000273A8(struct Unk_func_000273A8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct SI_020E40;
struct E_020E40 { s32 a; SI_020E40 *s; }; struct Arr_020E40 { E_020E40 *p; s32 n; };

void func_000273B8(struct Arr_020E40 *a) {
    E_020E40 *p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 8;
        if (i >= 0) {
            do {
                SI_020E40 *s = ((E_020E40 *)((u8 *)p + o))->s;
                i--;
                if (__builtin_expect(s != 0, 0)) { ((PSJSValueImpl *)(s))->DecRef(); p = a->p; }
                o = i * 8;
            } while (i >= 0);
        }
        PSJSHeap::private_free((void *)(p));
    }
}
#endif
