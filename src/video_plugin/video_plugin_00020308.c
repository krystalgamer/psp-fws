/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

void func_00020AE0(s32 arg0, s32 arg1) {
    func_0001DB58((Class_00043250 *)(arg0 - 0x38), arg1);
}

void func_00020AFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_0001DC44((Class_00043250 *)(arg0 - PAF_BASE_SIZE), arg1, arg2, arg3, arg4, arg5);
}

void func_00020B70(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_0001DD24((Class_00043250 *)(arg0 - PAF_BASE_SIZE), arg1, arg2, arg3, arg4, arg5);
}

void func_00020BE4(s32 arg0) {
    func_0001DE04(arg0 - 0x38);
}

void func_00020C00(s32 arg0) {
    func_0001DE60(arg0 - 0x38);
}

void func_00020C1C(s32 a, u8 b) { func_0001DEBC(a - PAF_BASE_SIZE, b); }

void func_00020C3C(s32 arg0, s32 arg1) {
    func_0001DF20(arg0 - 0x38, arg1);
}

void func_00020C58(s32 arg0, s32 arg1) {
    func_0001DF80(arg0 - 0x38, arg1);
}

void func_00020C74(s32 a, u8 b) { func_0001DFE0(a - PAF_BASE_SIZE, b); }

void func_00020C94(s32 arg0, s32 arg1, s32 arg2) {
    func_0001E044(arg0 - 0x38, arg1, arg2);
}

void func_00020CB0(s32 arg0, s32 arg1, s32 arg2) {
    func_0001E0B8(arg0 - 0x38, arg1, arg2);
}

void func_00020CCC(s32 arg0) {
    func_0001E12C(arg0 - 0x38);
}

extern "C" void func_00020CE8(s32 a0, S40 a1);

void func_00020CE8(s32 a0, S40 a1) {
    func_0001E188((Class_00043250 *)(a0 - PAF_BASE_SIZE), a1);
}

void func_00020D54(s32 arg0, s32 arg1, s32 arg2) {
    func_0001E234(arg0 - 0x38, arg1, arg2);
}

void func_00020D70(s32 arg0, s32 arg1, s32 arg2) {
    func_0001E2A8(arg0 - 0x38, arg1, arg2);
}

void func_00020D8C(s32 arg0, s32 arg1, s32 arg2) {
    func_0001E31C(arg0 - 0x38, arg1, arg2);
}

void func_00020DA8(s32 arg0, s32 arg1) {
    func_0001E390(arg0 - 0x38, arg1);
}

void func_00020DC4(s32 arg0, s32 arg1) {
    func_0001E3F4(arg0 - 0x38, arg1);
}

void func_00020DE0(s32 arg0, s32 arg1) {
    func_0001E458(arg0 - 0x38, arg1);
}

void func_00020DFC(s32 arg0, s32 arg1) {
    func_0001E4BC(arg0 - 0x38, arg1);
}

void func_00020E18(s32 arg0, s32 arg1) {
    func_0001E520(arg0 - 0x38, arg1);
}

void func_00020E34(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_0001E584(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3, arg4, arg5);
}

void func_00020EA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_0001E9DC((PlayObj1E9DC *) (arg0 - PAF_BASE_SIZE), arg1, arg2, arg3, arg4, arg5);
}

void func_00020F1C(s32 arg0) {
    func_0001EDBC((ChapterSelf1EDBC *)(arg0 - 0x38));
}

void func_00020F38(s32 arg0) {
    func_0001EF3C((ChapterSelf1EDBC *)(arg0 - 0x38));
}

void func_00020F54(s32 a, u8 b) { func_0001F088((Class_00043250 *)(a - PAF_BASE_SIZE), b); }

void func_00020F74(s32 arg0, s32 arg1) {
    func_0001F0FC((Class_00043250 *)(arg0 - 0x38), arg1);
}

void func_00020F90(s32 arg0, s32 arg1) {
    func_0001F1F8((Class_00043250 *)(arg0 - 0x38), arg1);
}

void func_00020FAC(s32 a, u8 b) { func_0001F2E8((Class_00043250 *)(a - PAF_BASE_SIZE), b); }

void func_00020FCC(s32 arg0, s32 arg1, s32 arg2) {
    func_0001F364((Obj1F364 *)(arg0 - 0x38), arg1, arg2);
}

void func_00020FE8(s32 arg0, s32 arg1, s32 arg2) {
    func_0001F590((Class_00043250 *)(arg0 - 0x38), (s32 *)arg1, (s32 *)arg2);
}

void func_00021004(s32 a) { func_0001F6B8(a - 0x38); }

struct S28_21020 { s32 w[10]; };
extern "C" void func_0001F6C0(s32, S28_21020);
extern "C" void func_00021020(s32 a0, S28_21020 a1);

void func_00021020(s32 a0, S28_21020 a1) {
    func_0001F6C0(a0 - PAF_BASE_SIZE, a1);
}

