/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 300
void func_0000522C(s32 a) {
    s32 v = *(s32 *)(a + 0x38) + 1;
    *(s32 *)(a + 0x38) = v;
    if (v >= 2) {
        *(s32 *)(a + 0x38) = 0;
    }
    ((void (*)(s32, s32))func_00004C04)(a, *(s32 *)(a + 0x38));
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005264);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005304);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000538C);
#endif

#if FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005420);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00004F80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005030);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00004E50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00004F00);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00004564);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000460C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000055AC);
#endif

#if FW_VERSION == 100
void func_000055AC(void *arg0, u32 arg1, s32 arg2) {
    if (func_00004380(arg0) == 2) {
        if ((arg1 < (u32) M2C_FIELD(arg0, u32 *, 0x24)) || ((u32) M2C_FIELD(arg0, u32 *, 0x28) < arg1)) {
            func_00005420((s32) arg0);
        }
    }
    func_0000480C((s32) arg0, (s32) arg1, arg2);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 300)
#if FW_VERSION == 100
s32 func_00005648(s32 a) {
    s32 r = 0;
    s32 o = *(s32 *)(a + 8);
    if (o) {
        r = ((s32 (*)(s32))(*(s32 **)o)[0xD8 / 4])(o) == 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005648);
#endif
#endif

#if FW_VERSION < 300
#if FW_VERSION < 201
s32 func_00005684(s32 a) {
    s32 r = 0;
    s32 o = *(s32 *)(a + 8);
    if (o) {
        r = ((s32 (*)(s32))(*(s32 **)o)[0xDC / 4])(o) == 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005684);
#endif

#if FW_VERSION == 100
s32 func_000056C0(s32 a) {
    s32 o = *(s32 *)(a + 8);
    if (o) {
        return ((s32 (*)(s32))(*(s32 **)o)[0xE4 / 4])(o);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000056C0);
#endif

#if FW_VERSION < 201
s32 func_000056F8(s32 a) {
    s32 o = *(s32 *)(a + 8);
    if (o) {
        return ((s32 (*)(s32))(*(s32 **)o)[0xE8 / 4])(o);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000056F8);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005118);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005248);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00005730(s32 arg0, s32 arg1) {
    return sce_paf_private_strcmp(arg1, (s32) &D_00065E24) == 0;
}
#endif

#if FW_VERSION == 103
s32 func_00005730(s32 arg0, s32 arg1) {
    return sce_paf_private_strcmp(arg1, arg0 + 0x58) == 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00005730(s32 arg0, s32 arg1) {
    return sce_paf_private_strcmp(arg1, (s32) &D_0004CE9C) == 0;
}
#endif

#if FW_VERSION == 100
s32 func_00005730(s32 arg0, s32 arg1) {
    return sce_paf_private_strcmp(arg1, arg0 + 0x4F) == 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000517C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000519C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000052A8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x88) == 0) {
        M2C_FIELD(arg0, u8 *, 0x88) = 1U;
        M2C_FIELD(arg0, s32 *, 0x8C) = 1;
    }
}

void func_000052C8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x88) != 0) {
        M2C_FIELD(arg0, u8 *, 0x88) = 0U;
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    }
}
#endif

#if FW_VERSION == 100
void func_00004858(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x480) == 0) {
        InputDevice_PspPad_Lock();
        InputDevice_PspHprm_Lock();
        M2C_FIELD(arg0, u8 *, 0x480) = 1U;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
void func_00005758(struct Unk_func_00005758_0 *arg0) {
    if (arg0->unk90 == 0) {
        arg0->unk90 = 1U;
        arg0->unk94 = 1;
    }
}

void func_00005778(struct Unk_func_00005778_0 *arg0) {
    if (arg0->unk90 != 0) {
        arg0->unk90 = 0U;
        arg0->unk94 = 0;
    }
}
#endif

#if FW_VERSION < 300
#if FW_VERSION == 100
void func_00005794(s32 a) {
    if (*(u8 *)(a + 0x480)) {
        InputDevice_PspPad_Unlock();
        InputDevice_PspHprm_Unlock();
        *(u8 *)(a + 0x480) = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005794);
#endif
#endif

#if FW_VERSION == 100
void func_000048DC(s32 a) {
    s32 o = *(s32 *)(a + 8);
    if (o) {
        ((void (*)(s32, s32))(*(s32 **)o)[2])(o, 0xFF);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005320(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) & (arg0 == 1)) {
        M2C_VFIELD(&D_0004CE9C, s32, 0x80) = -1;
        M2C_VFIELD(&D_0004CE9C, s32, 0x84) = 0;
        M2C_VFIELD(&D_0004CE9C, s8, 0) = 0;
    }
}

void func_00005358(void) {
    func_00005320(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000057D0);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001AF90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B044);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B0B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005858);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005918);

void func_00005954(void) {
    func_00005918(1, 0xFFFF);
}
#endif

#if FW_VERSION < 280
#if FW_VERSION < 271
s32 func_00005974(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00065FB0;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x2C)));
        func_00005A24((s32 *) temp_v0, arg0);
        D_00065FB0 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005974);
#endif
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
void func_0000497C(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00061918, 0, 3);
    a[0] = (s32)&D_00061AA8;
    *(s32 *)((u8 *)a + 0x20) = 0;
    *(s32 *)((u8 *)a + 0x24) = 0;
    *(s32 *)((u8 *)a + 0x28) = 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000497C);
#endif
#endif

#if FW_VERSION < 280
#if FW_VERSION == 100
void func_00005A24(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00061918, 0, 3);
    a[0] = (s32)&D_00061AA8;
    *(s32 *)((u8 *)a + 0x20) = 0;
    *(s32 *)((u8 *)a + 0x24) = 0;
    *(s32 *)((u8 *)a + 0x28) = 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005A24);
#endif
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000067C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006810);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061910);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
__asm__(".globl _ZTV16Class_00061910_3\n_ZTV16Class_00061910_3 = D_00061910 - 8\n");
#endif

#if FW_VERSION == 103
__asm__(".globl _ZTV16Class_00061910_2\n_ZTV16Class_00061910_2 = D_00061910 - 8\n");
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 250 && FW_VERSION < 271)
__asm__(".globl _ZTV14Class_00061910\n_ZTV14Class_00061910 = D_00061910 - 8\n");
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061918);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005A70);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061944);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006194C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061960);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006197C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006C50);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005D00);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00005DA8(struct Unk_func_00005DA8_0 *arg0) {
    func_00001E3C(0, 0, 0);
    arg0->unk20 = 0;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    func_00000AD0();
    return 1;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" s32 func_00005DA8_v100(s32 *a0) __asm__("func_00005DA8");
s32 func_00005DA8_v100(s32 *a0) {
    func_00001B80(0, 0);
    a0[0x20 / 4] = 0;
    a0[0x24 / 4] = 0;
    a0[0x28 / 4] = 0;
    func_00000AD0();
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005DA8);
#endif
#endif

#if FW_VERSION < 280
#if FW_VERSION == 100
extern void **D_00065FB0_o __asm__("D_00065FB0");
extern "C" void func_00005DEC(s32 a0) {
    void **o = D_00065FB0_o;
    if (__builtin_expect(o != 0, 0)) {
        void **vt = (void **)*o;
        register s32 b __asm__("$5") = a0; /* stand-in */
        ((s32 *)o)[5] = b;
        ((void (*)(void *, s32))vt[7])(o, b);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005DEC);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000619AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000619CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000619EC);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A0C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A1C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A24);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A2C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A40);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005E30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005F88);

void func_0000604C(void) {
    if (D_00065FB0 == 0) {

    } else {
        func_00005E30(D_00065FB0);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006080);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005AC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005C28(void) {
    Job_Start(0, &func_00005C64, &D_0004CF24, -1, -1, &func_000064B0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005C64);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000051E0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000621C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B1C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B204);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B248);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B2DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B3B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006258);
#endif

#if FW_VERSION < 280
#if FW_VERSION == 100
extern "C" void func_000064E8(s32, s32);
extern "C" void func_000064B0_d(s32 a0, s32 a1, s32 a2, s32 a3) __asm__("func_000064B0");
extern "C" void func_000064B0_d(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 t = D_00065FB0;
    if (t) {
        func_000064E8(t, a3);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000064B0);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000064E8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007570);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061AA8);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006628);
#endif

#if FW_VERSION < 280
void func_00006848(void) {
    if (D_00065FB0 == 0) {

    } else {
        func_00005E30(D_00065FB0);
    }
}

#if FW_VERSION == 100
extern "C" s32 sceIoOpen(const char *, s32, s32);
extern "C" s32 sceIoIoctl(s32, u32, void *, u32, void *, u32);
extern "C" s32 sceIoClose(s32);
extern "C" s32 func_0000687C(void) {
    s32 sp0;
    s32 r = 0;
    s32 fd = sceIoOpen((const char *)&D_00061A80, 1, 0);
    if (fd >= 0) {
        sp0 = 0;
        if (sceIoIoctl(fd, 0x02125009, 0, 0, &sp0, 4) == 0) {
            r = sp0 == 1;
        }
        sceIoClose(fd);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000687C);
#endif

#if FW_VERSION == 100
extern "C" s32 sceIoOpen(const char *, s32, s32);
extern "C" s32 sceIoIoctl(s32, u32, void *, u32, void *, u32);
extern "C" s32 sceIoClose(s32);
extern "C" s32 func_00006904(void) {
    s32 sp0;
    s32 r = 0;
    s32 fd = sceIoOpen((const char *)&D_00061A80, 1, 0);
    if (fd >= 0) {
        sp0 = 0;
        if (sceIoIoctl(fd, 0x02125008, 0, 0, &sp0, 4) == 0) {
            r = sp0 == 0;
        }
        sceIoClose(fd);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006904);
#endif
#endif

#if FW_VERSION < 201
s32 func_00005800(s32 arg0) {
    s32 sp0;
    s32 var_v1;

    var_v1 = 0;
    if (sceIoDevctl(&D_00061A80, 0x02125802, NULL, 0U, &sp0, 4U) == 0) {
        var_v1 = (sp0 == 0x11) | (sp0 == 0x41);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00006988(void) {
    s32 sp0;
    s32 var_v1;

    var_v1 = 0;
    if (sceIoDevctl(&D_00061A80, 0x02125802, NULL, 0U, &sp0, 4U) == 0) {
        var_v1 = (sp0 == 0x11) | (sp0 == 0x41);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 280
Str_000069E4::~Str_000069E4() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

Str_00006A14::~Str_00006A14() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

void VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    Assign(s, n);
}

VStr &VStr::Assign(const char *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_strlen((s32) s);
    }
    return Assign(s, n);
}
#endif

#if FW_VERSION < 250
VStr &VStr::Append(const char *s, s32 n) {
    char *p = (char *) sce_paf_private_malloc2(this->len + n + 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len);
    sce_paf_private_memcpy(p + this->len, (void *) s, n);
    p[this->len + n] = 0;
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}

VStr &VStr::operator=(const VStr &o) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (char *) sce_paf_private_malloc2(o.len + 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, this->len + 1);
    }
    return *this;
}
#endif

#if FW_VERSION < 280
VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}

VStr &VStr::Assign(const char *s, s32 n) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (char *) sce_paf_private_malloc2(n + 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = &PRX_ZERO;
    this->len = 0;
    return *this;
}

void func_00006D98(struct Unk_func_00006D98_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk4;
    if (temp_v1 != 0) {
        temp_v0 = arg0->unkC;
        if (temp_v0 == 0) {

        } else {
            ((paf::View *) (temp_v1))->paf::View::PageOpen((void*) (temp_v0), 0, 0);
        }
    }
}

void func_00006DE0(struct Unk_func_00006DE0_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk4;
    if (temp_v1 != 0) {
        temp_v0 = arg0->unkC;
        if (temp_v0 == 0) {

        } else {
            ((paf::View *) (temp_v1))->paf::View::PageClose((void*) (temp_v0));
        }
    }
}
#endif

#if FW_VERSION < 201
void func_00006E20(void) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_00006E20(void) {
}
#endif

#if FW_VERSION < 280
void func_00006E28(struct Unk_func_00006E28_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk4;
    if (temp_v1 != 0) {
        temp_v0 = arg0->unkC;
        if (temp_v0 == 0) {

        } else {
            ((paf::View *) (temp_v1))->paf::View::PageActivate((void*) (temp_v0));
        }
    }
}

#if FW_VERSION < 201
extern "C" void n1_a(void *) __asm__("_ZN3paf8PhWidget13UpdateCamerasEv");
extern "C" void func_00006E68(void *a0) {
    void *t = M2C_FIELD(a0, void **, 0x14);
    if (__builtin_expect(t != 0, 0)) {
        M2C_FIELD(t, s8 *, 0x1FE) = 1;
        M2C_FIELD(t, s8 *, 0x1FF) = 1;
        n1_a(t);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006E68);
#endif
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006E58);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B4B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B534);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B628);
#endif

#if FW_VERSION < 280
#if FW_VERSION < 201
extern "C" void m3_a(void *) __asm__("_ZN3paf8PhWidget13UpdateCamerasEv");
extern "C" void func_00006EA0(void *a0) {
    void *t = M2C_FIELD(a0, void **, 0x14);
    if (__builtin_expect(t != 0, 0)) {
        M2C_FIELD(t, s8 *, 0x1FE) = 0;
        M2C_FIELD(t, s8 *, 0x1FF) = 0;
        m3_a(t);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006EA0);
#endif
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006E94);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006E9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006EC8);
#endif

#if FW_VERSION < 250
Class_00061AA8::~Class_00061AA8() {
    D_00065FB0 = 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007D60);
#endif

#if FW_VERSION < 280
#if FW_VERSION < 271
s32 func_00006F40(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00065FB4;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x24)));
        func_00006FE4((s32 *) temp_v0, arg0);
        D_00065FB4 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006F40);
#endif
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
void func_00005E1C(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00061AD8, 1, 3);
    a[0] = (s32)&D_00061BA0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005E1C);
#endif
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007E9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007ECC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008024);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000996D4);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000996F4);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0C88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B6F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B74C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00063FA0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00063FA0D0Ev);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099714);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099734);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099748);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099768);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099774);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099788);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000080C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008108);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000814C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000082B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008374);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000083A8);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008428);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B804);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B810);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B850);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008460);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000085E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000861C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000997A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008738);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000088F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008958);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000898C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000089D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008A74);
#endif

#if FW_VERSION < 280
#if FW_VERSION == 100
void func_00006FE4(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00061AD8, 1, 3);
    a[0] = (s32)&D_00061BA0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006FE4);
#endif
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008B1C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00061BA0D2Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062138_2D2Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00061BA0D1Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062138_2D1Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00061BA0D0Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062138_2D0Ev);
#endif

#if FW_VERSION < 250
Class_00061BA0::~Class_00061BA0() {
    D_00065FB4 = 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008BF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099838);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009984C);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061AA8);
#endif

