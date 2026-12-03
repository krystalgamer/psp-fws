/* cflags: -O2 -ffunction-sections -fno-gcse */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
/* the base dtor is out of line in another TU (1C9FC) and inline here */
inline Class_00025008::~Class_00025008() {
}

VStrC func_0001BA0C(PhStrObj *o) {
    if (o->loaded == 0) {
        o->Load();
    }
    return VStrC(o->str);
}

INCLUDE_ASM("nonmatchings/photo_plugin_01BA0C", func_0001BA7C);

INCLUDE_RODATA("nonmatchings/photo_plugin_01BA0C", D_00024E98);

INCLUDE_ASM("nonmatchings/photo_plugin_01BA0C", func_0001BD2C);

s32 func_0001C054(void *arg0) {
    void *sp0;
    s32 temp_s0;
    void **temp_a1;

    temp_a1 = M2C_FIELD(arg0, void ***, (0x54 + LAYOUT_103_M4));
    M2C_FIELD(*temp_a1, M2C_UNK (**)(void *, void **), 8)(&sp0, temp_a1);
    temp_s0 = func_0001A5EC((s32) arg0, (const char **) &sp0);
    ((Str_0000389C *) (&sp0))->~Str_0000389C();
    return temp_s0;
}

s32 func_0001C0A4(PhNamedHolder *o) {
    s32 e;

    if (sceIoRemove(o->Entry()->GetName().buf) == 0) {
        return 0;
    }
    e = func_0001CB00();
    if (e > 0) {
        return 2;
    }
    if (e < 0) {
        return e;
    }
    e = func_0001CBF0();
    if (e > 0) {
        return 1;
    }
    if (e < 0) {
        return e;
    }
    e = func_0001CB60();
    if (e > 0) {
        return 2;
    }
    if (e < 0) {
        return e;
    }
    return 4;
}

INCLUDE_ASM("nonmatchings/photo_plugin_01BA0C", func_0001C154);

VStrN func_0001C328(PhNamed *o) {
    Str_0000389C name = o->GetName();
    s32 a = func_00011334(&name, D_00024E80, -1, sce_paf_private_strlen((s32) D_00024E80));
    s32 b = func_00011334(&name, D_00023F40, -1, sce_paf_private_strlen((s32) D_00023F40));

    return func_0000394C((const VStr *) &name, a + 1, b - a - 1);
}

s32 func_0001C3E0(void **arg0) {
    void *sp0;
    s32 temp_s0;

    M2C_FIELD(*arg0, M2C_UNK (**)(void *, void **), 8)(&sp0, arg0);
    temp_s0 = _ZN3paf5Image4OpenEPKcPvNS_11ImageFormatEjj(sp0, 0, 0, 0, 0);
    ((Str_0000389C *) (&sp0))->~Str_0000389C();
    return temp_s0;
}

/* two path strings, constructed and destroyed by this TU's static initialization (func_0001E0C8, called by
   _GLOBAL__I/_D func_0001E194/func_0001E1B4 from .ctors/.dtors) */
Str_0000389C D_000248D0(D_00024E80);
Str_0000389C D_000248DC(D_00023FA8);

/* the static initialization's string, at the end of this TU's rodata with zero words after it */
__asm__(".section .rodata\n.align 2\nD_00023FA8: .asciz \"/PSP/PHOTO\"\n.align 2\n.space 12\n.previous");
#endif
