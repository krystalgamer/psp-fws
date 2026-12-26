/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -Os */
#include "common.h"
#include "msvideo_plugin_decls.h"


#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00038F84(void **arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != NULL) {
            var_v1 = func_0003A3E4(arg0);
        }
    }
    return var_v1;
}

s32 func_00038FBC(s32 *arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = func_0003A404((s32) arg0);
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00038FF4(s32 arg0) {
    register s32 r __asm__("$3") = 4; /* stand-in */
    if (arg0) {
        r = func_0003A460();
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00038FF4);
#endif

#if FW_VERSION < 280
s32 func_00039020(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003A47C(arg0, arg1, arg2, arg3, arg4, arg5);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_0002ECE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_0002ED14);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0002F860(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003A540(arg0, arg1, arg2, arg3);
    }
    return var_v1;
}

s32 func_0002F88C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003A5D8(arg0, arg1, arg2, arg3);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00036E44(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003A540(arg0, arg1, arg2, arg3, arg4);
    }
    return var_v1;
}

s32 func_00036EF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003A5D8(arg0, arg1, arg2, arg3);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
s32 func_0002C274(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = ((s32 (*)(s32)) func_0002D964)(arg0);
    }
    return var_v1;
}

s32 func_0002C2A0(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0002D9B4(arg0);
    }
    return var_v1;
}

s32 func_0002C2CC(VideoStateObj *arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (arg0->unk04 != 0) {
            var_v1 = func_0002DA04((struct S_3AC0C *) arg0, (u32 *) arg1, arg2);
        }
    }
    return var_v1;
}

s32 func_0002C304(VideoStateObj *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (arg0->unk04 != 0) {
            var_v1 = func_0003AC0C((s32) arg0, arg1);
        }
    }
    return var_v1;
}

s32 func_0002C33C(VideoStateObj *arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (arg0->unk04 != 0) {
            var_v1 = func_0003AD1C((s32) arg0, arg1, arg2);
        }
    }
    return var_v1;
}

s32 func_0002C374(s32 *arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = ((s32 (*)(s32))func_0002DF2C)((s32) arg0);
        }
    }
    return var_v1;
}

s32 func_0002C3AC(s32 *arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = func_0003AE64((s32) arg0, arg1, arg2);
        }
    }
    return var_v1;
}

s32 func_0002C3E4(s32 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = func_0002DFB4((void **)arg0, arg1);
        }
    }
    return var_v1;
}

s32 func_0002C41C(s32 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = func_0002DFD8(arg0, arg1);
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_0002C454);
#endif

#if FW_VERSION == 100
s32 func_0002C454(void **arg0, u16 *arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != NULL) {
            var_v1 = func_0002E02C(arg0, arg1);
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0003904C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003A540(arg0, arg1, arg2, arg3);
    }
    return var_v1;
}

s32 func_00039078(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003A5D8(arg0, arg1, arg2, arg3);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00021390);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_000390A4(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003A674(arg0, arg1, arg2);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000213EC);
#endif

#if FW_VERSION == 201
s32 func_000390D0(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003A6D4(arg0);
    }
    return var_v1;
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
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != NULL) {
            var_v1 = func_0003AE38(arg0, arg1, arg2);
        }
    }
    return var_v1;
}

s32 func_00039428(s32 *arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = func_0003AE64((s32) arg0, arg1, arg2);
        }
    }
    return var_v1;
}

s32 func_00039460(void **arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != NULL) {
            var_v1 = func_0003AEC0(arg0, arg1);
        }
    }
    return var_v1;
}

s32 func_00039498(s32 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = func_0003AEE4(arg0, arg1);
        }
    }
    return var_v1;
}

s32 func_000394D0(void **arg0, u16 *arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != NULL) {
            var_v1 = func_0003AF34(arg0, arg1);
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000218A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00021904);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00039508);
#endif

#if FW_VERSION < 201
s32 func_0002C4C8(s32 *arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = ((s32 (*)(s32))func_0003AFC4)((s32) arg0);
        }
    }
    return var_v1;
}