__asm__(".globl _ZTV14Class_00061AA8\n_ZTV14Class_00061AA8 = D_00061AA8 - 8\n");

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061AD8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007084);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000070BC);
#endif

#if FW_VERSION < 260
void func_000075F4(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    ((Str_00006A14 *) (&sp0))->~Str_00006A14();
    vsh::ShowButtonNavigation_Back((bool) 1);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000075F4);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061B08);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099868);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009987C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099894);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000776A0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000998B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000776B0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000998E8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061B10);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061B18);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009990C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061B2C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099954);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009997C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099990);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000999B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000999DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000999FC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099A18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099A38);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000776EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00077704);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061B4C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061B6C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099AB0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00077760);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099AC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000ACA4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061BA0);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000762C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007DD8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000076FC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000AFF4);
#endif

#if FW_VERSION < 280
#if FW_VERSION < 271
s32 func_00007798(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00065FB8;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x24)));
        func_00007840((s32 *) temp_v0, arg0);
        D_00065FB8 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007798);
#endif
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
void func_000063B0(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00061BD0, 1, 3);
    a[0] = (s32)&D_00061C48;
    *(s32 *)((u8 *)a + 0x20) = 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000063B0);
#endif
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000805C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B130);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_000A0128D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_000A0128D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_000A0128D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B1F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099B6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B3C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099B80);

__asm__(".globl _ZTV14Class_000A0128\n_ZTV14Class_000A0128 = D_00099B80 - 8\n");

__asm__(".globl _ZTV14Class_00099B80\n_ZTV14Class_00099B80 = D_00099B80 - 8\n");

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B4A0);
#endif

#if FW_VERSION < 280
#if FW_VERSION == 100
void func_00007840(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00061BD0, 1, 3);
    a[0] = (s32)&D_00061C48;
    *(s32 *)((u8 *)a + 0x20) = 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007840);
#endif
#endif

#if FW_VERSION < 201
void func_00007884(void) {

}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B554);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_00007884(void) {
}
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061BA0);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 260
__asm__(".globl _ZTV14Class_00061BA0\n_ZTV14Class_00061BA0 = D_00061BA0 - 8\n");
#else
__asm__(".globl _ZTV14Class_00061BA0\n_ZTV14Class_00061BA0 = D_00061BA0 - 8\n");
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061BD0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0000788C(struct Unk_func_0000788C_0 *arg0) {
    sceVshCommonGui_F4D1E387(arg0->unk4, arg0->unk8, "msvideo_option_back_plane", 0, "msvideo_option_list", 0, 0);
}
#endif

#if FW_VERSION < 150
void func_0000788C(struct Unk_func_0000788C_0 *arg0) {
    static const char str1[] = "msvideo_option_back_plane";
    static const char str2[] = "msvideo_option_list";
    sceVshCommonGui_7B52F0E6(arg0->unk4, arg0->unk8, (s32 *) str1, 0, (s32 *) str2, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000788C);
#endif

#if FW_VERSION < 280
void func_000078C8(struct Unk_func_000078C8_0 *arg0) {
    vsh::OptionMenu::Close((paf::View*) (arg0->unk4), (char const*) (arg0->unk8), (char const*) (0));
}

void func_000078EC(void) {
    vsh::OptionMenu::Show();
}

void func_00007908(void) {
    vsh::OptionMenu::Hide();
}
#endif

#if FW_VERSION < 271
void func_00007924(struct Unk_func_00007924_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk20;
    if (temp_v0 == 0) {

    } else {
        func_0000D59C(temp_v0);
    }
}

s32 func_00007954(struct Unk_func_00007954_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk20;
    if (temp_v0 == 0) {

    } else {
        func_0000D698(temp_v0);
    }
    return 1;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B63C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B6CC);
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007988);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007A00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007ABC);
#endif

#if FW_VERSION < 201
void func_000066E8(void) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_00007B38(void) {
}
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061C14);

#if FW_VERSION == 100
extern char D_00061C14[];
extern "C" void func_00007B40(void) {
    paf::View *view;

    view = (paf::View *) paf::View::Find((char const *) &D_00061C14);
    if (view != NULL) {
        view->PlaySound("snd_decide");
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007B40);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061C30);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B944);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061C48);

__asm__(".globl _ZTV16Class_00061C48_2\n_ZTV16Class_00061C48_2 = D_00061C48 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099C68);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007B78);
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007F20);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000088B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000088E4);
#endif

#if FW_VERSION < 250
Class_00061C48::~Class_00061C48() {
    D_00065FB8 = 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BD8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BE2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BE64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BE94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00061C48_2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00061C48_2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00061C48_2D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BF74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BFE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099CF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C01C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099D10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C218);
#endif

#if FW_VERSION < 280
#if FW_VERSION < 250
s32 func_000080A4(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00065FBC;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x28)));
        func_00008154((s32 *) temp_v0, arg0);
        D_00065FBC = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000080A4);
#endif
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
void func_00006CB8(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00061C78, 0, 0);
    a[0] = (s32)&D_00061CC8;
    *(s32 *)((u8 *)a + 0x20) = 1;
    *(s32 *)((u8 *)a + 0x24) = 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006CB8);
#endif
#endif

#if FW_VERSION < 280
#if FW_VERSION == 100
void func_00008154(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00061C78, 0, 0);
    a[0] = (s32)&D_00061CC8;
    *(s32 *)((u8 *)a + 0x20) = 1;
    *(s32 *)((u8 *)a + 0x24) = 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008154);
#endif
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00061CC8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00061CC8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00061CC8D0Ev);
#endif

#if FW_VERSION < 250
Class_00061CC8::~Class_00061CC8() {
    D_00065FBC = 0;
}
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061C48);
#endif

__asm__(".globl _ZTV14Class_00061C48\n_ZTV14Class_00061C48 = D_00061C48 - 8\n");

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061C78);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061C94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008238);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006F5C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008C2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008C50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008C74);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000084A0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008638);
#endif

#if FW_VERSION < 250
void func_00008638(struct Unk_func_00008638_0 *arg0) {
    arg0->unk20 = 1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000084A0);
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008644);

#if FW_VERSION == 100
extern "C" void Infobar_Close_(void) __asm__("_ZN3vsh13Infobar_CloseEv");
extern "C" s32 func_000086E4(void *arg0);
s32 func_000086E4(void *arg0) {
    s32 temp_v0;

    Infobar_Close_();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 != 0) {
        _ZN3paf9PhHandler11KillTimerCBEi((void **)temp_v0, 0x03000007);
    }
    func_00001200();
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000086E4);
#endif
#endif

#if FW_VERSION < 201
void func_0000873C(void) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0000873C(void) {
}
#endif

#if FW_VERSION < 280
s32 func_00008744(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00065FC0;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x38)));
        func_00008828((s32 *) temp_v0, arg0, arg1);
        D_00065FC0 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

#if FW_VERSION == 100
extern s32 D_00061CF8, D_00062100;
void func_0000736C(s32 *a, s32 b, s32 c) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00061CF8, 1, 1);
    a[8] = c;
    a[0] = (s32)&D_00062100;
    a[0x2c / 4] = -1;
    a[0x24 / 4] = 0;
    a[0x28 / 4] = 0;
    *(u8 *)((u8 *)a + 0x30) = 0;
    *(u8 *)((u8 *)a + 0x31) = 0;
    *(u8 *)((u8 *)a + 0x32) = 0;
    a[0x34 / 4] = 0;
}

void func_00008828(s32 *a, s32 b, s32 c) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00061CF8, 1, 1);
    a[8] = c;
    a[0] = (s32)&D_00062100;
    a[0x2c / 4] = -1;
    a[0x24 / 4] = 0;
    a[0x28 / 4] = 0;
    *(u8 *)((u8 *)a + 0x30) = 0;
    *(u8 *)((u8 *)a + 0x31) = 0;
    *(u8 *)((u8 *)a + 0x32) = 0;
    a[0x34 / 4] = 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000736C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008828);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061CC8);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
__asm__(".globl _ZTV14Class_00061CC8\n_ZTV14Class_00061CC8 = D_00061CC8 - 8\n");
#else
__asm__(".globl _ZTV14Class_00061CC8\n_ZTV14Class_00061CC8 = D_00061CC8 - 8\n");
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061CF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061D10);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061D18);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061D30);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061D3C);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061D58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061D6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061D88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061D94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061DB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061DB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061DD0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061DD8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061DF4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E00);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E2C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E4C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E54);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E74);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E90);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061EB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061EB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061ED0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061ED8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061EF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061EFC);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061F18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061F20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061F38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061F44);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061F5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008898);
#endif

#if FW_VERSION < 152
void func_00008C7C(struct Unk_func_00008C7C_0 *arg0) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = arg0->unk24;
    if (temp_v0 != 0) {
        var_a1 = arg0->unk2C;
        if (var_a1 < 0) {
            var_a1 = 2;
        }
        func_000114B8(temp_v0, var_a1);
    }
}
#endif

#if FW_VERSION == 152
void func_00008C7C(struct Unk_func_00008C7C_0 *arg0) {
    s32 temp_a1;
    s32 temp_v0;

    temp_v0 = arg0->unk24;
    if (temp_v0 != 0) {
        temp_a1 = arg0->unk2C;
        func_000114B8(temp_v0, (temp_a1 < 0) ? 2 : temp_a1);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_00008C7C(struct Unk_func_00008C7C_0 *arg0) {
    s32 temp_a1;
    s32 temp_v0;

    temp_v0 = arg0->unk24;
    if (temp_v0 != 0) {
        temp_a1 = arg0->unk2C;
        func_000114B8(temp_v0, (temp_a1 < 0) ? 3 : temp_a1);
    }
}

s32 func_00008CB4(struct Unk_func_00008CB4_0 *arg0) {
    struct Unk_func_00008CB4_temp_v1 *temp_v1;

    temp_v1 = arg0->unk24;
    if (temp_v1 != NULL) {
        arg0->unk2C = (s32) temp_v1->unk474;
    }
    arg0->unk24 = NULL;
    arg0->unk28 = 0;
    arg0->unk34 = 0;
    return 1;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
s32 func_00008CB4(struct Unk_func_00008CB4_0 *arg0) {
    s32 p = *(s32 *) ((s32) arg0 + 0x24);
    if (p != 0) {
        *(s32 *) ((s32) arg0 + 0x2C) = *(s32 *) (p + 0x44C);
    }
    *(s32 *) ((s32) arg0 + 0x24) = 0;
    *(s32 *) ((s32) arg0 + 0x28) = 0;
    *(s32 *) ((s32) arg0 + 0x34) = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008CB4);
#endif
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008CD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008F8C);

extern "C" s32 func_0001FB04(s32 a, s32 b);
extern "C" void q_sei(s32 t, s32 a, float f, s32 b) __asm__("_ZN3paf12PhDispatcher14SetEventIgnoreEifb");
extern "C" void func_00009100(s32 x, s32 a1) {
    s32 t;
    if (D_00065FC0 != 0 && (t = M2C_FIELD(D_00065FC0, s32 *, 0x28)) != 0) {
        if (func_0001FB04(t, a1) != 0) {
            if (!(M2C_FIELD(M2C_FIELD(D_00065FC0, s32 *, 0x28), s32 *, 4) & 5)) {
                s32 e = M2C_FIELD(D_00065FC0, s32 *, 0x24);
                if (e != 0) q_sei(e, 0, 0.0f, 1);
            }
        }
    }
}
#endif

#if FW_VERSION < 201
void func_00009184(s32 arg0, void *arg1, void *arg2) {
    s32 temp_a1;
    s32 temp_v0;

    if ((arg2 != NULL) && (M2C_FIELD(arg2, u8 *, 0x10) != 0)) {
        temp_a1 = M2C_FIELD(arg1, s32 *, 8);
        switch (temp_a1) {                          /* irregular */
        case 6:
            temp_v0 = func_00004B24(M2C_FIELD(arg2, s32 *, 0x20));
            if (temp_v0 != 4) {
                if (temp_v0 == 5) {
                    M2C_FIELD(arg2, s8 *, 0x32) = 1;
                }
            } else {
                M2C_FIELD(arg2, s8 *, 0x30) = 1;
            }
            break;
        case 5:
            if ((u32) (func_00004B24(M2C_FIELD(arg2, s32 *, 0x20)) - 2) < 2U) {
                M2C_FIELD(arg2, s8 *, 0x31) = 1;
            }
            break;
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009184);
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009228);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009BA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009BD0);
#endif

#if FW_VERSION < 250
Class_00062138_3::~Class_00062138_3() {
    D_00065FC0 = 0;
}
#endif

#if FW_VERSION < 201
void func_000093AC(void) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_000093AC(void) {
}
#endif

#if FW_VERSION < 280
s32 func_000093B4(void) {
    return 1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009C20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009C48);
#endif

#if FW_VERSION < 250
Class_00062138_4::~Class_00062138_4() {
}
#endif

#if FW_VERSION < 280
extern "C" s32 sceKernelCreateSema(void *, u32, s32, s32, void *);
extern s32 D_00062168;
extern "C" void func_0000941C(s32 *);
extern "C" void func_0000941C(s32 *a) {
    a[0] = (s32)&D_00062180;
    a[1] = 0;
    *(u8 *)((u8 *)a + 0x20) = 0;
    a[0x24 / 4] = 0;
    *(u8 *)((u8 *)a + 0x28) = 0;
    a[0x2c / 4] = 0;
    *(u8 *)((u8 *)a + 0x30) = 0;
    a[0x34 / 4] = 0;
    *(u8 *)((u8 *)a + 0x38) = 0;
    a[0x3c / 4] = sceKernelCreateSema(&D_00062168, 0x100, 1, 1, 0);
    a[2] = 0;
    a[3] = 0;
    a[4] = 0;
    a[0x14 / 4] = 0;
}

extern "C" void func_00009498(s32 *);
extern "C" void func_00009498(s32 *a) {
    a[0] = (s32)&D_00062180;
    a[1] = 0;
    *(u8 *)((u8 *)a + 0x20) = 0;
    a[0x24 / 4] = 0;
    *(u8 *)((u8 *)a + 0x28) = 0;
    a[0x2c / 4] = 0;
    *(u8 *)((u8 *)a + 0x30) = 0;
    a[0x34 / 4] = 0;
    *(u8 *)((u8 *)a + 0x38) = 0;
    a[0x3c / 4] = sceKernelCreateSema(&D_00062168, 0x100, 1, 1, 0);
    a[2] = 0;
    a[3] = 0;
    a[4] = 0;
    a[0x14 / 4] = 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062180D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062180D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062180D0Ev);
#endif

#if FW_VERSION < 201
Class_00062180::~Class_00062180() {
    sceKernelDeleteSema(M2C_FIELD(this, s32 *, 0x3C));
    M2C_FIELD(this, M2C_UNK **, 0) = &D_000621A8;
}
#endif

#if FW_VERSION == 201
Class_00062180::~Class_00062180() {
    sceKernelDeleteSema(M2C_FIELD(this, s32 *, 0x3C));
    M2C_FIELD(this, s32 **, 0) = &D_000621A8;
}
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000095DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000096A8);

#if FW_VERSION == 100
struct Mbox_func_00009724 { s32 unk0; s32 count; u8 pad8[0x24]; s32 val; bool flag; u8 pad[0xB]; s32 sema; };
extern "C" s32 func_00009724(Mbox_func_00009724 *arg0, s32 arg1) {
    SemaLock lock(&arg0->sema);
    arg0->val = arg1;
    arg0->flag = 1;
    return arg0->count++;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009724);
#endif

#if FW_VERSION == 100
struct Mbox_func_00009798 { s32 unk0; s32 count; u8 pad8[0x2C]; s32 val; bool flag; u8 pad[0x3]; s32 sema; };
extern "C" s32 func_00009798(Mbox_func_00009798 *arg0, s32 arg1) {
    SemaLock lock(&arg0->sema);
    arg0->val = arg1;
    arg0->flag = 1;
    return arg0->count++;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009798);
#endif

extern "C" s32 q_wait(s32 id, s32 n, void *t) __asm__("sceKernelWaitSema");
extern "C" s32 sceKernelSignalSema(s32 id, s32 n);
extern "C" s32 func_0000980C(void *arg0) {
    s32 *volatile p = &M2C_FIELD(arg0, s32 *, 0x3C);
    q_wait(M2C_FIELD(arg0, s32 *, 0x3C), 1, 0);
    s32 r = M2C_FIELD(arg0, s32 *, 4)++;
    sceKernelSignalSema(*p, 1);
    return r;
}

#if FW_VERSION == 100
struct MboxBuf { s32 w[6]; };
struct Mbox_func_00009870 { s32 unk0; s32 count; MboxBuf buf; bool flag; u8 pad21[0x1B]; s32 sema; };
extern "C" bool func_00009870(Mbox_func_00009870 *arg0, MboxBuf *arg1) {
    SemaLock lock(&arg0->sema);
    bool f = arg0->flag;
    arg0->flag = 0;
    *arg1 = arg0->buf;
    return f;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009870);
#endif

#if FW_VERSION == 100
struct Mbox_func_00009908 { s32 unk0; s32 count; u8 pad8[0x1C]; s32 val; bool flag; u8 pad[0x13]; s32 sema; };
extern "C" bool func_00009908(Mbox_func_00009908 *arg0, s32 *arg1) {
    SemaLock lock(&arg0->sema);
    s32 v = arg0->val;
    bool f = arg0->flag;
    arg0->flag = 0;
    *arg1 = v;
    return f;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009908);
#endif

#if FW_VERSION == 100
struct Mbox_func_00009978 { s32 unk0; s32 count; u8 pad8[0x24]; s32 val; bool flag; u8 pad[0xB]; s32 sema; };
extern "C" bool func_00009978(Mbox_func_00009978 *arg0, s32 *arg1) {
    SemaLock lock(&arg0->sema);
    s32 v = arg0->val;
    bool f = arg0->flag;
    arg0->flag = 0;
    *arg1 = v;
    return f;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009978);
#endif

#if FW_VERSION == 100
struct Mbox_func_000099E8 { s32 unk0; s32 count; u8 pad8[0x2C]; s32 val; bool flag; u8 pad[0x3]; s32 sema; };
extern "C" bool func_000099E8(Mbox_func_000099E8 *arg0, s32 *arg1) {
    SemaLock lock(&arg0->sema);
    s32 v = arg0->val;
    bool f = arg0->flag;
    arg0->flag = 0;
    *arg1 = v;
    return f;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000099E8);
#endif

Class_000621A8::~Class_000621A8() {
}

s32 func_00009A90(void) {
    return 0;
}

extern "C" s32 func_00009A98(void) {
    char buf[0x20];
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000A1AC);
#endif

#if FW_VERSION < 280
s32 func_00009AA8(void) {
    return 0;
}

s32 func_00009AB0(void) {
    return 0;
}

s32 func_00009AB8(void) {
    return 0;
}

s32 func_00009AC0(void) {
    return 0;
}

s32 func_00009AC8(void) {
    return 0x1E;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000A334);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000A3F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000A42C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000A4B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000A4D4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009004);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000090B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009120);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009180);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000091A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000924C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000092BC);
