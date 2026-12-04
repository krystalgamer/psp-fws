/* lang: c++ */
/* cflags: -O1 */
#include "common.h"
#include "paf_decls.h"

void func_0002742C(struct Unk_func_0002742C_0 *arg0) {
    arg0->unk8 = 0;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
}

void func_0002743C(struct Unk_func_0002743C_0 *arg0) {
    arg0->unk8 = 0;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
}

#if FW_VERSION == 100
void fr0002744C_(void *) __asm__("_ZN8PSJSHeap12private_freeEPv");
void func_0002744C(s32 *p) __asm__("func_0002744C");
void func_0002744C(s32 *p) { void *q = (void *)p[0]; if (q) { for (s32 i = p[1] - 1; i >= 0; i--) { } fr0002744C_(q); } }
#else
INCLUDE_ASM("nonmatchings/paf_02742C", func_0002744C);
#endif

void func_0002748C(s32 arg0) {
    func_00027AE4();
}

void func_000274A8(s32 arg0) {
    func_00027AF4();
}
