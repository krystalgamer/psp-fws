/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -Os */
/* cflags[100]: -O2 -freorder-blocks */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00041CE8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0x5001;
    if (arg0 != 0) {
        func_0005E278(arg0);
        var_v0 = func_0004EEB4(arg0, arg1);
    }
    return var_v0;
}

s32 func_00041D30(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg0 != 0) {
        var_v1 = func_000504D4(arg0, arg1);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 280
#if FW_VERSION == 100
extern "C" s32 func_00050974(void *, s32);
struct O41D5C { u8 pad[0x98]; s32 f98; };
extern "C" s32 func_00041D5C(O41D5C *o, s32 x) {
    s32 r = 0;
    if (o->f98 != 0) {
        func_0005EBB0(&o->f98);
        r = func_00050974(&o->f98, x);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00041D5C);
#endif
#endif

#if FW_VERSION < 201
void func_0003420C(void) { func_00050864(); }
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_0002AC48);
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00041DD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00041F88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00042044);
#endif

#if FW_VERSION == 100
struct LNode {
    u8 pad0[8];
    LNode *next;
};
struct LList {
    u8 pad0[8];
    u32 count;
    u8 pad0C[0x74];
    LNode *head;
};

extern "C" s32 func_00042278(s32 a, s32 n0) {
    u32 n = n0;
    LList *l = (LList *)a;
    LNode *r = 0;
    if (n < l->count) {
        LNode *p = l->head;
        if (n != 0) {
            do {
                LNode *nx = p->next;
                n--;
                r = 0;
                if (nx == 0) return (s32)r;
                p = nx;
            } while (n != 0);
        }
        r = p;
    }
    return (s32)r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00042278);
#endif

#if FW_VERSION < 201
s32 func_00034724(void *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2002;
    if (arg0 != NULL) {
        var_v1 = 0;
        *arg1 = M2C_FIELD(arg0, s32 *, 0x20);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_000422B8(struct Unk_func_000422B8_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2002;
    if (arg0 != NULL) {
        var_v1 = 0;
        *arg1 = arg0->unk20;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_000422D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00042330);

INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00034834);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_00042410(struct Unk_func_00042410_0 *arg0, u32 arg1, u32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg0 != NULL) {
        var_v1 = 0x500A;
        if (((arg1 >= (u32) arg0->unkC) | (arg2 >= 3U)) == 0) {
            var_v1 = -(func_0005CFDC(arg0->unk10, (s32) arg1, (s32) arg2, arg3) != 0) & 0x5001;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 280
s32 func_00042410(struct Unk_func_00042410_0 *arg0, u32 arg1, u32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg0 != NULL) {
        var_v1 = 0x500A;
        if (((arg1 >= (u32) arg0->unkC) | (arg2 >= 3U)) == 0) {
            var_v1 = (func_0005CFDC(arg0->unk10, (s32) arg1, (s32) arg2, arg3) == 0) ? 0 : 0x5001;
        }
    }
    return var_v1;
}
#endif
