/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0003F77C(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret = 0x100A;
    s32 obj = ((MusicMainObj *)arg0)->unk04;
    if (obj != 0) {
        s32 *vt = (s32 *)((MusicMainObj *)obj)->unk00;
        long sp0 = -1;
        ((s32 (*)(s32, s32, s32, long *))vt[2])(obj, arg1, arg2, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F7C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret = 0x100A;
    s32 obj = ((MusicMainObj *)arg0)->unk04;
    if (obj != 0) {
        s32 *vt = (s32 *)((MusicMainObj *)obj)->unk00;
        long sp0 = -1;
        ((s32 (*)(s32, s32, s32, long *))vt[3])(obj, arg1, arg2, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_00040770(s32, s32, s32, s32, s32 *);

extern "C" s32 func_0003F804(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ret = 0x100A;
    s32 temp_v0 = ((MusicMainObj *)arg0)->unk04;
    if (temp_v0 != 0) {
        s32 sp0 = -1;
        func_00040770(temp_v0, arg1, arg2, arg3, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F840(s32 arg0, s32 arg1) {
    s32 ret = 0x100A;
    s32 obj = ((MusicMainObj *)arg0)->unk04;
    if (obj != 0) {
        s32 *vt = (s32 *)((MusicMainObj *)obj)->unk00;
        long sp0 = -1;
        ((s32 (*)(s32, s32, long *))vt[4])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F884(s32 arg0, s32 arg1) {
    s32 ret = 0x100A;
    s32 obj = ((MusicMainObj *)arg0)->unk04;
    if (obj != 0) {
        s32 *vt = (s32 *)((MusicMainObj *)obj)->unk00;
        long sp0 = -1;
        ((s32 (*)(s32, s32, long *))vt[5])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F8C8(s32 arg0, s32 arg1) {
    s32 ret = 0x100A;
    s32 obj = ((MusicMainObj *)arg0)->unk04;
    if (obj != 0) {
        s32 *vt = (s32 *)((MusicMainObj *)obj)->unk00;
        long sp0 = -1;
        ((s32 (*)(s32, s32, long *))vt[6])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F90C(s32 arg0, s32 arg1) {
    s32 ret = 0x100A;
    s32 obj = ((MusicMainObj *)arg0)->unk04;
    if (obj != 0) {
        s32 *vt = (s32 *)((MusicMainObj *)obj)->unk00;
        long sp0 = -1;
        ((s32 (*)(s32, s32, long *))vt[7])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F950(s32 arg0, s32 arg1) {
    s32 ret = 0x100A;
    s32 obj = ((MusicMainObj *)arg0)->unk04;
    if (obj != 0) {
        s32 *vt = (s32 *)((MusicMainObj *)obj)->unk00;
        long sp0 = -1;
        ((s32 (*)(s32, s32, long *))vt[8])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F994(s32 arg0, s32 arg1) {
    s32 ret = 0x100A;
    s32 obj = ((MusicMainObj *)arg0)->unk04;
    if (obj != 0) {
        s32 *vt = (s32 *)((MusicMainObj *)obj)->unk00;
        long sp0 = -1;
        ((s32 (*)(s32, s32, long *))vt[9])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}
#endif
