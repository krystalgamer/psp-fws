/* lang: c++ */
/* cflags[100,103,150,152]: -O2 */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00044830);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_000448EC);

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

#if FW_VERSION == 100
extern void (*D_0006310C)(void);
extern "C" void func_00044EE4(void) {
    if (D_0006310C != 0) {
        D_0006310C();
    }
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00044EE4);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00044F18);
#endif

#if FW_VERSION == 100
void func_00044F18(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_00063114);
    D_00063124 = D_00061C80;
    D_00061C8C = arg1;
    func_0002DA7C(&D_0006311C, D_00061C94);
    func_0002DC98((s32) &D_00063114);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00044F84);
#endif

#if FW_VERSION == 100
void func_00044F84(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_00063114);
    D_00063124 = D_00061C81;
    D_00061C8C = arg1;
    func_0002DA7C(&D_0006311C, D_00061C98);
    func_0002DC98((s32) &D_00063114);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00044FF0);
#endif

#if FW_VERSION == 100
void func_00044FF0(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_00063114);
    D_00063124 = D_00061C82;
    D_00061C8C = arg1;
    func_0002DA7C(&D_0006311C, D_00061C9C);
    func_0002DC98((s32) &D_00063114);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_044830", func_0004505C);
#endif

#if FW_VERSION == 100
void func_0004505C(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_00063114);
    D_00063124 = D_00061C83;
    D_00061C8C = arg1;
    func_0002DA7C(&D_0006311C, D_00061CA0);
    func_0002DC98((s32) &D_00063114);
}
#endif

#if FW_VERSION < 201
void func_000450C8(s32 arg0, s32 arg1, s32 arg2) {
    func_0002DC5C((s32) &D_00063114);
    D_00063124 = D_00061C84;
    D_00061C88 = arg1;
    D_00061C8C = arg2;
    func_0002DA7C(&D_0006311C, D_00061CA4);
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

#if FW_VERSION < 152
s32 func_000459E8(void) {
    return (D_00063100 == 0) ? 0x961D : 0x961F;
}

s32 func_00045A04(void) {
    return (-(D_00063100 != 0) & 0xFFFF69E3) + 0x961D;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00045A2C);

INCLUDE_RODATA("nonmatchings/music_plugin_044830", D_0005FB00);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
__asm__(".globl _ZTV16Class_0005FB00_2\n_ZTV16Class_0005FB00_2 = D_0005FB00 - 8\n");
#endif

#if FW_VERSION < 150
__asm__(".globl _ZTV14Class_0005FB00\n_ZTV14Class_0005FB00 = D_0005FB00 - 8\n");
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
__asm__(".globl _ZTV16Class_0005FB00_2\n_ZTV16Class_0005FB00_2 = D_0005FB00 - 8\n");
#endif

#if FW_VERSION < 150
__asm__(".globl _ZTV14Class_0005FB00\n_ZTV14Class_0005FB00 = D_0005FB00 - 8\n");
#endif

#if FW_VERSION < 201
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
    M2C_FIELD(this, s32 *, 4) = 0;
}

Class_0005FC88::~Class_0005FC88() {
}
#endif

#if FW_VERSION < 152
s32 *func_00045C34(void) {
    return &D_0006312C;
}
#endif

#if FW_VERSION == 152
M2C_UNK *func_00045C34(void) {
    return &D_0006312C;
}
#endif

#if FW_VERSION < 201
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

__asm__(".globl _ZTV14Class_0005FC48\n_ZTV14Class_0005FC48 = D_0005FC48 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_044830", D_0005FC88);

__asm__(".globl _ZTV14Class_0005FC88\n_ZTV14Class_0005FC88 = D_0005FC88 - 8\n");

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

#if FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_044830", func_0004681C);
#endif

#if FW_VERSION == 152
s32 func_0004681C(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
void func_0004699C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
}

s32 func_000469A4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x48);
}

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_000469AC);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00046A28);

s32 func_00046AA4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4C);
}

s32 func_00046AAC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x50);
}

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00046AB4);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00046B68);

extern "C" s32 func_000475A0_ret(void *) __asm__("func_000475A0");
extern "C" s32 func_00046BD4(s32 *arg0) {
    s32 ret = 4;
    void *p = (void *) arg0[0x1A];
    if (p != 0) {
        if (func_000475A0_ret(p) < 0) {
            ret = 0x11;
        } else {
            arg0[0x16] = 0;
            ret = 0;
        }
    }
    return ret;
}

extern "C" s32 func_000475BC_ret(void *) __asm__("func_000475BC");

extern "C" s32 func_00046C20(void *arg0) {
    s32 ret = 4;
    void *p = M2C_FIELD(arg0, void **, 0x68);
    if (p != 0) {
        s32 r = func_000475BC_ret(p);
        ret = 0;
        if (r < 0) ret = 0x12;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00046C64);

s32 func_000472B4(void *arg0, s32 arg1) {
    s32 temp_s1;

    func_000475A0(M2C_FIELD(arg0, s32 *, 0x68));
    temp_s1 = func_00047B98(M2C_FIELD(arg0, s32 *, 0x68), arg1);
    func_000475BC(M2C_FIELD(arg0, s32 *, 0x68));
    return temp_s1;
}
#endif
