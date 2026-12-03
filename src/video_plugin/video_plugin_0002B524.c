/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

s32 * func_0002D444_a(...) __asm__("func_0002D444");

s32 * func_0002DEBC_a(...) __asm__("func_0002DEBC");

s32 * func_0002B02C_a(...) __asm__("func_0002B02C");

void *** func_00025F44_a(...) __asm__("func_00025F44");

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B524);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B610);

Class_00043FA8::~Class_00043FA8() {
    func_0002C9E4(M2C_FIELD(this, s32 *, 4));
}

void func_0002B754(s32 arg0, s32 arg1) {

}

Class_00043FD0::Class_00043FD0(M2C_UNK arg1, M2C_UNK arg2) {
    func_0002B36C(((char *)this + 0x14), 0x10, arg1, arg2);

}

Class_00043FD0::~Class_00043FD0() {
    func_0002B96C((s32) this);
    ((Class_00043F98 *) ((s32) ((u8 *) this + 0x14)))->Class_00043F98::~Class_00043F98();
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B8E4);

void func_0002B964(void) {

}

s32 func_0002B96C(s32 arg0) { s32 v[4]; v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; func_0002B610(arg0 + 0x14, v); func_0002D6D8(*(s32 *)(arg0 + 4)); *(s32 *)(arg0 + 4) = 0; return 1; }

void func_0002B9B8(void) {

}

s32 func_0002B9C0(s32 arg0, s32 arg1, s32 arg2) {
    return func_0002C0E8(arg1, arg0, arg2 & 0xFFFF);
}

void func_0002B9E8(s32 arg0, s32 arg1) {
    func_0002C144(arg1, arg0);
}

Class_00043FF0::~Class_00043FF0() {
}

void func_0002BA54(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000440B8;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_0002BA6C(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000440B8;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_0002BA84(void *arg0) {
    void *temp_s0;
    void *var_v0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000440B8;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_v0 = M2C_FIELD(arg0, void **, 8);
        if (var_v0 != NULL) {
            do {
                temp_s0 = M2C_FIELD(var_v0, void **, 8);
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
}

void _ZN14Class_000440B8D2Ev(void *arg0) {
    void *temp_s0;
    void *var_v0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000440B8;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_v0 = M2C_FIELD(arg0, void **, 8);
        if (var_v0 != NULL) {
            do {
                temp_s0 = M2C_FIELD(var_v0, void **, 8);
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
}

void func_0002BB34(void *arg0) {
    void *temp_s0;
    void *var_v0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000440B8;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_v0 = M2C_FIELD(arg0, void **, 8);
        if (var_v0 != NULL) {
            do {
                temp_s0 = M2C_FIELD(var_v0, void **, 8);
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
    operator delete((void *) (arg0));
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BBA0);

extern "C" void **func_0002BC30(u8 *l, s32 i) { if (i >= 0 && i < *(s32 *)(l + 4)) { void **n = *(void ***)(l + 8); while (i-- > 0) n = (void **)n[2]; return n; } return 0; }

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043F98);

__asm__(".globl _ZTV14Class_00043F98\n_ZTV14Class_00043F98 = D_00043F98 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FA8);

__asm__(".globl _ZTV14Class_00043FA8\n_ZTV14Class_00043FA8 = D_00043FA8 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FB0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FD0);

__asm__(".globl _ZTV14Class_00043FD0\n_ZTV14Class_00043FD0 = D_00043FD0 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FF0);

__asm__(".globl _ZTV14Class_00043FF0\n_ZTV14Class_00043FF0 = D_00043FF0 - 8\n");

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BC78);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044028);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BD90);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BE1C_h);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BED8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BF9C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C048);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C0E8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C144);

void func_0002C200(s32 arg0) {
    ((void (*)(s32))(*(s32 **)arg0)[0])(arg0);
    func_0002D768();
}

void func_0002C22C(void) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000440B8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C234);

s32 func_0002C310(s32 *a) { s32 r = 0; s32 o = a[1]; if (o) { ((void (*)(s32))func_0002D828)(o); a[1] = 0; r = 1; } return r; }

s32 func_0002C358(s32 *arg0) {
    s32 r = 0;
    s32 p = arg0[1];
    if (p) {
        func_0002D8B0(p);
        r = 1;
    }
    return r;
}

s32 func_0002C390(s32 *arg0) {
    s32 r = 0;
    s32 p = arg0[1];
    if (p) {
        func_0002D914(p);
        r = 1;
    }
    return r;
}

s32 func_0002C3C8(void *arg0, s32 arg1) {
    func_0002DB58(M2C_FIELD(arg0, s32 *, 4), arg1);
    return 1;
}

s32 func_0002C3E8(void) {
    return 0;
}

s32 func_0002C3F0(s32 arg0, s32 arg1) {
    func_0002DAF4(arg1);
    return 0;
}

void func_0002C410(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00044140;
    func_0002C660((s32) (arg0 + 0xC));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void func_0002C448(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00044140;
    func_0002C660((s32) (arg0 + 0xC));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void _ZN14Class_00044140C2Ev(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00044140;
    func_0002C6B0((s32) (arg0 + 0xC));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void _ZN14Class_00044140C1Ev(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00044140;
    func_0002C6B0((s32) (arg0 + 0xC));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

Class_00044140::~Class_00044140() {
    if (M2C_FIELD(this, s32 *, 4) != 0) {
        func_0002C310((s32) this);
    }
    ((Class_00044158 *) ((s32) ((u8 *) this + 0xC)))->Class_00044158::~Class_00044158();
}

extern const char k_00044120[0x20] __asm__("D_00044120") = "Thread ID = %x : \n";

extern "C" void func_0002C5DC(s32 arg0) {
    func_0002B754(k_00044120, *(s32 *)(arg0 + 4));
}

s32 func_0002C600(s32 arg0) {
    return func_0002CF20(M2C_FIELD(arg0, s32 *, 4));
}

s32 func_0002C61C(s32 arg0) {
    return func_0002D0C0(M2C_FIELD(arg0, s32 *, 4));
}

void func_0002C638(M2C_UNK **arg0) {
    *arg0 = &D_00044158;
    func_0002CD0C((s32) ((u8 *) arg0 + 4));
}

s32 func_0002C660(s32 arg0) {
    (*(void **)(arg0)) = &D_00044158;
    return func_0002CD0C(arg0 + 4);
}

void func_0002C688(M2C_UNK **arg0) {
    *arg0 = &D_00044158;
    func_0002CDCC((s32) ((u8 *) arg0 + 4));
}

s32 func_0002C6B0(s32 arg0) {
    (*(void **)(arg0)) = &D_00044158;
    return func_0002CDCC(arg0 + 4);
}

Class_00044158::~Class_00044158() {
    func_0002CE88(M2C_FIELD(this, s32 *, 4));
}

void func_0002C764(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044140);

__asm__(".globl _ZTV14Class_00044140\n_ZTV14Class_00044140 = D_00044140 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044158);

__asm__(".globl _ZTV14Class_00044158\n_ZTV14Class_00044158 = D_00044158 - 8\n");

extern "C" void func_0002DA5C(s32 *);
extern "C" void func_0002C87C(const char *, s32 *, s32 *, s32 *, s32, s32 *, s32);

extern "C" s32 func_0002C76C(s32 *arg0, s32 *arg1, s32 arg2, s32 *arg3) {
    s32 x;
    func_0002CC54();
    func_0002DA5C(&x);
    func_0002C87C("ASSERT FAIL:%s file:%s func:%s line:%d msg:%s\n", func_0002DB20(x), arg1, arg0, arg2, arg3, 0);
    for (;;) {
    }
}

void func_0002C7D4(s32 arg0) {
    sce_paf_private_printf("%s\n", arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C7F8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C87C);

void func_0002C940(s32 arg0) {

}

s32 func_0002C948(s32 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelCreateEventFlag("OsWrapFlg", 0x200U, 0U, NULL);
    var_v1 = 0;
    *arg0 = temp_v0;
    if (temp_v0 < 0) {
        var_v1 = -5;
    }
    return var_v1;
}

s32 func_0002C998(s32 *arg0, void *arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelCreateEventFlag(arg1, 0x200U, 0U, NULL);
    var_v1 = 0;
    *arg0 = temp_v0;
    if (temp_v0 < 0) {
        var_v1 = -5;
    }
    return var_v1;
}

s32 func_0002C9E4(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelDeleteEventFlag(arg0) != 0) {
        var_v1 = -5;
    }
    return var_v1;
}

s32 func_0002CA10(s32 arg0, u32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelSetEventFlag(arg0, arg1) != 0) {
        var_v1 = -5;
    }
    return var_v1;
}

s32 func_0002CA3C(s32 arg0, u32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelClearEventFlag(arg0, arg1) != 0) {
        var_v1 = -5;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CA68);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CAC4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CB48);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CBA8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CBF8);

s32 func_0002CC4C(void) {
    return -9;
}

void func_0002CC54(void) {

}

void func_0002CC5C(void) {

}

s32 func_0002CC64(void) {
    return -9;
}

s32 func_0002CC6C(void) {
    return -9;
}

void func_0002CC74(void) {

}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CC7C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CD0C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CDCC);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CE88);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CF20);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D010);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D0C0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D160);

