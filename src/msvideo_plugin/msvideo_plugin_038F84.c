/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -O2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00038F84(void **arg0) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == NULL) {
        return 4;
    }
    return func_0003A3E4(arg0);
}

s32 func_00038FBC(s32 *arg0) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == 0) {
        return 4;
    }
    return func_0003A404((s32) arg0);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00038FF4(s32 arg0, u32 arg1, s32 arg2, u32 *arg3) {
    if (arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32, u32, s32, u32 *)) func_0003A460)(arg0, arg1, arg2, arg3);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00038FF4);
#endif

#if FW_VERSION < 280
s32 func_00039020(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003A47C(arg0, arg1, arg2, arg3, arg4, arg5);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0002F860(s32 arg0, s32 arg1, s32 arg2, u32 *arg3, s32 *arg4) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003A540((struct Obj3A540 *) arg0, arg1, arg2, (s32 *) arg3, (s32) arg4);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0002F88C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003A5D8(arg0, arg1, arg2, arg3);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00036E44(s32 arg0, s32 arg1, s32 arg2, u32 *arg3, s32 *arg4) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003A540(arg0, arg1, arg2, (s32) arg3, (s32) arg4);
}

s32 func_00036EF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003A5D8(arg0, arg1, arg2, arg3);
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0002ED14(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003A5D8(arg0, arg1, arg2, arg3);
}
#endif

#if FW_VERSION < 201
s32 func_0002C274(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32)) func_0002D964)(arg0);
}

s32 func_0002C2A0(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0002D9B4(arg0);
}

s32 func_0002C2CC(VideoStateObj *arg0, s32 arg1, s32 arg2) {
    if (arg0 == NULL) {
        return 4;
    }
    if (arg0->unk04 == 0) {
        return 4;
    }
    return func_0002DA04((struct S_3AC0C *) arg0, (u32 *) arg1, arg2);
}

s32 func_0002C304(VideoStateObj *arg0, s32 arg1) {
    if (arg0 == NULL) {
        return 4;
    }
    if (arg0->unk04 == 0) {
        return 4;
    }
    return func_0003AC0C((s32) arg0, arg1);
}

s32 func_0002C33C(VideoStateObj *arg0, s32 arg1, s32 arg2) {
    if (arg0 == NULL) {
        return 4;
    }
    if (arg0->unk04 == 0) {
        return 4;
    }
    return func_0003AD1C((s32) arg0, arg1, arg2);
}

s32 func_0002C374(s32 *arg0) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32))func_0002DF2C)((s32) arg0);
}

s32 func_0002C3AC(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == 0) {
        return 4;
    }
    return func_0003AE64((s32) arg0, arg1, arg2);
}

s32 func_0002C3E4(s32 *arg0, s32 *arg1) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == 0) {
        return 4;
    }
    return func_0002DFB4((void **)arg0, arg1);
}

s32 func_0002C41C(s32 *arg0, s32 arg1) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == 0) {
        return 4;
    }
    return func_0002DFD8(arg0, arg1);
}

s32 func_0002C454(void **arg0, u16 *arg1) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == NULL) {
        return 4;
    }
    return func_0002E02C(arg0, arg1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0003904C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003A540(arg0, arg1, arg2, arg3);
}

s32 func_00039078(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003A5D8(arg0, arg1, arg2, arg3);
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00021390);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_000390A4(s32 arg0, s32 *arg1, s32 *arg2) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003A674(arg0, arg1, arg2);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000213EC);
#endif

#if FW_VERSION == 201
s32 func_000390D0(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003A6D4(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000390FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000391C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000392E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00039360);

s32 func_000393F0(void **arg0, s32 *arg1, s32 *arg2) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == NULL) {
        return 4;
    }
    return func_0003AE38(arg0, arg1, arg2);
}

s32 func_00039428(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == 0) {
        return 4;
    }
    return func_0003AE64((s32) arg0, arg1, arg2);
}

s32 func_00039460(void **arg0, s32 *arg1) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == NULL) {
        return 4;
    }
    return func_0003AEC0(arg0, arg1);
}