#endif

#if FW_VERSION == 100
u8 *func_00008668(void) {
    s32 i = D_00049EEC;
    u8 *r = D_000497EC + i * 28;
    i++;
    D_00049EEC = i;
    if (i >= 0x40) {
        D_00049EEC = 0;
    }
    return r;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009AD0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009B78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009BE8);
#endif

#if FW_VERSION < 280
#if FW_VERSION == 100
extern "C" void *func_00009C54(s32 arg0, s32 arg1) {
    s32 var_v0;
    void *temp_v0;

    var_v0 = D_000663E8;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x1A0)));
        new ((void *) (temp_v0)) Class_00062608((int) (arg0), (int) (arg1));
        D_000663E8 = (s32) temp_v0;
        var_v0 = (s32) temp_v0;
    }
    return (void *) var_v0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009C54);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000939C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009200);
#endif

#if FW_VERSION == 100
Class_00062608::Class_00062608(s32 arg1, s32 arg2) : Class_00062640(arg1, (s32) &D_000621C8, 1, 2), unk20(arg2), unk24(0), unk28(0), unk2C(-1), unk30(-1), unk34(0), unk35(0), unk50(0), unk54(0), unk58(0), unk59(0), unk5A(0), unk5B(0) {
    func_00002868((s32*) ((u8 *) this + 0x15C), 0);
    func_00002868((s32*) ((u8 *) this + 0x160), 0);
    func_00002868((s32*) ((u8 *) this + 0x164), 0);
    func_00002868((s32*) ((u8 *) this + 0x168), 0);
    func_00002868((s32*) ((u8 *) this + 0x16C), 0);
    func_00002868((s32*) ((u8 *) this + 0x170), 0);
    func_00002868((s32*) ((u8 *) this + 0x174), 0);
    func_00002868((s32*) ((u8 *) this + 0x178), 0);
    func_00002868((s32*) ((u8 *) this + 0x17C), 0);
    func_00002868((s32*) ((u8 *) this + 0x180), 0);
    func_00002868((s32*) ((u8 *) this + 0x184), 0);
    func_00002868((s32*) ((u8 *) this + 0x188), 0);
    func_00002868((s32*) ((u8 *) this + 0x18C), 0);
    func_00002868((s32*) ((u8 *) this + 0x190), 0);
    func_00002868((s32*) ((u8 *) this + 0x194), 0);
    M2C_FIELD(this, s32 *, 0x198) = -1;

}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009E70);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062608_3D2Ev);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062608D2Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009A990D2Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062608_2D2Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062608_3D1Ev);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062608D1Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009A990D1Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062608_2D1Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062608_3D0Ev);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062608D0Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009A990D0Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062608_2D0Ev);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000620EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000620F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000620F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062100);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062138);
#endif

__asm__(".globl _ZTV16Class_00062138_4\n_ZTV16Class_00062138_4 = D_00062138 - 8\n");

__asm__(".globl _ZTV16Class_00062138_3\n_ZTV16Class_00062138_3 = D_00062138 - 8\n");

__asm__(".globl _ZTV16Class_00062138_2\n_ZTV16Class_00062138_2 = D_00062138 - 8\n");

__asm__(".globl _ZTV14Class_00062138\n_ZTV14Class_00062138 = D_00062138 - 8\n");

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062168);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062180);
#endif

#if FW_VERSION >= 201
__asm__(".globl _ZTV14Class_00062180\n_ZTV14Class_00062180 = D_00062180 - 8\n");
#else
__asm__(".globl _ZTV14Class_00062180\n_ZTV14Class_00062180 = D_00062180 - 8\n");
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000621A8);

__asm__(".globl _ZTV14Class_000621A8\n_ZTV14Class_000621A8 = D_000621A8 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000621C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000AD88);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B608);
#endif

#if FW_VERSION == 103
void func_0000B6AC(struct Unk_func_0000B6AC_0 *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, (0x2C + LAYOUT_103_P380 + LAYOUT_150_P4));
    if (temp_v0 == 0) {

    } else {
        func_00020360(temp_v0);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B6AC);
#endif

#if FW_VERSION == 103
void func_0000B6DC(struct Unk_func_0000B6DC_0 *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, (0x2C + LAYOUT_103_P380 + LAYOUT_150_P4));
    if (temp_v0 == 0) {

    } else {
        func_000203F4(temp_v0);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B6DC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000A670);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000A8AC);

void func_0000B6AC(struct Unk_func_0000B6AC_0 *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, (0x2C + LAYOUT_103_P380 + LAYOUT_150_P4));
    if (temp_v0 == 0) {

    } else {
        func_00020360(temp_v0);
    }
}

void func_0000B6DC(struct Unk_func_0000B6DC_0 *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, (0x2C + LAYOUT_103_P380 + LAYOUT_150_P4));
    if (temp_v0 == 0) {

    } else {
        func_000203F4(temp_v0);
    }
}

void func_0000A9AC(void *arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x1AC);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x340) = arg1;
        M2C_FIELD(temp_v0, s32 *, 0x344) = arg2;
    }
}
#endif

#if FW_VERSION == 201
void func_0000B6AC(struct Unk_func_0000B6AC_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1A0;
    if (temp_v0 == 0) {

    } else {
        func_00020360(temp_v0);
    }
}

void func_0000B6DC(struct Unk_func_0000B6DC_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1A0;
    if (temp_v0 == 0) {

    } else {
        func_000203F4(temp_v0);
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010334);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B70C);
#endif

#if FW_VERSION == 201
void func_0000B70C(struct Unk_func_0000B70C_0 *arg0, s32 arg1, s32 arg2) {
    struct Unk_func_0000B70C_temp_v0 *temp_v0;

    temp_v0 = arg0->unk1A0;
    if (temp_v0 != NULL) {
        temp_v0->unk340 = arg1;
        temp_v0->unk344 = arg2;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B728);
#endif

#if FW_VERSION == 100
s32 func_0000B728(void *arg0) {
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x20);
    if ((temp_a0 != 0) && (M2C_FIELD(arg0, s32 *, 0x30) >= 0)) {
        func_00003EFC(temp_a0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {

    } else {
        func_00001AD0(0, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = -1;
    func_0000E7B0((s32) (arg0 + 0x15C), 0);
    func_0000E7B0((s32) (arg0 + 0x160), 0);
    func_0000E7B0((s32) (arg0 + 0x164), 0);
    func_0000E7B0((s32) (arg0 + 0x168), 0);
    func_0000E7B0((s32) (arg0 + 0x16C), 0);
    func_0000E7B0((s32) (arg0 + 0x170), 0);
    func_0000E7B0((s32) (arg0 + 0x174), 0);
    func_0000E7B0((s32) (arg0 + 0x178), 0);
    func_0000E7B0((s32) (arg0 + 0x17C), 0);
    func_0000E7B0((s32) (arg0 + 0x180), 0);
    func_0000E7B0((s32) (arg0 + 0x184), 0);
    func_0000E7B0((s32) (arg0 + 0x188), 0);
    func_0000E7B0((s32) (arg0 + 0x18C), 0);
    func_0000E7B0((s32) (arg0 + 0x190), 0);
    func_0000E7B0((s32) (arg0 + 0x194), 0);
    return 1;
}
#endif

#if FW_VERSION < 201
void func_0000B890(void) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000AB30);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0000B890(void) {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B898);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062330);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A4CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A4DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A4E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A62C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A638);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A650);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A670);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A684);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A6A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A6BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A6C4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A6D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A6EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A708);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A710);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A714);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A728);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A738);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A750);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A778);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A7A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A7BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A7D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A7F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A820);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A838);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A854);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A860);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A870);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A898);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A8BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A8C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A8CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A8D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A8D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000106E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000107F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000108E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010B3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010C5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010DE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010F40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C06C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C14C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000110FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C21C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011ACC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C7FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011C24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011C88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011D58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011D60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011D8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011F04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012080);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000120B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012190);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012258);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000122A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000123C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000126C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012740);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000127B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012A4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D0A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012E48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012F10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013020);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D504);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013108);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000132DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000133AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013514);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001362C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000136C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001372C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013794);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013844);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013920);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001393C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013960);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013A14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013B0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014090);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014134);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014204);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014238);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014338);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014398);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000143E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014444);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000144F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001459C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000145E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001491C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014964);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000149B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014A3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E6BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E700);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014B88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014D30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014DD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014EA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014F24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014F5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A990);

__asm__(".globl _ZTV14Class_0009A990\n_ZTV14Class_0009A990 = D_0009A990 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A9C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014FAC);

#if FW_VERSION == 100
template <> void paf::SurfaceRCPtr<Rc_00002888>::AddRef();
template <> paf::SurfaceRCPtr<Rc_00002888> &paf::SurfaceRCPtr<Rc_00002888>::operator=(Rc_00002888 *p) __asm__("func_0000E7B0");
template <> paf::SurfaceRCPtr<Rc_00002888> &paf::SurfaceRCPtr<Rc_00002888>::operator=(Rc_00002888 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E7B0);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015044);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015060);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001898C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000151C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000151EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000154D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015610);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015664);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000156B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001577C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000157B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015834);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015858);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000158A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015914);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015BB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062608_4D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062608_4D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062608_4D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016C1C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009AB58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009AB68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001751C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B70C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017630);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000177D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000177DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017988);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062340);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062484);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062494);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000624A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000624B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000624CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0004A474);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000624E8);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062504);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006250C);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00046D64);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062510);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062528);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062550);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062578);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078198);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000781B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000781D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000781FC);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078214);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009AE34);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009AE50);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000790AC);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006258C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062590);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062594);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062598);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000A7E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000ACDC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009C08);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017B44);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BA60);
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BB50);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BC20);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C4B4);
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BD10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BE28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BFB4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018370);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000183E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018460);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018554);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C06C);

#if FW_VERSION == 100
extern char D_00062484[];
extern char D_00062494[];
extern "C" void func_0000C14C(void *arg0, s32 arg1, s32 *arg2) {
    paf::View *view;
    if (((u32) arg2[2] >> 8) & 0x80) {
        return;
    }
    view = (paf::View *) paf::View::Find(D_00062484);
    if (view != NULL) {
        view->PlaySound(D_00062494);
    }
    func_00002188(M2C_FIELD(arg0, u8 *, 0x34) ? 3 : 2);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C14C);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000AF60);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B43C);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000A2E4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C1C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C21C);
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C6E4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018D38_v271);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C7FC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B4A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BA08);
#endif

#if FW_VERSION == 100
void func_0000A7B4(void) {

}
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C83C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D494);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D564);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D56C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B53C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B5E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B634);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C9E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B810);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B848);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BAAC);

