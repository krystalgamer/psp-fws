/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION == 100
void func_0003245C(void *arg0) {
    _ZN14Class_0005CF48C2Ev(arg0);
    M2C_FIELD(arg0, s32 *, 0x58) = 0x80;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0005E558;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
}

void func_0003249C(void *arg0) {
    _ZN14Class_0005CF48C2Ev(arg0);
    M2C_FIELD(arg0, s32 *, 0x58) = 0x80;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0005E558;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", _ZN14Class_00062E20D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00032538);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00032594);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_000325F8);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_0003266C);

Class_00062130_b3::~Class_00062130_b3() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003245C", D_0005E500);

__asm__(".globl _ZTV16Class_0005E500_2\n_ZTV16Class_0005E500_2 = D_0005E500 - 8\n");

__asm__(".globl _ZTV16Class_0005E500_2\n_ZTV16Class_0005E500_2 = D_0005E500 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0003245C", D_0005E528);

__asm__(".globl _ZTV17Class_0005E528_b2\n_ZTV17Class_0005E528_b2 = D_0005E528 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0003245C", D_0005E538);

__asm__(".globl _ZTV17Class_0005E538_b2\n_ZTV17Class_0005E538_b2 = D_0005E538 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0003245C", D_0005E548);

INCLUDE_RODATA("nonmatchings/music_plugin_0003245C", D_0005E558);

INCLUDE_RODATA("nonmatchings/music_plugin_0003245C", D_0005E5A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0003245C", D_0005E5B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0003245C", D_0005E5BC);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00032768);

extern "C" s32 func_00032C90(s32, s32);

extern "C" s32 func_00032C5C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1 = 0;
    if (arg2 == 1) {
        var_v1 = func_00032C90(arg0, arg1);
    }
    return var_v1;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003245C", D_0005E5E4);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00032C90);

s32 func_00032CEC(void) {
    return 0x8000FFFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00032CF8);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00033488);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00033648);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00033734);

Class_0005E670::Class_0005E670() {
    this->unk58 = 0;
    this->unk4 = 2;
}

Class_0005E670::~Class_0005E670() {
}

Class_0005E708::Class_0005E708() {
}

Class_0005E708::~Class_0005E708() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003245C", D_0005E618);

__asm__(".globl _ZTV17Class_00062130_b3\n_ZTV17Class_00062130_b3 = D_0005E618 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0003245C", D_0005E670);

__asm__(".globl _ZTV14Class_0005E670\n_ZTV14Class_0005E670 = D_0005E670 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00033988);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00033AA8);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00033D30);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00033DB0);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00034274);

INCLUDE_RODATA("nonmatchings/music_plugin_0003245C", D_0005E6A4);

INCLUDE_RODATA("nonmatchings/music_plugin_0003245C", D_0005E6B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0003245C", D_0005E6CC);

INCLUDE_RODATA("nonmatchings/music_plugin_0003245C", D_0005E6D8);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00034608);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_000347F0);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_000348C8);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00034CA8);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00035030);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_000353B8);

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_000357DC);

Class_0005E718::Class_0005E718() : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0) {
}

Class_0005E718::~Class_0005E718() {
    func_00035B00((s32) this);
    func_00035C84((s32) this);
}

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00035A8C);

extern "C" s32 func_00035B00(s32 arg0) {
    s32 ret = 0x8000FFFF;
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        sceIoClose(M2C_FIELD(arg0, s32 *, 8));
        M2C_FIELD(arg0, u8 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        ret = 0;
    }
    return ret;
}

s32 func_00035B4C(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x8000FFFF;
    if ((M2C_FIELD(arg0, u8 *, 4) != 0) && ((M2C_FIELD(arg0, s32 *, 0x10) >= arg1) || (func_00035C84((s32) arg0), temp_v0 = func_00035C14((s32) arg0, arg1), var_v1 = temp_v0, (temp_v0 >= 0)))) {
        M2C_FIELD(arg0, s32 *, 0x14) = sceIoRead(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, void **, 0xC), (u32) arg1);
        var_v1 = 0;
    }
    return var_v1;
}

extern "C" s32 func_00035BD0(s32 arg0, s32 off, s32 whence) {
    s64 r = sceIoLseek(((s32 *)arg0)[2], off, whence);
    return r < 0 ? -0x7FFFBFFB : 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00035C14);

extern "C" s32 func_00035C84(s32 arg0) {
    s32 p = M2C_FIELD(arg0, s32 *, 0xC);
    if (__builtin_expect(p != 0, 0)) {
        sce_paf_private_free((void *)p);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    return 0;
}

u8 func_00035CCC(s32 *arg0, s32 arg1) {
    u8 r = 0;
    if (arg1 >= 0 && arg0[5] >= arg1 + 1) {
        r = ((u8 *) arg0[3])[arg1];
    }
    return r;
}

s32 func_00035CFC(void *arg0, s32 arg1) {
    s32 var_v1;
    void *temp_v0;

    var_v1 = 0;
    if ((arg1 >= 0) && (M2C_FIELD(arg0, s32 *, 0x14) >= (arg1 + 2))) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0xC) + arg1;
        var_v1 = (M2C_FIELD(temp_v0, u8 *, 0) << 8) | M2C_FIELD(temp_v0, u8 *, 1);
    }
    return var_v1;
}

s32 func_00035D38(void *arg0, s32 arg1) {
    s32 var_a2;
    void *temp_v1;

    var_a2 = 0;
    if ((arg1 >= 0) && (M2C_FIELD(arg0, s32 *, 0x14) >= (arg1 + 4))) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 0xC) + arg1;
        var_a2 = (M2C_FIELD(temp_v1, u8 *, 0) << 0x18) | (M2C_FIELD(temp_v1, u8 *, 1) << 0x10) | (M2C_FIELD(temp_v1, u8 *, 2) << 8) | M2C_FIELD(temp_v1, u8 *, 3);
    }
    return var_a2;
}

s32 func_00035D8C(const char *arg0) {
    s32 buf[0x18];
    s32 r = sceIoGetstat(arg0, buf);
    if (r < 0) {
        return r;
    }
    return buf[2];
}

Class_0005E738::Class_0005E738() {
    M2C_FIELD(this, s32 *, 0x28) = 0;
}

Class_0005E738::~Class_0005E738() {
}

extern "C" s32 func_00035EA8(void *arg0) {
    s32 r;
    if ((r = func_000363AC(arg0)) < 0) {
        return r;
    }
    ((s32 *)arg0)[10] = func_00035CFC(arg0, 0x16);
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_00035EF0);

void Arr_00035FC8::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

void func_0003601C(void **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32, s32), 0x24)(arg0, 0x20, arg1, arg2);
}

void func_00036048(void **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32, s32), 0x24)(arg0, 0x120, arg1, arg2);
}

Class_0005E768::Class_0005E768() : unk28(0), unk2C(0x190) {
}

Class_0005E768::~Class_0005E768() {
}

extern "C" s32 func_00036174(void *arg0) {
    s32 r;
    if ((r = func_000363AC(arg0)) < 0) {
        return r;
    }
    ((s32 *)arg0)[10] = func_00035CFC(arg0, 0x16);
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003245C", func_000361BC);

Class_0005E798::Class_0005E798() : unk18(0), unk1C(0), unk20(0), unk24(0) {
}

Class_0005E798::~Class_0005E798() {
}
#endif
