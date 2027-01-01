/* cflags: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "osk_plugin_decls.h"

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();

#if FW_VERSION == 152
extern "C" {
extern s32 D_00016140;
extern s32 D_00016188;
extern OskStrList *D_00015E34[];
extern s32 D_00015DF8[];
void func_0000EDB8(u8 *, s32, s32);
}

extern "C" void func_0000AE78(void *ctx, const OskHostFuncs *funcs)
{
    if (D_00016140 < 0) {
        return;
    }
    if (D_00016140++ > 0) {
        return;
    }
    D_0001D780 = ctx;
    D_0000F364 = *funcs;
    for (s32 i = 0; i < 15; i++) {
        func_0000B700(D_00015E34[i], D_00015DF8[i]);
    }
    D_00016190 = D_00015E34[0];
    D_0000F390 = 0;
    D_0000F394 = 0;
    D_00016188 = 0;
    func_00009F7C();
}

extern "C" void func_0000AF80(void) {
    if (D_00016140 < 0) {
        return;
    }
    if (--D_00016140 > 0) {
        return;
    }
    for (s32 i = 0; i < 15; i++) {
        func_0000B788(D_00015E34[i], D_00015DF8[i]);
    }
    func_0000EDB8((u8 *) &D_0000F364, 0, 0x24);
}

void func_0000B01C(s32 arg0) {
    D_0001617C = arg0;
}

extern "C" void func_0000B028(s32 mode, s32 a, s32 b, s32 c)
{
    func_00009FD8();
    D_00016190 = D_00015E34[mode];
    D_00016188 = mode;
    func_00009F7C();
}

s32 func_0000B074(void) {
    return D_00016168;
}

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001286C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001288C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000128B4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000128D4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000128F8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012918);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001293C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012960);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012988);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012998);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001299C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000129CC);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A04);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A14);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A28);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A40);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A50);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A88);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012AAC);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012AD4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012AF4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B18);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B38);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B80);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012BA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012BB8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012BE8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C20);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C30);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C44);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C94);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000EEB4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D00);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D18);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D30);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D48);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D60);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D78);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D90);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DC0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DD8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DF0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E08);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000F024);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E44);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E74);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E90);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000F070);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000F0E4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F0C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F1C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F2C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F3C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F4C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F7C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F8C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F9C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FAC);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FC0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FD8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FE8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FF8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001300C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000F224);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013048);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001304C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013050);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013054);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013058);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001305C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013060);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013064);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013068);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001306C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013070);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013074);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013078);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001307C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013080);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013084);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013088);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001308C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013090);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013094);
#endif

#if FW_VERSION == 150
extern "C" {
extern s32 D_00016140;
extern s32 D_00016188;
extern OskStrList *D_00015E34[];
extern s32 D_00015DF8[];
void func_0000EDB8(u8 *, s32, s32);
}

extern "C" void func_0000AE78(void *ctx, const OskHostFuncs *funcs)
{
    if (D_00016140 < 0) {
        return;
    }
    if (D_00016140++ > 0) {
        return;
    }
    D_0001D780 = ctx;
    D_0000F364 = *funcs;
    for (s32 i = 0; i < 15; i++) {
        func_0000B700(D_00015E34[i], D_00015DF8[i]);
    }
    D_00016190 = D_00015E34[0];
    D_0000F390 = 0;
    D_0000F394 = 0;
    D_00016188 = 0;
    func_00009F7C();
}

extern "C" void func_0000AF80(void) {
    if (D_00016140 < 0) {
        return;
    }
    if (--D_00016140 > 0) {
        return;
    }
    for (s32 i = 0; i < 15; i++) {
        func_0000B788(D_00015E34[i], D_00015DF8[i]);
    }
    func_0000EDB8((u8 *) &D_0000F364, 0, 0x24);
}

void func_0000B01C(s32 arg0) {
    D_0001617C = arg0;
}

extern "C" void func_0000B028(s32 mode, s32 a, s32 b, s32 c)
{
    func_00009FD8();
    D_00016190 = D_00015E34[mode];
    D_00016188 = mode;
    func_00009F7C();
}

s32 func_0000B074(void) {
    return D_00016168;
}

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001286C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001288C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000128B4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000128D4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000128F8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012918);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001293C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012960);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012988);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012998);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001299C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000129CC);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A04);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A14);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A28);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A40);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A50);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A88);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012AAC);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012AD4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012AF4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B18);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B38);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B80);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012BA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012BB8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012BE8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C20);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C30);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C44);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C94);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000EEB4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D00);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D18);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D30);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D48);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D60);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D78);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D90);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DC0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DD8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DF0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E08);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000F024);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E44);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E74);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E90);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000F0B0_v150);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000F0E4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F0C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F1C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F2C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F3C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F4C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F7C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F8C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F9C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FAC);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FC0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FD8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FE8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FF8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001300C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000F224);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013048);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001304C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013050);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013054);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013058);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001305C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013060);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013064);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013068);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001306C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013070);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013074);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013078);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001307C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013080);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013084);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013088);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001308C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013090);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013094);
#endif

#if FW_VERSION < 150
void func_00009548(void *ctx, const OskHostFuncs *funcs)
{
    if (D_0000F360++ > 0) {
        return;
    }
    D_0001D780 = ctx;
    D_0000F364 = *funcs;
    func_0000E6A0(D_0000E48C, 0x15);
    func_0000E6A0(D_0000E684, 0x15);
    func_0000E6A0(D_0000E87C, 0x15);
    func_0000E6A0(D_0000EA74, 0x15);
    func_0000E6A0(D_0000EC6C, 0x15);
    func_0000E6A0(D_0000EE64, 0x15);
    D_0000F3A0[0] = 0x15; //P
    D_0000F3A0[1] = 0x15; //P
    D_0000F3A0[2] = 0x15; //P
    D_0000F3A0[3] = 0x15; //P
    D_0000F3A0[4] = 0x15; //P
    D_0000F3A0[5] = 0x15; //P
    D_0000F3B8 = D_0000F05C[0];
    D_0000F390 = 0;
    D_0000F394 = 0;
    D_0000F398 = 0;
    func_00009F7C();
}

void func_0000967C(void) {
    if (--D_0000F360 > 0) {
        return;
    }
    func_0000E7F0(D_0000E48C, 0x15);
    func_0000E7F0(D_0000E684, 0x15);
    func_0000E7F0(D_0000E87C, 0x15);
    func_0000E7F0(D_0000EA74, 0x15);
    func_0000E7F0(D_0000EC6C, 0x15);
    func_0000E7F0(D_0000EE64, 0x15);
    func_0000EDB8((u8 *) &D_0000F364, 0, sizeof(D_0000F364));
}
#endif

#if FW_VERSION == 103
void func_0000A504(s32 arg0) {
    D_00010538 = arg0;
}

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001286C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001288C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000128B4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000128D4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000128F8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012918);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001293C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012960);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012988);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012998);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001299C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000129CC);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A04);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A14);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A28);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A40);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A50);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A88);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012AAC);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012AD4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012AF4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B18);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B38);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B80);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012BA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012BB8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012BE8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C20);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C30);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C44);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C94);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000DE80);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D00);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D18);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D30);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D48);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D60);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D78);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D90);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DC0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DD8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DF0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E08);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000DFF0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E44);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E74);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E90);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000E07C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000E0B0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F0C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F1C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F2C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F3C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F4C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F7C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F8C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F9C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FAC);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FC0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FD8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FE8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FF8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001300C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000E1F0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013048);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000D290);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001304C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013050);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013054);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013058);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001305C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013060);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013064);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013068);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001306C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013070);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013074);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013078);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001307C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013080);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013084);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013088);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001308C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013090);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013094);
#endif

#if FW_VERSION == 102
void func_0000A504(s32 arg0) {
    D_00010538 = arg0;
}

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001286C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001288C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000128B4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000128D4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000128F8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012918);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001293C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012960);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012988);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012998);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001299C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000129CC);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A04);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A14);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A28);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A40);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A50);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A88);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012AAC);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012AD4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012AF4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B18);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B38);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B80);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012BA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012BB8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012BE8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C20);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C30);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C44);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C94);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000DE80);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D00);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D18);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D30);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D48);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D60);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D78);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D90);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DC0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DD8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DF0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E08);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000DFF0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E44);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E74);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E90);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000E07C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000E0B0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F0C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F1C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F2C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F3C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F4C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F7C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F8C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F9C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FAC);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FC0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FD8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FE8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FF8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001300C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000E1F0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013048);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000D290);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001304C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013050);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013054);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013058);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001305C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013060);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013064);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013068);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001306C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013070);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013074);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013078);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001307C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013080);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013084);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013088);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001308C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013090);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013094);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001286C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001288C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000128B4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000128D4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000128F8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012918);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001293C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012960);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012988);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012998);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001299C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_000129CC);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A04);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A14);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A28);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A40);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A50);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012A88);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012AAC);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012AD4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012AF4);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B18);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B38);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012B80);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012BA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012BB8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012BE8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C20);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C30);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C44);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012C94);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000CEFC);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D00);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D18);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D30);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D48);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D60);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D78);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012D90);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DC0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DD8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012DF0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E08);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000D06C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E44);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E74);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012E90);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000D0FC);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000D130);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F0C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F1C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F2C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F3C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F4C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F7C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F8C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012F9C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FAC);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FC0);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FD8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FE8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00012FF8);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001300C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000D268);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013048);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0000D290);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001304C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013050);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013054);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013058);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001305C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013060);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013064);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013068);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001306C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013070);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013074);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013078);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001307C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013080);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013084);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013088);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_0001308C);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013090);

INCLUDE_RODATA("nonmatchings/osk_plugin_009548", D_00013094);
#endif

#if FW_VERSION < 150
void func_00009724(s32 mode, s32, s32, s32)
{
    func_00009FD8();
    switch (mode) {
    case 1:
        D_0000F398 = 1;
        break;
    case 2:
        D_0000F398 = 2;
        break;
    case 3:
        D_0000F398 = 3;
        break;
    case 4:
        D_0000F398 = 4;
        break;
    case 5:
        D_0000F398 = 5;
        break;
    case 0:
    default:
        D_0000F398 = 0;
        break;
    }
    D_0000F3B8 = D_0000F05C[D_0000F398];
    func_00009F7C();
}

const char *func_000097DC(void) {
    return D_0000F388;
}
#endif

#if FW_VERSION < 150
void func_000097E8(const char *str) {
    s32 found = 0;
    if (str == 0) {
        return;
    }
    char buf[0x20];
    if (D_0000F364.cb20 != 0) {
        func_0000ED64(buf, 0x20, (s32)str);
        str = buf;
    }
    s32 len = sce_paf_private_strlen(str);
    for (s32 t = 0; !found; t++) {
        OskKeyChars *table = D_0000F05C[t];
        for (s32 i = 0; i < D_0000F3A0[t] && !found; i++) {
            if (table[i].chars != 0) {
                for (s32 j = 0; j < table[i].count; j++) {
                    const char *s = table[i].chars[j];
                    if (s != 0 && sce_paf_private_strncmp(s, str, len) == 0) {
                        D_0000F388 = s;
                        found = 1;
                        D_0000F398 = t;
                        D_0000F3B8 = D_0000F05C[t];
                        D_0000E480 = i;
                        break;
                    }
                }
            }
            if (!found) {
                if (table[i].alt == 0) continue;
                for (s32 j = 0; j < table[i].altCount && !found; j++) {
                    const char *s = table[i].alt[j];
                    if (s != 0) {
                        while (*(const u8 *)s != 0) {
                            if (sce_paf_private_strncmp(s, str, len) == 0) {
                                D_0000F388 = s;
                                found = 1;
                                D_0000F398 = t;
                                D_0000F3B8 = D_0000F05C[t];
                                D_0000E480 = i;
                                break;
                            }
                            s = func_0000E0B8(s);
                        }
                    }
                }
            }
        }
    }
}
#endif

extern "C" void func_0000A310(s32);

/* the key being cycled, "text was sent" and the two key handlers */
#if FW_VERSION < 150
#define OSK_LAST_KEY D_0000E480
#define OSK_KEY_SENT D_0000F38C
#define OSK_PUT_KEY func_0000A478
#define OSK_SEND_KEY func_0000A310
#else
#define OSK_LAST_KEY D_000109B8
#define OSK_KEY_SENT D_00016170
#define OSK_PUT_KEY func_0000BE88
#define OSK_SEND_KEY func_0000BC30
#endif

