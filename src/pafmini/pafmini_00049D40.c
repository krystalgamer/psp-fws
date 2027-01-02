/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cst: unmerged */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define func_0004A5A4 _decl_func_0004A5A4
#define PAFMINI_00049D40_OWN 1
#include "pafmini_decls.h"
#undef func_0004A5A4

#if FW_VERSION == 100

#include "pafmini_phstext.h"

#include "pafmini_phstext_style.h"

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7B58);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_001049F8);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_001049FC);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00104A00);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00104A04);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00104A08);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00104A0C);


extern "C" s32 func_0004A54C(char *p) {
    ((void(*)(char *))func_0004177C)(p + 0x40);
    *(float *)(p + 0x154) = ((float(*)(char *))func_00041D80)(p + 0x40);
    func_0004C594(p);
    func_000494B8(p, 0);
    return 0;
}

extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);

struct WStr_4A5A4 {
    u16 *p;
    bool operator==(const WStr_4A5A4 &o) const {
        return *p == *o.p && sce_paf_private_wcscmp(p, o.p) == 0;
    }
    bool operator!=(const WStr_4A5A4 &o) const {
        return !(*this == o);
    }
};

struct Obj_4A5A4 {
    u8 pad0[0x34];
    WStr_4A5A4 str;
    u8 pad38[0x120];
    s32 f158;
    u8 pad15C[0x28];
    u32 flags;
    u8 pad188[0x4];
    s32 sema;

    s32 SetText(WStr_4A5A4 *str);
};

s32 Obj_4A5A4::SetText(WStr_4A5A4 *str) {
    sceKernelWaitSema(this->sema, 1, 0);
    if (this->str != *str) {
        ((void (*)(WStr_4A5A4 *, WStr_4A5A4 *))func_000481B0)(&this->str, str);
        this->f158 = 0;
        this->flags &= ~0x20;
        func_000494B8(this, 0);
    }
    sceKernelSignalSema(this->sema, 1);
    ((void (*)(Obj_4A5A4 *))func_0004C4D8)(this);
    return 0;
}
#endif