s32 func_00039498(s32 *arg0, s32 arg1) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == 0) {
        return 4;
    }
    return func_0003AEE4(arg0, arg1);
}

s32 func_000394D0(void **arg0, u16 *arg1) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == NULL) {
        return 4;
    }
    return func_0003AF34(arg0, arg1);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000218A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00021904);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00039508(void **a0, u16 a1);

s32 func_00039508(void **a0, u16 a1) {
    if (a0 == 0) {
        return 4;
    }
    if (*a0 == 0) {
        return 4;
    }
    return ((s32 (*)(void **, s32)) func_0003AF58)(a0, a1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00039508);
#endif

#if FW_VERSION < 201
s32 func_0002C4C8(s32 *arg0) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32))func_0003AFC4)((s32) arg0);
}

s32 func_0002C500(struct Track3B020 *track, TrackInfo *out) {
    if (track == NULL) {
        return 4;
    }
    return func_0003B020(track, out);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00039544(s32 *arg0) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32))func_0003AFC4)((s32) arg0);
}

s32 func_0003957C(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003B020(arg0);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003B094(s32, s32, s32);

extern "C" s32 func_000395A8(s32 *a0, s32 a1, s32 a2) {
    s32 r = 4;
    if ((s32)a0 != 0 || a1 != 0) {
        if (a0 == 0 || *a0 != 0) {
            r = func_0003B094((s32)a0, a1, a2);
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000395A8);
#endif

#if FW_VERSION < 201
s32 func_0002C570(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32)) func_0003B13C)(arg0);
}

s32 func_0002C59C(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003B180(arg0);
}

s32 func_0002C5C8(s32 arg0, s32 *arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0002E310((struct Unk_func_00039644_0 *)arg0, arg1);
}

s32 func_0002C5F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003B240((u8 *) arg0, arg1, arg2, arg3, arg4);
}

s32 func_0002C620(s32 arg0, s32 *arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0002E414((struct Unk_func_0003969C_0 *)arg0, arg1);
}

s32 func_0002C64C(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32))func_0003B334)(arg0);
}

s32 func_0002C678(s32 arg0, s32 *arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0002E4CC((struct Unk_func_000396F4_0 *)arg0, arg1);
}

s32 func_0002C6A4(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32))func_0002E4EC)(arg0);
}

s32 func_0002C6D0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0002E540(arg0, arg1, arg2);
}

s32 func_0002C6FC(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32)) func_0002E5BC)(arg0);
}

s32 func_0002C728(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32))func_0002E5DC)(arg0);
}

s32 func_0002C754(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003B5BC(arg0, arg1);
}

s32 func_0002C780(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003B68C(arg0, arg1);
}

s32 func_0002C7AC(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32)) func_0003B6DC)(arg0);
}
#endif

#if FW_VERSION == 100
s32 func_0002C7D8(u8 *arg0, void *arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0002E820(arg0, arg1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002C7D8(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0002E820((u8 *)arg0, (void *)arg1);
}
#endif

#if FW_VERSION < 201
s32 func_0002C804(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0002E878((VideoStateObj *)(arg0), arg1);
}

s32 func_0002C830(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003BA98(arg0, arg1);
}

s32 func_0002C85C(struct MsvFile3BAD0 *arg0, u32 *arg1, u32 *arg2, s32 arg3) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003BAD0(arg0, arg1, arg2, arg3);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_000395EC(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32)) func_0003B13C)(arg0);
}

s32 func_00039618(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003B180(arg0);
}

s32 func_00039644(struct Unk_func_00039644_0 *arg0, s32 *arg1) {
    if (arg0 == NULL) {
        return 4;
    }
    return func_0003B214(arg0, arg1);
}

s32 func_00039670(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003B240((u8 *) arg0, arg1, arg2, arg3, arg4);
}

s32 func_0003969C(struct Unk_func_0003969C_0 *arg0, s32 *arg1) {
    if (arg0 == NULL) {
        return 4;
    }
    return func_0003B314(arg0, arg1);
}

