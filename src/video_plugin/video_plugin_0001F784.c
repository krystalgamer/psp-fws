/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

/* the module's instance of the paf smart pointer for Rc_00005294 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef();

/* the module's instance of the paf smart pointer for Rc_0000504C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef();

#if FW_VERSION == 100
#if FW_VERSION == 100
class Sub768 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual s32 v30(s32, u32 *);
    virtual void v34();
    virtual s32 v38();
    virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual s32 v5C();
    virtual s32 v60();
};
struct Obj1F784 {
    u8 pad0[0x40];
    u8 m40[0x728];
    Sub768 *p768;
    u8 pad76C[0x1B0];
    u32 w91C;
    u32 w920;
    s32 w924;
};
extern "C" s32 func_0001F784(s32 arg0, s32 arg1) {
    Obj1F784 *a = (Obj1F784 *)arg0;
    u32 *out = (u32 *)arg1;
    s32 ret = func_0003790C((Class_00043250_Sub *)a->m40, (s32 *)&a->w920);
    if (ret == 0) {
        ret = func_0003797C((Class_00043250_Sub *)a->m40, (s32 *)&a->w91C);
        if (ret == 0) {
            a->p768->v5C();
            a->w924 = 1;
            s32 n = a->p768->v38();
            for (s32 i = n; i > 0; i--) {
                u32 pts;
                a->p768->v30(i, &pts);
                if (a->w920 >= pts) {
                    a->w924 = i;
                    break;
                }
            }
            a->p768->v60();
        }
    }
    if (out != 0) {
        *out = a->w920;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0001F784", func_0001F784);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0001F784", func_0001F890);

extern "C" const s32 D_0004320C[4];

extern "C" s32 func_0001FA40(void **a0, s32 a1) {
    s32 v[4];
    v[0] = D_0004320C[0]; v[1] = D_0004320C[1]; v[2] = D_0004320C[2]; v[3] = D_0004320C[3];
    return ((s32 (*)(void **, s32))(*(char ***)a0)[0xB4 / 4])(a0, v[a1]);
}

#if FW_VERSION == 100
struct VObj1FA94 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual s32 v18(s32);
};

extern "C" s32 func_0001FA94(s32 a0, s32 mode) {
    void *arg0 = (void *)a0;
    switch (mode) {
    case 0: {
        s32 r = M2C_FIELD(arg0, VObj1FA94 **, 0x764)->v18(mode);
        if (r != 0) {
            return r;
        }
        r = M2C_FIELD(arg0, VObj1FA94 **, 0x764)->v18(1);
        if (r != 0) {
            return r;
        }
        return func_00037524((Class_00043250_Sub *)((char *)arg0 + 0x40), 0, 0, 0);
    }
    case 1:
        return func_00037524((Class_00043250_Sub *)((char *)arg0 + 0x40), 1, 0, 0);
    case 2:
        return func_00037524((Class_00043250_Sub *)((char *)arg0 + 0x40), 2, 0, 0);
    default:
        return 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0001F784", func_0001FA94);
#endif

s32 func_0001FB38(s32 arg0) {
    func_0002C600(arg0 + 0x76C);
    return 0;
}

s32 func_0001FB58(s32 arg0) {
    func_0002C61C(arg0 + 0x76C);
    return 0;
}

s32 func_0001FB78(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 var_a0;
    void *temp_v0;

    temp_v0 = (arg1 * 0xC) + arg0;
    var_a0 = 1;
    if (arg1 < 3U) {
        var_a0 = 0;
        M2C_FIELD(temp_v0, u32 *, (0x93C + LAYOUT_150_P132 + LAYOUT_260_P612)) = arg1;
        M2C_FIELD(temp_v0, s32 *, (0x938 + LAYOUT_150_P132 + LAYOUT_260_P612)) = arg2;
        M2C_FIELD(temp_v0, s32 *, (0x940 + LAYOUT_150_P132 + LAYOUT_260_P612)) = arg3;
    }
    return var_a0;
}

s32 func_0001FBAC(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x934) = arg1;
    func_00038470((VideoStateObj *)(arg0 + 0x40), arg1);
    return 0;
}

void func_0001FBD0(s32 arg0, s32 arg1) {
    func_00037A98(arg0 + 0x40, arg1);
}

void func_0001FBEC(s32 arg0) {
    func_00038384(arg0 + (PAF_BASE_SIZE + 0x8));
}

void func_0001FC08(s32 arg0) {
    func_000369B0(arg0 + 0x200, 0x800);
}

void func_0001FC28(s32 arg0) {
    func_000369B0(arg0 + 0x200, 0x800);
}

void func_0001FC48(s32 arg0) {
    func_00036A38(arg0 + (0x200 + LAYOUT_103_P24 + LAYOUT_150_P8));
}

INCLUDE_ASM("nonmatchings/video_plugin_0001F784", func_0001FC64);

s32 func_0001FD1C(s32 arg0, s32 arg1) {
    s32 r = 1;
    if (__builtin_expect(arg1 != 0, 1)) {
        r = func_0003790C((void *)(arg0 + 0x40), (s32 *)arg1);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/video_plugin_0001F784", func_0001FD4C);

s32 func_0001FE68(s32 a0, s32 *a1) {
    s32 r = 1;
    if (a1 != 0) {
        r = func_0003797C((void *)(a0 + 0x40), a1);
        if (*a1 == 0) r = 6;
    }
    return r;
}

s32 func_0001FEB0(s32 a0, s32 *a1) {
    s32 r = 1;
    if (a1 != 0) {
        r = func_00037A34((Class_00043250_Sub *)(a0 + 0x40), a1);
        if (*a1 == 0) r = 6;
    }
    return r;
}
#endif
