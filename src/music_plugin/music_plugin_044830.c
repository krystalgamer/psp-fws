/* lang: c++ */
/* cflags[100,103,150,152]: -O2 */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern const char D_0005FB70[];
extern const char D_0005FB8C[];
extern const char D_0005FBA8[];
extern const char D_0005FBCC[];
extern const char D_0005FBF0[];
extern "C" s32 func_0002DCD4(const char *, s32 *, s32 (*)(s32, void *), s32, void *, s32, s32);

Class_0005FC48::Class_0005FC48(s32 prio)
    : evf((void *)D_0005FB70), sema(D_0005FB8C), m18(0), m1C(0), m20(-1),
      evf2((void *)D_0005FBA8), sema2(D_0005FBCC), m34(0) {
    Class_0005FC48 *self = this;
    func_0002DCD4(D_0005FBF0, &thid, (s32 (*)(s32, void *))func_00044C68, 4, &self, prio, 0x10000);
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00044830);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_000448EC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_044830", _ZN14Class_0005FC48D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_044830", _ZN14Class_0005FC48D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_044830", _ZN14Class_0005FC48D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00044BE4);

s32 func_00044C68(s32 arg0, s32 *arg1) {
    s32 p;

    p = *arg1;
    func_00044CA8(p);
    func_0002DD6C(p + 0x24, p + 0x2C, p + 0x34);
    return 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00044CA8);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00044DA8);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00044E60);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00044EE4);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00044F18);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00044F84);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00044FF0);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_0004505C);

void func_000450C8(s32 arg0, s32 arg1, s32 arg2) {
    func_0002DC5C((s32) &D_00063114);
    D_00063124 = D_00061C84;
    D_00061C88 = arg1;
    D_00061C8C = arg2;
    func_0002DA7C((MusicMainObj *)(&D_0006311C), D_00061CA4);
    func_0002DC98((s32) &D_00063114);
}

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00045148);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00045250);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_000453A0);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00045574);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_000456A8);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_0004576C);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_000458DC);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00049240);

s32 func_00049258(void) {
    return (D_00063100 != 0) ? 0 : 0x961D;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_000459E8(void) {
    return (D_00063100 == 0) ? 0x961D : 0x961F;
}

s32 func_00045A04(void) {
    return (-(D_00063100 != 0) & 0xFFFF69E3) + 0x961D;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00045A2C);

INCLUDE_RODATA("nonmatchings/music_plugin_044830", D_0005FB00);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#endif

#if FW_VERSION == 103
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#endif

#if FW_VERSION == 103
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_044830", D_0005FB70);

INCLUDE_RODATA("nonmatchings/music_plugin_044830", D_0005FB8C);

INCLUDE_RODATA("nonmatchings/music_plugin_044830", D_0005FBA8);

INCLUDE_RODATA("nonmatchings/music_plugin_044830", D_0005FBCC);

INCLUDE_RODATA("nonmatchings/music_plugin_044830", D_0005FBF0);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00045AD0);

void func_00045B84(void) {
    func_00045AD0(1, 0xFFFF);
}

void func_00045BA4(void) {
    func_00045AD0(0, 0xFFFF);
}

Class_0005FC88::Class_0005FC88() {
    this->unk4 = 0;
}

Class_0005FC88::~Class_0005FC88() {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 *func_00045C34(void) {
    return (s32 *)&D_0006312C;
}
#endif

#if FW_VERSION == 152
M2C_UNK *func_00045C34(void) {
    return (M2C_UNK *)&D_0006312C;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00045C40);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_000460E0);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_000461E0);

void func_0004625C(void) {
    func_000461E0(1, 0xFFFF);
}

void func_0004627C(void) {
    func_000461E0(0, 0xFFFF);
}

INCLUDE_RODATA("nonmatchings/music_plugin_044830", D_0005FC48);


INCLUDE_RODATA("nonmatchings/music_plugin_044830", D_0005FC88);


INCLUDE_ASM("nonmatchings/music_plugin_044830", func_0004629C);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00046310);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00046384);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_000463F8);

Class_0005FCC0::~Class_0005FCC0() {
    if (unk68 != 0) {
        delete unk68;
        unk68 = 0;
    }
    if (unk6C != 0) {
        delete unk6C;
        unk68 = 0;
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00046618);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_044830", func_0004681C);
#endif

#if FW_VERSION == 152
s32 func_0004681C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0004699C(MusicDecCtx *arg0, s32 arg1) {
    arg0->unk48 = arg1;
}

s32 func_000469A4(MusicDecCtx *arg0) {
    return arg0->unk48;
}

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_000469AC);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00046A28);

s32 func_00046AA4(MusicDecCtx *arg0) {
    return arg0->unk4C;
}

s32 func_00046AAC(MusicMainObj *arg0) {
    return arg0->unk50;
}

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00046AB4);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00046B68);


extern "C" s32 func_00046BD4(s32 *arg0) {
    s32 ret = 4;
    void *p = (void *) arg0[0x1A];
    if (p != 0) {
        if (((s32 (*)(void *))func_000475A0)(p) < 0) {
            ret = 0x11;
        } else {
            arg0[0x16] = 0;
            ret = 0;
        }
    }
    return ret;
}


extern "C" s32 func_00046C20(MusicDecCtx *arg0) {
    s32 ret = 4;
    void *p = arg0->unk68;
    if (p != 0) {
        s32 r = ((s32 (*)(void *))func_000475BC)(p);
        ret = 0;
        if (r < 0) ret = 0x12;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00046C64);

u8 *func_000472B4(MusicMainObj *arg0, s32 *arg1) {
    u8 *temp_s1;

    func_000475A0(arg0->unk68);
    temp_s1 = func_00047B98((struct Oma47C28 *) arg0->unk68, arg1);
    func_000475BC(arg0->unk68);
    return temp_s1;
}
#endif

#if FW_VERSION == 100
Class_0005FC48::~Class_0005FC48() {
    func_0002DC5C((volatile s32 *) &sema);
    m18 = 1;
    func_0002DA7C((MusicMainObj *)(&evf), -1);
    func_0002DC98((s32) &sema);
    func_0002DDA8(thid, &evf2, &sema2, (void *) &m34);
}
#endif