s32 func_0002D1DC(void) {
    return -9;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D1E4);

void func_0002D260(void) {
    func_0002D1E4(1, 0xFFFF);
}

void func_0002D280(void) {
    func_0002D1E4(0, 0xFFFF);
}

s32 func_0002D2A0(void) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = func_0002D444_a();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = MutexParam*]", &D_00044288, 0x7E, &D_000442AC);
        var_v0 = 0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D2F0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044288);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000442AC);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D374);

s32 func_0002D444(s32 arg0, s32 arg1) {
    s32 p;
    if (arg1 >= 0 && arg1 < *(s32 *) (arg0 + 4)) {
        p = *(s32 *) (arg0 + 8);
        while (arg1-- > 0) {
            p = *(s32 *) (p + 4);
        }
        return p;
    }
    return 0;
}

Class_000442F0::Class_000442F0() : unk4(0), unk8(0) {
}

Class_000442F0::~Class_000442F0() {
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D4DC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000442F0);

__asm__(".globl _ZTV14Class_000442F0\n_ZTV14Class_000442F0 = D_000442F0 - 8\n");

extern s32 D_0004432C[];
extern const char k_000442F8[0x28] __asm__("D_000442F8") = "int osw_task_entry(unsigned int, void*)";
extern const char k_00044320[0xC] __asm__("D_00044320") = "size == 4";

extern "C" s32 func_0002D56C(s32 arg0, s32 **arg1) {
    if (arg0 != 4) {
        func_0002C76C((s32 *) k_000442F8, D_0004432C, 0x45, (s32 *) k_00044320);
    }
    return ((s32 (*)(s32))(*arg1)[9])(**arg1) , 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D5D0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_0004432C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D6D8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044388);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D768);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D828);

extern "C" s32 sceKernelSuspendThread(s32);
extern s32 D_0004432C[];
extern s32 D_00044388[];