#if FW_VERSION < 201
extern "C" void func_00009A70(s32 key) {
    s32 f_digit = 0;
    s32 f_confirm = 0;
    s32 f_cancel = 0;
    s32 f_delete = 0;
    s32 mode = 1;
#if FW_VERSION >= 103
    s32 ret;
#endif

    switch (key) {
    case 6:
        mode = 1;
    case 2:
    do_mode:
#if FW_VERSION < 103
        func_00009FD8();
        if (mode == 1) {
            func_00009F7C();
            OSK_LAST_KEY = -1;
        }
        func_0000E8C4(mode, 1);
#else
        ret = func_00009FD8();
        if (mode == 1) {
            func_00009F7C();
            OSK_LAST_KEY = -1;
        }
        if (mode != 1) {
            func_0000E8C4(mode, 1);
        } else if (ret == 0) {
            func_0000E8C4(1, 1);
        }
#endif
        func_00009F7C();
        OSK_LAST_KEY = -1;
        return;
    case 0:
        f_cancel = 1;
        break;
    case 3:
        mode = 0;
        goto do_mode;
    case 4:
        mode = 2;
        goto do_mode;
    case 5:
        mode = 3;
        goto do_mode;
    case 1:
    case 7:
    case 8:
    default:
        func_00009FD8();
        func_00009F7C();
        OSK_LAST_KEY = -1;
        return;
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
        f_digit = 1;
        break;
    case 18:
        f_confirm = 1;
        break;
    case 19:
        f_digit = 1;
        break;
    case 20:
        f_delete = 1;
        break;
    }

    if (f_digit) {
        if (OSK_PUT_KEY(key, OSK_LAST_KEY) != 0) {
            OSK_LAST_KEY = key;
        } else {
            OSK_LAST_KEY = -1;
        }
    } else if (f_confirm) {
        if (OSK_LAST_KEY >= 0) {
            OSK_SEND_KEY(OSK_LAST_KEY);
            if (func_0000A1B8() != 0) {
                OSK_KEY_SENT = 1;
            }
        }
    } else if (f_cancel) {
        func_00009FD8();
        func_0000EAD8(1);
        func_0000E8C4(1, 1);
        func_00009F7C();
        OSK_LAST_KEY = -1;
    } else if (f_delete) {
        func_00009FD8();
        func_0000EBB8();
        func_0000E8C4(1, 1);
        func_00009F7C();
        OSK_LAST_KEY = -1;
    }
}
#endif