s32 func_000396C8(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32))func_0003B334)(arg0);
}

s32 func_000396F4(struct Unk_func_000396F4_0 *arg0, s32 *arg1) {
    if (arg0 == NULL) {
        return 4;
    }
    return func_0003B3C8(arg0, arg1);
}

s32 func_00039720(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003B3E8(arg0, arg1);
}

s32 func_0003974C(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003B438(arg0, arg1);
}

s32 func_00039778(struct Unk_func_00039778_0 *arg0, s32 *arg1) {
    if (arg0 == NULL) {
        return 4;
    }
    return func_0003B4AC(arg0, arg1);
}

s32 func_000397A4(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003B4CC(arg0);
}

s32 func_000397D0(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003B5BC(arg0, arg1);
}

s32 func_000397FC(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003B68C(arg0, arg1);
}

s32 func_00039828(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32)) func_0003B6DC)(arg0);
}

s32 func_00039854(struct Unk_func_00039854_0 *arg0, s32 arg1) {
    if (arg0 == NULL) {
        return 4;
    }
    return func_0003B708(arg0, arg1);
}

s32 func_00039880(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003B760(arg0);
}

s32 func_000398AC(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003B7D0(arg0, arg1 & 0xFF, arg2);
}

s32 func_000398DC(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003B864(arg0, arg1 & 0xFF, arg2);
}

s32 func_0003990C(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003B8F8(arg0, arg1 & 0xFF, arg2);
}

s32 func_0003993C(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003B9A4(arg0, arg1 & 0xFF, arg2);
}

s32 func_0003996C(struct Unk_func_0003996C_0 *arg0, s32 *arg1) {
    if (arg0 == NULL) {
        return 4;
    }
    return func_0003BA50(arg0, arg1);
}

s32 func_00039998(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003BA98(arg0, arg1);
}

s32 func_000399C4(struct MsvFile3BAD0 *arg0, u32 *arg1, u32 *arg2, s32 arg3) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003BAD0(arg0, arg1, arg2, arg3);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00021E18);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003BBF8(void *, s32, s32, u16, u16, s32, s32);

extern "C" s32 func_000399F0(void **a, s32 b, s32 c, u16 d, u16 e, s32 f, s32 g) {
    s32 r = 4;
    if (((s32) a | b) == 0) {
        return r;
    }
    if ((a != 0) & (b == 0)) {
        if (*a == 0) {
            return r;
        }
    }
    return func_0003BBF8(a, b, c, d, e, f, g);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000399F0);
#endif

#if FW_VERSION < 201
s32 func_0002C8E0(s32 arg0) {
    if (arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32)) func_0002EAE4)(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00039A48(struct Unk_func_00039A48_0 *arg0, s32 arg1) {
    if (arg0 == NULL) {
        return 4;
    }
    return func_0003BCD8(arg0, arg1);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003BD20(s32 *, s32, s32);

s32 func_00039A74(s32 *a, s32 b, s32 p3) {
    s32 r = 4;
    s32 any = (a != 0) & (b == 0);
    if (((s32)a | b) == 0) return r;
    if (any) { if (*a == 0) return r; }
    return func_0003BD20(a, b, p3);
}

extern "C" s32 func_0003BD84(s32 *, s32, s32, s32, s32, s32, s32, s32);

s32 func_00039AC8(s32 *a, s32 b, s32 p3, s32 p4, s32 p5, s32 p6, s32 p7, s32 p8) {
    s32 r = 4;
    s32 any = (a != 0) & (b == 0);
    if (((s32)a | b) == 0) return r;
    if (any) { if (*a == 0) return r; }
    return func_0003BD84(a, b, p3, p4, p5, p6, p7, p8);
}

extern "C" s32 func_0003BE3C(s32 *, s32, s32, s32, s32, s32);

s32 func_00039B1C(s32 *a, s32 b, s32 p3, s32 p4, s32 p5, s32 p6) {
    s32 r = 4;
    s32 any = (a != 0) & (b == 0);
    if (((s32)a | b) == 0) return r;
    if (any) { if (*a == 0) return r; }
    return func_0003BE3C(a, b, p3, p4, p5, p6);
}

extern "C" s32 func_0003BF60(s32 *, s32, s32, s32, s32, s32, s32);

s32 func_00039B70(s32 *a, s32 b, s32 p3, s32 p4, s32 p5, s32 p6, s32 p7) {
    s32 r = 4;
    s32 any = (a != 0) & (b == 0);
    if (((s32)a | b) == 0) return r;
    if (any) { if (*a == 0) return r; }
    return func_0003BF60(a, b, p3, p4, p5, p6, p7);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00039A74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00039AC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00039B1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00039B70);
#endif

#if FW_VERSION < 201
s32 func_0002CA5C(s32 *arg0) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32)) func_0003C088)((s32) arg0);
}