void func_0000BB58(void) {
    s32 temp_a0;

    if (D_000663E8 != NULL) {
        temp_a0 = D_000663E8->unk20;
        if ((temp_a0 != 0) && (D_000663E8->pad44[0x17] != 0)) {
            func_00002DE0(temp_a0);
        }
    }
}

void func_0000BBA0(void) {
    s32 temp_v0;

    M2C_FIELD(D_000663E8, s32 *, 0x1A8) = 2;
    if (D_000663E8 != NULL) {
        temp_v0 = D_000663E8->unk20;
        if (temp_v0 != 0) {
            func_00002DE0(temp_v0);
        }
    }
    func_00015A80();
    func_00001980(0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C9E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BD88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BDC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BF34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C10C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C180);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C534);
#endif

#if FW_VERSION == 100
void func_0000A820(s32 arg0) {
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = arg0 & 0xFF;
    if ((temp_s0 != 0) && (D_000663E8 != NULL)) {
        temp_a0 = M2C_FIELD(D_000663E8, s32 *, 0x24);
        if (temp_a0 != 0) {
            temp_v0 = M2C_FIELD(D_000663E8, s32 *, 0x30);
            if (temp_v0 >= 0) {
                func_00019370(temp_a0, temp_v0, 2);
            }
        }
    }
    func_000014C0(0);
    if (temp_s0 != 0) {
        if (D_000663E8 == NULL) {

        } else {
            func_0000D938(D_000663E8, 1);
        }
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C9E8);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000AC7C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BB4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BE98);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000AE30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B0AC);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B178);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C8A0);

void func_0000C94C(void) {
    s32 temp_a0;

    if (D_000663E8 != NULL) {
        temp_a0 = D_000663E8->unk20;
        if ((temp_a0 != 0) && (D_000663E8->unk43 != 0)) {
            func_00002DE0(temp_a0);
        }
    }
}

void func_0000C994(void) {
    s32 temp_v0;

    D_000663E8->unk19C = 2;
    if (D_000663E8 != NULL) {
        temp_v0 = D_000663E8->unk20;
        if (temp_v0 != 0) {
            func_00002DE0(temp_v0);
        }
    }
    func_00018794();
    func_0000198C(0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C9E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CCB4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D814);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019270);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001932C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CCEC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D9E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DCE4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CE5C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DDD8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019B30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019BEC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E070_v250);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D034);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D0A8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E46C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A004);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A13C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D3F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D504);
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D59C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D698);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C244);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C864);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B3E0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D720);
#endif

#if FW_VERSION < 280
#if FW_VERSION == 100
extern "C" void SetOther_(s32, f32, f32, f32) __asm__("_ZN3paf8PhXmList17SetOtherItemAlphaEfff");
extern "C" void SetLabel_(s32, f32, f32, f32) __asm__("_ZN3paf8PhXmList13SetLabelAlphaEfff");
extern "C" void func_0000D7B8(void *arg0, f32 fparg0);
void func_0000D7B8(void *arg0, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_v0 == 0) {

    } else {
        SetOther_(temp_v0, 0, fparg0, 0);
        SetLabel_(M2C_FIELD(arg0, s32 *, 0x28), 0, fparg0, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D7B8);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D820);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D888);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000EA7C);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
void func_0000D938(Unk_D_000663E8 *o, s32 mode) {
    s32 text;

    switch (mode) {
    case 1:
        text = scePaf_BB3CBD19(o->unk4, (s32) D_00062550, -1);
        break;
    case 0:
        text = scePaf_BB3CBD19(o->unk4, (s32) D_00062528, -1);
        break;
    case 2:
        text = scePaf_BB3CBD19(o->unk4, (s32) D_00062510, -1);
        break;
    default:
        return;
    }
    if (text == 0) {
        return;
    }
    paf::View *sys = (paf::View *) paf::View::Find(D_00062330);
    if (sys != 0) {
        MvOsdIface *i = (MvOsdIface *) sys->GetInterface(1);
        if (i != 0) {
            i->unk18(12);
        }
    }
    func_00000C38(text, 0x201, func_0000DA00);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D938);
#endif
#endif

#if FW_VERSION < 280
#if FW_VERSION == 100
void func_0000DA00(void) {
    paf::View *sys = (paf::View *) paf::View::Find(D_00062330);
    if (sys != 0) {
        MvSysIface *i = (MvSysIface *) sys->GetInterface(1);
        if (i != 0) {
            i->unk18(10);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DA00);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CB8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CBB0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DA48);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A67C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DA6C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000EC7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000ED74);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DAF4);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B7C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CE8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CF30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CFD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D008);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D0D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D130);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D1E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D28C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D2D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D5A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D604);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D658);

void func_0000D69C(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1B0) != 0) {
        InputDevice_PspPad_Unlock();
        InputDevice_PspHprm_Unlock();
        M2C_FIELD(arg0, u8 *, 0x1B0) = 0U;
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D6DC);

void func_0000D72C(void) {
    func_0000D6DC(1, 0xFFFF);
}
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
extern "C" void func_0000AC7C(void *a);
extern "C" s32 func_00005730(s32 a, s32 b);
extern "C" void q_2DE0(s32 a) __asm__("func_00002DE0");
extern "C" void func_0000B950(void *arg0, s32 x) {
    s32 a2 = M2C_FIELD(arg0, s32 *, 0x30);
    s32 a3;
    void *p;
    if (a2 >= 0 && (p = M2C_FIELD(arg0, void **, 0x28), a3 = -1, p != 0)) {
        if (M2C_FIELD(p, s32 *, 0x330) != 0) a3 = M2C_FIELD(p, s32 *, 0x33C);
        if (a2 == a3) { func_0000AC7C(arg0); return; }
    }
    s32 o = M2C_FIELD(arg0, s32 *, 0x20);
    if (o) {
        if (func_00005730(o, x)) q_2DE0(M2C_FIELD(arg0, s32 *, 0x20));
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B950);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C844);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C8A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C8D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C998);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C9F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CA78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CB00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CB44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CE04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CE48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CE88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CED8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B9D4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DB8C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DD58);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001AEB0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DDFC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B014);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DEAC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DEE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DFC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E024);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B1C8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E070);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E124);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E1CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E210);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FAE8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E4D8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E538);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E58C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E610);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B8E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B92C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E6BC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E700);
#endif

#if FW_VERSION == 201
void func_0000E700(struct Unk_func_0000E700_0 *arg0) {
    if (arg0->unk1A4 != 0) {
        InputDevice_PspPad_Unlock();
        InputDevice_PspHprm_Unlock();
        arg0->unk1A4 = 0U;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E740);

void func_0000E790(void) {
    func_0000E740(1, 0xFFFF);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B9DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001BA44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009AF28D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009AF28D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009AF28D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001BBC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001BBF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001BC00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001DCA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001BF38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C030);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C0D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C2CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C3E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C454);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C4D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C580);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C5D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001E8C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0004EA08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0004EA58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C6B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C6E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C6F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C734);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C788);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C890);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C924);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E7B0);
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E828);

#if FW_VERSION == 100
extern "C" void func_0000E914(void) {
    if (D_000663F0 != 0) {
        delete[] D_000663F0;
        D_000663F0 = 0;
    }
    D_000663F4 = 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E914);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E98C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000EB04);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062640C2Eiiii);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BFE8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062640C1Eiiii);
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062640D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062640D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062640D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000EF10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000EFE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F0A4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN12Arr_0000F1BCD1Ev);
#endif

#if FW_VERSION < 250
Arr_0000F1BC::~Arr_0000F1BC() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}
#endif

#if FW_VERSION < 280
void func_0000F1FC(struct Unk_func_0000F1FC_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void PArr_0000F20C::PushBack(const s32 &v) {
    s32 *p;
    s32 n;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    n = this->count;
    p = &this->data[n];
    if (p != NULL) {
        *p = v;
    }
    this->count = n + 1;
}

#if FW_VERSION == 100
struct V_F280 { void **d; int n; int cap; };
struct It_F280 { void **p; It_F280(void **q) : p(q) {} It_F280(const It_F280 &o) : p(o.p) {}
    int operator-(const It_F280 &o) const { return p - o.p; }
    It_F280 operator+(int n) const { return It_F280(p + n); } };
extern "C" void func_0000F36C(V_F280 *, int);
extern "C" It_F280 func_0000F280(V_F280 *a, const It_F280 &first, const It_F280 &last);
extern "C" It_F280 func_0000F280(V_F280 *a, const It_F280 &first, const It_F280 &last) {
    typedef void *T;
    It_F280 b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        func_0000F36C(a, a->cap - 10);
    }
    return It_F280(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F280);
#endif

#if FW_VERSION == 100
void PArr_0000F20C::Reserve(s32 n) {
    PArr_0000F20C *a = this;
    typedef void *T;

    if (a->data == 0) {
        a->data = (s32 *) (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->capacity = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (s32 i = 0; i < a->count; i++) {
        T *src = &((T *) a->data)[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        ((T *) a->data)[i].~T();
    }
    {
        T *old = (T *) a->data;
        sce_paf_private_free2(old);
    }
    a->data = (s32 *) nd;
    a->capacity = n;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F36C);
#endif

#if FW_VERSION == 100
s32 func_0000F42C(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_000663F8;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x40)));
        func_0000F51C((s32 *) temp_v0, arg0, arg1);
        D_000663F8 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F42C);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DBE8);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" s32 func_0000C8C4(void *arg0) { void *p = *(void **)((s32)arg0+0x24); void *r; if (p) { r = p; } else { r = 0; } return (s32)r; }
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C8C4);
#endif

extern s32 D_00062670, D_00062748;
void func_0000C8E0(s32 *a, s32 b, s32 c) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00062670, 1, 0);
    a[0x3c / 4] = 0x32;
    a[8] = c;
    a[0] = (s32)&D_00062748;
    a[0x28 / 4] = 0;
    a[0x2c / 4] = 0;
    a[0x30 / 4] = 0;
    *(u8 *)((u8 *)a + 0x34) = 0;
    *(u8 *)((u8 *)a + 0x35) = 0;
    *(u8 *)((u8 *)a + 0x36) = 0;
    *(u8 *)((u8 *)a + 0x37) = 0;
    *(u8 *)((u8 *)a + 0x38) = 0;
    a[0x24 / 4] = 0;
}
#endif

#if FW_VERSION == 100
void func_0000F51C(s32 *a, s32 b, s32 c) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00062670, 1, 0);
    a[0x3c / 4] = 0x32;
    a[8] = c;
    a[0] = (s32)&D_00062748;
    a[0x28 / 4] = 0;
    a[0x2c / 4] = 0;
    a[0x30 / 4] = 0;
    *(u8 *)((u8 *)a + 0x34) = 0;
    *(u8 *)((u8 *)a + 0x35) = 0;
    *(u8 *)((u8 *)a + 0x36) = 0;
    *(u8 *)((u8 *)a + 0x37) = 0;
    *(u8 *)((u8 *)a + 0x38) = 0;
    a[0x24 / 4] = 0;
}
#elif FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F51C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062138D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062138D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062138D0Ev);
#endif

#if FW_VERSION < 201
Class_00062138::~Class_00062138() {
    D_000663F8 = NULL;
}
#endif

#if FW_VERSION == 201
Class_00062138::~Class_00062138() {
    D_000663F8 = 0;
}
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062608);
#endif

#if FW_VERSION == 271
__asm__(".globl _ZTV16Class_00062608_4\n_ZTV16Class_00062608_4 = D_00062608 - 8\n");
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
__asm__(".globl _ZTV16Class_00062608_3\n_ZTV16Class_00062608_3 = D_00062608 - 8\n");
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
__asm__(".globl _ZTV16Class_00062608_2\n_ZTV16Class_00062608_2 = D_00062608 - 8\n");
#endif

#if FW_VERSION < 150
__asm__(".globl _ZTV14Class_00062608\n_ZTV14Class_00062608 = D_00062608 - 8\n");
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009AF28);

__asm__(".globl _ZTV14Class_0009AF28\n_ZTV14Class_0009AF28 = D_0009AF28 - 8\n");
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062640);

__asm__(".globl _ZTV14Class_00062640\n_ZTV14Class_00062640 = D_00062640 - 8\n");
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062670);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F630);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F82C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F9D4);
#endif

#if FW_VERSION < 201
void func_0000FB04(s32 arg0, void *arg1) {
    s32 temp_a0;
    s32 temp_v0;
    u8 temp_s0;

    if ((D_000663F8 != NULL) && (temp_a0 = D_000663F8->unk20, (temp_a0 != 0))) {
        temp_s0 = M2C_FIELD(arg1, u8 *, 8);
        switch (temp_s0) {                          /* irregular */
        case 4:
            temp_v0 = func_00004B24(temp_a0);
            if (temp_v0 != temp_s0) {
                if (temp_v0 == 5) {
                    M2C_FIELD(D_000663F8, s8 *, (0x38 + LAYOUT_103_M4)) = 1;
                }
            } else {
                M2C_FIELD(D_000663F8, s8 *, (0x36 + LAYOUT_103_M4)) = 1;
            }
            break;
        case 3:
            if (func_00004B24(temp_a0) == temp_s0) {
                M2C_FIELD(D_000663F8, s8 *, (0x37 + LAYOUT_103_M4)) = 1;
            }
            break;
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FB04);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E2DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000EB18(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_v0 == 0) {

    } else {
        func_0000F290(temp_v0);
    }
}
#endif

#if FW_VERSION < 201
s32 func_0000D194(s32 arg0) {
    s32 r = 0;
    s32 p = *(s32 *) (arg0 + 0x24);
    if (p != 0) {
        r = func_0000D9A0((void *) p);
    }
    return r;
}

void func_0000D1CC(s32 a0, u8 a1, f32 f) { s32 o = *(s32*)(a0 + 0x24); if (o) { *(f32*)(o + 0x330) = f; func_0000D8B0(o, a1); } }

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D200);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0000D2A4(void) {
    s32 temp_v0;

    if (D_000663F8 != NULL) {
        temp_v0 = D_000663F8->unk20;
        if (temp_v0 == 0) {

        } else {
            func_000056C0(temp_v0);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_0000D2A4(void) {
    s32 temp_v0;

    if (D_000663F8 != NULL) {
        temp_v0 = D_000663F8->unk20;
        if (temp_v0 == 0) {

        } else {
            func_00005684(temp_v0);
        }
    }
}

void func_0000B6AC(struct Unk_func_0000B6AC_0 *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, (0x2C + LAYOUT_103_P380 + LAYOUT_150_P4));
    if (temp_v0 == 0) {

    } else {
        func_00020360(temp_v0);
    }
}

void func_0000B6DC(struct Unk_func_0000B6DC_0 *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, (0x2C + LAYOUT_103_P380 + LAYOUT_150_P4));
    if (temp_v0 == 0) {

    } else {
        func_000203F4(temp_v0);
    }
}

void func_0000D344(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x340) = arg1;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FBB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FBD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FC64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FD18);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0000FDD4(void) {
    s32 temp_v0;

    if (D_000663F8 != 0) {
        temp_v0 = D_000663F8->unk20;
        if (temp_v0 == 0) {

        } else {
            func_00005684(temp_v0);
        }
    }
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FDD4);
#endif