extern "C" s32 func_0002D8B0(s32 arg0) {
    s32 x;
    s32 obj = func_0002D4DC(arg0, (s32) &x);
    s32 r;
    if (obj != 0) {
        s32 t = sceKernelSuspendThread(*(s32 *) (obj + 0x34));
        r = -5;
        if (t == 0) {
            r = 0;
        }
    } else {
        func_0002C76C((s32 *) "OSW_ER osw_task_suspend(long unsigned int)", D_0004432C, 0xD5, D_00044388);
        r = 0;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D914);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D9B0);

s32 func_0002DA3C(void) { sceKernelDelayThread(1); return 0; }

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DA5C);

s32 func_0002DAF4(s32 arg0) {
    sceKernelDelayThread(arg0 * 0xA);
    return 0;
}

M2C_UNK *func_0002DB20(s32 arg0) {
    void *sp0;
    M2C_UNK *var_s0;
    s32 temp_v0;

    var_s0 = &D_0004595C;
    temp_v0 = func_0002D4DC(arg0, &sp0);
    if (temp_v0 != 0) {
        var_s0 = temp_v0 + 4;
    }
    return var_s0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DB58);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DBE4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DC5C);

void func_0002DCD8(void) {
    func_0002DC5C(1, 0xFFFF);
}

void func_0002DCF8(void) {
    func_0002DC5C(0, 0xFFFF);
}

s32 func_0002DD18(void) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = func_0002DEBC_a();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = taskManagementItem*]", &D_00044518, 0x7E, &D_0004453C);
        var_v0 = 0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DD68);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044518);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_0004453C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DDEC);

s32 func_0002DEBC(s32 arg0, s32 arg1) {
    s32 p;
    if (arg1 >= 0 && arg1 < *(s32 *) (arg0 + 4)) {
        p = *(s32 *) (arg0 + 8);
        while (arg1-- > 0) {
            p = *(s32 *) (p + 4);
        }
        return p;
    }
    return 0;
}

Class_00044588::Class_00044588() : unk4(0), unk8(0) {
}

Class_00044588::~Class_00044588() {
}

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044588);

__asm__(".globl _ZTV14Class_00044588\n_ZTV14Class_00044588 = D_00044588 - 8\n");

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DF54);

s32 func_0002DFC8(s32 *arg0) {
    s32 var_s1;

    var_s1 = 0;
    if (arg0 != NULL) {
        if (sce_paf_private_fclose(*arg0) == -1) {
            var_s1 = 1;
        }
        func_0002F328((s32) arg0);
    }
    return var_s1;
}

void func_0002E020(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    sce_paf_private_fread(arg0, arg1, arg2, *arg3);
}

void func_0002E03C(s32 *arg0) {
    sce_paf_private_fseek(*arg0);
}

void func_0002E058(s32 *arg0) {
    sce_paf_private_ftell(*arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E074);

void func_0002E0A8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (func_0002F2C8(arg1) & 1);
    M2C_FIELD(arg0, s32 *, 4) = func_0002F2E0(arg1 + 2);
}

void func_0002E0F4(s32 *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, u8 *, 0) << 8;
    *arg0 = temp_v0;
    *arg0 = temp_v0 | M2C_FIELD(arg1, u8 *, 1);
}

s32 func_0002E110(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    sce_paf_private_memset(arg0 + 8, 0, 0x100);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E144);

s32 func_0002E304(s32 arg0) {
    s32 temp_v0;

    temp_v0 = (*(void **)(arg0));
    if (temp_v0 != 0) {
        func_0002F328(temp_v0);
        (*(void **)(arg0)) = 0;
    }
    return 0;
}

s32 func_0002E344(s32 *arg0, s32 arg1) {
    s32 temp_s0;
    void *temp_s2;

    temp_s0 = *arg0;
    temp_s2 = temp_s0 + 0x28;
    sce_paf_private_strncpy(arg1, temp_s0 + 4, 4);
    M2C_FIELD(arg1, u8 *, 4) = (u8) M2C_FIELD(temp_s2, u8 *, 7);
    sce_paf_private_strncpy(arg1 + 5, temp_s0 + 0x31, (s32) M2C_FIELD(temp_s2, u8 *, 8));
    M2C_FIELD((arg1 + M2C_FIELD(temp_s2, u8 *, 8)), s8 *, 5) = 0;
    return 0;
}

s32 func_0002E3B8(s32 *arg0, void *arg1) {
    sce_paf_private_memcpy(arg1, *arg0 + 4, 4);
    M2C_FIELD(arg1, s8 *, 4) = 0;
    return 0;
}

s32 func_0002E3F8(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 4);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E408);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E4B8);

s32 func_0002E56C(s32 *arg0) {
    s32 temp_s0;

    temp_s0 = *arg0;
    return func_0002F2C8(temp_s0 + 4) + temp_s0;
}

s32 func_0002E598(s32 *arg0) {
    s32 temp_s0;

    temp_s0 = *arg0;
    return func_0002F2C8(temp_s0 + 6) + temp_s0;
}

s32 func_0002E5C4(s32 *arg0, s32 *arg1) {
    *arg1 = func_0002F2C8(func_0002E56C(arg0) + 6);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E5FC);

s32 func_0002E6CC(s32 *arg0, s32 *arg1) {
    *arg1 = func_0002F2C8(func_0002E598(arg0) + 4);
    return 0;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000445A4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000445B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000445C4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E704);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E7D0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000445D4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E8CC);

s32 func_0002EA60(s32 *arg0, void *arg1) {
    sce_paf_private_memcpy(arg1, *arg0 + 4, 4);
    M2C_FIELD(arg1, s8 *, 4) = 0;
    return 0;
}

s32 func_0002EAA0(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        func_0002F328(temp_v0);
        *arg0 = 0;
    }
    return 0;
}