s32 func_0002CA94(s32 *arg0) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32)) func_0003C118)((s32) arg0);
}

s32 func_0002CACC(s32 *arg0) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32)) func_0002EF90)((s32) arg0);
}

s32 func_0002CB04(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003C1EC((struct O3C1EC *)arg0, (struct R3C1EC *)arg1);
}

s32 func_0002CB30(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003C284(arg0, arg1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00039BC4(s32 *arg0) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32)) func_0003C088)((s32) arg0);
}

s32 func_00039BFC(s32 *arg0) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == 0) {
        return 4;
    }
    return ((s32 (*)(s32)) func_0003C118)((s32) arg0);
}

s32 func_00039C34(void **arg0, s32 *arg1) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == NULL) {
        return 4;
    }
    return func_0003C1B8(arg0, arg1);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000221F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00022224);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00022250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000220C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000220F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00022134);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00022160);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00022190);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000221C0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000221F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00022224);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00022250);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00039C6C(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003C1EC((struct O3C1EC *)arg0, (struct R3C1EC *)arg1);
}

s32 func_00039C98(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 4;
    }
    return func_0003C284(arg0, arg1);
}
#endif

#if FW_VERSION < 201
struct MsvDate {
    u16 second;
    u16 minute;
    u16 hour;
    u16 day;
    u16 month;
    u16 year;
};
struct MsvMonthDays {
    u16 days[12];
};
extern "C" const MsvMonthDays D_00065454;

static inline bool IsLeapYear(u16 year) {
    return year % 4 == 0 && year % 400 != 100 && year % 400 != 200 && year % 400 != 300;
}