#if FW_VERSION == 100
s32 func_0002C500(struct Track3B020 *track, TrackInfo *out) {
    s32 ret;

    ret = 4;
    if (track != NULL) {
        ret = func_0003B020(track, out);
    }
    return ret;
}
#else
s32 func_0002C500(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B020(arg0);
    }
    return var_v1;
}
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00039544(s32 *arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = ((s32 (*)(s32))func_0003AFC4)((s32) arg0);
        }
    }
    return var_v1;
}

s32 func_0003957C(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B020(arg0);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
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

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000395A8);
#endif

#if FW_VERSION < 201
s32 func_0002C570(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = ((s32 (*)(s32)) func_0003B13C)(arg0);
    }
    return var_v1;
}

s32 func_0002C59C(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B180(arg0);
    }
    return var_v1;
}

s32 func_0002C5C8(s32 arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0002E310((struct Unk_func_00039644_0 *)arg0, arg1);
    }
    return var_v1;
}

s32 func_0002C5F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B240((u8 *) arg0, arg1, arg2, arg3, arg4);
    }
    return var_v1;
}

s32 func_0002C620(s32 arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0002E414((struct Unk_func_0003969C_0 *)arg0, arg1);
    }
    return var_v1;
}

s32 func_0002C64C(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = ((s32 (*)(s32))func_0003B334)(arg0);
    }
    return var_v1;
}

s32 func_0002C678(s32 arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0002E4CC((struct Unk_func_000396F4_0 *)arg0, arg1);
    }
    return var_v1;
}

s32 func_0002C6A4(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = ((s32 (*)(s32))func_0002E4EC)(arg0);
    }
    return var_v1;
}

s32 func_0002C6D0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0002E540(arg0, arg1, arg2);
    }
    return var_v1;
}

s32 func_0002C6FC(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = ((s32 (*)(s32)) func_0002E5BC)(arg0);
    }
    return var_v1;
}

s32 func_0002C728(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = ((s32 (*)(s32))func_0002E5DC)(arg0);
    }
    return var_v1;
}

s32 func_0002C754(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B5BC(arg0, arg1);
    }
    return var_v1;
}

s32 func_0002C780(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B68C(arg0, arg1);
    }
    return var_v1;
}

s32 func_0002C7AC(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = ((s32 (*)(s32)) func_0003B6DC)(arg0);
    }
    return var_v1;
}

#if FW_VERSION == 100
s32 func_0002C7D8(u8 *arg0, void *arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0002E820(arg0, arg1);
    }
    return var_v1;
}
#else
s32 func_0002C7D8(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0002E820(arg0);
    }
    return var_v1;
}
#endif

s32 func_0002C804(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0002E878((VideoStateObj *)(arg0), arg1);
    }
    return var_v1;
}

s32 func_0002C830(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003BA98(arg0, arg1);
    }
    return var_v1;
}

s32 func_0002C85C(struct MsvFile3BAD0 *arg0, u32 *arg1, u32 *arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003BAD0(arg0, arg1, arg2, arg3);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_000395EC(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = ((s32 (*)(s32)) func_0003B13C)(arg0);
    }
    return var_v1;
}

s32 func_00039618(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B180(arg0);
    }
    return var_v1;
}

s32 func_00039644(struct Unk_func_00039644_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        var_v1 = func_0003B214(arg0, arg1);
    }
    return var_v1;
}

s32 func_00039670(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B240((u8 *) arg0, arg1, arg2, arg3, arg4);
    }
    return var_v1;
}

s32 func_0003969C(struct Unk_func_0003969C_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        var_v1 = func_0003B314(arg0, arg1);
    }
    return var_v1;
}

s32 func_000396C8(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = ((s32 (*)(s32))func_0003B334)(arg0);
    }
    return var_v1;
}

s32 func_000396F4(struct Unk_func_000396F4_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        var_v1 = func_0003B3C8(arg0, arg1);
    }
    return var_v1;
}