s32 func_0002EAE0(void **arg0, void *arg1) {
    void *temp_s0;

    temp_s0 = *arg0;
    sce_paf_private_memcpy(arg1, (s32) (temp_s0 + 4), 4);
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(temp_s0, u8 *, 0x2E);
    return 0;
}

s32 func_0002EB28(s32 *arg0, void *arg1) {
    s32 temp_s0;
    void *temp_s0_2;

    temp_s0 = *arg0;
    temp_s0_2 = temp_s0 + func_0002F2E0(temp_s0 + 8);
    M2C_FIELD(arg1, void **, 0) = temp_s0_2;
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(temp_s0_2, u8 *, 0x11);
    return 0;
}

s32 func_0002EB70(s32 *arg0, void *arg1) {
    s32 temp_s1;

    temp_s1 = *arg0;
    func_0002E0A8(arg1, temp_s1 + 4);
    func_0002E0A8(arg1 + 8, temp_s1 + 0xA);
    return 0;
}

s32 func_0002EBC0(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 4);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002EBD0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002EC84);

s32 func_0002EE38(s32 *arg0, s32 *arg1) {
    s32 p = *arg0;
    *arg1 = p + func_0002F2E0(p + 0x10);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002EE78);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002EF04);

s32 func_0002EFB8(s32 arg0) {
    func_0002F328(arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002EFD8);

s32 func_0002F224(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 4) + (arg1 * 0xA);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F23C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F268);

void func_0002F2AC(s32 arg0) {
    func_0002F2E0(arg0 + 6);
}

s32 func_0002F2C8(s32 arg0) {
    return (M2C_FIELD(arg0, u8 *, 1) + (M2C_FIELD(arg0, u8 *, 0) << 8)) & 0xFFFF;
}

s32 func_0002F2E0(s32 arg0) {
    return (M2C_FIELD(arg0, u8 *, 0) << 0x18) + (M2C_FIELD(arg0, u8 *, 1) << 0x10) + (M2C_FIELD(arg0, u8 *, 2) << 8) + M2C_FIELD(arg0, u8 *, 3);
}

void func_0002F30C(s32 arg0) {
    sce_paf_private_malloc();
}

void func_0002F328(void *p) { if (p) { sce_paf_private_free(p); } }

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000445E4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F348);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000445F8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F3C8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F654);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F7A4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_000446E8D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_000446E8D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_000446E8D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002FFE0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00030040);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000301A4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00030294);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00030378);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003049C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003050C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003057C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00030A50);

void func_00030B7C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x564) = (s32) M2C_FIELD(arg0, s32 *, 0x5CC);
    M2C_FIELD(arg0, s32 *, 0x574) = (s32) M2C_FIELD(arg0, s32 *, 0x5D0);
    M2C_FIELD(arg0, s32 *, 0x56C) = (s32) M2C_FIELD(arg0, s32 *, 0x5DC);
    M2C_FIELD(arg0, s32 *, 0x57C) = (s32) M2C_FIELD(arg0, s32 *, 0x5E0);
    M2C_FIELD(arg0, s32 *, 0x568) = (s32) M2C_FIELD(arg0, s32 *, 0x5D4);
    M2C_FIELD(arg0, s32 *, 0x570) = (s32) M2C_FIELD(arg0, s32 *, 0x5E4);
    M2C_FIELD(arg0, s32 *, 0x578) = (s32) M2C_FIELD(arg0, s32 *, 0x5D8);
    M2C_FIELD(arg0, s32 *, 0x580) = (s32) M2C_FIELD(arg0, s32 *, 0x5E8);
    func_00030BD8((s32) arg0, (s32) M2C_FIELD(arg0, u8 *, 0x411));
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00030BD8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044690);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044694);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044698);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_0004469C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000446A0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000446A4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000446A8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000446AC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000446B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000446B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000446B8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00030D98);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00030E7C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00031094);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000312EC);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00031740);

void func_00031804(s32 arg0) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00031828);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00031E38);

Class_00044830::~Class_00044830() {
}

Class_00044818::~Class_00044818() {
}

Class_00044780::~Class_00044780() {
    M2C_FIELD(this, M2C_UNK **, 8) = &D_00044830;
}

void func_00031F3C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void func_00031F44(s32 arg0, s32 arg1, bool arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), arg2);
}

void func_00031F64(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
}

void func_00031F80(s32 arg0, s32 arg1, float farg0) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (float) (farg0));
}

void func_00031F9C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00031FB8);

s32 func_00031FFC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[4])(arg0, arg2, arg3);
}

s32 func_0003203C(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32)) ((s32 *) *arg0)[5])(arg0, arg2);
}

s32 func_00032078(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[6])(arg0, arg2, arg3);
}

void func_000320B8(void **arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32), 0xC)(arg0, arg1, arg2 & 0xFF);
}

void func_000320DC(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x10)();
}

void func_00032100(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x14)();
}

void func_00032124(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x18)();
}

void func_00032148(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32, s32), 0x1C)(arg0, arg1, arg2, arg3 & 0xFF);
}

void func_0003216C(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x20)();
}

void func_00032190(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x24)();
}

void func_000321B4(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x28)();
}

void func_000321D8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_000321F4(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(int *) (arg2));
}

void func_00032210(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_0003222C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

s32 func_00032248(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[19])(arg0, arg2, arg3);
}

s32 func_00032288(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[20])(arg0, arg2, arg3);
}

s32 func_000322C8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[21])(arg0, arg2, arg3);
}

s32 func_00032308(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[22])(arg0, arg2, arg3);
}

void func_00032348(void) {

}

s32 func_00032350(void) {
    return -1;
}

s32 func_00032358(void) {
    return -1;
}

s32 func_00032360(void) {
    return -1;
}