#if FW_VERSION < 103
extern const u32 osk_9a70_rodata_pad;
const u32 osk_9a70_rodata_pad = 0;
#endif

#if FW_VERSION < 201
void func_00009C00(s32 arg0, s32 arg1) {
    D_0000F390 = arg0;
    D_0000F394 = arg1;
}

void func_00009C14(void) {
    func_00009F7C();
}
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
extern "C" {
s32 func_0000B264(const u16 *a, const u16 *b) {
    while (*a != 0 && *b != 0) {
        s32 d = *a - *b;
        b++;
        a++;
        if (d != 0) {
            return d;
        }
    }
    if (*a != 0) {
        return 1;
    }
    if (*b != 0) {
        return -1;
    }
    return 0;
}

extern "C" const char *func_0000B2D0(const char **arr, s32 idx) {
    if (D_0001617C != 0) {
        return arr[__builtin_allegrex_max(idx, 0)];
    }
    return arr[0];
}

extern "C" const u16 *func_0000B2FC(const u16 **arr, s32 idx) {
    if (D_0001617C != 0) {
        return arr[__builtin_allegrex_max(idx, 0)];
    }
    return arr[0];
}

void func_0000B328(void) {

}
}
#endif

#if FW_VERSION == 102 || FW_VERSION == 103
extern "C" {
extern "C" const char *func_0000AA1C(const char **arr, s32 idx) {
    if (D_00010538 != 0) {
        return arr[__builtin_allegrex_max(idx, 0)];
    }
    return arr[0];
}

void func_0000AA48(void) {

}
}
#endif