s32 func_00039720(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B3E8(arg0, arg1);
    }
    return var_v1;
}

s32 func_0003974C(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B438(arg0, arg1);
    }
    return var_v1;
}

s32 func_00039778(struct Unk_func_00039778_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        var_v1 = func_0003B4AC(arg0, arg1);
    }
    return var_v1;
}

s32 func_000397A4(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B4CC(arg0);
    }
    return var_v1;
}

s32 func_000397D0(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B5BC(arg0, arg1);
    }
    return var_v1;
}

s32 func_000397FC(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B68C(arg0, arg1);
    }
    return var_v1;
}

s32 func_00039828(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = ((s32 (*)(s32)) func_0003B6DC)(arg0);
    }
    return var_v1;
}

s32 func_00039854(struct Unk_func_00039854_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        var_v1 = func_0003B708(arg0, arg1);
    }
    return var_v1;
}

s32 func_00039880(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B760(arg0);
    }
    return var_v1;
}

s32 func_000398AC(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B7D0(arg0, arg1 & 0xFF, arg2);
    }
    return var_v1;
}

s32 func_000398DC(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B864(arg0, arg1 & 0xFF, arg2);
    }
    return var_v1;
}

s32 func_0003990C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B8F8(arg0, arg1 & 0xFF, arg2);
    }
    return var_v1;
}

s32 func_0003993C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003B9A4(arg0, arg1 & 0xFF, arg2);
    }
    return var_v1;
}

s32 func_0003996C(struct Unk_func_0003996C_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        var_v1 = func_0003BA50(arg0, arg1);
    }
    return var_v1;
}

s32 func_00039998(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003BA98(arg0, arg1);
    }
    return var_v1;
}

s32 func_000399C4(struct MsvFile3BAD0 *arg0, u32 *arg1, u32 *arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003BAD0(arg0, arg1, arg2, arg3);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00021E18);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000399F0);
#endif

#if FW_VERSION < 201
s32 func_0002C8E0(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = ((s32 (*)(s32)) func_0002EAE4)(arg0);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00039A48(struct Unk_func_00039A48_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        var_v1 = func_0003BCD8(arg0, arg1);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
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

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00039A74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00039AC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00039B1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00039B70);
#endif

#if FW_VERSION < 201
s32 func_0002CA5C(s32 *arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = ((s32 (*)(s32)) func_0003C088)((s32) arg0);
        }
    }
    return var_v1;
}

s32 func_0002CA94(s32 *arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = ((s32 (*)(s32)) func_0003C118)((s32) arg0);
        }
    }
    return var_v1;
}

s32 func_0002CACC(s32 *arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = ((s32 (*)(s32)) func_0002EF90)((s32) arg0);
        }
    }
    return var_v1;
}

s32 func_0002CB04(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003C1EC((struct O3C1EC *)arg0, (struct R3C1EC *)arg1);
    }
    return var_v1;
}

s32 func_0002CB30(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003C284(arg0, arg1);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00039BC4(s32 *arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = ((s32 (*)(s32)) func_0003C088)((s32) arg0);
        }
    }
    return var_v1;
}

s32 func_00039BFC(s32 *arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = ((s32 (*)(s32)) func_0003C118)((s32) arg0);
        }
    }
    return var_v1;
}

s32 func_00039C34(void **arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != NULL) {
            var_v1 = func_0003C1B8(arg0, arg1);
        }
    }
    return var_v1;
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
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003C1EC((struct O3C1EC *)arg0, (struct R3C1EC *)arg1);
    }
    return var_v1;
}

s32 func_00039C98(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != 0) {
        var_v1 = func_0003C284(arg0, arg1);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00039CC4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_00039FE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_0003A1CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_0003A288);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_0003073C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_0002D220);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_000229AC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_0002D26C);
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

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_0003A404);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_0002D440);

INCLUDE_ASM("nonmatchings/msvideo_plugin_038F84", func_0003A460);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0003A460(void) {
    func_00042FEC();
}
#endif