void func_0002108C(s32 a) { func_0001F764(a - 0x38); }

void func_000210A8(s32 a) { func_0001F76C(a - 0x38); }

void func_000210C4(s32 a) { func_0001F774(a - 0x38); }

void func_000210E0(s32 a) { func_0001F77C(a - 0x38); }

void func_000210FC(s32 arg0, s32 arg1) {
    func_0001F784((struct Obj1F784 *)(arg0 - 0x38), (u32 *)arg1);
}

void func_00021118(s32 arg0, s32 arg1) {
    func_0001F890((struct Obj1F890 *)(arg0 - 0x38), (u32 *)arg1);
}

void func_00021134(s32 arg0) {
    ((void (*)(s32))func_0001FA40)(arg0 - 0x38);
}

#if FW_VERSION == 100
s32 func_00021150(s32 arg0, s32 arg1) {
    return func_0001FA94(arg0 - 0x38, arg1);
}
#else
void func_00021150(s32 arg0) {
    func_0001FA94(arg0 - 0x38);
}
#endif

void func_0002116C(s32 arg0) {
    func_0001FB38(arg0 - 0x38);
}

void func_00021188(s32 arg0) {
    func_0001FB58(arg0 - 0x38);
}

void func_000211A4(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    func_0001FB78(arg0 - 0x38, arg1, arg2, arg3);
}

void func_000211C0(s32 arg0, s32 arg1) {
    func_0001FBAC(arg0 - 0x38, arg1);
}

void func_000211DC(s32 arg0, s32 arg1) {
    func_0001FBD0(arg0 - 0x38, arg1);
}

void func_000211F8(s32 arg0) {
    func_0001FBEC(arg0 - 0x38);
}

void func_00021214(s32 arg0) {
    func_0001FC08(arg0 - 0x38);
}

void func_00021230(s32 arg0) {
    func_0001FC28(arg0 - 0x38);
}

void func_0002124C(s32 arg0) {
    func_0001FC48(arg0 - 0x38);
}

void func_00021268(s32 arg0, s32 arg1) {
    func_0001FC64(arg0 - 0x38, arg1);
}

void func_00021284(s32 arg0, s32 arg1) {
    func_0001FD1C(arg0 - 0x38, arg1);
}

void func_000212A0(s32 arg0, s32 arg1) {
    func_0001FD4C(arg0 - 0x38, arg1);
}

void func_000212BC(s32 arg0, s32 arg1) {
    func_0001FE68(arg0 - 0x38, arg1);
}

void func_000212D8(s32 arg0, s32 arg1) {
    func_0001FEB0(arg0 - 0x38, arg1);
}

void func_000212F4(s32 a) { func_0001FEF8(a - 0x38); }

void func_00021310(s32 arg0, s32 arg1) {
    func_0001FF00(arg0 - 0x38, arg1);
}

void func_0002132C(s32 a) { func_0001FF40(a - 0x38); }

void func_00021348(s32 a) { func_0001FF48(a - 0x38); }

void func_00021364(s32 arg0, s32 arg1, s32 arg2) {
    func_0001FF50((Q1FF50 *)(arg0 - 0x38), arg1, arg2);
}

void func_00021380(s32 arg0, s32 arg1, s32 arg2) {
    func_00020004((Q1FF50 *)(arg0 - 0x38), arg1, arg2);
}

void func_0002139C(s32 arg0, s32 arg1) {
    func_000200A4(arg0 - 0x38, arg1);
}

void func_000213B8(s32 a) { func_00020118(a - 0x38); }

void func_000213D4(s32 arg0, s32 arg1, s32 arg2) {
    func_00020120((Q1FF50 *)(arg0 - 0x38), arg1, arg2);
}

void func_000213F0(s32 arg0, s32 arg1, s32 arg2) {
    func_000201DC(arg0 - 0x38, arg1, arg2);
}

void func_0002140C(s32 a) { func_000202F0(a - 0x38); }

void func_00021428(s32 a, s32 b, s8 c) { func_000202F8(a - PAF_BASE_SIZE, b, c); }

void func_00021448(s32 a) { func_00020300(a - 0x38); }

void func_00021464(s32 arg0, s32 arg1) {
    func_00020308(arg0 - 0x38, arg1);
}

void func_00021480(s32 arg0, s32 arg1) {
    func_000203A0(arg0 - 0x38, arg1);
}

void func_0002149C(s32 arg0, s32 arg1) {
    func_00020438(arg0 - 0x38, arg1);
}

void func_000214B8(s32 arg0, s32 arg1, s32 arg2) {
    func_00020534((VideoCoreBuf *)(arg0 - 0x38), arg1, arg2);
}

void func_000214D4(s32 arg0, s32 arg1, s32 arg2) {
    func_00020578(arg0 - 0x38, arg1, arg2);
}