#if FW_VERSION < 300
#if FW_VERSION == 100
typedef void (*VF_1D34)(void *);
extern "C" s32 func_0000FE14(s32 *a0) {
    void **o = (void **)a0[12];
    if (__builtin_expect(o != 0, 0)) {
        ((VF_1D34)((void **)*o)[1])(o);
        a0[12] = 0;
    }
    a0[9] = 0;
    a0[11] = 0;
    a0[10] = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FE14);
#endif
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00046F7C);
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062728);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006272C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062730);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D3AC);
#endif

#if FW_VERSION == 100
void func_0000D428(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<Rc_00002888> *) arg0)->AddRef();
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C24C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FE60);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062748);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00046FD8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00046FE4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00049944);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0004A74C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D448);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D518);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E6E8);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" void func_phw_d2(void *a0) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_0000D5E8(Class_00047050 *self) {
    *(s32 *)self = (s32)&D_00047050;
    ((paf::PhHandler *) ((s32) self))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) self))->paf::PhHandler::KillTimerCB(0x0100000A);
    func_phw_d2(self);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D5E8);
#endif
#endif

#if FW_VERSION < 201
Class_00047050::~Class_00047050() {
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x0100000A);
}

#if FW_VERSION == 100
extern "C" void func_0000D6E0(paf::PhHandler *arg0, paf::PhEvent *arg1, u32 arg2) {
    if (arg1->unk1C == 2) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        switch (arg2) {
        case 0x1000009:
            ev.unk8 = 4;
            break;
        case 0x100000A:
            ev.unk8 = 3;
            break;
        default:
            return;
        }
        arg0->DoCallBack(0x80001, &ev);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D6E0);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D79C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D8B0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000EA44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000EA54);
#endif

#if FW_VERSION == 152
void func_0000F258(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x340) = 1;
    M2C_FIELD(arg0, s8 *, 0x33C) = 0;
}
#endif

#if FW_VERSION == 150
void func_0000F280_v150(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x340) = 1;
    M2C_FIELD(arg0, s8 *, 0x33C) = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F290);
#endif

#if FW_VERSION == 100
void func_0000D944(void *arg0, s32 arg1, s32 arg2) {
    s32 var_a2;

    var_a2 = 0;
    if ((arg1 == 0x140) & (arg2 == 0xF0)) {
        var_a2 = 0x168;
    } else if ((arg1 == 0xA0) & (arg2 == 0x70)) {
        var_a2 = 0x17C;
    }
    M2C_FIELD(arg0, s32 *, 0x340) = 1;
    if (var_a2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x338) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x33C) = 0;
}
#endif

#if FW_VERSION < 201
s32 func_0000D9A0(void *arg0) {
    s32 temp_a1;

    temp_a1 = *(s32 *)((((M2C_FIELD(arg0, s32 *, 0x340) * 4) + M2C_FIELD(arg0, s32 *, 0x338)) * 4) + (char *)&D_00046FE4);
    M2C_FIELD(arg0, s8 *, 0x33C) = 1;
    M2C_FIELD(arg0, s32 *, 0x338) = temp_a1;
    return temp_a1;
}

#if FW_VERSION == 100
extern const u32 d_D9D8_0[1] __asm__("D_00047034") = {0x43700000};
extern const u32 d_D9D8_1[1] __asm__("D_00047038") = {0x42000000};
extern const u32 d_D9D8_2[1] __asm__("D_0004703C") = {0x3F800000};
extern const float k_D9D8_0 __asm__("D_00047034");
extern const float k_D9D8_1 __asm__("D_00047038");
extern const float k_D9D8_2 __asm__("D_0004703C");
extern float D_00049F00[4];
extern "C" void dD9D8(s32 a, s32 b) __asm__("func_0000D9D8");
extern "C" void dD9D8(s32 a, s32 b) {
    if (b == 0xFFFF && a == 1) {
        D_00049F00[0] = k_D9D8_0;
        D_00049F00[2] = 0;
        D_00049F00[1] = k_D9D8_1;
        D_00049F00[3] = k_D9D8_2;
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D9D8);
#endif

void func_0000DA28(void) {
    func_0000D9D8(1, 0xFFFF);
}

Class_00047120::~Class_00047120() {
}

s32 func_0000DA80(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1D4);
}

#if FW_VERSION == 100
extern "C++" { vec4 clamp4(vec4 const &, float, float); }

extern "C" const float D_00047040[4];
extern "C" void func_0000DA88(void *arg0, vec4 const &v) {
    *(vec4 *)((u8 *)arg0 + 0x210) = clamp4(v, 0.0f, D_00047040[0]);
}
extern "C" const float D_00047040[4] = {1.0f, 0.0f, 0.0f, 0.0f};
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DA88);
#endif

s32 func_0000DADC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1EC) = arg1;
    return 0;
}

extern "C" int func_0000DAE8(paf::PhWidget *arg0, const char *arg1) {
    if (D_000495C8 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}

s32 func_0000DB14(void) {
    return D_000495C8;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00047050);

__asm__(".globl _ZTV14Class_00047050\n_ZTV14Class_00047050 = D_00047050 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00047120);

__asm__(".globl _ZTV14Class_00047120\n_ZTV14Class_00047120 = D_00047120 - 8\n");
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062778);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062788);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000627A4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000627B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000627C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000627D4);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DB20);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062854);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062858);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006285C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062860);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062864);
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001028C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FAD8);
#endif

#if FW_VERSION < 152
#if FW_VERSION == 100
extern "C" void func_0000E200(void **);
void func_0000E200(void **arg0) {
    *arg0 = &D_000628C0;
    _ZN3paf9PhHandler11KillTimerCBEi(arg0, 0x01000009);
    _ZN3paf9PhHandler11KillTimerCBEi(arg0, 0x0100000A);
    _ZN3paf8PhWidgetD2Ev(arg0);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E200);
#endif
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_000628C0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_000628C0D0Ev);
#endif

#if FW_VERSION < 250
Class_000628C0::~Class_000628C0() {
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x0100000A);
}
#endif

#if FW_VERSION < 280
#if FW_VERSION == 100
struct Q10734 { u8 pad0[0x410]; s32 tab[0xE]; };
extern "C" void func_000110C8(void *, s32, void *);
extern "C" void func_00010734(s32 key, void *obj, Q10734 *t) {
    if (((M2C_FIELD(obj, u32 *, 8) >> 8) & 0x80) == 0) {
        if (t != 0) {
            s32 idx = -1;
            for (s32 i = 0; i < 0xE; i++) {
                if (key == t->tab[i]) { idx = i; break; }
            }
            if (idx >= 0) func_000110C8(t, idx, obj);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010734);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000107A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010814);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000108D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010964);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010A30);

#if FW_VERSION == 100
extern "C" void func_00010CF8(paf::PhWidget *);

extern "C" void func_00010C94(paf::PhWidget *w) {
    w->SetSize(vec4(0.0f, 0.0f, 0.0f, 1.0f));
    func_00010CF8(w);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010C94);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010CF8);

#if FW_VERSION == 100
__asm__(".globl _ZTVN3paf7PhEventE\n_ZTVN3paf7PhEventE = D_00047120 - 8\n");

extern "C" void func_0001100C(paf::PhHandler *arg0, paf::PhEvent *arg1, u32 arg2) {
    if (arg1->unk1C == 2) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        switch (arg2) {
        case 0x1000009:
            ev.unk8 = 6;
            break;
        case 0x100000A:
            ev.unk8 = 5;
            break;
        default:
            return;
        }
        arg0->DoCallBack(0x80002, &ev);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001100C);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000110C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011254);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011324);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000113E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000114B8);

#if FW_VERSION == 100
extern const u32 d_11594_0[1] __asm__("D_00047244") = {0x43900000};
extern const u32 d_11594_1[1] __asm__("D_00047248") = {0x42C80000};
extern const float k_11594_0 __asm__("D_00047244");
extern const float k_11594_1 __asm__("D_00047248");
extern const float D_00062CF4;
extern float D_00049F10[4];
extern "C" void d11594(s32 a, s32 b) __asm__("func_00011594");
extern "C" void d11594(s32 a, s32 b) {
    if (b == 0xFFFF && a == 1) {
        D_00049F10[0] = k_11594_0;
        D_00049F10[2] = 0;
        D_00049F10[1] = k_11594_1;
        D_00049F10[3] = D_00062CF4;
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011594);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_00011630(void) {
    func_00011594(1, 0xFFFF);
}

void func_00011650(void) {
    func_00011594(0, 0xFFFF);
}

Class_00062A80::~Class_00062A80() {
}
#endif

#if FW_VERSION < 201
void func_00011680(void) {
    func_00011594(1, 0xFFFF);
}

VWStr &VWStr::operator=(const VWStr &o) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (u16 *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_000116A8(struct Unk_func_000116A8_0 *arg0) {
    return arg0->unk1D4;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000116B0);

s32 func_00011704(struct Unk_func_00011704_0 *arg0, s32 arg1) {
    arg0->unk1EC = arg1;
    return 0;
}
#endif

#if FW_VERSION < 280
Class_00062A70::~Class_00062A70() {
}

extern "C" int func_00011748(paf::PhWidget *arg0, const char *arg1) {
    if (D_00065C9C == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}
#endif

#if FW_VERSION < 201
s32 func_0000F2CC(void) {
    return D_00065C9C;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00011774(void) {
    return D_00065C9C;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062998D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062998D0Ev);
#endif

#if FW_VERSION < 250
Class_00062998::~Class_00062998() {
    ((Str_00006A14 *) ((s32) ((u8 *) this + 0x334)))->~Str_00006A14();
}
#endif

#if FW_VERSION < 280
extern "C" int func_00011800(paf::PhButton *arg0, const char *arg1) {
    if (D_00065CA0 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhButton::IsInherit(arg1);
}
#endif

#if FW_VERSION < 201
s32 func_0000F384(void) {
    return D_00065CA0;
}

s32 func_0000F390(s32 arg0) {
    return arg0 + 0x334;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0001182C(void) {
    return D_00065CA0;
}

s32 func_00011838(s32 arg0) {
    return arg0 + 0x334;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011840);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000118C4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062A90D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062A90D0Ev);
#endif

#if FW_VERSION == 201
Class_00062A90::~Class_00062A90() {
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C328);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C39C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C498);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00063EB0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00063EB0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00063EB0D0Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000119D0);

s32 func_000119FC(void) {
    return D_00065CA8;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011A08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011A7C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062B70D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062B70D0Ev);
#endif

#if FW_VERSION == 201
Class_00062B70::~Class_00062B70() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000628C0);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061BA0);

__asm__(".globl _ZTV16Class_00061BA0_2\n_ZTV16Class_00061BA0_2 = D_00061BA0 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0EC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C86C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C8A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000084A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001CEFC);
#endif

#if FW_VERSION >= 201
__asm__(".globl _ZTV14Class_000628C0\n_ZTV14Class_000628C0 = D_000628C0 - 8\n");
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062998);
#endif

#if FW_VERSION >= 201
__asm__(".globl _ZTV14Class_00062998\n_ZTV14Class_00062998 = D_00062998 - 8\n");
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062A70);

__asm__(".globl _ZTV14Class_00062A70\n_ZTV14Class_00062A70 = D_00062A70 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062A80);

__asm__(".globl _ZTV14Class_00062A80\n_ZTV14Class_00062A80 = D_00062A80 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062A90);
#endif

#if FW_VERSION >= 201
__asm__(".globl _ZTV14Class_00062A90\n_ZTV14Class_00062A90 = D_00062A90 - 8\n");
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062B70);
#endif

#if FW_VERSION >= 201
__asm__(".globl _ZTV14Class_00062B70\n_ZTV14Class_00062B70 = D_00062B70 - 8\n");
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062C44);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0F48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0F50);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0F58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0F64);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0F70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0F7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0F88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0F94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0FA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0FA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0FB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0FB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0FC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0FF4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A100C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A1020);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A102C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A10CC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A1060);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A1080);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A109C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A10B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A10D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A10D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A10DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A10E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001CF3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D010);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001CDA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D10C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D138);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D3DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D414);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D454);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D61C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D624);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D66C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D8B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001DB28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001DB78);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062C50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011B78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011C18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062D08D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062D08D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062D08D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011DB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011E6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011F80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012014);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012098);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000120B4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012128);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A1110);

__asm__(".globl _ZTV14Class_00063EB0\n_ZTV14Class_00063EB0 = D_000A1110 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A1148);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
void func_00012178(void) {
    func_00012128(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000137B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001384C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000138C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013908);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013AD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013B38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013BB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013BD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013BF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013C50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013CB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013CF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078AC0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078AC0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078AC0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013DB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013DBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013E2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013FC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013FF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014064);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000140B0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00020C78);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014120);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00020DC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00020E90);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001417C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014320);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000210E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00021190);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014390);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000144AC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000213EC_v271);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0002144C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00021C9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00022080);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014544);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000145AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014A80);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014BF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014DF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014FB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015004);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015230);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153CC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000229FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00022A04);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001547C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078B70D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078B70D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078B70D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001567C);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062CF4);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000628C0);

__asm__(".globl _ZTV14Class_000628C0\n_ZTV14Class_000628C0 = D_000628C0 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062998);

__asm__(".globl _ZTV14Class_00062998\n_ZTV14Class_00062998 = D_00062998 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062A70);

__asm__(".globl _ZTV14Class_00062A70\n_ZTV14Class_00062A70 = D_00062A70 - 8\n");
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062D08);

__asm__(".globl _ZTV14Class_00062D08\n_ZTV14Class_00062D08 = D_00062D08 - 8\n");
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078A88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078A90);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078A94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078A98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078A9C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078AA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078AA4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078AA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078AAC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078AB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078AB4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078AC0);

__asm__(".globl _ZTV14Class_00078AC0\n_ZTV14Class_00078AC0 = D_00078AC0 - 8\n");

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001569C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B6F0);

__asm__(".globl _ZTV14Class_00078B70\n_ZTV14Class_00078B70 = D_0009B6F0 - 8\n");
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078B70);

__asm__(".globl _ZTV14Class_00078B70\n_ZTV14Class_00078B70 = D_00078B70 - 8\n");
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078B88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078BA0);

__asm__(".globl _ZTV14Class_00078BA0\n_ZTV14Class_00078BA0 = D_00078BA0 - 8\n");

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015938);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015940);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000159BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000159DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000159FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015A0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015A34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015A64);

Class_00078BA0::~Class_00078BA0() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015B1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015B38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015B78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015B80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015BE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015BE8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000232B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015C78);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078C40D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078C40D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078C40D0Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000234B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000234D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B7C0);