/* converts a date to seconds since 1904-01-01, the time base of MP4 files */
extern "C" s32 func_00039CC4(MsvDate *date, u32 *out) {
    MsvMonthDays month = D_00065454;
    u16 i;                          /* the year, then the month */
    u16 days;

    *out = 0;
    for (i = 1904; i < date->year; i++) {
        if (IsLeapYear(i)) {
            if (0xFFFFFFFF - *out < 366 * 86400) {
                *out = 0xFFFFFFFF;
                return 0x5001;
            }
            *out += 366 * 86400;
        } else {
            if (0xFFFFFFFF - *out < 366 * 86400) { /* 366 here too: reproduces the original source */
                *out = 0xFFFFFFFF;
                return 0x5001;
            }
            *out += 365 * 86400;
        }
    }
    if (IsLeapYear(date->year)) {
        month.days[1] = 29;
    }
    days = 0;
    if ((u16) (date->month - 1) >= 12) {
        return 0x5001;
    }
    for (i = 0; i < date->month - 1; i++) {
        days += month.days[i];
    }
    if (date->day > month.days[date->month - 1] || date->day == 0) {
        return 0x5001;
    }
    days += date->day - 1;
    *out += days * 86400;
    if (date->hour >= 24 || date->minute >= 60 || date->second >= 60) {
        return 0x5001;
    }
    *out += date->hour * 3600 + date->minute * 60 + date->second;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00039CC4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* compiler[280-352]: 1.9.2 */
/* cflags[100]: -O2 */
#include "common.h"
#include "msvideo_plugin_decls.h"
struct Days12_39FE8 {
    u8 d[12];
};
extern const Days12_39FE8 D_0006546C;
struct DateTime39FE8 {
    u16 sec;
    u16 min;
    u16 hour;
    u16 day;
    u16 month;
    u16 year;
};

extern "C" s32 func_00039FE8(u32 secs, DateTime39FE8 *out) {
    Days12_39FE8 days = D_0006546C;
    u16 year = 1904;
    s32 done = 0;
    s32 leap;
    while (!done) {
        u32 yrSecs;
        if ((year % 4) == 0 && (year % 400) != 100 && (year % 400) != 200 && (year % 400) != 300) {
            yrSecs = 0x1E28500;
            leap = 1;
        } else {
            yrSecs = 0x1E13380;
            leap = 0;
        }
        if (secs >= yrSecs) {
            secs -= yrSecs;
            year++;
        } else {
            out->year = year;
            done = 1;
        }
    }
    for (u16 m = 0; m < 12; m++) {
        u32 monSecs;
        if (m == 1 && leap == 1) {
            monSecs = 0x263B80;
        } else {
            monSecs = days.d[m] * 0x15180;
        }
        if (secs >= monSecs) {
            secs -= monSecs;
        } else {
            out->month = m + 1;
            m = 12;
        }
    }
    out->day = (secs / 0x15180) + 1;
    secs -= (out->day - 1) * 0x15180;
    out->hour = secs / 0xE10;
    secs -= out->hour * 0xE10;
    out->min = secs / 60;
    secs -= out->min * 60;
    out->sec = secs;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00039FE8);
#endif

#if FW_VERSION == 103
extern "C" s32 func_00013AF0(void *, u32, s32);
#endif

#if FW_VERSION == 150
extern "C" s32 func_00013AF0(void *, u32, s32);
#endif

#if FW_VERSION == 152
extern "C" s32 func_00013AF0(void *, u32, s32);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 VideoStateObj::SeekStream(u32 off) {
    s32 r;
    if (off == 0xFFFFFFFF) {
        r = func_00013AF0(this, 0x7FFFFFFF, 0);
        r += func_00013AF0(this, 0x7FFFFFFF, 1);
        r += func_00013AF0(this, 1, 1);
    } else if ((s32) off < 0) {
        r = func_00013AF0(this, 0x7FFFFFFF, 0);
        r += func_00013AF0(this, off - 0x7FFFFFFF, 1);
    } else {
        r = func_00013AF0(this, off, 0);
    }
    return (r != 0) ? 2 : 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_0003A1CC);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_0003A288);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" void func_0003A288(u8 *dst, u8 *src, s32 len_) {
    u32 len = (u32) len_;
    u8 *d = dst;
    u8 *s = src;
    if (src == dst) {
        return;
    }
    if (src < dst && dst < src + len_) {
        d = dst + len_;
        u32 step = dst - src;
        s = src + len_;
        while (dst < d) {
            if (len < step) {
                step = len;
            }
            d -= step;
            s -= step;
            sce_paf_private_memcpy(d, s, step);
            len -= step;
        }
    } else if (dst < src && src < dst + len_) {
        u8 *end = dst + len_;
        u32 step = src - dst;
        while (d < end) {
            if (len < step) {
                step = len;
            }
            sce_paf_private_memcpy(d, s, step);
            d += step;
            len -= step;
            s += step;
        }
    } else {
        sce_paf_private_memcpy(dst, src, len_);
    }
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0002D220(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_0003073C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002D220(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    u32 s = a0;
    if (~a1 < s) return 0x1018;
    s += a1;
    if (~a2 < s) return 0x1018;
    s += a2;
    if (~a3 < s) return 0x1018;
    s += a3;
    if (~a4 < s) return 0x1018;
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000229AC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct S290_2D26C {
    s32 f0;
    s32 f4, f8, fC;
};
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
struct S2A4_2D26C {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
};
#endif

#if FW_VERSION == 103
struct Sub2D26C {
    u8 pad0[0x290];
    S290_2D26C *f290;
    u8 pad294[0x10];
    S2A4_2D26C *f2A4;
};

struct SFC_2D26C {
    long f0;
    long f4;
    s32 f8;
};

struct Inner2D26C {
    s32 f0;
    s32 f4;
    u32 count;
    u8 padC[0x18];
    s32 f24;
    u8 pad28[0xBC];
    void *fE4;
    u8 padE8[0x14];
    SFC_2D26C *fFC;
};

struct Outer2D26C {
    Inner2D26C *p;
};

struct Obj_2D800;

extern "C" s32 func_0002D800(Obj_2D800 **);

extern "C" void func_0002D8C0(Outer2D26C *);

extern "C" void *func_00041908(s32);

struct Obj2D440;

extern "C" s32 func_0002D440(Obj2D440 **, u32, u32, u16 *);
#endif

#if FW_VERSION == 150
struct S2A4_2D26C {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
};

struct Sub2D26C {
    u8 pad0[0x290];
    S290_2D26C *f290;
    u8 pad294[0x10];
    S2A4_2D26C *f2A4;
};

struct SFC_2D26C {
    long f0;
    long f4;
    s32 f8;
};

struct Inner2D26C {
    s32 f0;
    s32 f4;
    u32 count;
    u8 padC[0x18];
    s32 f24;
    u8 pad28[0xBC];
    void *fE4;
    u8 padE8[0x14];
    SFC_2D26C *fFC;
};

struct Outer2D26C {
    Inner2D26C *p;
};

struct Obj_2D800;

extern "C" s32 func_0002D800(Obj_2D800 **);

extern "C" void func_0002D8C0(Outer2D26C *);

extern "C" void *func_00041908(s32);

struct Obj2D440;

extern "C" s32 func_0002D440(Obj2D440 **, u32, u32, u16 *);
#endif

#if FW_VERSION == 152
struct Sub2D26C {
    u8 pad0[0x290];
    S290_2D26C *f290;
    u8 pad294[0x10];
    S2A4_2D26C *f2A4;
};

struct SFC_2D26C {
    long f0;
    long f4;
    s32 f8;
};

struct Inner2D26C {
    s32 f0;
    s32 f4;
    u32 count;
    u8 padC[0x18];
    s32 f24;
    u8 pad28[0xBC];
    void *fE4;
    u8 padE8[0x14];
    SFC_2D26C *fFC;
};

struct Outer2D26C {
    Inner2D26C *p;
};

struct Obj_2D800;

extern "C" s32 func_0002D800(Obj_2D800 **);

extern "C" void func_0002D8C0(Outer2D26C *);

extern "C" void *func_00041908(s32);

struct Obj2D440;

extern "C" s32 func_0002D440(Obj2D440 **, u32, u32, u16 *);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0002D26C(Outer2D26C *obj) {
    if (obj->p->f0 == 0) {
        return 0x2003;
    }
    if (obj->p->fE4 != 0) {
        func_0002D800((Obj_2D800 **)obj);
    }
    obj->p->fE4 = func_00041908(8);
    if (obj->p->fE4 == 0) {
        return 1;
    }
    if (obj->p->fFC != 0) {
        func_0002D8C0(obj);
    }
    obj->p->fFC = (SFC_2D26C *) func_00041908(0xC);
    if (obj->p->fFC == 0) {
        return 1;
    }
    obj->p->fFC->f8 = 0;
    obj->p->fFC->f0 = 1;
    obj->p->fFC->f4 = 0;
    for (u32 i = 0; i < obj->p->count; i++) {
        Sub2D26C *sub = (Sub2D26C *) func_00042278((s32) obj->p, i);
        if (sub != 0) {
            sub->f290 = (S290_2D26C *) func_00041908(0x10);
            if (sub->f290 == 0) {
                return 1;
            }
            sub->f290->f0 = 1;
            sub->f2A4 = (S2A4_2D26C *) func_00041908(0x14);
            if (sub->f2A4 == 0) {
                return 1;
            }
            sub->f2A4->f0 = 0;
            sub->f2A4->f4 = 0;
            sub->f2A4->fC = 0;
            sub->f2A4->f8 = 2;
            sub->f2A4->f10 = 0;
        }
    }
    s32 tmp[4];
    s32 r = func_0002D440((Obj2D440 **)obj, 0, obj->p->f24, (u16 *)tmp);
    if (r != 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0003A3E4(void **arg0) {
    s32 var_v1;
    struct Unk_func_0003A3E4_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_v1 = 0x2003;
    if (temp_a0->unk0 != 0) {
        var_v1 = (temp_a0->unkC != 0) ? 0 : 0x2003;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
struct Sub3A404 {
    u8 pad0[0xCC];
    s32 unkCC;
    u8 padD0[0xC];
    u16 unkDC;
    u16 padDE;
    s32 *unkE0;
};

struct Obj3A404 {
    Sub3A404 *unk0;
};
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_0003A404);
#endif

#if FW_VERSION == 103
struct Sub3A404 {
    u8 pad0[0xCC];
    s32 unkCC;
    u8 padD0[0xC];
    u16 unkDC;
    u16 padDE;
    s32 *unkE0;
};

struct Obj3A404 {
    Sub3A404 *unk0;
};
#endif

#if FW_VERSION == 150
struct Sub3A404 {
    u8 pad0[0xCC];
    s32 unkCC;
    u8 padD0[0xC];
    u16 unkDC;
    u16 padDE;
    s32 *unkE0;
};

struct Obj3A404 {
    Sub3A404 *unk0;
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0003A404(void *a0, s32 arg1, s32 *arg2) {
    Sub3A404 *s = ((Obj3A404 *)a0)->unk0;
    if (s->unkCC == 0) {
        return 0x2003;
    }
    *arg2 = 0;
    for (u32 i = 0; i < s->unkDC; i++) {
        if (s->unkE0[i] == arg1) {
            *arg2 = 1;
            break;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 103
struct Entry2D440 {
    s32 f0;
    s32 f4;
};


struct SubE4_2D440 {
    Entry2D440 *arr;
    u16 count;
};


struct Trk2D440 {
    u8 pad0[0x90];
    u32 f90;
    u8 pad94[0x1FC];
    s32 *f290;
};


struct Obj2D440 {
    s32 f0;
    s32 f4;
    u32 f8;
    s32 fC;
    u8 pad10[0x14];
    u32 f24;
    u8 pad28[0xBC];
    SubE4_2D440 *fE4;
};


extern "C" void *func_00041908(s32);

extern "C" s32 func_0002D440(Obj2D440 **arg0, u32 arg1, u32 arg2, u16 *arg3) {
    u32 total = 1;
    u32 i;
    Obj2D440 *o = *arg0;
    if (o->fC == 0) {
        return 0x2003;
    }
    if (arg2 < arg1 || arg2 > o->f24) {
        return 0x2004;
    }
    SubE4_2D440 *e4 = o->fE4;
    if (e4 == 0) {
        return 7;
    }
    for (i = 0; i < o->f8; i++) {
        Trk2D440 *t = (Trk2D440 *) func_00042278((s32) *arg0, i);
        if (t != 0) {
            if (t->f290 == 0) {
                return 7;
            }
            if (t->f90 == 0) {
                total++;
            } else {
                total += t->f90;
            }
        }
        o = *arg0;
    }
    total++;
    if (e4->arr != 0) {
        func_00041C08(e4->arr);
    }
    e4->arr = (Entry2D440 *) func_00041908(total * 8);
    if (e4->arr == 0) {
        return 1;
    }
    if (func_00042FEC(*arg0, e4->arr, total, arg1, arg2) != 0) {
        return 0x2003;
    }
    for (i = 0; i < total; i++) {
        if (e4->arr[i].f4 == 0) {
            *arg3 = i;
            e4->count = i;
            return 0;
        }
    }
    return 0x2003;
}
#endif

#if FW_VERSION == 150
struct Entry2D440 {
    s32 f0;
    s32 f4;
};


struct SubE4_2D440 {
    Entry2D440 *arr;
    u16 count;
};


struct Trk2D440 {
    u8 pad0[0x90];
    u32 f90;
    u8 pad94[0x1FC];
    s32 *f290;
};


struct Obj2D440 {
    s32 f0;
    s32 f4;
    u32 f8;
    s32 fC;
    u8 pad10[0x14];
    u32 f24;
    u8 pad28[0xBC];
    SubE4_2D440 *fE4;
};


extern "C" void *func_00041908(s32);

extern "C" s32 func_0002D440(Obj2D440 **arg0, u32 arg1, u32 arg2, u16 *arg3) {
    u32 total = 1;
    u32 i;
    Obj2D440 *o = *arg0;
    if (o->fC == 0) {
        return 0x2003;
    }
    if (arg2 < arg1 || arg2 > o->f24) {
        return 0x2004;
    }
    SubE4_2D440 *e4 = o->fE4;
    if (e4 == 0) {
        return 7;
    }
    for (i = 0; i < o->f8; i++) {
        Trk2D440 *t = (Trk2D440 *) func_00042278((s32) *arg0, i);
        if (t != 0) {
            if (t->f290 == 0) {
                return 7;
            }
            if (t->f90 == 0) {
                total++;
            } else {
                total += t->f90;
            }
        }
        o = *arg0;
    }
    total++;
    if (e4->arr != 0) {
        func_00041C08(e4->arr);
    }
    e4->arr = (Entry2D440 *) func_00041908(total * 8);
    if (e4->arr == 0) {
        return 1;
    }
    if (func_00042FEC(*arg0, e4->arr, total, arg1, arg2) != 0) {
        return 0x2003;
    }
    for (i = 0; i < total; i++) {
        if (e4->arr[i].f4 == 0) {
            *arg3 = i;
            e4->count = i;
            return 0;
        }
    }
    return 0x2003;
}
#endif

#if FW_VERSION == 152
struct Entry2D440 {
    s32 f0;
    s32 f4;
};


struct SubE4_2D440 {
    Entry2D440 *arr;
    u16 count;
};


struct Trk2D440 {
    u8 pad0[0x90];
    u32 f90;
    u8 pad94[0x1FC];
    s32 *f290;
};


struct Obj2D440 {
    s32 f0;
    s32 f4;
    u32 f8;
    s32 fC;
    u8 pad10[0x14];
    u32 f24;
    u8 pad28[0xBC];
    SubE4_2D440 *fE4;
};


extern "C" void *func_00041908(s32);

extern "C" s32 func_0002D440(Obj2D440 **arg0, u32 arg1, u32 arg2, u16 *arg3) {
    u32 total = 1;
    u32 i;
    Obj2D440 *o = *arg0;
    if (o->fC == 0) {
        return 0x2003;
    }
    if (arg2 < arg1 || arg2 > o->f24) {
        return 0x2004;
    }
    SubE4_2D440 *e4 = o->fE4;
    if (e4 == 0) {
        return 7;
    }
    for (i = 0; i < o->f8; i++) {
        Trk2D440 *t = (Trk2D440 *) func_00042278((s32) *arg0, i);
        if (t != 0) {
            if (t->f290 == 0) {
                return 7;
            }
            if (t->f90 == 0) {
                total++;
            } else {
                total += t->f90;
            }
        }
        o = *arg0;
    }
    total++;
    if (e4->arr != 0) {
        func_00041C08(e4->arr);
    }
    e4->arr = (Entry2D440 *) func_00041908(total * 8);
    if (e4->arr == 0) {
        return 1;
    }
    if (func_00042FEC(*arg0, e4->arr, total, arg1, arg2) != 0) {
        return 0x2003;
    }
    for (i = 0; i < total; i++) {
        if (e4->arr[i].f4 == 0) {
            *arg3 = i;
            e4->count = i;
            return 0;
        }
    }
    return 0x2003;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0003528C(s32, s32);

extern "C" s32 func_0003A460(s32 a0, s32 a1) {
    s32 r = func_0003528C(a0, a1);
    if (r != 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0003A460(void) {
    func_00042FEC();
}
#endif