s32 func_00032368(void) {
    return -1;
}

s32 func_00032370(void) {
    return 0;
}

s32 func_00032378(void) {
    return 0;
}

s32 func_00032380(void) {
    return 1;
}

void func_00032388(void) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000446E8);

__asm__(".globl _ZTV14Class_000446E8\n_ZTV14Class_000446E8 = D_000446E8 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044780);

__asm__(".globl _ZTV14Class_00044780\n_ZTV14Class_00044780 = D_00044780 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044818);

__asm__(".globl _ZTV14Class_00044818\n_ZTV14Class_00044818 = D_00044818 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044830);

__asm__(".globl _ZTV14Class_00044830\n_ZTV14Class_00044830 = D_00044830 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044838);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044848);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044860);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_0004489C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000448B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000448C4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000448D8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000448E4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00032390);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00032710);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00032A90);

Class_000449D8::~Class_000449D8() {
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x0100000A);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00032B88);

void func_00032BF4(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 8) != 0x1A) {
        M2C_FIELD(arg1, s32 *, 4) = (s32) ((M2C_FIELD(arg1, s32 *, 4) & 0xFFF0FFFF) | 0x40000);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00032C24);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00032CB0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00032D44);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00032DE0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00032EAC);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033114);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033178);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003349C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033558);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033764);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033834);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000338EC);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000339C4);

void func_00033AA0(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    M2C_FIELD(arg0, s32 *, 0x4C0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4C4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x4C8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4CC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x4D0) = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4D4) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x4D8) = (s32) M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4DC) = (s32) M2C_FIELD(arg2, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x4E0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4E4) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x4E8) = (s32) M2C_FIELD(arg3, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4EC) = (s32) M2C_FIELD(arg3, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x4F0) = (s32) M2C_FIELD(arg4, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4F4) = (s32) M2C_FIELD(arg4, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x4F8) = (s32) M2C_FIELD(arg4, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4FC) = (s32) M2C_FIELD(arg4, s32 *, 0xC);
    func_00033DA4((s32) arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033B38);

void func_00033B80(void *arg0, u32 arg1) {
    if (arg1 >= 3U) {

    } else {
        M2C_FIELD(arg0, u32 *, (0x500 + LAYOUT_201_P48)) = arg1;
        func_00033DA4((s32) arg0);
    }
}

void func_00033BAC(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x504) = arg1;
    func_00033DA4((s32) arg0);
}

void func_00033BCC(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, (0x508 + LAYOUT_150_P4 + LAYOUT_260_P48)) = arg1;
    func_00033C20((s32) arg0, 0, M2C_FIELD(arg0, s32 *, (0x4B0 + LAYOUT_260_P40)) == 0);
}

void func_00033BF4(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x509) = arg1;
    func_00033C20((s32) arg0, 2, M2C_FIELD(arg0, s32 *, 0x4B0) == 2);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033C20);

s32 func_00033DA4(s32 arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    do {
        temp_a1 = var_s0;
        temp_a2 = var_s0 == M2C_FIELD(arg0, s32 *, 0x4B0);
        var_s0 += 1;
        func_00033C20(arg0, temp_a1, temp_a2);
        temp_v0 = var_s0 < 0x13;
    } while (temp_v0 != 0);
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033DF8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033EE0);

void func_00033F68(void) {
    func_00033EE0(1, 0xFFFF);
}

extern "C" int func_00033F88(paf::PhWidget *arg0, const char *arg1) {
    if (D_00045994 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}

s32 func_00033FB4(void) {
    return D_00045994;
}

Class_00044AA8::~Class_00044AA8() {
    ((Str_00001A30 *) ((s32) ((u8 *) this + 0x334)))->~Str_00001A30();
}

extern "C" int func_00034040(paf::PhButton *arg0, const char *arg1) {
    if (D_00045998 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhButton::IsInherit(arg1);
}

s32 func_0003406C(void) {
    return D_00045998;
}

s32 func_00034078(s32 arg0) {
    return arg0 + 0x334;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034080);

s32 func_00034170(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00046370;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x24)));
        func_00034218(temp_v0, arg0);
        D_00046370 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

void func_000341D4(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00042AE0C2Eiiii)((s32)a, b, (s32)&D_00044D30, 0x1, 0x3);
    a[0] = (s32)&D_00044D80;
    *(s32 *)((u8 *)a + 0x20) = 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034218);

extern "C" void func_0003425C(u8 *a) { s32 v = D_00045A78; *(s32 *)(a + 0x20) = v; func_00034080((s32)a, v); }

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000449C8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000449D8);

__asm__(".globl _ZTV14Class_000449D8\n_ZTV14Class_000449D8 = D_000449D8 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044AA8);

__asm__(".globl _ZTV14Class_00044AA8\n_ZTV14Class_00044AA8 = D_00044AA8 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044B78);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044B88);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044BA4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044BB0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044BD0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044BDC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044BFC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044C0C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044C28);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044C38);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044C54);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044C68);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044C8C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044C9C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044CB8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044CC8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044CEC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044CFC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044D20);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044D30);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044D3C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044D54);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034280);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034424);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000344FC);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034560);

Class_00044D80::~Class_00044D80() {
    D_00046370 = 0;
}

s32 func_00034610(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00046374;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x28)));
        func_000346C4(temp_v0, arg0);
        D_00046374 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034674);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000346C4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00044DF0D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00044DF0D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00044DF0D0Ev);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044D80);

