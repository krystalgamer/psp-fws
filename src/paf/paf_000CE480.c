/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cst: unmerged */
/* cflags[100]: -O2 -fno-exceptions -fno-rtti -fpermissive */
#include "common.h"
#define func_000CECE4 _decl_func_000CECE4
#define PAF_000CE480_OWN 1
#include "paf_decls.h"
#undef func_000CECE4

struct N88 { N88 *a; N88 *b; };
struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };

#if FW_VERSION == 100

extern "C" {
void func_000C5E5C(void *style, float size);
void func_000D3388(void *elem);
}
#include "paf_phstext.h"

#include "paf_phstext_style.h"

INCLUDE_RODATA("nonmatchings/paf_000CE480", D_001996F8);

__asm__(".pushsection .rodata\n.globl D_0012DCB8\nD_0012DCB8:\n.word 0x3F800000\n.globl D_0012DCBC\nD_0012DCBC:\n.word 0x41600000\n.globl D_0012DCC0\nD_0012DCC0:\n.word 0x3F800000\n.globl D_0012DCC4\nD_0012DCC4:\n.word 0x41600000\n.globl D_0012DCC8\nD_0012DCC8:\n.word 0x4F000000\n.globl D_0012DCCC\nD_0012DCCC:\n.word 0x3F800000\n.popsection");




extern "C" s32 func_000CEC8C(char *o) {
    char *p = o + 0x40;
    ((void(*)(char *))func_000C5E7C)(p);
    *(float *)(o + 0x154) = func_000C6480(p);
    func_000D0CD4(o);
    ((void(*)(char *,s32))func_000CDBF8)(o, 0);
    return 0;
}

extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);

struct WStr_CECE4 {
    u16 *p;
    bool operator==(const WStr_CECE4 &o) const {
        return *p == *o.p && sce_paf_private_wcscmp(p, o.p) == 0;
    }
    bool operator!=(const WStr_CECE4 &o) const {
        return !(*this == o);
    }
};

struct Obj_CECE4 {
    u8 pad0[0x34];
    WStr_CECE4 str;
    u8 pad38[0x120];
    s32 f158;
    u8 pad15C[0x28];
    u32 flags;
    u8 pad188[0x4];
    s32 sema;

    s32 SetText(WStr_CECE4 *str);
};

s32 Obj_CECE4::SetText(WStr_CECE4 *str) {
    sceKernelWaitSema(this->sema, 1, 0);
    if (this->str != *str) {
        ((void (*)(WStr_CECE4 *, WStr_CECE4 *))func_000CC8B0)(&this->str, str);
        this->f158 = 0;
        this->flags &= ~0x20;
        ((void (*)(Obj_CECE4 *, s32))func_000CDBF8)(this, 0);
    }
    sceKernelSignalSema(this->sema, 1);
    ((void (*)(Obj_CECE4 *))func_000D0C18)(this);
    return 0;
}
#endif
