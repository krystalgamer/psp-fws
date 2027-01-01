/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 103
extern "C" {
void func_00011A38(s32);
struct Player12380;

void func_00012A40(s32);
void func_00013570(s32);
void func_0001361C(s32);
void func_000137E0(s32);
}
#endif

#if FW_VERSION == 100
void func_00013558(s32 arg0) {
    func_000125EC(arg0 - 0x38);
}

void func_00013574(s32 arg0, s32 arg1) {
    func_000125F4(arg0 - 0x38, arg1);
}

void func_00013590(s32 arg0) {
    ((void (*)(s32))func_00016E78)(arg0 - 0x38);
}

void func_000135AC(s32 arg0) {
    ((void (*)(s32))func_00016F20)(arg0 - 0x38);
}

void func_000135C8(s32 arg0, s32 arg1) {
    func_000179EC(arg0 - 0x38, arg1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_00017E5C);
#endif

#if FW_VERSION < 201
extern "C" void func_00015EF0(s32);

void func_00017E5C(s32 arg0) {
    func_00015EF0(arg0 - 0x3C);
}
#endif

#if FW_VERSION == 103
extern "C" void func_00014400(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_00013994((Class_00047548_Obj *)(arg0 - PAF_BASE_SIZE), arg1, arg2, arg3, arg4, arg5);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00012B64(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_00013994((Class_00047548_Obj *)(arg0 - PAF_BASE_SIZE), arg1, arg2, arg3, arg4, arg5);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00012BD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_00013A74((Class_00047548_Obj *)(arg0 - PAF_BASE_SIZE), arg1, arg2, arg3, arg4, arg5);
}
#endif

#if FW_VERSION == 103
void func_000144E8(s32 arg0) {
    func_00010264(arg0 - PAF_BASE_SIZE);
}

void func_00014504(s32 arg0) {
    func_000102C0(arg0 - PAF_BASE_SIZE);
}

extern "C" void func_00014520(s32 a, u8 b) { func_00013C0C((void **)(a - PAF_BASE_SIZE), b); }

extern "C" void func_00014540(s32 arg0, s32 arg1) {
    func_00010380((void **)(arg0 - PAF_BASE_SIZE), arg1);
}

extern "C" void func_0001455C(s32 arg0, s32 arg1) {
    func_000103E0((void **)(arg0 - PAF_BASE_SIZE), arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00014D9C(s32 arg0) {
    func_00010264(arg0 - 0x3C);
}

void func_00014DB8(s32 arg0) {
    func_000102C0(arg0 - 0x3C);
}

void func_00012C84(s32 a, u8 b) { func_00013C0C((void **)(a - PAF_BASE_SIZE), b); }

void func_00014DF4(s32 arg0, s32 arg1) {
    func_00010380(arg0 - 0x3C, arg1);
}

void func_00014E10(s32 arg0, s32 arg1) {
    func_000103E0(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00012CDC(s32 a, u8 b) { func_00013D38((void **)(a - PAF_BASE_SIZE), b); }
#endif

#if FW_VERSION == 103
extern "C" void func_00014598(s32 arg0, s32 arg1, s32 arg2) {
    func_000104A4((void **)(arg0 - PAF_BASE_SIZE), arg1, arg2);
}

extern "C" void func_000145B4(s32 arg0, s32 arg1, s32 arg2) {
    func_00010518((void **)(arg0 - PAF_BASE_SIZE), arg1, arg2);
}

void func_000145D0(s32 arg0) {
    func_0001058C(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00014E4C(s32 arg0, s32 arg1, s32 arg2) {
    func_000104A4(arg0 - 0x3C, arg1, arg2);
}

void func_00014E68(s32 arg0, s32 arg1, s32 arg2) {
    func_00010518(arg0 - 0x3C, arg1, arg2);
}

void func_00014E84(s32 arg0) {
    func_0001058C(arg0 - 0x3C);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00012D50(s32 a, S40 *p);

extern "C" void func_00012D50(s32 a, S40 *p) {
    S40 t = *p;
    func_00013EE0((Class_00047548_Obj *)(a - PAF_BASE_SIZE), t);
}
#endif

#if FW_VERSION == 103
extern "C" void func_00014658(s32 arg0, s32 arg1, s32 arg2) {
    func_00010694((void **)(arg0 - PAF_BASE_SIZE), arg1, arg2);
}

extern "C" void func_00014674(s32 arg0, s32 arg1, s32 arg2) {
    func_00010708((void **)(arg0 - PAF_BASE_SIZE), arg1, arg2);
}

extern "C" void func_00014690(s32 arg0, s32 arg1, s32 arg2) {
    func_0001077C((void **)(arg0 - PAF_BASE_SIZE), arg1, arg2);
}

extern "C" void func_000146AC(s32 arg0, s32 arg1) {
    func_000107F0((void **)(arg0 - PAF_BASE_SIZE), arg1);
}

extern "C" void func_000146C8(s32 arg0) {
    func_00011A38(arg0 - PAF_BASE_SIZE);
}

extern "C" void func_000146E4(s32 arg0, s32 arg1) {
    func_00012380((struct Player12380 *) (arg0 - PAF_BASE_SIZE), (s32 *) arg1);
}

extern "C" void func_00014700(s32 arg0, s32 arg1) {
    func_0001091C((void **)(arg0 - PAF_BASE_SIZE), arg1);
}

extern "C" void func_0001471C(s32 arg0, s32 arg1) {
    func_00010980((void **)(arg0 - PAF_BASE_SIZE), arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00014F0C(s32 arg0, s32 arg1, s32 arg2) {
    func_00010694(arg0 - 0x3C, arg1, arg2);
}

void func_00014F28(s32 arg0, s32 arg1, s32 arg2) {
    func_00010708(arg0 - 0x3C, arg1, arg2);
}

void func_00014F44(s32 arg0, s32 arg1, s32 arg2) {
    func_0001077C(arg0 - 0x3C, arg1, arg2);
}

void func_00014F60(s32 arg0, s32 arg1) {
    func_000107F0(arg0 - 0x3C, arg1);
}

void func_00014F7C(s32 arg0, s32 arg1) {
    func_00012274(arg0 - 0x3C, arg1);
}

void func_00014F98(s32 arg0, s32 arg1) {
    func_00012380((struct Player12380 *) (arg0 - 0x3C), (s32 *) arg1);
}

void func_00014FB4(s32 arg0, s32 arg1) {
    func_0001091C(arg0 - 0x3C, arg1);
}

void func_00014FD0(s32 arg0, s32 arg1) {
    func_00010980(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00012E9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_000109E4(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3, arg4, arg5);
}

void func_00012F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5) {
    func_00010E3C((PlayObj10E3C *) (arg0 - PAF_BASE_SIZE), arg1, arg2, arg3, arg4, arg5);
}
#endif

#if FW_VERSION == 103
void func_00014820(s32 arg0) {
    func_0001121C(arg0 - PAF_BASE_SIZE);
}

void func_0001483C(s32 arg0) {
    func_0001139C(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000150D4(s32 arg0) {
    func_00012F14(arg0 - 0x3C);
}

void func_000150F0(s32 arg0) {
    func_000130A0(arg0 - 0x3C);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00012FBC(s32 a, u8 b) { func_000114E8(a - PAF_BASE_SIZE, b); }
#endif

#if FW_VERSION == 103
extern "C" void func_00014878(s32 arg0) {
    func_00012A40(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001512C(s32 arg0, s32 arg1) {
    func_000132A4(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00015148(s32 arg0, s32 arg1) {
    func_000133C8(arg0 - 0x3C, arg1);
}

void func_00013014(s32 a, u8 b) { func_00011748_v100((Obj11748 *)(a - PAF_BASE_SIZE), b); }
#endif

#if FW_VERSION == 103
void func_000148D0(s32 arg0, s32 arg1, s32 arg2) {
    func_00012D34((struct Obj117C4 *)(arg0 - PAF_BASE_SIZE), arg1, arg2);
}

void func_000148EC(s32 arg0) {
    func_00015CE8(arg0 - PAF_BASE_SIZE);
}

void func_00014908(s32 arg0) {
    func_00011B54(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00015184(s32 arg0, s32 arg1, s32 arg2) {
    func_00013598((struct Obj117C4 *)(arg0 - 0x3C), arg1, arg2);
}

void func_000151A0(s32 arg0) {
    func_00015CE8(arg0 - 0x3C);
}

void func_000151BC(s32 arg0) {
    func_00011B54(arg0 - 0x3C);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct S_00013088 { s32 w[10]; };
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
extern "C" void func_00015E28(s32, s32);
#endif

#if FW_VERSION == 103
extern "C" void func_00013088(s32 a, S_00013088 *p);
#endif

#if FW_VERSION == 150
extern "C" void func_00015E28(s32, s32);

extern "C" void func_00013088(s32 a, S_00013088 *p);
#endif

#if FW_VERSION == 152
extern "C" void func_00013088(s32 a, S_00013088 *p);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00013088(s32 a, S_00013088 *p) {
    S_00013088 t = *p;
    func_00015E28(a - PAF_BASE_SIZE, (s32)&t);
}
#endif

#if FW_VERSION == 103
void func_00014990(s32 arg0) {
    func_00011C00(arg0 - PAF_BASE_SIZE);
}

void func_000149AC(s32 arg0) {
    func_00011C08(arg0 - PAF_BASE_SIZE);
}

void func_000149C8(s32 arg0) {
    func_00011C10(arg0 - PAF_BASE_SIZE);
}

void func_000149E4(s32 arg0) {
    func_00011C18(arg0 - PAF_BASE_SIZE);
}

extern "C" void func_00014A00(s32 arg0, s32 arg1) {
    func_00011C20((MsvCoreState *)(arg0 - PAF_BASE_SIZE), arg1);
}

extern "C" void func_00014A1C(s32 arg0, s32 arg1) {
    func_00011C68((MsvCoreState *)(arg0 - PAF_BASE_SIZE), (u32 *)arg1);
}

extern "C" void func_00014A38(s32 arg0, s32 arg1) {
    func_00016218((void **)(arg0 - PAF_BASE_SIZE), arg1);
}

extern "C" void func_00014A54(s32 arg0, s32 arg1) {
    func_00011D88((MsvCoreEngine *)(arg0 - PAF_BASE_SIZE), arg1);
}

void func_00014A70(s32 arg0) {
    func_00011E2C(arg0 - PAF_BASE_SIZE);
}

void func_00014A8C(s32 arg0) {
    func_00011E4C(arg0 - PAF_BASE_SIZE);
}

void func_00014AA8(s32 arg0) {
    ((void (*)(s32))func_0001636C)(arg0 - PAF_BASE_SIZE);
}

extern "C" void func_00014AC4(s32 arg0, s32 arg1) {
    func_00011EA0((MsvCoreState *)(arg0 - PAF_BASE_SIZE), arg1);
}

extern "C" void func_00014AE0(s32 arg0) {
    func_00013570(arg0 - PAF_BASE_SIZE);
}

void func_00014AFC(s32 arg0) {
    func_00011EE0(arg0 - PAF_BASE_SIZE);
}

void func_00014B18(s32 arg0) {
    func_00011EFC(arg0 - PAF_BASE_SIZE);
}

void func_00014B34(s32 arg0) {
    func_00011F1C(arg0 - PAF_BASE_SIZE);
}

void func_00014B50(s32 arg0) {
    func_00011F3C(arg0 - PAF_BASE_SIZE);
}

extern "C" void func_00014B6C(s32 arg0) {
    func_0001361C(arg0 - PAF_BASE_SIZE);
}

void func_00014B88(s32 arg0) {
    ((void (*)(s32))func_00016574)(arg0 - PAF_BASE_SIZE);
}

extern "C" void func_00014BA4(s32 arg0, s32 arg1) {
    func_00012000(arg0 - PAF_BASE_SIZE, arg1);
}

extern "C" void func_00014BC0(s32 arg0) {
    func_000137E0(arg0 - PAF_BASE_SIZE);
}

extern "C" void func_00014BDC(s32 arg0, s32 arg1) {
    func_00012134(arg0 - PAF_BASE_SIZE, (s32 *)arg1);
}

void func_00014BF8(s32 arg0) {
    func_0001217C(arg0 - PAF_BASE_SIZE);
}

extern "C" void func_00014C14(s32 arg0, s32 arg1) {
    func_00012184((MsvCoreEngine *)(arg0 - PAF_BASE_SIZE), (s32 *)arg1);
}

void func_00014C30(s32 arg0) {
    func_000121C4(arg0 - PAF_BASE_SIZE);
}

void func_00014C4C(s32 arg0) {
    func_000121CC(arg0 - PAF_BASE_SIZE);
}

void func_00014C68(s32 arg0) {
    func_000167C4(arg0 - PAF_BASE_SIZE);
}

extern "C" void func_00014C84(s32 arg0, s32 arg1, s32 arg2) {
    func_00012288(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

extern "C" void func_00014CA0(s32 arg0, s32 *arg1) {
    func_00016880((struct Q200A4 *)(arg0 - PAF_BASE_SIZE), arg1);
}

void func_00014CBC(s32 arg0) {
    func_0001234C(arg0 - PAF_BASE_SIZE);
}

void func_00014CD8(s32 arg0) {
    func_000168FC(arg0 - PAF_BASE_SIZE);
}

void func_00014CF4(s32 arg0, s32 arg1, s32 arg2) {
    func_000169B8((struct Obj169B8 *) (arg0 - PAF_BASE_SIZE), arg1, (s32 *) arg2);
}

void func_00014D10(s32 arg0) {
    func_00012524(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00015244(s32 arg0) {
    func_00011C00(arg0 - 0x3C);
}

void func_00015260(s32 arg0) {
    func_00011C08(arg0 - 0x3C);
}

void func_0001527C(s32 arg0) {
    func_00011C10(arg0 - 0x3C);
}

void func_00015298(s32 arg0) {
    func_00011C18(arg0 - 0x3C);
}

void func_000152B4(s32 arg0, s32 arg1) {
    func_00011C20((MsvCoreState *)(arg0 - 0x3C), arg1);
}

void func_000152D0(s32 arg0, s32 arg1) {
    func_00011C68((MsvCoreState *)(arg0 - 0x3C), (u32 *)arg1);
}

void func_000152EC(s32 arg0, s32 arg1) {
    func_00016218(arg0 - 0x3C, arg1);
}

void func_00015308(s32 arg0, s32 arg1) {
    func_00011D88(arg0 - 0x3C, arg1);
}

void func_00015324(s32 arg0) {
    func_00011E2C(arg0 - 0x3C);
}

void func_00015340(s32 arg0) {
    func_00011E4C(arg0 - 0x3C);
}

void func_0001535C(s32 arg0) {
    ((void (*)(s32))func_0001636C)(arg0 - 0x3C);
}

void func_00015378(s32 arg0, s32 arg1) {
    func_00011EA0((MsvCoreState *)(arg0 - 0x3C), arg1);
}

void func_00015394(s32 arg0, s32 arg1) {
    func_00013E04((MsvCoreState *)(arg0 - 0x3C), arg1);
}

void func_000153B0(s32 arg0) {
    func_00011EE0(arg0 - 0x3C);
}

void func_000153CC(s32 arg0) {
    func_00011EFC(arg0 - 0x3C);
}

void func_000153E8(s32 arg0) {
    func_00011F1C(arg0 - 0x3C);
}

void func_00015404(s32 arg0) {
    func_00011F3C(arg0 - 0x3C);
}

void func_00015420(s32 arg0, s32 arg1) {
    func_00013EB0(arg0 - 0x3C, arg1);
}

void func_0001543C(s32 arg0) {
    ((void (*)(s32))func_00016574)(arg0 - 0x3C);
}
#endif

#if FW_VERSION == 152
void func_00015458(s32 arg0, s32 arg1) {
    func_00013F6C(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION == 150
void func_00015458(s32 arg0, s32 arg1) {
    func_00013F98_v150(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00015474(s32 arg0, s32 arg1) {
    func_00014094((struct Obj134E8 *)(arg0 - 0x3C), (s32 *)arg1);
}

void func_00015490(s32 arg0, s32 arg1) {
    func_00012134(arg0 - 0x3C, arg1);
}

void func_000154AC(s32 arg0) {
    func_0001217C(arg0 - 0x3C);
}

void func_000154C8(s32 arg0, s32 *arg1) {
    func_00012184(arg0 - 0x3C, arg1);
}

void func_000154E4(s32 arg0) {
    func_000121C4(arg0 - 0x3C);
}

void func_00015500(s32 arg0) {
    func_000121CC(arg0 - 0x3C);
}

void func_0001551C(s32 arg0) {
    func_000167C4(arg0 - 0x3C);
}

void func_00015538(s32 arg0, s32 arg1, s32 arg2) {
    func_00012288(arg0 - 0x3C, arg1, arg2);
}

extern "C" void func_00015554(s32 arg0, s32 *arg1) {
    func_00016880((struct Q200A4 *)(arg0 - 0x3C), arg1);
}

void func_00015570(s32 arg0) {
    func_0001234C(arg0 - 0x3C);
}

void func_0001558C(s32 arg0) {
    func_000168FC(arg0 - 0x3C);
}

void func_000155A8(s32 arg0, s32 arg1, s32 arg2) {
    func_000169B8((struct Obj169B8 *) (arg0 - 0x3C), arg1, (s32 *) arg2);
}

void func_000155C4(s32 arg0) {
    func_00012524(arg0 - 0x3C);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00013490(s32 a, s32 b, s8 c) { func_0001252C(a - PAF_BASE_SIZE, b, c); }
#endif

#if FW_VERSION == 103
void func_00014D4C(s32 arg0) {
    func_00012534(arg0 - PAF_BASE_SIZE);
}

void func_00014D68(s32 arg0) {
    func_0001253C(arg0 - PAF_BASE_SIZE);
}

void func_00014D84(s32 arg0) {
    func_00012544(arg0 - PAF_BASE_SIZE);
}

void func_00014DA0(s32 arg0) {
    func_0001254C(arg0 - PAF_BASE_SIZE);
}

void func_00014DBC(s32 arg0) {
    ((void (*)(s32))func_00016D1C)(arg0 - PAF_BASE_SIZE);
}

void func_00014DD8(s32 arg0) {
    ((void (*)(s32))func_00016D60)(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00015600(s32 arg0) {
    func_00012534(arg0 - 0x3C);
}

void func_0001561C(s32 arg0) {
    func_0001253C(arg0 - 0x3C);
}

void func_00015638(s32 arg0) {
    func_00012544(arg0 - 0x3C);
}

void func_00015654(s32 arg0) {
    func_0001254C(arg0 - 0x3C);
}

void func_00015670(s32 arg0) {
    ((void (*)(s32))func_00016D1C)(arg0 - 0x3C);
}

void func_0001568C(s32 arg0) {
    ((void (*)(s32))func_00016D60)(arg0 - 0x3C);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000156A8(s32 arg0) {
    func_000125EC(arg0 - 0x3C);
}
#endif

#if FW_VERSION == 103
void func_00014E10(s32 arg0, s32 arg1) {
    func_000125F4(arg0 - 0x3C, arg1);
}

void func_00014E2C(s32 arg0) {
    ((void (*)(s32))func_00016E78)(arg0 - PAF_BASE_SIZE);
}

void func_00014E48(s32 arg0) {
    ((void (*)(s32))func_00016F20)(arg0 - PAF_BASE_SIZE);
}

extern "C" void func_00014E64(s32 arg0, s32 arg1) {
    func_000179EC(arg0 - PAF_BASE_SIZE, arg1);
}

extern "C" void func_00014060(s32);
extern "C" void func_00014E80(s32 arg0) {
    func_00014060(arg0 - 0x40);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000156C4(s32 arg0, s32 arg1) {
    func_000125F4(arg0 - 0x3C, arg1);
}

void func_000156E0(s32 arg0) {
    ((void (*)(s32))func_00016E78)(arg0 - 0x3C);
}

void func_000156FC(s32 arg0) {
    ((void (*)(s32))func_00016F20)(arg0 - 0x3C);
}

void func_00015718(s32 arg0, s32 arg1) {
    func_000179EC(arg0 - 0x3C, arg1);
}

extern "C" void func_00014914(s32);
extern "C" void func_00015734(s32 arg0) {
    func_00014914(arg0 - 0x40);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_00017E78);

void func_00017E94(s32 arg0) {
    func_00015F00(arg0 - 0x3C);
}

void func_00017EB0(s32 arg0) {
    func_00015F20(arg0 - 0x3C);
}

void func_00017ECC(s32 arg0) {
    func_00016038(arg0 - 0x3C);
}

void func_00017EE8(s32 arg0) {
    func_0001626C(arg0 - 0x3C);
}

void func_00017F04(s32 arg0) {
    func_00016300(arg0 - 0x3C);
}

void func_00017F20(s32 arg0) {
    func_00016320(arg0 - 0x3C);
}

void func_00017F3C(s32 arg0) {
    func_00016340(arg0 - 0x3C);
}

void func_00017F58(s32 arg0) {
    ((void (*)(s32))func_0001636C)(arg0 - 0x3C);
}

void func_00017F74(s32 arg0) {
    func_000163A0(arg0 - 0x3C);
}

void func_00017F90(s32 arg0, s32 arg1) {
    func_000163D0(arg0 - 0x3C, arg1);
}

void func_00017FAC(s32 arg0) {
    func_00016438(arg0 - 0x3C);
}

void func_00017FC8(s32 arg0) {
    func_00016454(arg0 - 0x3C);
}

void func_00017FE4(s32 arg0) {
    func_00016470(arg0 - 0x3C);
}

void func_00018000(s32 arg0) {
    func_0001648C(arg0 - 0x3C);
}

void func_0001801C(s32 arg0) {
    func_000164A8(arg0 - 0x3C);
}

void func_00018038(s32 arg0) {
    func_00016574(arg0 - 0x3C);
}

void func_00018054(s32 arg0) {
    func_000165A4(arg0 - 0x3C);
}

void func_00018070(s32 arg0) {
    func_000166AC(arg0 - 0x3C);
}

void func_0001808C(s32 arg0) {
    func_00016724(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_000180A8);

void func_000180C4(s32 arg0, s32 *arg1) {
    func_00016774(arg0 - 0x3C, arg1);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_000180E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_000180FC);

void func_00018118(s32 arg0) {
    func_000167C4(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_00018134);

void func_00018150(s32 arg0) {
    func_00016880(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_0001816C);

void func_00018188(s32 arg0) {
    func_000168FC(arg0 - 0x3C);
}

void func_000181A4(s32 arg0) {
    func_000169B8(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_000181C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_000181DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_000181FC);

void func_00018218(s32 arg0) {
    func_00016AE4(arg0 - 0x3C);
}

void func_00018234(s32 arg0) {
    func_00016B7C(arg0 - 0x3C);
}

void func_00018250(s32 arg0) {
    func_00016C14(arg0 - 0x3C);
}

void func_0001826C(s32 arg0) {
    ((void (*)(s32))func_00016D1C)(arg0 - 0x3C);
}

void func_00018288(s32 arg0) {
    ((void (*)(s32))func_00016D60)(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_000182A4);

void func_000182C0(s32 arg0) {
    func_00016DBC(arg0 - 0x3C);
}

void func_000182DC(s32 arg0) {
    ((void (*)(s32))func_00016E78)(arg0 - 0x3C);
}

void func_000182F8(s32 arg0) {
    ((void (*)(s32))func_00016F20)(arg0 - 0x3C);
}

void func_00018314(s32 arg0) {
    func_00016F9C(arg0 - 0x3C);
}

void func_00018330(s32 arg0) {
    func_00017264(arg0 - 0x44);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_0001834C);

void func_0001839C(s32 arg0) {
    func_000176B8(arg0 - 0x40);
}

void func_000183B8(s32 arg0) {
    func_000176E0(arg0 - 0x40);
}

void func_000183D4(s32 arg0) {
    func_00017708(arg0 - 0x40);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_000183F0);

void func_00018410(s32 arg0) {
    func_00017758(arg0 - 0x40);
}
#endif

#if FW_VERSION < 271
Class_00063588::~Class_00063588() {
}
#endif

#if FW_VERSION < 201
void func_00013638(void) {

}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00015790(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00013640(void) {
    return 0;
}

s32 func_00013648(void) {
    return 0;
}

s32 func_00013650(void) {
    return 0;
}

s32 func_00013658(void) {
    return 0;
}

s32 func_00013660(void) {
    return 0;
}

s32 func_00013668(void) {
    return 0;
}

s32 func_00013670(void) {
    return 0;
}

s32 func_00013678(void) {
    return 0;
}

s32 func_00013680(void) {
    return 0;
}

s32 func_00013688(void) {
    return 0;
}

s32 func_00013690(void) {
    return 0;
}

s32 func_00013698(void) {
    return 0;
}

s32 func_000136A0(void) {
    return 0;
}

s32 func_000136A8(void) {
    return 0;
}

s32 func_000136B0(void) {
    return 0;
}

s32 func_000136B8(void) {
    return 0;
}

s32 func_000136C0(void) {
    return 0;
}

s32 func_000136C8(void) {
    return 0;
}

s32 func_000136D0(void) {
    return 0;
}

s32 func_000136D8(void) {
    return 1;
}

s32 func_000136E0(void) {
    return 0;
}

s32 func_000136E8(void) {
    return 1;
}

s32 func_000136F0(void) {
    return 1;
}

s32 func_000136F8(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_00018464(void) {
}

s32 func_0001846C(void) {
    return 0;
}

s32 func_00018474(void) {
    return 0;
}

s32 func_0001847C(void) {
    return 0;
}

s32 func_00018484(void) {
    return 0;
}

s32 func_0001848C(void) {
    return 0;
}

s32 func_00018494(void) {
    return 0;
}

s32 func_0001849C(void) {
    return 0;
}

s32 func_000184A4(void) {
    return 0;
}

s32 func_000184AC(void) {
    return 0;
}

s32 func_000184B4(void) {
    return 0;
}

s32 func_000184BC(void) {
    return 0;
}

s32 func_000184C4(void) {
    return 0;
}

s32 func_000184CC(void) {
    return 0;
}

s32 func_000184D4(void) {
    return 0;
}

s32 func_000184DC(void) {
    return 0;
}

s32 func_000184E4(void) {
    return 0;
}

s32 func_000184EC(void) {
    return 0;
}

s32 func_000184F4(void) {
    return 0;
}

s32 func_000184FC(void) {
    return 0;
}

s32 func_00018504(void) {
    return 0;
}

s32 func_0001850C(void) {
    return 0;
}

s32 func_00018514(void) {
    return 0;
}

s32 func_0001851C(void) {
    return 0;
}

s32 func_00018524(void) {
    return 0;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_00020864);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_0002086C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0001852C(void) {
    return 1;
}

s32 func_00018534(void) {
    return 0;
}

s32 func_0001853C(void) {
    return 1;
}

s32 func_00018544(void) {
    return 1;
}

s32 func_0001854C(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
void func_00018554(VideoPluginVt **arg0, s32 arg1) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn20)(arg0, arg1, 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_00018554);
#endif

#if FW_VERSION < 201
s32 func_00018578(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    if (arg3 != NULL) {
        *arg3 = arg1;
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_00018578);
#endif

#if FW_VERSION < 250
s32 func_00018590(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    if (arg3 != NULL) {
        *arg3 = arg2;
    }
    return 0;
}

s32 func_000185A0(s32 arg0, s32 arg1, s32 *arg2) {
    if (arg2 != NULL) {
        *arg2 = arg1;
    }
    return 0;
}
#endif

#if FW_VERSION < 271
s32 func_000185B0(s32 arg0, s32 arg1, s32 *arg2) {
    if (arg2 != NULL) {
        *arg2 = 0;
    }
    return 0;
}

s32 func_000185C0(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    if (arg2 != NULL) {
        *arg2 = 0;
    }
    if (arg3 != NULL) {
        *arg3 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_0001377C(void) {
    return 1;
}

s32 func_00013784(void) {
    return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_000185D8(void) {
    return 1;
}

s32 func_000185E0(void) {
    return 1;
}
#endif

#if FW_VERSION < 271
s32 func_000185E8(s32 arg0, s32 arg1, M2C_UNK **arg2) {
    if (arg2 != NULL) {
        *arg2 = &D_00065CD8;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_000137A8(void) {
    return 1;
}

s32 func_000137B0(void) {
    return 1;
}

s32 func_000137B8(void) {
    return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00018604(void) {
    return 1;
}

s32 func_0001860C(void) {
    return 1;
}

s32 func_00018614(void) {
    return 1;
}
#endif

#if FW_VERSION < 201
void func_0001861C(VideoPluginVt **arg0) {
    ((s32 (*)(void *, s32))(*arg0)->fn40)(arg0, 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_0001861C);
#endif

#if FW_VERSION < 201
void func_00018640(VideoPluginVt **arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn40)(arg0, 1, arg3);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_00018640);
#endif

#if FW_VERSION < 201
void func_00018668(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    ((void (*)(s32, s32, s32))(*(s32 **)arg0)[0x40 / 4])(arg0, 1, arg4);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_00018668);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001598C(void) {
    return 1;
}
#endif

#if FW_VERSION < 201
s32 func_00013834(void) {
    return 0;
}

s32 func_0001383C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00018690(void) {
    return 1;
}

s32 func_00018698(void) {
    return 1;
}

s32 func_000186A0(void) {
    return 0;
}

s32 func_000186A8(void) {
    return 0;
}

s32 func_000186B0(void) {
    return 0;
}
#endif

#if FW_VERSION < 271
Class_000636E0::~Class_000636E0() {
}
#endif

#if FW_VERSION < 201
s32 func_0001387C(void) {
    return 0;
}

s32 func_00013884(MsvCoreEngine *arg0) {
    return arg0->unk95C;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_000186F0);
#endif

#if FW_VERSION == 201
s32 func_000186F0(void) {
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_00020A28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_00020A4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_00020A74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_00020AA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00013558", func_000186F8);
#endif

#if FW_VERSION == 201
s32 func_000186F8(struct Unk_func_000186F8_0 *arg0) {
    return arg0->unk970;
}
#endif