#if FW_VERSION < 201
const char *func_0000E0B8(const u8 *s) {
    const u8 *ret;
    if (*s == 0) {
        ret = s;
        goto done;
    }
    do {
        u8 c = *s;
        s += ((c >= 0x81 && c <= 0x9F) | (c >= 0xE0 && c <= 0xFC));
        s++;
        ret = s + 1;
    } while (*s != 0);
done:
    return (const char *) ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" const u16 *func_0000B37C(const u16 *s) {
    u16 *p = s;
    while (*p != 0) {
        p++;
        if (*p == 0) {
            return p + 1;
        }
    }
    return p;
}
#endif

#if FW_VERSION < 150
s32 func_00009C7C(OskStrList *l)
{
    s32 i = 0;
    s32 n = 0;
    const u8 *p;

#if FW_VERSION < 150
    if (l->src == 0) {
        l->count = 0;
        l->count2 = 0;
        return 0;
    }
#endif
    while (1) {
        p = (const u8 *) l->src + i;
        if (*p != 0) {
            i += SJIS_LEAD(*p);
            n++;
        } else if (p[1] == 0) {
            break;
        }
        i++;
    }
    l->count = n;
    l->items = (const char **) D_0000F364.Alloc(D_0001D780, n * 4);
    i = 0;
    n = 0;
    while (1) {
        if (((const u8 *) l->src)[i] != 0) {
            l->items[n++] = &l->src[i];
            i += SJIS_LEAD(((const u8 *) l->src)[i]);
        } else if (((const u8 *) l->src)[i + 1] == 0) {
            break;
        }
        i++;
    }
    i = 0;
    n = 0;
    while (1) {
        p = (const u8 *) l->src2 + i;
        if (*p != 0) {
            i += SJIS_LEAD(*p);
        } else if (p[1] == 0) {
            n++;
            if (p[2] == 0) {
                break;
            }
        }
        i++;
    }
    l->count2 = n;
    l->items2 = (const char **) D_0000F364.Alloc(D_0001D780, n * 4);
    l->items2[0] = l->src2;
    i = 0;
    n = 0;
    while (1) {
        p = (const u8 *) l->src2 + i;
        if (*p != 0) {
            i += SJIS_LEAD(*p);
        } else if (p[1] == 0) {
            n++;
            if (p[2] == 0) {
                break;
            }
            l->items2[n] = (const char *) p + 2;
        }
        i++;
    }
    return 0;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_009548", func_00009C7C);
#endif

#if FW_VERSION == 150 || FW_VERSION == 152

s32 func_0000B59C(OskStrList *l)
{
    s32 i;
    s32 n = 0;
    const u16 *p = l->wsrc;

    while (1) {
        if (*p != 0) {
            n++;
        } else if (p[1] == 0) {
            break;
        }
        p++;
    }
    l->count = n;
    l->witems = (const u16 **) D_0000F364.Alloc(D_0001D780, n * 4);
    i = 0;
    n = 0;
    while (1) {
        if (l->wsrc[i] != 0) {
            l->witems[n++] = &l->wsrc[i];
        } else if (l->wsrc[i + 1] == 0) {
            break;
        }
        i++;
    }
    p = l->wsrc2;
    n = 0;
    while (1) {
        if (*p == 0 && p[1] == 0) {
            n++;
            if (p[2] == 0) {
                break;
            }
        }
        p++;
    }
    l->count2 = n;
    l->witems2 = (const u16 **) D_0000F364.Alloc(D_0001D780, n * 4);
    l->witems2[0] = l->wsrc2;
    i = 0;
    n = 0;
    while (1) {
        if (l->wsrc2[i] == 0 && l->wsrc2[i + 1] == 0) {
            n++;
            if (l->wsrc2[i + 2] == 0) {
                break;
            }
            l->witems2[n] = &l->wsrc2[i + 2];
        }
        i++;
    }
    return 0;
}

s32 func_0000B700(OskStrList *lists, s32 n)
{
    s32 i;

    for (i = 0; i < n; i++) {
        if (lists[i].src == 0 && lists[i].wsrc == 0) {
            lists[i].count = 0;
            lists[i].count2 = 0;
        } else if (lists[i].src != 0) {
            func_00009C7C(&lists[i]);
        } else {
            func_0000B59C(&lists[i]);
        }
    }
    return 0;
}

void func_0000B788(OskStrList *lists, s32 n)
{
    s32 i;

    for (i = 0; i < n; i++) {
        OskStrList *l = &lists[i];

        if (l->src != 0) {
            if (l->items != 0) {
                D_0000F364.Free(D_0001D780, l->items);
                l->items = 0;
            }
            if (l->items2 != 0) {
                D_0000F364.Free(D_0001D780, l->items2);
                l->items2 = 0;
            }
        }
        if (l->wsrc != 0) {
            if (l->witems != 0) {
                D_0000F364.Free(D_0001D780, l->witems);
                l->witems = 0;
            }
            if (l->witems2 != 0) {
                D_0000F364.Free(D_0001D780, l->witems2);
                l->witems2 = 0;
            }
        }
        l->count = 0;
        l->count2 = 0;
    }
}
#endif

#if FW_VERSION < 150
s32 func_0000E6A0(OskStrList *lists, s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        func_00009C7C(&lists[i]);
    }
    return 0;
}