__asm__(".globl _ZTV14Class_00078C40\n_ZTV14Class_00078C40 = D_0009B7C0 - 8\n");

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000235C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000235C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023644);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023664);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023684);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000236BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000236F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000237AC_v271);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN17Class_0009B800_b2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN17Class_0009B800_b2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN17Class_0009B800_b2D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000238AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000238C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023950);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0002397C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023A24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023A84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023CC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023D04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023D48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023D50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023F98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0002410C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000241C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0002441C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00024648);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015C78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009B8C0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009B8C0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009B8C0D0Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015E78);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015EE0);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015FEC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078C40);

__asm__(".globl _ZTV14Class_00078C40\n_ZTV14Class_00078C40 = D_00078C40 - 8\n");
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00079AE8);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B7DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B7E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B7E4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B7E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B7EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B7F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B7F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B800);

__asm__(".globl _ZTV17Class_0009B800_b2\n_ZTV17Class_0009B800_b2 = D_0009B800 - 8\n");

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00024AB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B8C0);

__asm__(".globl _ZTV14Class_0009B8C0\n_ZTV14Class_0009B8C0 = D_0009B8C0 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B8D0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001615C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001617C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000161F8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016218_v250);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016238);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016324);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016274);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001627C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000162A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000162D8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001634C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000163A0_v260);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000163F4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016308);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016334);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016354);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016380);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000163C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016444);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016454_v250);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000164B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001652C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016658);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000252EC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078C78);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078C7C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B90C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00079B14);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078C8C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078C98);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016730);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016848);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000168C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000168E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016994);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016A0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016A2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016AAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016B1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016B3C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00025738);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016BE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016C20);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016EDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016F2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016FE4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017148);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00025CD4);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001723C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017550);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017784);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000177A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000177EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017848);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017878_v250);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000178A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000178F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017948);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000179A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017A68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017AA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017AC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017B04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017BA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017BD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000180B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000182A8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000182B0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018404);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001867C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000186D0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0002729C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000188C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018984);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001898C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018A20);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018AB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018AC4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00027638);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018B40);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018D0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018DCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018F80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078D48D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078D48D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078D48D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019180);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000191BC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00027B7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B9F8);

__asm__(".globl _ZTV14Class_00078D48\n_ZTV14Class_00078D48 = D_0009B9F8 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078D60);

__asm__(".globl _ZTV14Class_00078D60\n_ZTV14Class_00078D60 = D_00078D60 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009BAA0);

__asm__(".globl _ZTV14Class_00078DD0\n_ZTV14Class_00078DD0 = D_0009BAA0 - 8\n");
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001919C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078D48);

__asm__(".globl _ZTV14Class_00078D48\n_ZTV14Class_00078D48 = D_00078D48 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078D60);

__asm__(".globl _ZTV14Class_00078D60\n_ZTV14Class_00078D60 = D_00078D60 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078DD0);

__asm__(".globl _ZTV14Class_00078DD0\n_ZTV14Class_00078DD0 = D_00078DD0 - 8\n");
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078DE8);

__asm__(".globl _ZTV14Class_00078DE8\n_ZTV14Class_00078DE8 = D_00078DE8 - 8\n");

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001942C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN12Arr_000194545ClearEv);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000194D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000194F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019510);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019540);

Class_00078D60::~Class_00078D60() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000195F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019768);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000197F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019B78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019B80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019C5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019E60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019EAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019EDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019F3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019F44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019F70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019FEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019FF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A06C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A0FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078DD0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078DD0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078DD0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A2FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A304);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A30C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A314);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A344);

Class_00078DE8::~Class_00078DE8() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A3FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A418);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A458);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A460);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A484);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A48C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062DD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012198);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001220C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00028F5C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000122A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000123D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000124E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012524);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012564);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000125EC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0002931C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000293A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0002944C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00029474);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000294AC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062E18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062E44);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A970);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012674);
#endif

#if FW_VERSION == 100
s32 func_00012674(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = ((M2C_UNK) operator new((unsigned int) (0x9E8)));
    func_0000FBDC(temp_v0, arg0);
    D_00049F24 = temp_v0;
    func_00024A8C(temp_v0, (s32) "ModeControl", 0x8000);
    var_v0 = D_00049F24 + 0x38;
    if (D_00049F24 == 0) {
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 201
s32 func_000126E8(void) {
    return (D_0006645C == 0) ? 0 : (D_0006645C + 0x3C);
}
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000126FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000127A0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00047548_2D2Ev);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00047548D2Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00047548_2D1Ev);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00047548D1Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00047548_2D0Ev);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00047548D0Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000108CC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F7D4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010D48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000111C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011584);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011A00);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015EF0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FBDC);

void func_0000FFE4(s32 arg0) {
    D_00049F20 = arg0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FFF0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012844);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012A4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012C54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001337C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000138A0);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013994);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013A74);
#endif

#if FW_VERSION < 201
s32 func_00010264(void **arg0) {
    s32 temp_s1;

    M2C_FIELD(*arg0, M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*arg0, s32 (**)(void **), 0x70)(arg0);
    M2C_FIELD(*arg0, M2C_UNK (**)(void **), 0xBC)(arg0);
    return temp_s1;
}

s32 func_000102C0(void **arg0) {
    s32 temp_s1;

    M2C_FIELD(*arg0, M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*arg0, s32 (**)(void **), 0x74)(arg0);
    M2C_FIELD(*arg0, M2C_UNK (**)(void **), 0xBC)(arg0);
    return temp_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00013B54(struct Unk_vt_func_00013B54_arg0 **arg0) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk6C(arg0);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_00013BB0(struct Unk_vt_func_00013BB0_arg0 **arg0) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk70(arg0);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}
#endif

#if FW_VERSION < 271
#if FW_VERSION < 201
extern "C" s32 func_00013C0C(s32 a0, u8 arg1) {
    void **arg0 = (void **)a0;
    typedef void (*F0)(void *);
    typedef s32 (*F1)(void *, s32);
    ((F0)(*(void ***)arg0)[0xB8 / 4])(arg0);
    s32 r = ((F1)(*(void ***)arg0)[0x78 / 4])(arg0, arg1);
    ((F0)(*(void ***)arg0)[0xBC / 4])(arg0);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013C0C);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00010380(void **arg0, s32 arg1) {
    s32 temp_s1;

    M2C_FIELD(*arg0, M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*arg0, s32 (**)(void **, s32), 0x7C)(arg0, arg1);
    M2C_FIELD(*arg0, M2C_UNK (**)(void **), 0xBC)(arg0);
    return temp_s1;
}
#endif

#if FW_VERSION == 100
s32 func_00010380(void **arg0, s32 arg1) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0xB8)();
    M2C_FIELD(*arg0, M2C_UNK (**)(void **, s32), 0x7C)(arg0, arg1);
    M2C_FIELD(*arg0, M2C_UNK (**)(void **), 0xBC)(arg0);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_000103E0(void **arg0, s32 arg1) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0xB8)();
    M2C_FIELD(*arg0, M2C_UNK (**)(void **, s32), 0x80)(arg0, arg1);
    M2C_FIELD(*arg0, M2C_UNK (**)(void **), 0xBC)(arg0);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00013C70(struct Unk_vt_func_00013C70_arg0 **arg0, M2C_UNK arg1) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk78(arg0, arg1);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_00013CD4(struct Unk_vt_func_00013CD4_arg0 **arg0, M2C_UNK arg1) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk7C(arg0, arg1);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}
#endif

#if FW_VERSION < 271
#if FW_VERSION < 201
extern "C" s32 func_00013D38(s32 a0, u8 arg1) {
    void **arg0 = (void **)a0;
    typedef void (*F0)(void *);
    typedef s32 (*F1)(void *, s32);
    ((F0)(*(void ***)arg0)[0xB8 / 4])(arg0);
    s32 r = ((F1)(*(void ***)arg0)[0x84 / 4])(arg0, arg1);
    ((F0)(*(void ***)arg0)[0xBC / 4])(arg0);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013D38);
#endif
#endif

#if FW_VERSION < 201
s32 func_000104A4(void **arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    M2C_FIELD(*arg0, M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*arg0, s32 (**)(void **, s32, s32), 0x88)(arg0, arg1, arg2);
    M2C_FIELD(*arg0, M2C_UNK (**)(void **), 0xBC)(arg0);
    return temp_s1;
}

s32 func_00010518(void **arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    M2C_FIELD(*arg0, M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*arg0, s32 (**)(void **, s32, s32), 0x8C)(arg0, arg1, arg2);
    M2C_FIELD(*arg0, M2C_UNK (**)(void **), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001058C(void **arg0) {
    s32 temp_s1;

    M2C_FIELD(*arg0, M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*arg0, s32 (**)(void **), 0x90)(arg0);
    M2C_FIELD(*arg0, M2C_UNK (**)(void **), 0xBC)(arg0);
    return temp_s1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00013D9C(struct Unk_vt_func_00013D9C_arg0 **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk84(arg0, arg1, arg2);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_00013E10(struct Unk_vt_func_00013E10_arg0 **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk88(arg0, arg1, arg2);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_00013E84(struct Unk_vt_func_00013E84_arg0 **arg0) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk8C(arg0);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013EE0);
#endif

#if FW_VERSION < 201
s32 func_00010694(void **arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    M2C_FIELD(*arg0, M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*arg0, s32 (**)(void **, s32, s32), 0x98)(arg0, arg1, arg2);
    M2C_FIELD(*arg0, M2C_UNK (**)(void **), 0xBC)(arg0);
    return temp_s1;
}

s32 func_00010708(void **arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    M2C_FIELD(*arg0, M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*arg0, s32 (**)(void **, s32, s32), 0x9C)(arg0, arg1, arg2);
    M2C_FIELD(*arg0, M2C_UNK (**)(void **), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001077C(void **arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    M2C_FIELD(*arg0, M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*arg0, s32 (**)(void **, s32, s32), 0xA0)(arg0, arg1, arg2);
    M2C_FIELD(*arg0, M2C_UNK (**)(void **), 0xBC)(arg0);
    return temp_s1;
}

s32 func_000107F0(void **arg0, s32 arg1) {
    s32 temp_s1;

    M2C_FIELD(*arg0, M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*arg0, s32 (**)(void **, s32), 0xA4)(arg0, arg1);
    M2C_FIELD(*arg0, M2C_UNK (**)(void **), 0xBC)(arg0);
    return temp_s1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011A38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011B44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012274);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012380);
#endif

#if FW_VERSION == 100
s32 func_00010854(void **arg0, s32 arg1) {
    s32 temp_s1;

    M2C_FIELD(*arg0, M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*arg0, s32 (**)(void **, s32), 0xA8)(arg0, arg1);
    M2C_FIELD(*arg0, M2C_UNK (**)(void **), 0xBC)(arg0);
    return temp_s1;
}

s32 func_000108B8(void **arg0, s32 arg1) {
    s32 temp_s1;

    M2C_FIELD(*arg0, M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*arg0, s32 (**)(void **, s32), 0xAC)(arg0, arg1);
    M2C_FIELD(*arg0, M2C_UNK (**)(void **), 0xBC)(arg0);
    return temp_s1;
}
#endif

#if FW_VERSION < 201
s32 func_0001091C(void **arg0, s32 arg1) {
    s32 temp_s1;

    M2C_FIELD(*arg0, M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*arg0, s32 (**)(void **, s32), 0xB0)(arg0, arg1);
    M2C_FIELD(*arg0, M2C_UNK (**)(void **), 0xBC)(arg0);
    return temp_s1;
}

s32 func_00010980(void **arg0, s32 arg1) {
    s32 temp_s1;

    M2C_FIELD(*arg0, M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*arg0, s32 (**)(void **, s32), 0xB4)(arg0, arg1);
    M2C_FIELD(*arg0, M2C_UNK (**)(void **), 0xBC)(arg0);
    return temp_s1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011DBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012270);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000109E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010E3C);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001121C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001139C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012994_v103);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012A40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012B64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012C84);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000114E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001155C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011658);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011748_v100);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00013F8C(struct Unk_vt_func_00013F8C_arg0 **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk94(arg0, arg1, arg2);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_00014000(struct Unk_vt_func_00014000_arg0 **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk98(arg0, arg1, arg2);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_00014074(struct Unk_vt_func_00014074_arg0 **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk9C(arg0, arg1, arg2);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_000140E8(struct Unk_vt_func_000140E8_arg0 **arg0, M2C_UNK arg1) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unkA0(arg0, arg1);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_0001414C(struct Unk_vt_func_0001414C_arg0 **arg0, M2C_UNK arg1) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unkA4(arg0, arg1);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_000141B0(struct Unk_vt_func_000141B0_arg0 **arg0, M2C_UNK arg1) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unkA8(arg0, arg1);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_00014214(struct Unk_vt_func_00014214_arg0 **arg0, M2C_UNK arg1) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = func_00016218(arg0, arg1);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_00014270(struct Unk_vt_func_00014270_arg0 **arg0, M2C_UNK arg1) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unkAC(arg0, arg1);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062E74);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062E84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062E90);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062EA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062EA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062EB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062EC0);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062ED0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062EDC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062EE8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062EF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F08);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00049D84);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0004AB8C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F2C);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F34);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F44);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F54);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F64);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F74);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F94);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000142D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000144B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000146B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014BFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001503C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000151D4);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062FA8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000125F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012AD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012F14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000130A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000131F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000132A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000133C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000134E8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015330);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015450);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000155D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015754);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000630EC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012D34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001309C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013598);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013930);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000117C4);

void func_000119F0(void) {

}
#endif

#if FW_VERSION < 201
s32 func_000119F8(s32 a0, s32 a1) { s32 r; switch (a1) { case 2: r = 0; break; case 3: r = 2; break; case -3: r = 3; break; default: r = 0; break; } return r; }
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015830);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0007A040);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006314C);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015CE8);
#endif

