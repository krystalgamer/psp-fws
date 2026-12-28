/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* cflags[250,260,201]: -O2 -frename-registers */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[152]: -O2 -frename-registers */
/* cflags[151]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[100,102,103]: -O2 -frename-registers */
/* cflags: -Os -frename-registers */
#include "common.h"
#include "pspnet_apctl_decls.h"

#if FW_VERSION < 201
s32 sceNetApctlInit(s32 stackSize, s32 initPriority) {
    s32 ret;

    if (D_00008220 > 0) {
        ret = 0x80410A01;
    } else {
        ret = func_00000B68(stackSize, initPriority);
        if (ret >= 0) {
            D_00008220 = 1;
            return 0;
        }
    }
    func_00000CB0();
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl", sceNetApctlInit);
#endif

#if FW_VERSION < 201
s32 sceNetApctlTerm(void) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (D_00008220 != 0) {
        temp_v0 = func_00000CB0();
        if (temp_v0 >= 0) {
            D_00008220 = 0;
        }
        var_v1 = temp_v0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000000B0(s32 arg0, s32 arg1) {
    void *sp0;
    s32 var_v0;

    var_v0 = func_00000D60(arg0, arg1, &sp0, 0);
    if (var_v0 >= 0) {
        var_v0 = sp0;
    }
    return var_v0;
}

void func_000000D8(s32 arg0) {
    func_00000F00(arg0, 0);
}
#endif

#if FW_VERSION >= 282
s32 func_00001A3C(void);

s32 sceNetApctlTerm(void) {
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x13F0) {
        return 0x80410005;
    }
    if (D_00011DD0 == 0) {
        return 0;
    }
    ret = func_00001A3C();
    if (ret >= 0) {
        D_00011DD0 = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00001914(void);

s32 sceNetApctlTerm(void) {
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x13F0) {
        return 0x80410005;
    }
    if (D_00011870 == 0) {
        return 0;
    }
    ret = func_00001914();
    if (ret >= 0) {
        D_00011870 = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 func_00001B04(void *handler, void *arg, s32 *id, s32 type);

s32 sceNetApctlAddHandler(void *handler, void *arg) {
    s32 id;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x13E0) {
        return 0x80410005;
    }
    if (D_00011DD0 == 0) {
        return 0x80410A0D;
    }
    ret = func_00001B04(handler, arg, &id, 0);
    return (ret < 0) ? ret : id;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000019DC(void *handler, void *arg, s32 *id, s32 type);

s32 sceNetApctlAddHandler(void *handler, void *arg) {
    s32 id;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x13E0) {
        return 0x80410005;
    }
    if (D_00011870 == 0) {
        return 0x80410A0D;
    }
    ret = func_000019DC(handler, arg, &id, 0);
    return (ret < 0) ? ret : id;
}
#endif

#if FW_VERSION == 150
s32 sceNetApctlAddHandler(void *arg0, void *arg1) {
    void *sp0;
    s32 var_v0;

    var_v0 = func_00000D60(arg0, arg1, &sp0, 0);
    if (var_v0 >= 0) {
        var_v0 = sp0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
s32 sceNetApctlAddHandler(void *handler, void *arg) {
    s32 id;
    s32 ret;

    ret = func_00000D54(handler, arg, &id);
    if (ret >= 0) {
        ret = id;
    }
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 sceNetApctlAddHandler(void *arg0, void *arg1) {
    void *sp0;
    s32 temp_v0;

    temp_v0 = func_00000D60(arg0, arg1, &sp0, 0);
    return (temp_v0 >= 0) ? sp0 : temp_v0;
}
#endif

#if FW_VERSION >= 282
s32 func_00001C6C(s32 id, s32 type);

s32 sceNetApctlDelHandler(s32 id) {
    if (sceKernelCheckThreadStack() < 0X13F0) {
        return 0x80410005;
    }
    if (D_00011DD0 == 0) {
        return 0x80410A0D;
    }
    return func_00001C6C(id, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00001B44(s32 id, s32 type);

s32 sceNetApctlDelHandler(s32 id) {
    if (sceKernelCheckThreadStack() < 0X13F0) {
        return 0x80410005;
    }
    if (D_00011870 == 0) {
        return 0x80410A0D;
    }
    return func_00001B44(id, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceNetApctlDelHandler(s32 arg0) {
    return func_00000F18(arg0, 0);
}
#endif

#if FW_VERSION >= 282
s32 func_00002204(s32 connIndex);

s32 sceNetApctlConnect(s32 connIndex) {
    if (sceKernelCheckThreadStack() < 0X13F0) {
        return 0x80410005;
    }
    if (D_00011DD0 == 0) {
        return 0x80410A0D;
    }
    return func_00002204(connIndex);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00002024(s32 connIndex);

s32 sceNetApctlConnect(s32 connIndex) {
    if (sceKernelCheckThreadStack() < 0X13F0) {
        return 0x80410005;
    }
    if (D_00011870 == 0) {
        return 0x80410A0D;
    }
    return func_00002024(connIndex);
}
#endif

#if FW_VERSION >= 282
s32 func_0000228C(void);

s32 sceNetApctlDisconnect(void) {
    if (sceKernelCheckThreadStack() < 0X13F0) {
        return 0x80410005;
    }
    if (D_00011DD0 == 0) {
        return 0x80410A0D;
    }
    return func_0000228C();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00000FD0(void);

s32 sceNetApctlDisconnect(void) {
    if (sceKernelCheckThreadStack() < 0X13F0) {
        return 0x80410005;
    }
    if (D_00011870 == 0) {
        return 0x80410A0D;
    }
    return func_00000FD0();
}
#endif

#if FW_VERSION < 150
s32 sceNetApctlDelHandler(s32 id) {
    return func_00000E28(id);
}
#endif

#if FW_VERSION < 201
s32 sceNetApctlConnect(s32 connIndex) {
    return func_00002204(connIndex);
}

s32 sceNetApctlDisconnect(void) {
    return func_00000FD0();
}
#else
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_0000028C);
#endif

#if FW_VERSION >= 282
s32 sceNetApctlScan(void) {
    s32 var_a2;
    s32 var_v1;

    var_v1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0x13F0) {
        var_a2 = 0x80410A0D;
        if (D_00011DD0 != 0) {
            var_a2 = func_000022B4(0, 0);
        }
        var_v1 = var_a2;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceNetApctlScan(void) {
    s32 var_a2;
    s32 var_v1;

    var_v1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0x13F0) {
        var_a2 = 0x80410A0D;
        if (D_00011870 != 0) {
            var_a2 = func_000020D8(0, 0);
        }
        var_v1 = var_a2;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
s32 sceNetApctlScan(void) {
    return func_00000FF8();
}
#endif

#if FW_VERSION >= 282
s32 sceNetApctlScanSSID(const char *ssid) {
    s32 len;

    if (sceKernelCheckThreadStack() < 0x13F0) {
        return 0x80410005;
    }
    if (D_00011DD0 == 0) {
        return 0x80410A0D;
    }
    len = 0;
    if (ssid != NULL) {
        len = sceNetStrlen(ssid);
    }
    return func_000022B4((s32)ssid, len);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceNetApctlScanSSID(const char *ssid) {
    s32 len;

    if (sceKernelCheckThreadStack() < 0x13F0) {
        return 0x80410005;
    }
    if (D_00011870 == 0) {
        return 0x80410A0D;
    }
    len = 0;
    if (ssid != NULL) {
        len = sceNetStrlen(ssid);
    }
    return func_000020D8((s32)ssid, len);
}
#endif

#if FW_VERSION == 201 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_00000394);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00000394(u32 *arg0, void *arg1) {
    s32 var_v0;

    var_v0 = 0x80410A0D;
    if (D_00011870 != 0) {
        var_v0 = 0x80410A03;
        if (arg0 != NULL) {
            var_v0 = func_00001038(arg0, arg1);
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_apctl", sceNetApctlGetBSSDescIDList);
#else
s32 sceNetApctlGetBSSDescIDList(u32 *buflen, void *buf) {
    return func_00001038(buflen, buf);
}
#endif

#if FW_VERSION >= 282
s32 func_0000044C(s32 arg0, s32 arg1, void *arg2) {
    s32 var_v0;

    var_v0 = 0x80410A0D;
    if (D_00011DD0 != 0) {
        var_v0 = 0x80410A03;
        if (arg2 != NULL) {
            var_v0 = func_00002388(arg0, arg1, arg2);
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0000044C(s32 arg0, s32 arg1, void *arg2) {
    s32 var_v0;

    var_v0 = 0x80410A0D;
    if (D_00011870 != 0) {
        var_v0 = 0x80410A03;
        if (arg2 != NULL) {
            var_v0 = func_00002388(arg0, arg1, arg2);
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pspnet_apctl", sceNetApctlGetBSSDescEntry);
#endif

#if FW_VERSION >= 282
s32 sceNetApctlGetBSSDescEntry(s32 index, s32 code, void *info) {
    s32 var_a3;
    s32 var_v1;

    var_v1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0x13F0) {
        var_a3 = 0x80410A0D;
        if (D_00011DD0 != 0) {
            var_a3 = 0x80410A03;
            if (info != NULL) {
                var_a3 = func_00002388(index, code, info);
            }
        }
        var_v1 = var_a3;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 201
s32 sceNetApctlGetBSSDescEntry(s32 index, s32 code, void *info) {
    s32 var_a3;
    s32 var_v1;

    var_v1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0x13F0) {
        var_a3 = 0x80410A0D;
        if (D_00011870 != 0) {
            var_a3 = func_00002388(index, code, info);
        }
        var_v1 = var_a3;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 sceNetApctlGetBSSDescEntry(s32 index, s32 code, void *info) {
    s32 var_a3;
    s32 var_v1;

    var_v1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0x13F0) {
        var_a3 = 0x80410A0D;
        if (D_00011870 != 0) {
            var_a3 = 0x80410A03;
            if (info != NULL) {
                var_a3 = func_00002388(index, code, info);
            }
        }
        var_v1 = var_a3;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
s32 sceNetApctlGetBSSDescEntry(s32 index, s32 code, void *info) {
    return func_00002388(index, code, info);
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_000004E4);
#endif

#if FW_VERSION >= 282
s32 func_0000201C(s32 code, void *info);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000021E0(s32 code, void *info);
#endif

#if FW_VERSION >= 201
s32 sceNetApctlGetInfo(s32 code, void *info) {
    if (sceKernelCheckThreadStack() < 0x13F0) {
        return 0x80410005;
    }
#if FW_VERSION >= 282
    if (D_00011DD0 == 0) {
#else
    if (D_00011870 == 0) {
#endif
        return 0x80410A0D;
    }
#if FW_VERSION >= 250
    if (info == NULL) {
        return 0x80410A03;
    }
#endif
#if FW_VERSION >= 282
    return func_0000201C(code, info);
#else
    return func_000021E0(code, info);
#endif
}
#else
s32 sceNetApctlGetInfo(s32 code, void *info) {
    return func_00001098(code, info);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000001B8(s32 arg0, s32 arg1) {
    void *sp0;
    s32 var_v0;

    var_v0 = func_00000D60(arg0, arg1, &sp0, 1);
    if (var_v0 >= 0) {
        var_v0 = sp0;
    }
    return var_v0;
}

void func_000001E0(s32 arg0) {
    func_00000F00(arg0, 1);
}

void func_000001FC(void) {
    func_00000FD0();
}

void func_00000218(void) {
    func_00000FF8();
}

void func_00000234(u32 *arg0, void *arg1) {
    func_00001038(arg0, arg1);
}
#endif

#if FW_VERSION == 201
s32 sceNetApctlGetState(s32 *state) {
    if (sceKernelCheckThreadStack() < 0x13F0) {
        return 0x80410005;
    }
    if (D_00011870 == 0) {
        return 0x80410A0D;
    }
    return func_000010EC(state);
}
#endif

#if FW_VERSION >= 282
s32 sceNetApctlGetState(s32 *state) {
    s32 var_a1;

    var_a1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0x13F0) {
        var_a1 = 0x80410A0D;
        if (D_00011DD0 != 0) {
            var_a1 = 0x80410A03;
            if (state != NULL) {
                var_a1 = func_000020CC(state);
            }
        }
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceNetApctlGetState(s32 *state) {
    s32 var_a1;

    var_a1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0x13F0) {
        var_a1 = 0x80410A0D;
        if (D_00011870 != 0) {
            var_a1 = 0x80410A03;
            if (state != NULL) {
                var_a1 = func_000010EC(state);
            }
        }
    }
    return var_a1;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 sceNetApctlGetState(s32 *state) {
    return func_000010EC(state);
}
#endif

#if FW_VERSION >= 282
s32 func_00001B04(void *handler, void *arg, s32 *id, s32 type);

s32 sceNetApctlAddInternalHandler(void *handler, void *arg) {
    s32 id;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x13E0) {
        return 0x80410005;
    }
    if (D_00011DD0 == 0) {
        return 0x80410A0D;
    }
    ret = func_00001B04(handler, arg, &id, 1);
    return (ret < 0) ? ret : id;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000019DC(void *handler, void *arg, s32 *id, s32 type);

s32 sceNetApctlAddInternalHandler(void *handler, void *arg) {
    s32 id;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x13E0) {
        return 0x80410005;
    }
    if (D_00011870 == 0) {
        return 0x80410A0D;
    }
    ret = func_000019DC(handler, arg, &id, 1);
    return (ret < 0) ? ret : id;
}
#endif

#if FW_VERSION == 150
s32 sceNetApctlAddInternalHandler(void *arg0, void *arg1) {
    void *sp0;
    s32 var_v0;

    var_v0 = func_00000D60(arg0, arg1, &sp0, 1);
    if (var_v0 >= 0) {
        var_v0 = sp0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 sceNetApctlAddInternalHandler(void *arg0, void *arg1) {
    void *sp0;
    s32 temp_v0;

    temp_v0 = func_00000D60(arg0, arg1, &sp0, 1);
    return (temp_v0 >= 0) ? sp0 : temp_v0;
}
#endif

#if FW_VERSION >= 282
s32 func_00001C6C(s32 id, s32 type);

s32 sceNetApctlDelInternalHandler(s32 id) {
    if (sceKernelCheckThreadStack() < 0X13F0) {
        return 0x80410005;
    }
    if (D_00011DD0 == 0) {
        return 0x80410A0D;
    }
    return func_00001C6C(id, 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00001B44(s32 id, s32 type);

s32 sceNetApctlDelInternalHandler(s32 id) {
    if (sceKernelCheckThreadStack() < 0X13F0) {
        return 0x80410005;
    }
    if (D_00011870 == 0) {
        return 0x80410A0D;
    }
    return func_00001B44(id, 1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceNetApctlDelInternalHandler(s32 arg0) {
    return func_00000F18(arg0, 1);
}
#endif

#if FW_VERSION >= 282
s32 sceNetApctlScanUser(void) {
    s32 var_a2;
    s32 var_v1;

    var_v1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0x13F0) {
        var_a2 = 0x80410A0D;
        if (D_00011DD0 != 0) {
            var_a2 = func_000022B4(0, 0);
        }
        var_v1 = var_a2;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceNetApctlScanUser(void) {
    s32 var_a2;
    s32 var_v1;

    var_v1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0x13F0) {
        var_a2 = 0x80410A0D;
        if (D_00011870 != 0) {
            var_a2 = func_000020D8(0, 0);
        }
        var_v1 = var_a2;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceNetApctlScanUser(void) {
    return func_00000FF8();
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pspnet_apctl", sceNetApctlGetBSSDescIDListUser);
#endif

#if FW_VERSION == 201
s32 sceNetApctlGetBSSDescIDListUser(u32 *buflen, void *buf) {
    s32 var_a2;
    s32 var_v1;

    var_v1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0x13F0) {
        var_a2 = 0x80410A0D;
        if (D_00011870 != 0) {
            var_a2 = func_00001038(buflen, buf);
        }
        var_v1 = var_a2;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceNetApctlGetBSSDescIDListUser(u32 *buflen, void *buf) {
    return func_00001038(buflen, buf);
}
#endif

#if FW_VERSION >= 282
s32 sceNetApctlGetBSSDescEntryUser(s32 index, s32 code, void *info) {
    s32 var_a3;
    s32 var_v1;

    var_v1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0x13F0) {
        var_a3 = 0x80410A0D;
        if (D_00011DD0 != 0) {
            var_a3 = 0x80410A03;
            if (info != NULL) {
                var_a3 = func_00002388(index, code, info);
            }
        }
        var_v1 = var_a3;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 201
s32 sceNetApctlGetBSSDescEntryUser(s32 index, s32 code, void *info) {
    s32 var_a3;
    s32 var_v1;

    var_v1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0x13F0) {
        var_a3 = 0x80410A0D;
        if (D_00011870 != 0) {
            var_a3 = func_00002388(index, code, info);
        }
        var_v1 = var_a3;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceNetApctlGetBSSDescEntryUser(s32 index, s32 code, void *info) {
    s32 var_a3;
    s32 var_v1;

    var_v1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0x13F0) {
        var_a3 = 0x80410A0D;
        if (D_00011870 != 0) {
            var_a3 = 0x80410A03;
            if (info != NULL) {
                var_a3 = func_00002388(index, code, info);
            }
        }
        var_v1 = var_a3;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceNetApctlGetBSSDescEntryUser(s32 index, s32 code, void *info) {
    return func_00002388(index, code, info);
}
#endif

#if FW_VERSION >= 282
s32 func_00001B04(void *handler, void *arg, s32 *id, s32 type);

s32 sceNetApctlAddInternal03Handler(void *handler, void *arg) {
    s32 id;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x13E0) {
        return 0x80410005;
    }
    if (D_00011DD0 == 0) {
        return 0x80410A0D;
    }
    ret = func_00001B04(handler, arg, &id, 2);
    return (ret < 0) ? ret : id;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000019DC(void *handler, void *arg, s32 *id, s32 type);

s32 sceNetApctlAddInternal03Handler(void *handler, void *arg) {
    s32 id;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x13E0) {
        return 0x80410005;
    }
    if (D_00011870 == 0) {
        return 0x80410A0D;
    }
    ret = func_000019DC(handler, arg, &id, 2);
    return (ret < 0) ? ret : id;
}
#endif

#if FW_VERSION >= 282
s32 func_00001C6C(s32 id, s32 type);

s32 sceNetApctlDelInternal03Handler(s32 id) {
    if (sceKernelCheckThreadStack() < 0X13F0) {
        return 0x80410005;
    }
    if (D_00011DD0 == 0) {
        return 0x80410A0D;
    }
    return func_00001C6C(id, 2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00001B44(s32 id, s32 type);

s32 sceNetApctlDelInternal03Handler(s32 id) {
    if (sceKernelCheckThreadStack() < 0X13F0) {
        return 0x80410005;
    }
    if (D_00011870 == 0) {
        return 0x80410A0D;
    }
    return func_00001B44(id, 2);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 sceNetApctl_lib_C519EDCD(s32 arg0) {
    if (sceKernelCheckThreadStack() < 0x13F0) {
        return 0x80410005;
    }
    return func_0000251C(arg0);
}

INCLUDE_ASM("nonmatchings/pspnet_apctl", func_00000964);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_00000A1C);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_000009BC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_00000A68);
#endif

#if FW_VERSION >= 282
s32 sceNetApctl_lib_C519EDCD(s32 arg0) {
    if (sceKernelCheckThreadStack() < 0x13F0) {
        return 0x80410005;
    }
    return func_00002514(arg0);
}
#endif

#if FW_VERSION < 260 || FW_VERSION >= 282
s32 func_00000964(SceNetApctlCtx *ctx, u32 *bits) {
    s32 ret;
    s32 i;

    if (bits != NULL) {
        *bits = 0;
    }
    for (i = 0; i < 5; i++) {
        ret = sceWlanDevAttach();
        if (ret == 0 || ret == 0x80410D0F) {
            ret = 0;
            break;
        }
        if (ret < 0 && ret != 0x80410D0E) {
            goto end;
        }
        ret = sceKernelPollEventFlag(ctx->evf, 2, APCTL_EVF_MODE, bits);
        if (ret == 0 && (*bits & 2)) {
            goto end;
        }
        sceKernelDelayThread(1000000);
    }
    if (i == 5) {
        ret = 0x80410A0B;
    }
end:
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_000002BC(SceNetApctlCtx *ctx) {
    SceNetApctlScanParam param;
    s32 unk;
    s32 ret;
    s32 i;
    s32 ch;

    ret = sceNetConfigUpInterface(ctx);
    if (ret >= 0) {
        memset(&param, 0, sizeof(param));
        param.unk0 = 1;
        for (i = 0, ch = 1; i < 14; i++, ch++) {
            param.channels[i] = ch;
        }
        param.unk3C = 1;
        param.unk40 = 0;
        param.unk44 = 6;
        param.unk48 = 500;
        memset(ctx->scanBuf, 0, sizeof(ctx->scanBuf));
        ctx->scanBufLen = sizeof(ctx->scanBuf);
        unk = 0;
        ret = sceNetConfig80211ScanRequest(ctx, &param, &ctx->scanBufLen, ctx->scanBuf, &unk);
    }
    sceNetConfigDownInterface(ctx);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000002BC(SceNetApctlCtx *ctx) {
    SceNetApctlScanParam param;
    s32 unk;
    s32 ret;
    s32 i;
    s32 ch;

    ret = sceNetConfigUpInterface(ctx);
    if (ret >= 0) {
        memset(&param, 0, sizeof(param));
        param.unk0 = 1;
        for (i = 0, ch = 1; i < 14; i++, ch++) {
            param.channels[i] = ch;
        }
        param.unk3C = 1;
        param.unk40 = 0;
        param.unk44 = 6;
        param.unk48 = 100;
        memset(ctx->scanBuf, 0, sizeof(ctx->scanBuf));
        ctx->scanBufLen = sizeof(ctx->scanBuf);
        unk = 0;
        ret = sceNetConfig80211ScanRequest(ctx, &param, &ctx->scanBufLen, ctx->scanBuf, &unk);
    }
    sceNetConfigDownInterface(ctx);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_000002BC);
#endif

#if FW_VERSION < 201
/* lists the ids (1-based scan order) of the infrastructure BSS found by the last scan; *buflen gets the size needed */

s32 func_0000038C(SceNetApctlCtx *ctx, u32 *buflen, SceNetApctlBssId *buf) {
    SceNetApctlBssId *cur;
    SceNetApctlScanEntry *desc;
    s32 n = 0;
    SceNetApctlBssId *prev = NULL;
    s32 id;

    if (ctx->scanBufLen == 0)
        goto out;
    desc = (SceNetApctlScanEntry *)ctx->scanBuf;
    for (id = 1; desc != NULL; id++, desc = desc->next) {
        if (desc->desc.bssType != 1)
            continue;
        if (buf == NULL) {
            n++;
            continue;
        }
        cur = &buf[n];
        if (*buflen < (n + 1) * sizeof(SceNetApctlBssId))
            break;
        n++;
        if (prev != NULL)
            prev->next = cur;
        cur->next = NULL;
        cur->id = id;
        prev = cur;
    }
out:
    *buflen = n * sizeof(SceNetApctlBssId);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_0000038C);
#endif

#if FW_VERSION < 201
s32 func_00000C38(SceNetApctlCtx *ctx, s32 index, s32 code, union SceNetApctlBSSDescEntry *info) {
    SceNetApctlScanEntry *e;
    SceNetApctlBssDesc *d;
    s32 i;
    s32 ret;

    ret = 0x80410A82;
    if ((u32)index >= 20) {
        goto end;
    }
    e = (SceNetApctlScanEntry *)ctx->scanBuf;
    for (i = 1; i < index; i++) {
        e = e->next;
    }
    d = &e->desc;
    ret = 0x80410A02;
    switch (code) {
    case 0:
        __builtin_memcpy(info, d, 6);
        break;
    case 1: {
        u32 *src = (u32 *)d->ssid;
        __builtin_memcpy(info, src, 33);
        break;
    }
    case 2:
        info->ssidlen = d->ssidLen;
        break;
    case 3:
        info->channel = d->channel;
        break;
    case 4:
        info->rssi = d->rssi;
        break;
    case 5:
        if (d->capability & 0x10) {
            info->auth_proto = 1;
        } else {
            info->auth_proto = 0;
        }
        break;
    default:
        goto end;
    }
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_00000C38);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_00000D54);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_00000D98);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_000010A8);

INCLUDE_ASM("nonmatchings/pspnet_apctl", func_000014A4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_00001550);
#endif

#if FW_VERSION < 201
s32 func_0000050C(SceNetApctlCtx *ctx, s32 code, union SceNetApctlInfo *info) {
    SceNetApctlBssDesc desc;
    u8 ipaddr[16];
    char ifname[16];
    s32 rssi;
    s32 pwrsave;
    s32 ret;

    if (ctx->conf.ipType == 2) {
        strncpy(ifname, "pppoe0", 16);
    } else {
        strncpy(ifname, ctx->ifname, 16);
    }
    ret = sceNetConfig80211GetBssDesc(ctx->ifname, &desc);
    if (ret < 0) {
        goto end;
    }
    switch (code) {
    case 0:
        strcpy(info->apcnf_name, ctx->conf.name);
        break;
    case 2:
        __builtin_memcpy(info->ssid, desc.ssid, 32);
        break;
    case 1:
        __builtin_memcpy(info->bssid, desc.bssid, 6);
        break;
    case 3:
        info->ssidlen = desc.ssidLen;
        break;
    case 4:
        if (desc.capability & 0x10) {
            info->auth_proto = 1;
        } else {
            info->auth_proto = 0;
        }
        break;
    case 5:
        ret = sceNetConfig80211GetIfInfo(ctx->ifname, 5, &rssi);
        if (ret < 0) {
            goto end;
        }
        info->rssi = rssi;
        break;
    case 6:
        info->channel = desc.channel;
        break;
    case 7:
        ret = sceNetConfig80211GetPowerSave(ctx->ifname, &pwrsave);
        if (ret < 0) {
            goto end;
        }
        if (pwrsave == 1) {
            info->pwrsave = 1;
        } else {
            info->pwrsave = 0;
        }
        break;
    case 8:
        ret = sceNetConfigGetIfaddr(ifname, ipaddr, NULL, NULL);
        if (ret < 0) {
            break;
        }
        if (sceNetInetInetNtop(2, ipaddr, info->ip_address, 16) == NULL) {
            ret = 0x80410A03;
        }
        break;
    case 9:
        ret = sceNetConfigGetIfaddr(ifname, NULL, NULL, ipaddr);
        if (ret < 0) {
            break;
        }
        if (sceNetInetInetNtop(2, ipaddr, info->netmask, 16) == NULL) {
            ret = 0x80410A03;
        }
        break;
    case 10:
        ret = sceNetConfigGetDefaultRoute(ipaddr);
        if (ret == (s32)0x80410207) {
            *(u32 *)ipaddr = 0;
            ret = 0;
        } else if (ret < 0) {
            break;
        }
        if (sceNetInetInetNtop(2, ipaddr, info->default_route, 16) == NULL) {
            ret = 0x80410A03;
        }
        break;
    case 11:
        ret = sceNetConfigGetDNS(ipaddr, NULL);
        if (ret < 0) {
            break;
        }
        if (sceNetInetInetNtop(2, ipaddr, info->primary_dns, 16) == NULL) {
            ret = 0x80410A03;
        }
        break;
    case 12:
        ret = sceNetConfigGetDNS(NULL, ipaddr);
        if (ret < 0) {
            break;
        }
        if (sceNetInetInetNtop(2, ipaddr, info->secondary_dns, 16) == NULL) {
            ret = 0x80410A03;
        }
        break;
    case 13:
        info->http_proxy_flag = ctx->conf.useProxy;
        break;
    case 14:
        strcpy(info->http_proxy_server, ctx->conf.proxyServer);
        break;
    case 15:
        info->http_proxy_port = ctx->conf.proxyPort;
        break;
    default:
        return 0x80410A02;
    }
end:
    return ret;
}

s32 func_00000788(SceNetApctlCtx *ctx) {
    SceNetApctlNetParam p;
    s32 ret;

    ret = sceUtilityGetNetParam(ctx->connIndex, 0, &p);
    if (ret < 0) {
        goto end;
    }
    func_000077F8(ctx->conf.name, p.asString);
    ret = sceUtilityGetNetParam(ctx->connIndex, 1, &p);
    if (ret < 0) {
        goto end;
    }
    func_000077F8(ctx->conf.ssid, p.asString);
    ret = sceUtilityGetNetParam(ctx->connIndex, 2, &p);
    if (ret < 0) {
        goto end;
    }
    ctx->conf.secure = p.asUint;
    if (p.asUint == 1 || p.asUint == 2) {
        ret = sceUtilityGetNetParam(ctx->connIndex, 3, &p);
        if (ret < 0) {
            goto end;
        }
        __builtin_memcpy(&ctx->conf.wepKey, &p, 13);
    }
    ret = sceUtilityGetSystemParamInt(3, &ctx->conf.powerSave);
    if (ret < 0) {
        goto end;
    }
    ret = sceUtilityGetNetParam(ctx->connIndex, 4, &p);
    if (ret < 0) {
        goto end;
    }
    ctx->conf.ipType = p.asUint;
    switch (p.asUint) {
    case 0:
        break;
    case 1:
        ret = sceUtilityGetNetParam(ctx->connIndex, 5, &p);
        if (ret < 0) {
            goto end;
        }
        func_000077F8(ctx->conf.addr.s.ip, p.asString);
        ret = sceUtilityGetNetParam(ctx->connIndex, 6, &p);
        if (ret < 0) {
            goto end;
        }
        func_000077F8(ctx->conf.addr.s.netmask, p.asString);
        ret = sceUtilityGetNetParam(ctx->connIndex, 7, &p);
        if (ret < 0) {
            goto end;
        }
        func_000077F8(ctx->conf.addr.s.route, p.asString);
        break;
    case 2:
        ret = sceUtilityGetNetParam(ctx->connIndex, 11, &p);
        if (ret < 0) {
            goto end;
        }
        func_000077F8(ctx->conf.addr.p.user, p.asString);
        ret = sceUtilityGetNetParam(ctx->connIndex, 12, &p);
        if (ret < 0) {
            goto end;
        }
        func_000077F8(ctx->conf.addr.p.pass, p.asString);
        break;
    }
    ret = sceUtilityGetNetParam(ctx->connIndex, 8, &p);
    if (ret < 0) {
        goto end;
    }
    ctx->conf.manualDns = p.asUint;
    ret = sceUtilityGetNetParam(ctx->connIndex, 9, &p);
    if (ret < 0) {
        goto end;
    }
    func_000077F8(ctx->conf.primaryDns, p.asString);
    ret = sceUtilityGetNetParam(ctx->connIndex, 10, &p);
    if (ret < 0) {
        goto end;
    }
    func_000077F8(ctx->conf.secondaryDns, p.asString);
    ret = sceUtilityGetNetParam(ctx->connIndex, 13, &p);
    if (ret < 0) {
        goto end;
    }
    ctx->conf.useProxy = p.asUint;
    if (p.asUint == 1) {
        ret = sceUtilityGetNetParam(ctx->connIndex, 14, &p);
        if (ret < 0) {
            goto end;
        }
        func_000077F8(ctx->conf.proxyServer, p.asString);
        ret = sceUtilityGetNetParam(ctx->connIndex, 15, &p);
        if (ret < 0) {
            goto end;
        }
        ctx->conf.proxyPort = p.asUint;
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00000A30(SceNetApctlCtx *ctx, s32 event, s32 error) {
    if (event == 6) {
        if ((ctx->flags & 0xA) == 2) {
            func_00002480(ctx);
        }
    }
    sceWlanDevDetach();
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00000A30(void *arg0, s32 arg1) {
    if (arg1 == 6) {
        if (((SceNetApctlEapolCtx *)arg0)->unk6C8 > 0) {
            func_00002480((s32) arg0);
        }
    }
    sceWlanDevDetach();
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_000002BC);
#endif

#if FW_VERSION < 201
s32 func_00000A74(SceNetApctlCtx *ctx) {
    s32 keyLen = 0;
    void *key = NULL;
    s32 ret;

    ret = sceNetConfigUpInterface(ctx);
    if (ret >= 0) {
        if (ctx->conf.secure == 1) {
            keyLen = 5;
            key = &ctx->conf.wepKey;
        } else if (ctx->conf.secure == 2) {
            keyLen = 13;
            key = &ctx->conf.wepKey;
        }
        {
            s32 ps = ctx->conf.powerSave == 1;
            ret = sceNetConfig80211ScanJoinRequest(ctx, ctx->conf.ssid, func_00007830(ctx->conf.ssid), key, keyLen, ps, 1);
        }
    }
    return ret;
}

s32 func_00000B24(SceNetApctlCtx *ctx) {
    s32 buf[4];
    s32 ret;

    buf[0] = 0;
    ret = sceNetConfig80211LeaveRequest(ctx, buf);
    sceNetConfigDownInterface(ctx);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_00000B24);

INCLUDE_ASM("nonmatchings/pspnet_apctl", func_000016AC);

s32 func_00001914(void) {
    SceNetApctlCtx *ctx = &D_00011DD4;
    s32 ret;

    if ((ctx->flags & 1) == 0) {
        sceNetApctlDisconnect();
    }
    sceKernelSetEventFlag(ctx->evf, 0x40);
    if (ctx->thid >= 0) {
        ret = sceKernelWaitThreadEnd(ctx->thid, NULL);
        if (ret < 0) {
            return ret;
        }
        sceKernelDeleteThread(ctx->thid);
        sceNetFreeThreadinfo(ctx->thid);
        ctx->thid = -1;
    }
    if (ctx->evf >= 0) {
        sceKernelDeleteEventFlag(ctx->evf);
        ctx->evf = -1;
    }
    if (ctx->sema >= 0) {
        sceKernelDeleteSema(ctx->sema);
        ctx->sema = -1;
    }
    func_00001BC0();
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl", func_000019DC);

INCLUDE_ASM("nonmatchings/pspnet_apctl", func_00001B44);

INCLUDE_ASM("nonmatchings/pspnet_apctl", func_00001C3C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_000021E0);

s32 func_000010EC(s32 *state) {
    *state = D_00011D64;
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_apctl", func_000020DC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00002024(s32 connIndex) {
    SceNetApctlCtx *ctx = &D_00011DD4;
    s32 ret;

    if (ctx->idle == 0) {
        return 0x80410A80;
    }
    ctx->idle = 0;
    ret = sceUtilityCheckNetParam(connIndex);
    if (ret < 0) {
        ctx->idle = 1;
        goto end;
    }
    ctx->connIndex = connIndex;
    sceKernelSetEventFlag(ctx->evf, 1);
end:
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_00000B68(s32 stackSize, s32 prio) {
    SceNetApctlCtx *ctx = &D_00011DD4;
    s32 ret;

    ret = func_00001BB0(ctx);
    if (ret < 0) {
        goto end;
    }
    D_00008B1C[0].id = 0;
    D_00008B1C[0].func = NULL;
    D_00008B1C[0].arg = NULL;
    D_00008B1C[1].id = 0;
    D_00008B1C[1].func = NULL;
    D_00008B1C[1].arg = NULL;
    func_00007504(ctx, 0, sizeof(SceNetApctlCtx));
    ctx->sema = -1;
    ctx->evf = -1;
    ctx->idle = 1;
    ctx->thid = -1;
    ctx->priority = prio;
    func_0000774C(ctx->ifname, "wlan", 0x10);
    ret = sceKernelCreateSema("SceNetApctl", 0, 1, 1, NULL);
    if (ret < 0) {
        goto end;
    }
    ctx->sema = ret;
    ret = sceKernelCreateEventFlag("SceNetApctl", 0, 0, NULL);
    if (ret < 0) {
        goto end;
    }
    ctx->evf = ret;
    ret = sceKernelCreateThread("SceNetApctl", func_00001710, ctx->priority, stackSize, 0, NULL);
    if (ret < 0) {
        goto end;
    }
    ctx->thid = ret;
    ret = sceKernelStartThread(ret, 4, &ctx);
end:
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION < 150
#define APCTL_HANDLERS D_00008B1C
#define APCTL_INT_HANDLER D_00008BA4
#else
#define APCTL_HANDLERS D_00008B80
#define APCTL_INT_HANDLER D_00008B98[0]
#endif
s32 func_00000B68(s32 stackSize, s32 prio) {
    SceNetApctlCtx *ctx = &D_00011DD4;
    s32 ret;

    ret = func_00001BB0(ctx);
    if (ret < 0) {
        goto end;
    }
    memset(APCTL_HANDLERS, 0, sizeof(APCTL_HANDLERS));
    memset(&APCTL_INT_HANDLER, 0, sizeof(APCTL_INT_HANDLER));
    func_00007504(ctx, 0, sizeof(SceNetApctlCtx));
    ctx->sema = -1;
    ctx->evf = -1;
    ctx->idle = 1;
    ctx->thid = -1;
    ctx->priority = prio;
    func_0000774C(ctx->ifname, "wlan", 0x10);
    ret = sceKernelCreateSema("SceNetApctl", 0, 1, 1, NULL);
    if (ret < 0) {
        goto end;
    }
    ctx->sema = ret;
    ret = sceKernelCreateEventFlag("SceNetApctl", 0, 0, NULL);
    if (ret < 0) {
        goto end;
    }
    ctx->evf = ret;
    ret = sceKernelCreateThread("SceNetApctl", func_00001710, ctx->priority, stackSize, 0, NULL);
    if (ret < 0) {
        goto end;
    }
    ctx->thid = ret;
    ret = sceKernelStartThread(ret, 4, &ctx);
end:
    return ret;
}

s32 func_00000D60(void *func, void *arg, s32 *id, s32 type) {
    SceNetApctlCtx *ctx = &D_00011DD4;
    s32 ret = 0;
    SceNetApctlHandlerEntry *slot;
    s32 idx;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    if (type > 0) {
        slot = &APCTL_INT_HANDLER;
        if (slot->func != NULL) {
            ret = 0x80410A81;
            goto end;
        }
        idx = 0;
    } else {
        for (idx = 0; idx < 2; idx++) {
            if (APCTL_HANDLERS[idx].func == NULL) {
                break;
            }
        }
        if (idx == 2) {
            ret = 0x80410A81;
            goto end;
        }
        slot = &APCTL_HANDLERS[idx];
    }
    slot->func = func;
    slot->arg = arg;
    slot->id = idx;
    *id = idx;
end:
    sceKernelSignalSema(ctx->sema, 1);
    return ret;
}
#undef APCTL_HANDLERS
#undef APCTL_INT_HANDLER
#endif

#if FW_VERSION < 150
s32 func_00000CB0(void) {
    SceNetApctlCtx *ctx = &D_00011DD4;

    if (ctx->idle == 0) {
        return 0x80410A04;
    }
    if (ctx->thid >= 0) {
        sceKernelTerminateThread(ctx->thid);
        sceKernelDeleteThread(ctx->thid);
        sceNetFreeThreadinfo(ctx->thid);
        ctx->thid = -1;
    }
    if (ctx->evf >= 0) {
        sceKernelDeleteEventFlag(ctx->evf);
        ctx->evf = -1;
    }
    if (ctx->sema >= 0) {
        sceKernelDeleteSema(ctx->sema);
        ctx->sema = -1;
    }
    func_00001BC0();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000CB0(void) {
    SceNetApctlCtx *ctx = &D_00011DD4;

    if (ctx->idle == 0) {
        sceNetApctlDisconnect();
    }
    sceKernelSetEventFlag(ctx->evf, 0x40);
    if (ctx->thid >= 0) {
        sceKernelWaitThreadEnd(ctx->thid, NULL);
        sceKernelDeleteThread(ctx->thid);
        sceNetFreeThreadinfo(ctx->thid);
        ctx->thid = -1;
    }
    if (ctx->evf >= 0) {
        sceKernelDeleteEventFlag(ctx->evf);
        ctx->evf = -1;
    }
    if (ctx->sema >= 0) {
        sceKernelDeleteSema(ctx->sema);
        ctx->sema = -1;
    }
    func_00001BC0();
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000F00(s32 id, s32 type) {
    SceNetApctlCtx *ctx = &D_00011DD4;
    s32 ret = 0;
    SceNetApctlHandlerEntry *slot;
    s32 max;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    max = (type > 0) ? 1 : 2;
    if (id < 0 || id >= max) {
        ret = 0x80410A82;
        goto end;
    }
    slot = (type <= 0) ? &D_00008B1C[id] : &D_00008BA4;
    if (slot->func != NULL) {
        slot->func = NULL;
    } else {
        ret = 0x80410A09;
    }
end:
    sceKernelSignalSema(ctx->sema, 1);
    return ret;
}

s32 func_00000EC8(SceNetApctlCtx *ctx, s32 prev) {
    SceNetApctlHandlerEntry *h;
    s32 i;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    h = D_00008B1C;
    for (i = 0; i < 2; i++, h++) {
        if (h->func == NULL) {
            continue;
        }
        h->func(prev, ctx->state, ctx->event, ctx->error, h->arg);
    }
    if (__builtin_expect(D_00008BA4.func != NULL, 1)) {
        D_00008BA4.func(prev, ctx->state, ctx->event, ctx->error, D_00008BA4.arg);
    }
    sceKernelSignalSema(ctx->sema, 1);
    return 0;
}

s32 func_00001098_h(SceNetApctlCtx *ctx, s32 a1, s32 a2, s32 a3, s32 a4) {
    sceKernelWaitSema(ctx->sema, 1, NULL);
    if (__builtin_expect(D_00008BA4.func != NULL, 1)) {
        D_00008BA4.func(a1, a2, a3, a4, D_00008BA4.arg);
    }
    sceKernelSignalSema(ctx->sema, 1);
    return 0;
}

s32 func_00000E28(s32 connIndex) {
    SceNetApctlCtx *ctx = &D_00011DD4;
    s32 ret;
    if (ctx->idle == 0) {
        return 0x80410A80;
    }
    ctx->idle = 0;
    ret = sceUtilityCheckNetParam(connIndex);
    if (ret < 0) {
        goto end;
    }
    ctx->connIndex = connIndex;
    sceKernelSetEventFlag(ctx->evf, 1);
end:
    return ret;
}
#endif

#if FW_VERSION == 103
s32 func_00002204(s32 connIndex) {
    sceKernelSetEventFlag((u32) D_00011DD4.evf, 2U);
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_00002204(s32 connIndex) {
    sceKernelSetEventFlag(D_000082B0, 2U);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000FD0(void) {
    SceNetApctlCtx *ctx = &D_00011DD4;

    if (ctx->idle == 0) {
        return 0x80410A80;
    }
    ctx->idle = 0;
    sceKernelSetEventFlag(ctx->evf, 4);
    return 0;
}

s32 func_00000FF8(u32 *buflen, void *buf) {
    return func_0000038C(&D_00011DD4, buflen, buf);
}

s32 func_00001038(s32 index, s32 code, union SceNetApctlBSSDescEntry *info) {
    return func_00000C38(&D_00011DD4, index, code, info);
}

s32 func_00002388(s32 index, s32 code, void *info) {
    s32 var_a4;

    var_a4 = 0x80410A05;
    if (D_00011DD4.state == 4) {
        var_a4 = func_0000050C(&D_00011DD4, index, (union SceNetApctlInfo *) code);
    }
    return var_a4;
}

s32 func_00001098(s32 *state) {
    *state = D_00011DD4.state;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000F18(s32 id, s32 type) {
    SceNetApctlCtx *ctx = &D_00011DD4;
    s32 ret = 0;
    SceNetApctlHandlerEntry *slot;
    s32 max;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    max = (type > 0) ? 1 : 2;
    if (id < 0 || id >= max) {
        ret = 0x80410A82;
        goto end;
    }
    slot = (type <= 0) ? &D_00008B80[id] : &D_00008B98[0];
    if (slot->func != NULL) {
        slot->func = NULL;
    } else {
        ret = 0x80410A09;
    }
end:
    sceKernelSignalSema(ctx->sema, 1);
    return ret;
}

s32 func_00000FE8(SceNetApctlCtx *ctx, s32 prev) {
    SceNetApctlHandlerEntry *h;
    s32 i;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    h = D_00008B80;
    for (i = 0; i < 2; i++, h++) {
        if (h->func == NULL) {
            continue;
        }
        h->func(prev, ctx->state, ctx->event, ctx->error, h->arg);
    }
    if (__builtin_expect(D_00008B98[0].func != NULL, 1)) {
        D_00008B98[0].func(prev, ctx->state, ctx->event, ctx->error, D_00008B98[0].arg);
    }
    sceKernelSignalSema(ctx->sema, 1);
    return 0;
}

s32 func_000010B0(SceNetApctlCtx *ctx, s32 a1, s32 a2, s32 a3, s32 a4) {
    sceKernelWaitSema(ctx->sema, 1, NULL);
    if (__builtin_expect(D_00008B98[0].func != NULL, 1)) {
        D_00008B98[0].func(a1, a2, a3, a4, D_00008B98[0].arg);
    }
    sceKernelSignalSema(ctx->sema, 1);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00000D54(void *func, void *arg, s32 *id) {
    SceNetApctlCtx *ctx = &D_00011DD4;
    s32 ret = 0;
    s32 i;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    for (i = 0; i < 2; i++) {
        if (D_00008B1C[i].func == NULL) {
            break;
        }
    }
    if (i == 2) {
        ret = 0x80410A81;
    } else {
        D_00008B1C[i].func = func;
        D_00008B1C[i].arg = arg;
        D_00008B1C[i].id = i;
        *id = i;
    }
    sceKernelSignalSema(ctx->sema, 1);
    return ret;
}

s32 func_00000E28(s32 id) {
    SceNetApctlCtx *ctx = &D_00011DD4;
    s32 ret;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    ret = 0;
    if ((u32)id >= 2) {
        ret = 0x80410A82;
        goto end;
    }
    if (D_00008B1C[id].func == NULL) {
        ret = 0x80410A09;
        goto end;
    }
    D_00008B1C[id].func = NULL;
end:
    sceKernelSignalSema(ctx->sema, 1);
    return ret;
}

s32 func_00000EC8(SceNetApctlCtx *ctx, s32 prev) {
    SceNetApctlHandlerEntry *h;
    s32 i;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    h = D_00008B1C;
    for (i = 0; i < 2; i++, h++) {
        if (h->func == NULL) {
            continue;
        }
        h->func(prev, ctx->state, ctx->event, ctx->error, h->arg);
    }
    sceKernelSignalSema(ctx->sema, 1);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_00000A68);

INCLUDE_ASM("nonmatchings/pspnet_apctl", func_00000B54);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_00010650);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_00010654);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_00010664);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_00010678);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_00010688);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_000106A0);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_000106AC);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_000106BC);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_000106CC);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_000106E0);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_000106F8);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_00010710);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_00010720);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_00010730);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_0001073C);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_000107A4);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_000107B4);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_000107EC);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_00010808);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_00010820);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_00010824);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_00010828);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_00010880);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_00010898);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_000108A0);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_000108C0);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_000108F8);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_0001095C);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_00010968);

INCLUDE_RODATA("nonmatchings/pspnet_apctl", D_0001096C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_apctl", func_00000C38);

INCLUDE_ASM("nonmatchings/pspnet_apctl", func_00000D98);

INCLUDE_ASM("nonmatchings/pspnet_apctl", func_00000FE4);

INCLUDE_ASM("nonmatchings/pspnet_apctl", func_000013E0);

INCLUDE_ASM("nonmatchings/pspnet_apctl", func_00001580);
#endif
