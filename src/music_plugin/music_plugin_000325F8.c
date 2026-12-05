/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_000325F8);

extern "C" s32 D_0005E618;
void func_0003266C(void *a0) {
    char *arg0 = (char *)a0;
    s32 *p;
    s32 v;
    func_0003245C(arg0);
    *(char **)arg0 = (char *)&D_0005E618;
    *(s32 *)(arg0 + 0x80) = 1;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema((char *)&D_0005E5A8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x84) = p;
}

Class_00062130_b3::~Class_00062130_b3() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E500);

__asm__(".globl _ZTV16Class_0005E500_2\n_ZTV16Class_0005E500_2 = D_0005E500 - 8\n");

__asm__(".globl _ZTV16Class_0005E500_2\n_ZTV16Class_0005E500_2 = D_0005E500 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E528);

__asm__(".globl _ZTV17Class_0005E528_b2\n_ZTV17Class_0005E528_b2 = D_0005E528 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E538);

__asm__(".globl _ZTV17Class_0005E538_b2\n_ZTV17Class_0005E538_b2 = D_0005E538 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E548);

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E558);

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E5A8);

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E5B8);

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E5BC);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00032768);

extern "C" s32 func_00032C90(s32, s32);

extern "C" s32 func_00032C5C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1 = 0;
    if (arg2 == 1) {
        var_v1 = func_00032C90(arg0, arg1);
    }
    return var_v1;
}

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E5E4);

extern const char k_5E5F8[4] __asm__("D_0005E5F8") = "/";
extern "C" s32 func_00032C90(s32 arg0, s32 arg1) {
    s32 r = 0;
    if (arg1 == 2) {
        r = (s32)new (operator new(0x1C)) Class_0005E548((s32)k_5E5F8, 1, 1);
    }
    return r;
}

s32 func_00032CEC(void) {
    return 0x8000FFFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00032CF8);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00033488);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00033648);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00033734);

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

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E618);

__asm__(".globl _ZTV17Class_00062130_b3\n_ZTV17Class_00062130_b3 = D_0005E618 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E670);

__asm__(".globl _ZTV14Class_0005E670\n_ZTV14Class_0005E670 = D_0005E670 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00033988);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00033AA8);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00033D30);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00033DB0);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00034274);

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E6A4);

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E6B8);

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E6CC);

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E6D8);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00034608);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_000347F0);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_000348C8);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00034CA8);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00035030);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_000353B8);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_000357DC);

Class_0005E718::Class_0005E718() : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0) {
}

Class_0005E718::~Class_0005E718() {
    func_00035B00((s32) this);
    func_00035C84((s32) this);
}

extern "C" s32 func_00035A8C(u8 *arg0, const char *arg1) {
    s32 r = 0x80070057;
    if (arg1 != 0) {
        r = 0x8000FFFF;
        if (arg0[4] == 0) {
            s32 fd = sceIoOpen(arg1, 1, 0);
            *(s32 *)(arg0 + 8) = fd;
            r = 0x80070005;
            if (fd >= 0) {
                arg0[4] = 1;
                r = 0;
            }
        }
    }
    return r;
}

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

extern "C" void *sce_paf_private_memalign(s32, s32);
extern "C" s32 func_00035C14(s32 arg0, s32 arg1) {
    s32 *self = (s32 *)arg0;
    void *p;
    s32 r;
    func_00035C84(arg0);
    p = sce_paf_private_memalign(0x40, arg1);
    self[3] = (s32)p;
    r = 0x8007000E;
    if (__builtin_expect(p != 0, 0)) {
        sce_paf_private_memset(p, 0, arg1);
        self[4] = arg1;
        r = 0;
    }
    return r;
}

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

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00035EF0);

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

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_000361BC);

Class_0005E798::Class_0005E798() : unk18(0), unk1C(0), unk20(0), unk24(0) {
}

Class_0005E798::~Class_0005E798() {
}
#endif