__asm__(".globl _ZTV14Class_00044D80\n_ZTV14Class_00044D80 = D_00044D80 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044D98);

void func_00034938(void *arg0) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 == 0) {

    } else {
        temp_v0_2 = ((void *) ((paf::PhWidget *) (temp_v0))->paf::PhWidget::FindChild((char const*) ("video_home_menu_plane"), 0));
        M2C_FIELD(arg0, void **, (0x24 + LAYOUT_103_M4)) = temp_v0_2;
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s8 *, 0x1FE) = 0;
            M2C_FIELD(temp_v0_2, s8 *, 0x1FF) = 0;
            ((paf::PhWidget *) (temp_v0_2))->paf::PhWidget::UpdateCameras();
        }
    }
}

void func_00034998(void) {

}

s32 func_000349A0(void *arg0) {
    M2C_FIELD(arg0, s32 *, (0x24 + LAYOUT_103_M4)) = 0;
    return 1;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000349AC);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034B74);

s32 func_00034BB8(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00046378;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x20)));
        func_00034C5C((s32 *) temp_v0, arg0);
        D_00046378 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

void func_00034C1C(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00042AE0C2Eiiii)((s32)a, b, (s32)&D_00044E08, 0x1, 0x4);
    a[0] = (s32)&D_00044E20;
}

void func_00034C5C(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00042AE0C2Eiiii)((s32)a, b, (s32)&D_00044E08, 0x1, 0x4);
    a[0] = (s32)&D_00044E20;
}

void func_00034C9C(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 == 0) {

    } else {
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00034D24), (void*) ((s32) arg0));
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034CE0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034D24);

Class_00044E20::~Class_00044E20() {
    D_00046378 = 0;
}

s32 func_00034D98(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_0004637C;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x2C)));
        _ZN14Class_00044E58C1Ei(temp_v0, arg0);
        D_0004637C = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

Class_00044E58::Class_00044E58(s32 arg1) : Class_00042AE0(arg1, (s32) &D_00044E38, 1, 3), unk20(0), unk24(0), unk28(-1) {
}

void func_00034E9C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (-1))))));
    ((Str_00001A30 *) (&sp0))->~Str_00001A30();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    ((Str_00001A30 *) (&sp0))->~Str_00001A30();
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034EE8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034F20);

void func_000350A0(u8 *arg0) {
    if (arg0[0x10] != 0) {
        func_000350D0((s32) arg0);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000350D0);

s32 func_00035114(void) {
    vsh::ShowButtonNavigation_Enter((bool) 0);
    vsh::ShowButtonNavigation_Back((bool) 0);
    return 1;
}

Class_00044E58::~Class_00044E58() {
    D_0004637C = 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000351A8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000352C8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00044EB8D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00044EB8D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00044EB8D0Ev);

void func_00035630(s32 arg0) {
    D_00046380 = arg0;
}

void func_0003563C(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00035644);

s32 func_00035860(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    return func_000359F8(arg0, arg3[0], arg3[1], arg3[2]);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00035888);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00035950);

s32 func_000359B4(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x44;
    func_0002C600(temp_s1);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    func_0002C61C(temp_s1);
    return 0;
}

// symbol: func_000359F8

s32 VidQueOwner_14::Post_000359F8(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

// symbol: func_00035A34

s32 VidQueOwner_14::Post_00035A34(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00035A70(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0x13C + LAYOUT_150_P12)) = arg1;
    return 0;
}

s32 func_00035A7C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x8)) = arg1;
    func_0002B9C0((s32) (arg0 + PAF_BASE_SIZE), arg1 + 0x2C, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00035AA8);

void func_00035DB4(s32 arg0) {
    ((Class_00044EB8 *) (arg0 - PAF_BASE_SIZE))->Class_00044EB8::~Class_00044EB8();
}

void func_00035DD0(s32 arg0) {
    _ZN14Class_00044EB8D0Ev(arg0 - PAF_BASE_SIZE);
}

void func_00035DEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00035860(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00035E08);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00035EE0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00044F70D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00044F70D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00044F70D0Ev);

void func_00036158(s32 arg0) {
    D_00046384 = arg0;
}

void func_00036164(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044DF0);

__asm__(".globl _ZTV14Class_00044DF0\n_ZTV14Class_00044DF0 = D_00044DF0 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044E08);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044E20);

__asm__(".globl _ZTV14Class_00044E20\n_ZTV14Class_00044E20 = D_00044E20 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044E38);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044E58);

__asm__(".globl _ZTV14Class_00044E58\n_ZTV14Class_00044E58 = D_00044E58 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044E70);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044E80);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044E90);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044EA0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044EB8);

__asm__(".globl _ZTV14Class_00044EB8\n_ZTV14Class_00044EB8 = D_00044EB8 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044EF0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044F00);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044F10);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044F20);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003616C);

void func_000362FC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 == 0) {
        func_00036790(arg0, arg3);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00036328);

s32 func_00036384(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x44;
    func_0002C600(temp_s1);
    M2C_FIELD(arg0, s8 *, 0x5D) = 0;
    func_0002C61C(temp_s1);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000363C8);

s32 func_00036410(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x44;
    func_0002C600(temp_s1);
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    func_0002C61C(temp_s1);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00036454);

s32 func_000365B8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    return 0;
}

s32 func_000365C8(volatile s32 *arg0) {
    arg0[0x70 / 4] = arg0[0x78 / 4];
    arg0[0x74 / 4] = arg0[0x78 / 4];
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000365E0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003664C);

// symbol: func_000366B8

s32 VidQueOwner_14::Post_000366B8() {
    CMsg msg;

    msg.type = 7;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_000366F0

s32 VidQueOwner_14::Post_000366F0() {
    CMsg msg;

    mutex.Lock();
    unk64 = 0;
    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    mutex.Unlock();
    return 0;
}

// symbol: func_00036758

s32 VidQueOwner_14::Post_00036758() {
    CMsg msg;

    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00036790);

void func_0003696C(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x38;
    *(s32 *)(arg0 + 0x40) = arg1;
    func_0002B9C0(a, arg1 + 0x128, 0);
}

void func_00036994(s32 arg0, s32 arg1) {
    func_000369B0(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000369B0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00036A38);

void func_00036AAC(s32 arg0) {
    ((Class_00044F70 *) (arg0 - 0x38))->Class_00044F70::~Class_00044F70();
}

void func_00036AC8(s32 arg0) {
    _ZN14Class_00044F70D0Ev(arg0 - 0x38);
}

void func_000362FC_a(s32, s32, s32) __asm__("func_000362FC");

void func_00036AE4(s32 arg0, s32 arg1, s32 arg2) {
    func_000362FC_a(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00036B00);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00036C40);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00044FE8D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00044FE8D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00044FE8D0Ev);

void func_00036F5C(s32 arg0) {
    D_0004638C = arg0;
}

void func_00036F68(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00036F70);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000371C8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00037238);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000372F0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00037388);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00037468);

