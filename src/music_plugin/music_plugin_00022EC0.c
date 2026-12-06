/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00023778(s32, s8 *);
extern "C" s32 func_000248FC(s32);

extern "C" s32 func_00022EC0(s32 arg0, s32 *arg1) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        s32 *p = (s32 *) ((char *) &D_000620E0 + idx * 0x138);
        *arg1 = p[65];
    } else {
        *arg1 = 0;
    }
    return func_000248FC(r);
}

extern "C" s32 func_00023DE4(s32, void *);
extern "C" s32 func_00022F24(s32 arg0, u32 arg1, s32 arg2, u8 arg3) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        if ((e->flags & 0x81) == 0) {
            func_000208E8(e->sema, -1);
            e->c1 = -1;
            e->size = arg1;
            e->c0 = -1;
            e->buf = arg2;
            r = func_00023DE4(e->fd, &e->c0);
            if (r == 0 && arg3 == 2)
                e->pos += 0x4000;
            func_0002088C(e->sema);
        } else {
            r = 0x9616;
        }
    }
    return func_000248FC(r);
}

extern "C" s32 func_00023ED0(s32, void *, s32);
extern "C" s32 func_00023030(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        if ((e->flags & 0x81) == 0) {
            func_000208E8(e->sema, -1);
            e->c1 = -1;
            e->c0 = -1;
            e->buf = arg2;
            e->size = arg1;
            r = func_00023ED0(e->fd, &e->c0, arg3);
            func_0002088C(e->sema);
        } else {
            r = 0x9616;
        }
    }
    return func_000248FC(r);
}

extern "C" s32 func_00023D18(s32, void *, s32);
extern "C" s32 func_0002310C(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        func_000208E8(e->sema, -1);
        e->buf = arg2;
        e->size = arg1;
        r = func_00023D18(e->fd, &e->c0, arg3);
        func_0002088C(e->sema);
    }
    return func_000248FC(r);
}

extern "C" s32 func_00023E58(s32, void *, s32);
extern "C" s32 func_000231CC(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        func_000208E8(e->sema, -1);
        e->buf = arg2;
        e->size = arg1;
        r = func_00023E58(e->fd, &e->c0, arg3);
        func_000208E8(e->sema, -1);
    }
    return func_000248FC(r);
}

INCLUDE_ASM("nonmatchings/music_plugin_00022EC0", func_00023290);

extern "C" s32 func_00023778(s32, s8 *);
extern "C" s32 func_000248FC(s32);
#endif
