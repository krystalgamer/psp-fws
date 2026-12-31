/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern char D_0005F850[];
struct VAlloc3F708 { u8 dummy; };
struct VStr3F708 {
    MuBuf_00001290 b;
    s32 len;
    VStr3F708(const char *s, const VAlloc3F708 &a = VAlloc3F708()) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_00001340((s32)this, (s32)s);
    }
    VStr3F708(const VStr &s) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_0003F9D8((VStr *)this, &s);
    }
};
struct Obj3F708 { s32 unk0; s32 unk4; };
#endif

#if FW_VERSION == 100
extern "C" VStr3F708 func_0003F708(Obj3F708 *a0) {
    s32 unused[2];
    if (a0->unk4 == 0) {
        return VStr3F708(D_0005F850);
    }
    return VStr3F708(*((const VStr *(*)(s32))func_000405EC)(a0->unk4));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F708);

extern "C" s32 func_0003F77C(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    s32 ret = 0x100A;
    MusicMainObj *obj = (MusicMainObj *)arg0->unk04;
    if (obj != 0) {
        s32 *vt = (s32 *)obj->unk00;
        long sp0 = -1;
        ((s32 (*)(MusicMainObj *, s32, s32, long *))vt[2])(obj, arg1, arg2, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F7C0(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    s32 ret = 0x100A;
    MusicMainObj *obj = (MusicMainObj *)arg0->unk04;
    if (obj != 0) {
        s32 *vt = (s32 *)obj->unk00;
        long sp0 = -1;
        ((s32 (*)(MusicMainObj *, s32, s32, long *))vt[3])(obj, arg1, arg2, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" void func_00040770(s32, s32, s32, s32, s32 *);
extern "C" s32 func_0003F804(s32 *a0, s32 a1, s32 a2, s32 a3) {
    s32 res;
    if (a0[1] == 0) {
        return 0x100A;
    }
    res = -1;
    func_00040770(a0[1], a1, a2, a3, &res);
    return res;
}

extern "C" s32 func_0003F840(MusicMainObj *arg0, s32 arg1) {
    s32 ret = 0x100A;
    MusicMainObj *obj = (MusicMainObj *)arg0->unk04;
    if (obj != 0) {
        s32 *vt = (s32 *)obj->unk00;
        long sp0 = -1;
        ((s32 (*)(MusicMainObj *, s32, long *))vt[4])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F884(MusicMainObj *arg0, s32 arg1) {
    s32 ret = 0x100A;
    MusicMainObj *obj = (MusicMainObj *)arg0->unk04;
    if (obj != 0) {
        s32 *vt = (s32 *)obj->unk00;
        long sp0 = -1;
        ((s32 (*)(MusicMainObj *, s32, long *))vt[5])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F8C8(MusicMainObj *arg0, s32 arg1) {
    s32 ret = 0x100A;
    MusicMainObj *obj = (MusicMainObj *)arg0->unk04;
    if (obj != 0) {
        s32 *vt = (s32 *)obj->unk00;
        long sp0 = -1;
        ((s32 (*)(MusicMainObj *, s32, long *))vt[6])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F90C(MusicMainObj *arg0, s32 arg1) {
    s32 ret = 0x100A;
    MusicMainObj *obj = (MusicMainObj *)arg0->unk04;
    if (obj != 0) {
        s32 *vt = (s32 *)obj->unk00;
        long sp0 = -1;
        ((s32 (*)(MusicMainObj *, s32, long *))vt[7])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F950(MusicMainObj *arg0, s32 arg1) {
    s32 ret = 0x100A;
    MusicMainObj *obj = (MusicMainObj *)arg0->unk04;
    if (obj != 0) {
        s32 *vt = (s32 *)obj->unk00;
        long sp0 = -1;
        ((s32 (*)(MusicMainObj *, s32, long *))vt[8])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F994(MusicMainObj *arg0, s32 arg1) {
    s32 ret = 0x100A;
    MusicMainObj *obj = (MusicMainObj *)arg0->unk04;
    if (obj != 0) {
        s32 *vt = (s32 *)obj->unk00;
        long sp0 = -1;
        ((s32 (*)(MusicMainObj *, s32, long *))vt[9])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}

INCLUDE_RODATA("nonmatchings/music_plugin_03F708", D_0005F850);

INCLUDE_RODATA("nonmatchings/music_plugin_03F708", D_0005F860);
#endif