#if FW_VERSION < 201
s32 func_00011B54(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00015E20(s32 arg0) {
    return 0;
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
struct Blk28 { s32 w[10]; };
extern "C" void func_000228E0(void *, s32);
extern "C" void q_15E28(void *a0, Blk28 b) __asm__("func_00015E28");
extern "C" void q_15E28(void *a0, Blk28 b) {
    if (b.w[8] != -1) func_000228E0((char *)a0 + 0x178, b.w[8] != 0);
    register void **vt __asm__("$3") = *(void ***)a0; /* stand-in */
    ((void (*)(void *, s32, s32, s32, s32, Blk28 *))vt[26])(a0, -1, b.w[9], 0, 2, &b);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015E28);
#endif
#endif

#if FW_VERSION < 201
s32 func_00011C00(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

s32 func_00011C08(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

s32 func_00011C10(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

s32 func_00011C18(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00011C20(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_0001FFF4(arg0 + 0x40, arg0 + 0x9E0);
    if (arg1 != 0) {
        (*(void **)(arg1)) = (s32) M2C_FIELD(arg0, s32 *, 0x9E0);
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011C20);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011C68);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00015EE8(s32 arg0) {
    return 0;
}

s32 func_00015EF0(s32 arg0) {
    return 0;
}

s32 func_00015EF8(void) {
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015F00);
#endif

#if FW_VERSION == 201
s32 func_00015F00(s32 arg0) {
    func_0002EE78(arg0 + 0x340);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015F20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016038);
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" const s32 D_00047504[4];
extern "C" s32 func_00016218(void **a0, s32 a1) {
    s32 v[4];
    v[0] = D_00047504[0]; v[1] = D_00047504[1]; v[2] = D_00047504[2]; v[3] = D_00047504[3];
    return ((s32 (*)(void **, s32))(*(char ***)a0)[0xB4 / 4])(a0, v[a1]);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016218);
#endif
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011D88);

s32 func_00011E2C(s32 arg0) {
    func_000250D4(arg0 + (0x7B0 + LAYOUT_103_P56));
    return 0;
}

s32 func_00011E4C(s32 arg0) {
    func_000250F0(arg0 + (0x7B0 + LAYOUT_103_P56));
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001626C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016300);
#endif

#if FW_VERSION == 201
s32 func_00016300(s32 arg0) {
    func_000250D4(arg0 + 0x788);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016320);
#endif

#if FW_VERSION == 201
s32 func_00016320(s32 arg0) {
    func_000250F0(arg0 + 0x788);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016340);
#endif

#if FW_VERSION == 201
s32 func_00016340(struct Unk_func_00016340_0 *arg0) {
    arg0->unk82C = 1;
    func_0002506C((u8 *)arg0 + 0x790, 1);
    return 0;
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_0001636C_v100(s32 a0, u32 a1, s32 a2, s32 a3) __asm__("func_0001636C");
s32 func_0001636C_v100(s32 a0, u32 a1, s32 a2, s32 a3) {
    s32 *p = (s32 *)(a1 * 12 + a0);
    s32 r = 1;
    if (a1 < 3) {
        r = 0;
        p[0x980 / 4] = a1;
        p[0x97C / 4] = a2;
        p[0x984 / 4] = a3;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001636C);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00011EA0(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x9B0) = arg1;
    func_00020B64(arg0 + 0x44, arg1);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00011EA0(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x978) = arg1;
    func_00020B58(arg0 + 0x40, arg1);
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013570);
#endif

#if FW_VERSION == 150
void func_00013E04(void *arg0, s32 arg1) {
    func_00022B20((s32) (arg0 + 0x44), arg1);
    M2C_FIELD(arg0, s32 *, 0xA2C) = (s32) (M2C_FIELD(arg0, s32 *, 0xA2C) + 1);
}
#endif

#if FW_VERSION == 152
void func_00013E04(void *arg0, s32 arg1) {
    func_00022B20(arg0 + 0x44, arg1);
    M2C_FIELD(arg0, s32 *, 0xA2C) = (s32) (M2C_FIELD(arg0, s32 *, 0xA2C) + 1);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 271)
#if FW_VERSION == 100
void func_000163A0(s32 a) { func_00020180(a + 0x40); }
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000163A0);
#endif
#endif

#if FW_VERSION < 201
void func_00011EE0(s32 arg0) {
    func_00020A6C(arg0 + (PAF_BASE_SIZE + 0x8));
}

#if FW_VERSION == 100
s32 func_00011EFC(s32 a) {
    return ((s32 (*)(s32, s32))func_00022190)(a + 0x200, 0x800);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011EFC);
#endif

#if FW_VERSION == 100
s32 func_00011F1C(s32 a) {
    return ((s32 (*)(s32, s32))func_00022190)(a + 0x200, 0x800);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011F1C);
#endif

void func_00011F3C(s32 arg0) {
    func_00022218(arg0 + (0x200 + LAYOUT_103_P12));
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001361C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013EB0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011F58);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000163D0);
#endif

#if FW_VERSION == 201
void func_000163D0(struct Unk_func_000163D0_0 *arg0, M2C_UNK arg1) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = (u8 *)arg0 + 0x9FC;
    func_000250D4(temp_s0);
    temp_v0 = arg0->unk9F8;
    if (temp_v0 != 0) {
        arg0->unk9F8 = (s32) (temp_v0 - 1);
    }
    func_000250F0(temp_s0);
    func_00027D40((u8 *)arg0 + 0x88, arg1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_00016438(s32 arg0) {
    func_0002834C(arg0 + 0x88);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016454);
#endif

#if FW_VERSION == 201
void func_00016454(s32 arg0) {
    func_0002AC58(arg0 + 0x28C);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016470);
#endif

#if FW_VERSION == 201
void func_00016470(s32 arg0) {
    func_0002AC58(arg0 + 0x28C);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001648C);
#endif

#if FW_VERSION == 201
void func_0001648C(s32 arg0) {
    func_0002ACA4(arg0 + 0x28C);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000164A8);
#endif

#if FW_VERSION == 100
s32 func_0001FFF4_1(s32) __asm__("func_0001FFF4");
s32 func_00016574_d(s32 arg0, s32 arg1) __asm__("func_00016574");
s32 func_00016574_d(s32 arg0, s32 arg1) {
    register s32 r __asm__("$3") = 1; /* stand-in */
    if (__builtin_expect(arg1 != 0, 1)) {
        r = func_0001FFF4_1(arg0 + 0x40);
    }
    return r;
}
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016574);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013F6C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013F98_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014094);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012000);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000137E0);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006314C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000165A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000166AC);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 271)
#if FW_VERSION == 100
extern "C" s32 func_00020064(s32, s32);
s32 func_00016724_d(s32, s32 *) __asm__("func_00016724");
s32 func_00016724_d(s32 a0, s32 *a1) {
    a0 += 0x40;
    s32 r = 1;
    if (a1 != 0) {
        r = func_00020064(a0, (s32)a1);
        if (*a1 == 0) r = 6;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016724);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" s32 func_00012134_v100(s32 a0, s32 *a1) __asm__("func_00012134");
s32 func_00012134_v100(s32 a0, s32 *a1) {
    s32 r = 1;
    if (a1 != 0) {
        r = func_0002011C((void *)(a0 + 0x40), a1);
        if (*a1 == 0) r = 6;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012134);
#endif

s32 func_0001217C(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

s32 func_00012184(void *arg0, s32 *arg1) {
    void **temp_a0;

    if (arg1 != NULL) {
        temp_a0 = M2C_FIELD(arg0, void ***, (0x7AC + LAYOUT_103_P56));
        *arg1 = M2C_FIELD(*temp_a0, s32 (**)(void **), 8)(temp_a0);
    }
    return 0;
}

s32 func_000121C4(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

s32 func_000121CC(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0001676C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016774);
#endif

#if FW_VERSION == 201
s32 func_00016774(struct Unk_func_00016774_0 *arg0, s32 *arg1) {
    struct Unk_vt_func_00016774_temp_a0 **temp_a0;

    if (arg1 != NULL) {
        temp_a0 = arg0->unk784;
        *arg1 = (*temp_a0)->unkC(temp_a0);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_000167B4(void) {
    return 0;
}

s32 func_000167BC(void) {
    return 0;
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
struct VObj1FF50 {
    virtual s32 v0(s32, s32);
    virtual s32 v1(s32, s32);
    virtual s32 v2(s32, s32);
    virtual s32 v3(s32, s32);
    virtual s32 v4(s32, s32);
    virtual s32 v5(s32, s32);
    virtual s32 v6(s32, s32);
    virtual s32 v7(s32, s32);
    virtual s32 v8(s32, s32);
    virtual s32 v9(s32, s32);
    virtual s32 v10(s32, s32);
    virtual s32 v11(s32, s32);
    virtual s32 v12(s32, s32);
    virtual s32 v13(s32, s32);
    virtual u32 v14();
    virtual s32 v15(s32, s32);
    virtual s32 v16(s32, s32);
    virtual s32 v17(s32, s32);
    virtual s32 v18(s32, s32);
    virtual s32 v19(s32, s32);
    virtual s32 v20(s32, s32);
    virtual s32 v21(s32, s32);
    virtual s32 v22(s32, s32);
    virtual s32 v23();
    virtual s32 v24();
};
struct Q1FF50 { u8 pad0[0x7AC]; VObj1FF50 *obj; };
extern "C" s32 func_000167C4(s32 a0, s32 a1, s32 a2) {
    Q1FF50 *self = (Q1FF50 *)a0;
    s32 r = 0;
    if (a2 && a1) {
        self->obj->v23();
        s32 t = self->obj->v8(a2, a1);
        self->obj->v24();
        if (t) r = 1;
    } else {
        r = 1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000167C4);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
s32 func_00012288(s32 arg0, s32 arg1, s32 arg2) {
    if (__builtin_expect(arg2 != 0, 1)) {
        s32 *o = *(s32 **) (arg0 + 0x7AC);
        ((void (*)(s32 *)) (*(s32 **) o)[0x5C / 4])(o);
        o = *(s32 **) (arg0 + 0x7AC);
        ((void (*)(s32 *)) (*(s32 **) o)[0x60 / 4])(o);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012288);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00016878(void) {
    return 1;
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
struct VObj200A4 {
    virtual s32 v0();
    virtual s32 v1();
    virtual s32 v2();
    virtual s32 v3();
    virtual s32 v4();
    virtual s32 v5();
    virtual s32 v6();
    virtual s32 v7();
    virtual s32 v8();
    virtual s32 v9();
    virtual s32 v10();
    virtual s32 v11();
    virtual s32 v12();
    virtual s32 v13();
    virtual s32 v14();
    virtual s32 v15();
    virtual s32 v16();
    virtual s32 v17();
    virtual s32 v18();
    virtual s32 v19();
    virtual s32 v20();
    virtual s32 v21();
    virtual s32 v22();
    virtual s32 v23();
    virtual s32 v24();
};
struct Q200A4 { u8 pad0[0x7AC]; VObj200A4 *obj; };
extern "C" s32 func_00016880(s32 a0, s32 a1) {
    Q200A4 *self = (Q200A4 *)a0;
    s32 *out = (s32 *)a1;
    if (__builtin_expect(out != 0, 1)) {
        self->obj->v23();
        s32 r = self->obj->v14();
        *out = r;
        self->obj->v24();
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016880);
#endif
#endif

#if FW_VERSION < 201
s32 func_0001234C(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_000168F4(void) {
    return 0;
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_000168FC(s32 a0, s32 a1, s32 a2) {
    Q1FF50 *self = (Q1FF50 *)a0;
    s32 r = 1;
    if (__builtin_expect(a2 != 0, 1)) {
        self->obj->v23();
        if (self->obj->v14() >= (u32)a1) r = self->obj->v12(a1, a2);
        self->obj->v24();
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000168FC);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000169B8);
#endif

#if FW_VERSION < 201
s32 func_00012524(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

s32 func_0001252C(s32 arg0, s32 arg1, s8 arg2) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

s32 func_00012534(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

s32 func_0001253C(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

s32 func_00012544(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}

s32 func_0001254C(s32 arg0) {
    __asm__ volatile(""); /* stand-in */
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013C78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001452C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00016ACC(void) {
    return 0;
}

s32 func_00016AD4(void) {
    return 0;
}

s32 func_00016ADC(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016AE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016B7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016C14);
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_00016D1C_v100(s32 a0, void *a1, u32 a2) __asm__("func_00016D1C");
s32 func_00016D1C_v100(s32 a0, void *a1, u32 a2) {
    s32 r = 1;
    if (a2 < 0x41) {
        *(s32 *)(a0 + 0x84C) = a2;
        sce_paf_private_memcpy((void *)(a0 + 0x850), a1, a2 << 2);
        r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016D1C);
#endif

#if FW_VERSION == 100
extern "C" void *sce_paf_private_memcpy(void *, const void *, u32);
extern "C" s32 func_00016D60_v100(s32 a0, void *a1, s32 *a2) __asm__("func_00016D60");
s32 func_00016D60_v100(s32 a0, void *a1, s32 *a2) {
    if (a2 != 0 && a1 != 0) {
        *a2 = *(s32 *)(a0 + 0x84C);
        sce_paf_private_memcpy(a1, (void *)(a0 + 0x850), *(s32 *)(a0 + 0x84C) << 2);
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016D60);
#endif
#endif

#if FW_VERSION < 201
u8 func_000125EC(void *arg0) {
    return M2C_FIELD(arg0, u8 *, (0x814 + LAYOUT_103_P56));
}

#if FW_VERSION == 100
struct Blob34 {
    s32 w[13];
};
s32 func_000125F4(s32 arg0, s32 arg1) {
    s32 r = 1;
    if (arg1 != 0) {
        r = 0x401;
        if (*(u8 *) (arg0 + 0x814) != 0) {
            *(struct Blob34 *) arg1 = *(struct Blob34 *) (arg0 + 0x7E4);
            r = 0;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000125F4);
#endif
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016DB4);
#endif

#if FW_VERSION == 201
u8 func_00016DB4(struct Unk_func_00016DB4_0 *arg0) {
    return arg0->unk7F4;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016DBC);
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
struct Blk34 { s32 w[13]; };
extern "C" s32 q_16E78(u8 *, Blk34 *) __asm__("func_00016E78");
extern "C" s32 q_16E78(u8 *a, Blk34 *b) {
    s32 r = 1;
    if (b != 0) {
        *(Blk34 *)(a + 0x7E4) = *b;
        void **o = *(void ***)(a + 0x7AC);
        u32 v = ((u32 (*)(void *))((void **)*o)[2])(o);
        r = 0;
        if (v < (u32)b->w[0]) {
            a[0x814] = 0;
            r = 1;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016E78);
#endif

#if FW_VERSION == 100
extern "C" s32 q_f(char *a0, s32 *a1) __asm__("func_00016F20");
extern "C" s32 q_f(char *a0, s32 *a1) {
    s32 *s = a1;
    register s32 t0 __asm__("$5") = s[0]; /* stand-in */
    *(s32 *)(a0 + 0x950) = t0;
    *(s32 *)(a0 + 0x954) = s[1];
    *(s32 *)(a0 + 0x958) = s[2];
    register char *vt __asm__("$7") = **(char ***)(a0 + 0x76C); /* stand-in */
    (*(void (**)(char *))(vt + 0x44))(*(char **)(a0 + 0x76C));
    (*(void (**)(char *, s32))(**(char ***)(a0 + 0x76C) + 0x48))(*(char **)(a0 + 0x76C), *(s32 *)(a0 + 0x954));
    (*(void (**)(char *, s32))(**(char ***)(a0 + 0x76C) + 0x4C))(*(char **)(a0 + 0x76C), *(s32 *)(a0 + 0x958));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016F20);
#endif
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016F9C);
#endif

#if FW_VERSION == 201
void func_00016F9C(s32 arg0) {
    func_0002A87C(arg0 + 0x28C);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016FB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006319C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017264);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000173F0);

s32 func_000175C8(void) {
    return 0;
}

s32 func_000175D0(void) {
    return 0;
}

s32 func_000175D8(void) {
    return 0;
}

s32 func_000175E0(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000175E8);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00079238);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00079540);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0007A0D0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0007A3E0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000294B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00063588);

__asm__(".globl _ZTV14Class_00063588\n_ZTV14Class_00063588 = D_00063588 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000636E0);

__asm__(".globl _ZTV16Class_000636E0_2\n_ZTV16Class_000636E0_2 = D_000636E0 - 8\n");

__asm__(".globl _ZTV14Class_000636E0\n_ZTV14Class_000636E0 = D_000636E0 - 8\n");
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00065454);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006546C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000797B4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0007A65C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017658);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000176B8);
#endif

#if FW_VERSION == 201
void func_000176B8(struct Unk_func_000176B8_0 *arg0) {
    struct Unk_vt_func_000176B8_temp_a0 **temp_a0;

    temp_a0 = arg0->unk98C;
    (*temp_a0)->unk10(temp_a0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000176E0);
#endif

#if FW_VERSION == 201
void func_000176E0(struct Unk_func_000176E0_0 *arg0) {
    struct Unk_vt_func_000176E0_temp_a0 **temp_a0;

    temp_a0 = arg0->unk98C;
    (*temp_a0)->unk14(temp_a0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017708);
#endif

#if FW_VERSION == 201
void func_00017708(struct Unk_func_00017708_0 *arg0) {
    struct Unk_vt_func_00017708_temp_a0 **temp_a0;

    temp_a0 = arg0->unk98C;
    (*temp_a0)->unk18(temp_a0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017730);
#endif

#if FW_VERSION == 201
void func_00017730(struct Unk_func_00017730_0 *arg0, s32 arg1) {
    struct Unk_vt_func_00017730_temp_a0 **temp_a0;

    temp_a0 = arg0->unk98C;
    (*temp_a0)->unk1C(temp_a0, arg1 & 0xFF);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017758);
#endif

#if FW_VERSION == 201
void func_00017758(struct Unk_func_00017758_0 *arg0) {
    struct Unk_vt_func_00017758_temp_a0 **temp_a0;

    temp_a0 = arg0->unk98C;
    (*temp_a0)->unk8(temp_a0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017780);

void func_00017808(s32 arg0) {
    func_00012A4C(arg0 - 0x44);
}

void func_00017824(s32 arg0) {
    func_00012A4C(arg0 - 0x40);
}

void func_00017840(s32 arg0) {
    func_00012A4C(arg0 - 0x3C);
}

void func_0001785C(s32 arg0) {
    func_00012C54(arg0 - 0x44);
}

void func_00017878(s32 arg0) {
    func_00012C54(arg0 - 0x40);
}

void func_00017894(s32 arg0) {
    func_00012C54(arg0 - 0x3C);
}

void func_000178B0(s32 arg0) {
    func_000138A0(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000178CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017940);

void func_000179B4(s32 arg0) {
    func_00013B54(arg0 - 0x3C);
}

void func_000179D0(s32 arg0) {
    func_00013BB0(arg0 - 0x3C);
}
#endif

#if FW_VERSION < 201
void func_000179EC(s32 arg0, s32 arg1) {
    func_00021DC0(arg0 + (0x200 + LAYOUT_103_P12), arg1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000179EC);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012794);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014060);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014914);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015EF0);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012994);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001434C);
#endif

#if FW_VERSION == 100
s32 func_00012AB0(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00012AB8(void) {
    return 0;
}

s32 func_00012AC0(void) {
    return 0;
}

s32 func_00012AC8(void) {
    return 0;
}

s32 func_00012AD0(void) {
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014374);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014C28);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_00017A0C(s32 arg0, s32 arg1) {
    func_00013C70(arg0 - 0x3C, arg1);
}

void func_00017A28(s32 arg0, s32 arg1) {
    func_00013CD4(arg0 - 0x3C, arg1);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017A44);

void func_00017A64(s32 arg0, s32 arg1, s32 arg2) {
    func_00013D9C(arg0 - 0x3C, arg1, arg2);
}

void func_00017A80(s32 arg0, s32 arg1, s32 arg2) {
    func_00013E10(arg0 - 0x3C, arg1, arg2);
}

void func_00017A9C(s32 arg0) {
    func_00013E84(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017AB8);

void func_00017B24(s32 arg0, s32 arg1, s32 arg2) {
    func_00013F8C(arg0 - 0x3C, arg1, arg2);
}

void func_00017B40(s32 arg0, s32 arg1, s32 arg2) {
    func_00014000(arg0 - 0x3C, arg1, arg2);
}

void func_00017B5C(s32 arg0, s32 arg1, s32 arg2) {
    func_00014074(arg0 - 0x3C, arg1, arg2);
}

void func_00017B78(s32 arg0, s32 arg1) {
    func_000140E8(arg0 - 0x3C, arg1);
}

void func_00017B94(s32 arg0, s32 arg1) {
    func_0001414C(arg0 - 0x3C, arg1);
}

void func_00017BB0(s32 arg0, s32 arg1) {
    func_000141B0(arg0 - 0x3C, arg1);
}

void func_00017BCC(s32 arg0, s32 arg1) {
    func_00014270(arg0 - 0x3C, arg1);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017BE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017C5C);

void func_00017CD0(s32 arg0) {
    func_0001503C(arg0 - 0x3C);
}

void func_00017CEC(s32 arg0) {
    func_000151D4(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017D08);

void func_00017D28(s32 arg0) {
    func_00015450(arg0 - 0x3C);
}

void func_00017D44(s32 arg0) {
    func_000155D4(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017D60);

void func_00017D80(s32 arg0) {
    func_00015830(arg0 - 0x3C);
}

void func_00017D9C(s32 arg0) {
    func_00015CE8(arg0 - 0x3C);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017DB8);
#endif

#if FW_VERSION == 100
void func_00017DB8(s32 arg0) {
    ((Class_00047548 *) (arg0 - 0x3C))->Class_00047548::~Class_00047548();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012AF4);
#endif

#if FW_VERSION == 100
void func_00012AF4(s32 arg0) {
    ((Class_00047548 *) (arg0 - 0x38))->Class_00047548::~Class_00047548();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017DD4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017E40);
#endif

#if FW_VERSION == 100
void func_00017E40(s32 arg0) {
    _ZN14Class_00047548D0Ev(arg0 - 0x3C);
}

void func_00012B2C(s32 arg0) {
    _ZN14Class_00047548D0Ev(arg0 - 0x38);
}

void func_00012B48(s32 arg0, s32 arg1) {
    func_0000FFF0(arg0 - 0x38, arg1);
}

void func_00012B64(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_00013994(arg0 - 0x38, arg1, arg2, arg3, arg4, arg5);
}

void func_00012BD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_00013A74(arg0 - 0x38, arg1, arg2, arg3, arg4, arg5);
}

void func_00012C4C(s32 arg0) {
    func_00010264(arg0 - 0x38);
}

void func_00012C68(s32 arg0) {
    func_000102C0(arg0 - 0x38);
}

void func_00012C84(s32 a, u8 b) { func_00013C0C(a - 0x38, b); }

void func_00012CA4(s32 arg0, s32 arg1) {
    func_00010380(arg0 - 0x38, arg1);
}

void func_00012CC0(s32 arg0, s32 arg1) {
    func_000103E0(arg0 - 0x38, arg1);
}

void func_00012CDC(s32 a, u8 b) { func_00013D38(a - 0x38, b); }

void func_00012CFC(s32 arg0, s32 arg1, s32 arg2) {
    func_000104A4(arg0 - 0x38, arg1, arg2);
}

void func_00012D18(s32 arg0, s32 arg1, s32 arg2) {
    func_00010518(arg0 - 0x38, arg1, arg2);
}

void func_00012D34(s32 arg0) {
    func_0001058C(arg0 - 0x38);
}

#if FW_VERSION == 100
struct S_00012D50 { s32 w[10]; };
extern "C" void func_00013EE0(s32, s32);
extern "C" void func_00012D50(s32 a, S_00012D50 *p);
extern "C" void func_00012D50(s32 a, S_00012D50 *p) {
    S_00012D50 t = *p;
    func_00013EE0(a - 0x38, (s32)&t);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012D50);
#endif

void func_00012DBC(s32 arg0, s32 arg1, s32 arg2) {
    func_00010694(arg0 - 0x38, arg1, arg2);
}

void func_00012DD8(s32 arg0, s32 arg1, s32 arg2) {
    func_00010708(arg0 - 0x38, arg1, arg2);
}

void func_00012DF4(s32 arg0, s32 arg1, s32 arg2) {
    func_0001077C(arg0 - 0x38, arg1, arg2);
}

void func_00012E10(s32 arg0, s32 arg1) {
    func_000107F0(arg0 - 0x38, arg1);
}

void func_00012E2C(s32 arg0, s32 arg1) {
    func_00010854(arg0 - 0x38, arg1);
}

void func_00012E48(s32 arg0, s32 arg1) {
    func_000108B8(arg0 - 0x38, arg1);
}

void func_00012E64(s32 arg0, s32 arg1) {
    func_0001091C(arg0 - 0x38, arg1);
}

void func_00012E80(s32 arg0, s32 arg1) {
    func_00010980(arg0 - 0x38, arg1);
}

void func_00012E9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_000109E4(arg0 - 0x38, arg1, arg2, arg3, arg4, arg5);
}

void func_00012F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_00010E3C(arg0 - 0x38, arg1, arg2, arg3, arg4, arg5);
}

void func_00012F84(s32 arg0) {
    func_0001121C(arg0 - 0x38);
}

void func_00012FA0(s32 arg0) {
    func_0001139C(arg0 - 0x38);
}

void func_00012FBC(s32 a, u8 b) { func_000114E8(a - 0x38, b); }

void func_00012FDC(s32 arg0, s32 arg1) {
    func_0001155C(arg0 - 0x38, arg1);
}

void func_00012FF8(s32 arg0, s32 arg1) {
    func_00011658(arg0 - 0x38, arg1);
}

void func_00013014(s32 a, u8 b) { func_00011748_v100(a - 0x38, b); }

void func_00013034(s32 arg0, s32 arg1, s32 arg2) {
    func_000117C4(arg0 - 0x38, arg1, arg2);
}

void func_00013050(s32 arg0) {
    func_00015CE8(arg0 - 0x38);
}

void func_0001306C(s32 a) { func_00011B54(a - 0x38); }

#if FW_VERSION == 100
struct S_00013088 { s32 w[10]; };
extern "C" void func_00015E28(s32, s32);
extern "C" void func_00013088(s32 a, S_00013088 *p);
extern "C" void func_00013088(s32 a, S_00013088 *p) {
    S_00013088 t = *p;
    func_00015E28(a - 0x38, (s32)&t);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013088);
#endif

void func_000130F4(s32 a) { func_00011C00(a - 0x38); }

void func_00013110(s32 a) { func_00011C08(a - 0x38); }

void func_0001312C(s32 a) { func_00011C10(a - 0x38); }

void func_00013148(s32 a) { func_00011C18(a - 0x38); }

void func_00013164(s32 arg0, s32 arg1) {
    func_00011C20(arg0 - 0x38, arg1);
}

void func_00013180(s32 arg0, s32 arg1) {
    func_00011C68(arg0 - 0x38, arg1);
}

void func_0001319C(s32 arg0, s32 arg1) {
    func_00016218(arg0 - 0x38, arg1);
}

void func_000131B8(s32 arg0, s32 arg1) {
    func_00011D88(arg0 - 0x38, arg1);
}

void func_000131D4(s32 arg0) {
    func_00011E2C(arg0 - 0x38);
}

void func_000131F0(s32 arg0) {
    func_00011E4C(arg0 - 0x38);
}

void func_0001320C(s32 arg0) {
    func_0001636C(arg0 - 0x38);
}

void func_00013228(s32 arg0, s32 arg1) {
    func_00011EA0(arg0 - 0x38, arg1);
}

void func_00013244(s32 arg0) {
    func_000163A0(arg0 - 0x38);
}

void func_00013260(s32 arg0) {
    func_00011EE0(arg0 - 0x38);
}

void func_0001327C(s32 arg0) {
    func_00011EFC(arg0 - 0x38);
}

void func_00013298(s32 arg0) {
    func_00011F1C(arg0 - 0x38);
}

void func_000132B4(s32 arg0) {
    func_00011F3C(arg0 - 0x38);
}

void func_000132D0(s32 arg0, s32 arg1) {
    func_00011F58(arg0 - 0x38, arg1);
}

void func_000132EC(s32 arg0) {
    func_00016574(arg0 - 0x38);
}

void func_00013308(s32 arg0, s32 arg1) {
    func_00012000(arg0 - 0x38, arg1);
}

void func_00013324(s32 arg0) {
    func_00016724(arg0 - 0x38);
}

void func_00013340(s32 arg0, s32 arg1) {
    func_00012134(arg0 - 0x38, arg1);
}

void func_0001335C(s32 a) { func_0001217C(a - 0x38); }

void func_00013378(s32 arg0, s32 *arg1) {
    func_00012184(arg0 - 0x38, arg1);
}

void func_00013394(s32 a) { func_000121C4(a - 0x38); }

void func_000133B0(s32 a) { func_000121CC(a - 0x38); }

#if FW_VERSION == 100
void func_000133CC(s32 arg0, s32 arg1, s32 arg2) {
    func_000167C4(arg0 - 0x38, arg1, arg2);
}
#else
void func_000133CC(s32 arg0) {
    func_000167C4(arg0 - 0x38);
}
#endif

void func_000133E8(s32 arg0, s32 arg1, s32 arg2) {
    func_00012288(arg0 - 0x38, arg1, arg2);
}

#if FW_VERSION == 100
void func_00013404(s32 arg0, s32 arg1) {
    func_00016880(arg0 - 0x38, arg1);
}
#else
void func_00013404(s32 arg0) {
    func_00016880(arg0 - 0x38);
}
#endif

void func_00013420(s32 a) { func_0001234C(a - 0x38); }

#if FW_VERSION == 100
void func_0001343C(s32 arg0, s32 arg1, s32 arg2) {
    func_000168FC(arg0 - 0x38, arg1, arg2);
}
#else
void func_0001343C(s32 arg0) {
    func_000168FC(arg0 - 0x38);
}
#endif

void func_00013458(s32 arg0) {
    func_000169B8(arg0 - 0x38);
}

void func_00013474(s32 a) { func_00012524(a - 0x38); }

void func_00013490(s32 a, s32 b, s8 c) { func_0001252C(a - 0x38, b, c); }

void func_000134B0(s32 a) { func_00012534(a - 0x38); }

void func_000134CC(s32 a) { func_0001253C(a - 0x38); }

void func_000134E8(s32 a) { func_00012544(a - 0x38); }

void func_00013504(s32 a) { func_0001254C(a - 0x38); }

void func_00013520(s32 arg0) {
    func_00016D1C(arg0 - 0x38);
}

void func_0001353C(s32 arg0) {
    func_00016D60(arg0 - 0x38);
}
#endif