s32 func_00037524(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_s0;
    s32 temp_s4;
    void **temp_a0;
    void **temp_v0;

    temp_s4 = arg0 + 0x58;
    func_0002C600(temp_s4);
    temp_s0 = func_00038488(arg0, arg1, arg2, arg3);
    if (arg1 == 2) {
        if (temp_s0 == 0) {
            temp_v0 = M2C_FIELD(arg0, void ***, 0x48);
            M2C_FIELD(*(void **)(temp_v0), M2C_UNK (**)(void **, M2C_UNK, s32), 0x14)(temp_v0, 0, M2C_FIELD(arg0, s32 *, 0xEC));
            temp_a0 = M2C_FIELD(arg0, void ***, 0x48);
            M2C_FIELD(*(void **)(temp_a0), M2C_UNK (**)(void **, M2C_UNK, s32), 0x14)(temp_a0, 1, M2C_FIELD(arg0, s32 *, 0xFC));
        }
    }
    func_0002C61C(temp_s4);
    return temp_s0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000375EC);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00037684);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003772C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000377DC);

extern "C" s32 func_000378A0(s32 arg0) {
    s32 p = arg0 + 0x58;
    func_0002C600(p);
    func_0002C61C(p);
    return 0;
}

s32 func_000378D4(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, (0x88 + LAYOUT_103_P16 + LAYOUT_260_P8));
    if (temp_v0 != NULL) {
        return M2C_FIELD(temp_v0, s32 *, 4);
    }
    return M2C_FIELD(arg0, s32 *, (0x94 + LAYOUT_103_P16 + LAYOUT_260_P8));
}

s32 func_000378F0(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, (0x88 + LAYOUT_103_P16 + LAYOUT_260_P8));
    if (temp_v0 != NULL) {
        return M2C_FIELD(temp_v0, s32 *, 8);
    }
    return M2C_FIELD(arg0, s32 *, (0x98 + LAYOUT_103_P16 + LAYOUT_260_P8));
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003790C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003797C);

s32 func_00037A34(void *arg0, s32 *arg1) {
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(arg0, s32 *, (0xDC + LAYOUT_103_P16));
    }
    return 0;
}

s32 func_00037A4C(u8 *a) { u8 *p = a + 0x58; ((void (*)(u8 *))func_0002C600)(p); a[0x78] = 1; *(s32 *)(a + 0x7C) = 0; ((void (*)(u8 *))func_0002C61C)(p); return 0; }

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00037A98);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00038384);

s32 func_000383E0(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *)(arg0 + 0x48) = arg1;
    b = arg1 + 4;
    func_0002B9C0(arg0 + 0x38, b, 2);
    return 0;
}

s32 func_0003840C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    return 0;
}

s32 func_00038418(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *)(arg0 + 0x40) = arg1;
    b = arg1 + 0x74;
    func_0002B9C0(arg0 + 0x38, b, 0);
    return 0;
}

s32 func_00038444(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *)(arg0 + 0x44) = arg1;
    b = arg1 + 0x88;
    func_0002B9C0(arg0 + 0x38, b, 1);
    return 0;
}

s32 func_00038470(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    return 0;
}

s32 func_0003847C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00038488);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003865C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003878C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003893C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00038A9C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00038BE8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00038CFC);

void func_00038E2C(s32 arg0) {
    ((Class_00044FE8 *) (arg0 - PAF_BASE_SIZE))->Class_00044FE8::~Class_00044FE8();
}

void func_00038E48(s32 arg0) {
    _ZN14Class_00044FE8D0Ev(arg0 - PAF_BASE_SIZE);
}

void func_00038E64(s32 arg0, s32 arg1, s32 arg2) {
    func_000371C8(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

s32 func_00038E80(s32 arg0) {
    return D_000463B8;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00038E8C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003936C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003984C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00039AE4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00039D7C);

void func_0003A01C(s32 arg0) {
    D_000463A4 = arg0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003A028);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044F58);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044F70);

__asm__(".globl _ZTV14Class_00044F70\n_ZTV14Class_00044F70 = D_00044F70 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044FA0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044FB0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044FC0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044FCC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044FE8);

__asm__(".globl _ZTV14Class_00044FE8\n_ZTV14Class_00044FE8 = D_00044FE8 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00045018);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00045024);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00045030);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_0004503C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00045048);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00045054);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_0004505C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003A110);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003A400);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003A518);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003A6B4);

s32 func_0003A8C4(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x9C;
    func_0002C600(temp_s0);
    func_0002C61C(temp_s0);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003A8F8);

s32 func_0003AA24(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    switch (arg1) {                                 /* irregular */
    case 1:
        M2C_FIELD(arg0, s8 *, (0x120 + LAYOUT_103_P4)) = 0;
        break;
    default:
        var_v1 = 1;
        break;
    case 0:
        M2C_FIELD(arg0, s8 *, (0x114 + LAYOUT_103_P4)) = 0;
        break;
    }
    return var_v1;
}

// symbol: func_0003AA4C

s32 VidQueOwner_68::Post_0003AA4C(s32 a1, s32 a2) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003AA88);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003AB08);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003ABF0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003AC80);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003AE08);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003AEB0);