void func_0000E7F0(OskStrList *lists, s32 n)
{
    s32 i;

    for (i = 0; i < n; i++) {
        OskStrList *l = &lists[i];

        if (l->src == 0) {
            continue;
        }
        if (l->items != 0) {
            D_0000F364.Free(D_0001D780, l->items);
            l->items = 0;
        }
        l->count = 0;
        if (l->items2 != 0) {
            D_0000F364.Free(D_0001D780, l->items2);
            l->items2 = 0;
        }
        l->count2 = 0;
    }
}
#endif

#if FW_VERSION < 150
void func_00009F7C(void)
{
    D_0000E480 = -1;
    D_0000F388 = 0;
    D_0000F38C = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00009F7C(void)
{
    D_000109B8 = -1;
    D_00016168 = 0;
    D_0001616C = 0;
    D_00016170 = 0;
}
#endif

#if FW_VERSION < 201
void func_0000E8C4(s32 a, s32 b)
{
    if (D_0000F364.cb18 != 0) {
        D_0000F364.cb18(D_0001D780, a, b);
    }
}
#endif

#if FW_VERSION < 150
s32 func_00009FD8(void) {
    if (D_0000F388 == 0) {
        return 0;
    }
    if (D_0000F364.cb0C == 0) {
        return 0;
    }
    if (D_0000F364.Convert != 0) {
        char buf[64];
        return D_0000F364.cb0C(D_0001D780, func_0000A240(buf, 64, D_0000F388));
    }
    return D_0000F364.cb0C(D_0001D780, D_0000F388);
}
#elif FW_VERSION < 201
s32 func_00009FD8(void) {
    s32 ret = 0;

    if (D_0000F364.cb0C == 0) {
        return 0;
    }
    {
        if (D_00016168 != 0) {
            if (D_0000F364.Convert != 0) {
                char buf[64];
                ret = D_0000F364.cb0C(D_0001D780, func_0000A240(buf, 64, D_00016168));
            } else {
                ret = D_0000F364.cb0C(D_0001D780, D_00016168);
            }
        } else if (D_0001616C != 0) {
            ret = D_0000F364.cb0C(D_0001D780, (const char *) D_0001616C);
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 100
void func_0000EAD8(s32 a)
{
    OskHostFuncs *f = &D_0000F364;
    char buf[64];

    if (f->cb0C != 0) {
        if (f->Convert != 0) {
            f->cb0C(D_0001D780, func_0000A240(buf, sizeof(buf), D_0000E484));
        } else {
            f->cb0C(D_0001D780, D_0000E484);
        }
    }
    if (D_0000F364.cb10 != 0) {
        D_0000F364.cb10(D_0001D780, a);
    }
}
#elif FW_VERSION < 201
extern "C" {
extern s32 D_000101F0[];
extern const char D_0000F404[];
extern const char D_0000F408[];
}
void func_0000EAD8(s32 a)
{
    OskHostFuncs *f = &D_0000F364;
    char buf[64];
    const char *str = D_000101F0[D_0000F398] != 0 ? D_0000F408 : D_0000F404;

    if (f->cb0C != 0) {
        if (f->Convert != 0) {
            f->cb0C(D_0001D780, func_0000A240(buf, sizeof(buf), str));
        } else {
            f->cb0C(D_0001D780, str);
        }
    }
    if (D_0000F364.cb10 != 0) {
        D_0000F364.cb10(D_0001D780, a);
    }
}
#endif

#if FW_VERSION < 201
void func_0000EBB8(void)
{
    OskHostFuncs *f = &D_0000F364;
    char buf[64];

    if (f->cb0C != 0) {
        if (f->Convert != 0) {
            f->cb0C(D_0001D780, func_0000A240(buf, sizeof(buf), D_0000E488));
        } else {
            f->cb0C(D_0001D780, D_0000E488);
        }
    }
    if (D_0000F364.cb14 != 0) {
        D_0000F364.cb14(D_0001D780);
    }
}
#endif

#if FW_VERSION < 150
s32 func_0000A1B8(void) {
    if (D_0000F388 == 0) {
        return 0;
    }
    if (D_0000F364.cb08 == 0) {
        return 0;
    }
    if (D_0000F364.Convert != 0) {
        char buf[64];
        return D_0000F364.cb08(D_0001D780, func_0000A240(buf, 64, D_0000F388));
    }
    return D_0000F364.cb08(D_0001D780, D_0000F388);
}
#elif FW_VERSION < 201
s32 func_0000A1B8(void) {
    s32 ret = 0;

    if (D_0000F364.cb08 != 0) {
        if (D_00016168 != 0) {
            if (D_0000F364.Convert != 0) {
                char buf[64];
                ret = D_0000F364.cb08(D_0001D780, func_0000A240(buf, 64, D_00016168));
            } else {
                ret = D_0000F364.cb08(D_0001D780, D_00016168);
            }
        } else if (D_0001616C != 0) {
            ret = D_0000F364.cb08(D_0001D780, (const char *) D_0001616C);
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
char *func_0000A240(char *dst, s32 size, const char *src)
{
    if (D_0000F364.Convert != 0) {
        D_0000F364.Convert(D_0001D780, dst, size, src);
    }
    return dst;
}
#endif

#if FW_VERSION < 150
void *func_0000ED64(void *a, s32 b, s32 c)
{
    if (D_0000F364.cb20 != 0) {
        D_0000F364.cb20(D_0001D780, a, b, c);
    }
    return a;
}
#endif

#if FW_VERSION < 201
void func_0000EDB8(u8 *dst, s32 c, s32 n)
{
    while (n-- != 0) {
        *dst++ = c;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000BC30(s32 key)
{
    s32 i;
    s32 found = 0;

    if (D_00016190[key].src != 0) {
        const char *s;

        if (D_00016168 == 0) {
            return;
        }
        if (D_00016190[key].src2 == 0) {
            return;
        }
        for (i = 0; !found && i < D_00016190[key].count2; i++) {
            const char **alt = &D_00016190[key].items2[i];

            s = *alt;
            if (s == NULL) {
                return;
            }
            while (*(const u8 *)s != 0 && !found) {
                if (sce_paf_private_strcmp(D_00016168, s) == 0) {
                    s = func_0000E0B8(s);
                    if (*(const u8 *)s == 0) {
                        s = *alt;
                    }
                    found = 1;
                } else {
                    s = func_0000E0B8(s);
                }
            }
        }
        if (found) {
            D_00016168 = s;
        }
    } else if (D_00016190[key].wsrc != 0) {
        const u16 *s;

        if (D_0001616C == 0) {
            return;
        }
        if (D_00016190[key].wsrc2 == 0) {
            return;
        }
        for (i = 0; !found && i < D_00016190[key].count2; i++) {
            const u16 **alt = &D_00016190[key].witems2[i];

            s = *alt;
            if (s == NULL) {
                return;
            }
            while (*s != 0 && !found) {
                if (func_0000B264(D_0001616C, s) == 0) {
                    s = func_0000B37C(s);
                    if (*s == 0) {
                        s = *alt;
                    }
                    found = 1;
                } else {
                    s = func_0000B37C(s);
                }
            }
        }
        if (found) {
            D_0001616C = s;
        }
    }
}

s32 func_0000BE88(s32 key, s32 prev)
{
    if (D_00016170 != 0) {
        func_00009FD8();
        func_00009F7C();
        if (D_00016190[key].items != 0) {
            D_00016168 = func_0000B2D0(D_00016190[key].items, D_00016190[key].unk04);
        } else if (D_00016190[key].witems != 0) {
            D_0001616C = func_0000B2FC(D_00016190[key].witems, D_00016190[key].unk04);
        }
    } else if (prev == key) {
        if (D_00016190[key].items != 0) {
            D_00016168 = func_0000E0B8(D_00016168);
            if (*D_00016168 == 0) {
                D_00016168 = D_00016190[key].items[0];
            }
        } else if (D_00016190[key].witems != 0) {
            D_0001616C = func_0000B37C(D_0001616C);
            if (*D_0001616C == 0) {
                D_0001616C = D_00016190[key].witems[0];
            }
        }
    } else {
        func_00009FD8();
        if (D_00016190[key].items != 0) {
            D_00016168 = func_0000B2D0(D_00016190[key].items, D_00016190[key].unk04);
        } else if (D_00016190[key].witems != 0) {
            D_0001616C = func_0000B2FC(D_00016190[key].witems, D_00016190[key].unk04);
        }
    }
    if (func_0000A1B8() != 0) {
        if (D_00016190[key].count >= 2) {
            return 1;
        }
        func_00009FD8();
    }
    func_00009F7C();
    return 0;
}
#endif

#if FW_VERSION < 150
/* move to the entry after the current one in the key's alternative lists */
extern "C" void func_0000A310(s32 key)
{
    const char *s;
    s32 found = 0;

    if (D_0000F388 == 0) {
        return;
    }
    if (D_0000F3B8[key].unk08 == 0) {
        return;
    }
    for (s32 i = 0; !found && i < D_0000F3B8[key].altCount; i++) {
        const char **alt = &D_0000F3B8[key].alt[i];

        s = *alt;
        if (s == NULL) {
            return;
        }
        while (*(const u8 *)s != 0 && !found) {
            if (sce_paf_private_strcmp(D_0000F388, s) == 0) {
                s = func_0000E0B8(s);
                if (*(const u8 *)s == 0) {
                    s = *alt;
                }
                found = 1;
            } else {
                s = func_0000E0B8(s);
            }
        }
    }
    if (found) {
        D_0000F388 = s;
    }
}
#endif

/* 1.02+ keys can start on a character other than their first one */
#if FW_VERSION < 102
#define OSK_FIRST_CHAR(k) (k).chars[0]
#else
#define OSK_FIRST_CHAR(k) func_0000AA1C((k).chars, (k).first)
#endif

#if FW_VERSION < 150
s32 func_0000A478(s32 key, s32 prev)
{
    if (D_0000F38C != 0) {
        func_00009FD8();
        func_00009F7C();
        D_0000F388 = OSK_FIRST_CHAR(D_0000F3B8[key]);
    } else if (prev == key) {
        D_0000F388 = func_0000E0B8(D_0000F388);
        if (*D_0000F388 == 0) {
            D_0000F388 = D_0000F3B8[key].chars[0];
        }
    } else {
        func_00009FD8();
        D_0000F388 = OSK_FIRST_CHAR(D_0000F3B8[key]);
    }
    if (func_0000A1B8() != 0) {
        if (D_0000F3B8[key].count >= 2) {
            return 1;
        }
        func_00009FD8();
    }
    func_00009F7C();
    return 0;
}
#endif
