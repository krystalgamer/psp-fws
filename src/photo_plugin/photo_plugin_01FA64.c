/* cflags: -O2 -ffunction-sections -fno-gcse */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
/* the base dtor is out of line in another TU and inline here */
inline Class_00024EC8::~Class_00024EC8() {
}

// symbol: func_0001FA64_v100
Str_0000389C PhImgItemName(PhImgItem *it) {
    if (it->entry != 0 && it->entry->unk20 == 0) {
        return it->entry->GetName();
    }
    if (it->nobjs != 0) {
        return it->objs[0]->GetName();
    }
    return Str_0000389C("NO IMAGE");
}

__asm__(".globl _ZN10PhOwnedMapD1Ev\n_ZN10PhOwnedMapD1Ev = func_000206AC\n");

Class_000250D0::~Class_000250D0() {
    delete this->map0;
    if (this->map1 != NULL) {
        delete this->map1;
        this->map1 = NULL;
    }
    if (this->map2 != NULL) {
        delete this->map2;
        this->map2 = NULL;
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_01FA64", func_0001FD28);

// symbol: func_0001FFE4
u32 PhReadIfd(PhOwnedMap *m, u32 off, const u8 *base, u8 big) {
    const u8 *p = base + off;
    s32 n = func_00020738(p, 2, big);
    s32 i;

    p += 2;
    for (i = 0; i < n; i++) {
        u32 tag = func_00020738(p, 2, big);
        p += 2;
        s32 type = func_00020738(p, 2, big);
        p += 2;
        s32 count = func_00020738(p, 4, big);
        p += 4;
        PhMapVal *v = new PhMapVal(type, count, p, base, big);
        PhMapIndex(m, tag) = v;
        p += 4;
    }
    return func_00020738(p, 2, big);
}

INCLUDE_ASM("nonmatchings/photo_plugin_01FA64", func_0002010C);

INCLUDE_ASM("nonmatchings/photo_plugin_01FA64", func_00020378);

__asm__(".globl _ZN8PhMapValD1Ev\n_ZN8PhMapValD1Ev = func_0002CA60\n");
void func_00020620(void **map) {
    PhMapIt it((PhIntMapNode *) func_0002CCEC(map));

    for (; it != PhMapIt(NULL); it++) {
        delete it.Value();
    }
    func_0002CD94(map);
    func_0002CC5C((s32) map);
}

__asm__(".globl _ZN8PhMapValD1Ev\n_ZN8PhMapValD1Ev = func_0002CA60\n");
void func_000206AC(void **map) {
    PhMapIt it((PhIntMapNode *) func_0002CCEC(map));

    for (; it != PhMapIt(NULL); it++) {
        delete it.Value();
    }
    func_0002CD94(map);
    func_0002CC5C((s32) map);
}

u32 func_00020738(const u8 *p, s32 n, u8 big) {
    u32 v = *p++;
    s32 i;

    if (big) {
        for (i = 0; i < n - 1; i++) {
            v = (v << 8) | *p++;
        }
    } else {
        u32 mask = 0xFF;

        for (i = 0; i < n - 1; i++) {
            mask <<= 8;
            v |= ((s8) *p++ << ((i + 1) * 8)) & mask;
        }
    }
    return v;
}

/* two path strings, constructed and destroyed by this TU's static initialization (func_000216C4, called by
   _GLOBAL__I/_D func_00021790/func_000217B0 from .ctors/.dtors) */
Str_0000389C D_00025728(D_00024240);
Str_0000389C D_00024904(D_00024244);
#endif

/* the static initialization's strings, at the end of this TU's rodata with zero words after them */
__asm__(".section .rodata\n.align 2\nD_00024240: .asciz \"/\"\n.align 2\nD_00024244: .asciz \"DCIM\"\n.align 2\n.space 12\n.previous");