// symbol: func_0003AF34

s32 VidQueOwner_68::Post_0003AF34(s32 a1, s32 a2) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_0003AF70

s32 VidQueOwner_68::Post_0003AF70(s32 a1, s32 a2) {
    CMsg msg;

    msg.type = 6;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_0003AFAC

s32 VidQueOwner_68::Post_0003AFAC(s32 a1, s32 a2) {
    CMsg msg;

    msg.type = 7;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_0003AFE8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xD4) = arg1;
    return 0;
}

s32 func_0003AFF4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xD8) = arg1;
    return 0;
}

s32 func_0003B000(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xDC) = arg1;
    return 0;
}

// symbol: func_0003B00C

s32 VidQueOwner_68::Post_0003B00C() {
    CMsg msg;

    msg.type = 8;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_0003B044

s32 VidQueOwner_68::Post_0003B044() {
    CMsg msg;

    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003B07C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003B17C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003B27C);

s32 func_0003B37C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x94) = arg1;
    return 0;
}

s32 func_0003B388(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x98) = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003B394);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003B624);

// symbol: func_0003B878

s32 VidQueOwner_68::Post_0003B878() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003B8B0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003BCA4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003C270);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003C674);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003C73C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003CB64);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003CF20);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003D0D8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003D2A0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003D364);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003D714);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003D8E0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003D9A4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003DB84);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003DF10);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003E018);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003E2BC);

void func_0003E414(s32 arg0) {
    func_00039AE4(arg0 - (0x8C + LAYOUT_150_M36));
}

void func_0003E430(s32 arg0) {
    func_00039AE4(arg0 - 0x54);
}

void func_0003E44C(s32 arg0) {
    func_00039D7C(arg0 - (0x8C + LAYOUT_150_M36));
}

void func_0003E468(s32 arg0) {
    func_00039D7C(arg0 - 0x54);
}

void func_0003E484(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0003A110(arg0 - 0x54, arg1, arg2, arg3);
}

s32 func_0003E4A0(void *arg0, s32 arg1) {
    return func_0003A400((s32) (arg0 - 0x8C));
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003E4BC);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003E568);

s32 func_0003E61C(void) {
    return 0;
}

s32 func_0003E624(void) {
    return 0;
}

s32 func_0003E62C(void) {
    return 0;
}

s32 func_0003E634(void) {
    return 0;
}

s32 func_0003E63C(void) {
    return 0;
}

s32 func_0003E644(void) {
    return 0;
}

s32 func_0003E64C(void) {
    return 0;
}

s32 func_0003E654(void) {
    return 0;
}

s32 func_0003E65C(void) {
    return 0;
}

s32 func_0003E664(void) {
    return 0;
}

s32 func_0003E66C(void) {
    return 0;
}

s32 func_0003E674(void) {
    return 0;
}

s32 func_0003E67C(void) {
    return 0;
}

s32 func_0003E684(void) {
    return 0;
}

s32 func_0003E68C(void) {
    return 0;
}

s32 func_0003E694(void) {
    return 0;
}

s32 func_0003E69C(void) {
    return 0;
}

s32 func_0003E6A4(void) {
    return 0;
}

s32 func_0003E6AC(void) {
    return 0;
}

s32 func_0003E6B4(void) {
    return 0;
}

s32 func_0003E6BC(void) {
    return 0;
}

s32 func_0003E6C4(void) {
    return 0;
}

s32 func_0003E6CC(void) {
    return 0;
}

s32 func_0003E6D4(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003E6DC);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003E79C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003E85C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003E8F4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003E98C);

void func_0003EA2C(s32 arg0) {
    D_000463BC = arg0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003EA38);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003EC28);

s32 func_0003ECCC(void *arg0, s32 arg1) {
    s32 temp_s2;

    temp_s2 = arg0 + 0x3C;
    func_0002C600(temp_s2);
    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    func_0002C61C(temp_s2);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003ED1C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003EDB8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003EE18);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003EED8);

Class_00045238::Class_00045238() {
    func_0002C948((s32*) ((u8 *) this + 4));
    func_0002CA10(M2C_FIELD(this, s32 *, 4), 0U);

}

Class_00045238::Class_00045238(void *arg1) {
    func_0002C998((s32*) ((u8 *) this + 4), arg1);
    func_0002CA10(M2C_FIELD(this, s32 *, 4), 0U);

}

Class_00045238::~Class_00045238() {
    func_0002C9E4(M2C_FIELD(this, s32 *, 4));
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003F0D0);

s32 func_0003F110(void *arg0, u32 arg1) {
    return func_0002CA10(M2C_FIELD(arg0, s32 *, 4), arg1) == 0;
}

s32 func_0003F130(void *arg0, s32 arg1) {
    return func_0002CA3C(M2C_FIELD(arg0, s32 *, 4), ~arg1) == 0;
}

s32 func_0003F154(s32 arg0) {
    s32 sp;
    func_0002CBA8(*(s32 *)(arg0 + 4), &sp);
    return sp;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003F178);

s32 func_0003F1E0(s32 arg0, s32 *arg1) {
    func_00004FD4(arg0 + 0x84, *arg1);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003F204);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003F2A0);

void func_0003F344(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
}
#endif
