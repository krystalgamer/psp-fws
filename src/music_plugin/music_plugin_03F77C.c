/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
extern "C" s32 func_00040770(s32, s32, s32, s32, s32 *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003F804(MusicMainObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ret = 0x100A;
    s32 temp_v0 = arg0->unk04;
    if (temp_v0 != 0) {
        s32 sp0 = -1;
        func_00040770(temp_v0, arg1, arg2, arg3, &sp0);
        ret = sp0;
    }
    return ret;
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
#endif
