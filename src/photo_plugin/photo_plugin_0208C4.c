/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/photo_plugin_0208C4", func_000217D0);

void func_00021844(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00021854(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_0208C4", func_00021864);

INCLUDE_ASM("nonmatchings/photo_plugin_0208C4", func_000218D8);

INCLUDE_ASM("nonmatchings/photo_plugin_0208C4", func_0002194C);

void func_000219C0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_000219D0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_0208C4", func_000219E0);

INCLUDE_ASM("nonmatchings/photo_plugin_0208C4", func_00021AA0);

INCLUDE_ASM("nonmatchings/photo_plugin_0208C4", func_00021B60);

INCLUDE_ASM("nonmatchings/photo_plugin_0208C4", func_00021C20);

void func_00021CE0(M2C_UNK **arg0) {
    *arg0 = &D_00025020;
    _ZN14Class_000250D0D2Ev((s32) arg0);
    operator delete((void *) ((s32) arg0));
}

Class_00025020::~Class_00025020() {
}

Class_00025020_2::~Class_00025020_2() {
}

void func_00021E00(s32 **arg0) {
    *arg0 = &D_00024EC8;
    ((Str_0000389C *) ((s32) ((u8 *) arg0 + 4)))->~Str_0000389C();
    operator delete((void *) ((s32) arg0));
}

void func_00021E38(s32 **arg0) {
    *arg0 = &D_00024EC8;
    ((Str_0000389C *) ((s32) ((u8 *) arg0 + 4)))->~Str_0000389C();
}
#endif
