/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 201
extern "C" s32 func_0001BE08(s32, s32, s32, s32, s32, s32);
extern "C" void func_0001CCB0(s32, s32 *);
extern "C" void func_0001CD80(s32, s32 *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001C6A4(MusicMainObj *arg0) {
    void *sp;
    s32 temp_s0;

    sp = (void *)func_0001C370((struct Obj1C1A0 *)arg0);
    func_0001CCB0(arg0, (s32 *)&sp);
    if (sp == 0) {
        sp = (void *)arg0->unk08;
    }
    temp_s0 = func_0001BE08(arg0, (s32)sp, 0, 1, 0, 1);
    if (D_00061FD0 != 0) {
        ((void (*)(s32))D_00061FD0)(0);
    }
    return temp_s0;
}

extern "C" s32 func_0001C72C(MusicMainObj *arg0) {
    void *sp;
    s32 temp_s0;

    sp = (void *)func_0001C370((struct Obj1C1A0 *)arg0);
    func_0001CD80(arg0, (s32 *)&sp);
    if (sp == 0) {
        sp = (void *)arg0->unk08;
    }
    temp_s0 = func_0001BE08(arg0, (s32)sp, 0, 1, 0, 1);
    if (D_00061FD0 != 0) {
        ((void (*)(s32))D_00061FD0)(1);
    }
    return temp_s0;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION == 100
s32 func_0001C7B4(MusicPlayerObj *arg0) {
    return arg0->unk10 & ~8;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0001C6A4", D_0005CF08);

INCLUDE_RODATA("nonmatchings/music_plugin_0001C6A4", D_0005CF20);

INCLUDE_RODATA("nonmatchings/music_plugin_0001C6A4", D_0005CF38);

INCLUDE_RODATA("nonmatchings/music_plugin_0001C6A4", D_0005CF3C);

INCLUDE_RODATA("nonmatchings/music_plugin_0001C6A4", D_0005CF48);

INCLUDE_RODATA("nonmatchings/music_plugin_0001C6A4", D_0005CFA0);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0001C8B8(MusicPlayerObj *, s32);
extern "C" s32 func_0001CBE0(void *, s32);

struct Obj_1C7C4 {
    u32 pad[4];
    u32 flags;
    u8 f14;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001C7C4(struct Obj_1C7C4 *obj, s32 mode_i) {
    u32 mode = (u32)mode_i;
    func_0001C8B8((MusicPlayerObj *)obj, (mode >> 1) & 1);
    obj->flags = mode | (obj->flags & 8);
    s32 x = func_0001C370((struct Obj1C1A0 *)obj);
    s32 y = func_0001CBE0(obj, x);
    s32 v = 1;
    switch (mode) {
        case 0:
        case 2:
            v = (y != -1) ? 1 : 3;
            break;
        case 1:
        case 3:
            v = (y != -1) ? 1 : 2;
            break;
        case 4:
            break;
        case 5:
            v = 4;
            break;
    }
    if (obj->f14) {
        if (y >= 0) {
            func_0001F0E8(y);
        }
        func_0001EE7C(v);
    }
    return 0;
}

s32 func_0001C8A8(MusicPlayerObj *arg0) {
    return (arg0->unk10 >> 1) & 1;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION == 100
extern "C" s32 func_0001C8B8(MusicPlayerObj *arg0, s32 arg1) {
    s32 c = arg1 & 0xFF;
    if (func_0001C8A8(arg0) != c) {
        if (arg0->unk14 != 0) {
            func_0001F0A8();
        }
        return 0;
    }
    return 0x80070057;
}
#endif
