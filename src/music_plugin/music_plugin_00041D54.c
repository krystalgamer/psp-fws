/* lang: c++ */
/* cflags[100,103,150,152]: -O2 */
/* cflags: -O2 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" s32 func_00053380(s32);

void func_00041D54(VbriHeader *arg0) {
    func_00041C04(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
Class_00060540::~Class_00060540() {
}
#endif

#if FW_VERSION < 201
void func_00041D70(VbriHeader *arg0) {
    func_00041C18(arg0);
}

void func_00041D8C(VbriHeader *arg0) {
    func_00041C2C(arg0);
}

void func_00041DA8(VbriHeader *arg0) {
    func_00041C40(arg0);
}

u32 func_00041DC4(VbriHeader *arg0) {
    return func_00041C5C(arg0);
}

s32 func_00041DE0(VbriHeader *arg0) {
    return func_00041C78(arg0);
}

void func_00041DFC(VbriHeader *arg0) {
    func_00041C94(arg0);
}

void func_00041E18(VbriHeader *arg0) {
    func_00041CB0(arg0);
}

s32 func_00041E34(VbriHeader *arg0) {
    return func_00041CCC(arg0);
}

extern const char D_0005F9C0[];
extern const char D_0005F9DC[];
extern const char D_0005F9F4[];
extern const char D_0005FA18[];
extern const char D_0005FA38[];
extern "C" s32 func_0002DCD4(const char *, s32 *, s32 (*)(s32, void *), s32, void *, s32, s32);

Class_0005FA90::Class_0005FA90(s32 prio)
    : evf((void *)D_0005F9C0), sema(D_0005F9DC), m18(0), m1C(0), m20(-1),
      evf2((void *)D_0005F9F4), sema2(D_0005FA18), m34(0) {
    Class_0005FA90 *self = this;
    func_0002DCD4(D_0005FA38, &thid, (s32 (*)(s32, void *))func_00042288, 4, &self, prio, 0x10000);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00041E50);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00041F0C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FC48D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FC48D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FC48D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042204);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_00042288(s32 arg0, s32 *arg1) {
    s32 p;

    p = *arg1;
    func_000422C8(p);
    func_0002DD6C(p + 0x24, p + 0x2C, p + 0x34);
    return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000422C8);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00052D2C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042470);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000424F4);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042528);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042594);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042600);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004266C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_000426D8(s32 arg0, s32 arg1, s32 arg2) {
    func_0002DC5C(&D_000630E4);
    D_000630F4 = D_00061C5C;
    D_00061C60 = arg1;
    D_00061C64 = arg2;
    func_0002DA7C(&D_000630EC, D_00061C7C);
    func_0002DC98(&D_000630E4);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042758);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00045F64);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000585A0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0005336C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00053558);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0005369C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042D34);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042E88);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004669C);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000466B4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_00042FC4(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E6EC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F8E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F928);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F930);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F970);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F978);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F9B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F9C0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F9DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F9F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FA18);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FA38);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FAC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FB70);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FB8C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FBA8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FBCC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E708);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E718);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E738);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E768);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E798);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E7C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E7F8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE08);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE10);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE18);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE28);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE30);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE38);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE40);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE48);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE50);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE58);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE60);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE68);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE70);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE78);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE80);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE84);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE88);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE8C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE94);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE9C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FEA4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FEB0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FEBC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FEC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FECC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FED4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FEE0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FEEC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FEF4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF00);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF08);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF14);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF1C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF24);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF30);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF40);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF48);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF50);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF58);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF64);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF6C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF74);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF80);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF88);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF90);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF98);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FFA0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FFAC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FFC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FFD4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FFDC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FFE4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FFF0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060004);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060010);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006001C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060028);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060030);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060040);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060048);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060050);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060058);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060060);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060070);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006007C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060084);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060094);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006009C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600A8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600BC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600D8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600F8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060100);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060108);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060110);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006011C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060128);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060130);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006013C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006014C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060154);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060160);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060168);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060170);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060178);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060180);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006018C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060198);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000601A4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000601B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000601CC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000601DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000601E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000601F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000601FC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006020C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060218);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060220);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060228);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060230);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060238);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060248);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060250);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006025C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060268);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060270);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006027C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060284);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060290);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060298);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602A8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602BC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602CC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602FC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060308);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060314);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060320);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006032C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000899E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F848);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060540);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060548);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006054C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060558);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006055C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060588);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00053A38);
#endif

#if FW_VERSION < 201
Class_0005FA90::~Class_0005FA90() {
    func_0002DC5C(&sema);
    m18 = 1;
    func_0002DA7C((Class_0005E088 *) &evf, -1);
    func_0002DC98(&sema);
    func_0002DDA8((s32) thid, &evf2, &sema2, &m34);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00042204(MusicWorkerLoop *arg0) {
    s32 r = 0;
    if (arg0->unkC[2] >= 0 && func_0002DC50((Class_0005E098 *) arg0->unkC) != 0) {
        if (func_0002D9C4((Class_0005E088 *) arg0->unk4) != 0 && func_0002DC50((Class_0005E098 *) arg0->unk2C) != 0) {
            if (func_0002D9C4((Class_0005E088 *) arg0->unk24) != 0) {
                r = 1;
            }
        }
    }
    return r;
}

s32 func_00042288(s32 arg0, s32 *arg1) {
    s32 p;

    p = *arg1;
    func_000422C8(p);
    func_0002DD6C(p + 0x24, p + 0x2C, p + 0x34);
    return 1;
}
#endif

#if FW_VERSION < 201
extern void (*D_000630D8)(s32, s32);
extern s32 D_00061C68;
extern "C" s32 func_0002D9D0(void *, void *, s32, s32);
#endif

#if FW_VERSION < 201
extern "C" void func_000422C8(MusicWorkerLoop *arg0) {
    func_0002DC5C((Class_0005E098 *) arg0->unkC);
    for (;;) {
        if (arg0->unk18 != 0)
            break;
        if (arg0->unk20 >= 0) {
            if (D_000630D8 != 0) {
                s32 code = 0;
                switch (arg0->unk1C) {
                case 2: code = 0x961C; break;
                case 3: code = 0x960D; break;
                case 4: code = 0x960B; break;
                }
                D_000630D8(code, arg0->unk20);
            }
            arg0->unk20 = -1;
        }
        func_0002D9D0(arg0->unk4, arg0->unkC, D_00061C68, 0);
    }
    func_0002DC98((Class_0005E098 *) arg0->unkC);
}
#endif

#if FW_VERSION < 201
extern void (*D_000630D4)(s32, s32, u32);
#endif

#if FW_VERSION < 201
extern "C" void func_000423C8(s32 a, s32 b, u32 code) {
    s32 r;
    if (D_000630D4 != 0) {
        switch (code) {
        case 0: r = 0; break;
        case 4: r = 0x9624; break;
        case 0x11: r = 0x9617; break;
        case 0x13:
        case 0x14: r = 0x960A; break;
        case 0x51:
        case 0x61: r = 0x9620; break;
        case 0xF1: r = 0x9619; break;
        default: r = 0x8300; break;
        }
        D_000630D4(r, b, code);
    }
}

extern "C" void func_00042470(MusicWorkerLoop *arg0, s32 arg1, s32 arg2) {
    if (D_000630D8 != 0) {
        func_0002DC5C((Class_0005E098 *) arg0->unkC);
        arg0->unk1C = arg2;
        arg0->unk20 = arg1;
        func_0002DA7C((Class_0005E088 *) arg0->unk4, D_00061C68);
        func_0002DC98((Class_0005E098 *) arg0->unkC);
    }
}

void func_000424F4(s32 arg) {
    if (D_000630DC != NULL) {
        D_000630DC(arg);
    }
}

void func_00042528(s32 arg0, s32 arg1) {
    func_0002DC5C(&D_000630E4);
    D_000630F4 = D_00061C58;
    D_00061C64 = arg1;
    func_0002DA7C(&D_000630EC, D_00061C6C);
    func_0002DC98(&D_000630E4);
}

void func_00042594(s32 arg0, s32 arg1) {
    func_0002DC5C(&D_000630E4);
    D_000630F4 = D_00061C59;
    D_00061C64 = arg1;
    func_0002DA7C(&D_000630EC, D_00061C70);
    func_0002DC98(&D_000630E4);
}

void func_00042600(s32 arg0, s32 arg1) {
    func_0002DC5C(&D_000630E4);
    D_000630F4 = D_00061C5A;
    D_00061C64 = arg1;
    func_0002DA7C(&D_000630EC, D_00061C74);
    func_0002DC98(&D_000630E4);
}

void func_0004266C(s32 arg0, s32 arg1) {
    func_0002DC5C(&D_000630E4);
    D_000630F4 = D_00061C5B;
    D_00061C64 = arg1;
    func_0002DA7C(&D_000630EC, D_00061C78);
    func_0002DC98(&D_000630E4);
}

void func_000426D8(s32 arg0, s32 arg1, s32 arg2) {
    func_0002DC5C(&D_000630E4);
    D_000630F4 = D_00061C5C;
    D_00061C60 = arg1;
    D_00061C64 = arg2;
    func_0002DA7C(&D_000630EC, D_00061C7C);
    func_0002DC98(&D_000630E4);
}
#endif

#if FW_VERSION < 201
extern Class_0005FA90 *D_000630F8;
extern "C" s32 func_00043138(s32 *, s32);
extern "C" s32 func_00042204(MusicWorkerLoop *);
extern "C" s32 func_00043470(void *, MusicPluginVt **);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00042758(s32 a0, s32 a1) {
    if (D_000630D0 != 0) {
        return 0x961E;
    }
    s32 *obj = func_0004312C();
    if (obj == 0) {
        return 0x9624;
    }
    D_000630D0 = func_00043138(obj, a1);
    if (D_000630D0 == 0) {
        return 0x9624;
    }
    D_000630F8 = new Class_0005FA90(0x32);
    if (D_000630F8 == 0) {
        return 0x9624;
    }
    if (func_00042204((MusicWorkerLoop *) D_000630F8) == 0) {
        func_00043470(obj, (MusicPluginVt **) D_000630D0);
        if (D_000630F8 != 0) {
            delete D_000630F8;
        }
        D_000630F8 = 0;
        return 0x9624;
    }
    func_00052EF0((MusicMainObj *) D_000630D0, (s32) D_000630F8);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00053380(s32);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00042858(void) {
    if (D_000630D0 == 0) {
        return 0x961D;
    }
    s32 *obj = func_0004312C();
    if (obj == 0) {
        return 0x9624;
    }
    func_0002DC5C(&D_000630E4);
    func_00053380((s32) D_000630D0);
    func_0002D9D0(&D_000630EC, &D_000630E4, D_00061C70, 0);
    s32 ret = 0x960E;
    switch ((u32)D_00061C64) {
        case 0:
            ret = 0;
            break;
        case 4:
            ret = 0x9624;
            break;
        case 0x11:
            ret = 0x9617;
            break;
        case 0x21:
            break;
        case 0x51:
        case 0x61:
            ret = 0x9620;
            break;
        case 0xF1:
        default:
            ret = 0x8300;
            break;
    }
    func_0002DC98(&D_000630E4);
    if (ret != 0) {
        return ret;
    }
    if (func_00043470(obj, (MusicPluginVt **)D_000630D0) != 0) {
        return 0x8300;
    }
    if (D_000630F8 != 0) {
        delete D_000630F8;
        D_000630F8 = 0;
    }
    D_000630D0 = 0;
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" {
s32 func_00053380(s32);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00042858(void) {
    if (D_000630D0 == 0) {
        return 0x961D;
    }
    s32 *obj = func_0004312C();
    if (obj == 0) {
        return 0x9624;
    }
    func_0002DC5C(&D_000630E4);
    func_00053380((MusicMainObj *)(D_000630D0));
    func_0002D9D0(&D_000630EC, &D_000630E4, D_00061C70, 0);
    switch ((u32)D_00061C64) {
        case 0:
        case 0x21:
            break;
        case 4:
            return 0x9624;
        case 0x11:
            return 0x9617;
        case 0x51:
        case 0x61:
            return 0x9620;
        case 0xF1:
        default:
            return 0x8300;
    }
    func_0002DC98(&D_000630E4);
    if (func_00043470(obj, (MusicPluginVt **)D_000630D0) != 0) {
        return 0x8300;
    }
    if (D_000630F8 != 0) {
        delete D_000630F8;
        D_000630F8 = 0;
    }
    D_000630D0 = 0;
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000532B4(s32, s32, s32, s32, s32);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000429A8(s32 a0, s32 a1, s32 a2, s32 a3, s32 dir, s32 cb1, s32 cb2, s32 cb3) {
    if (D_000630D0 == 0) {
        return 0x961D;
    }
    if (dir != 0) {
        a3 = -a3;
        if (dir != 1) {
            return 0x9619;
        }
    }
    func_0002DC5C(&D_000630E4);
    s32 r = func_000532B4(D_000630D0, a0, a1, a2, a3);
    s32 ret;
    if (r != 0) {
        func_0002DC98(&D_000630E4);
        switch (r) {
            case 4:
                ret = 0x9624;
                break;
            case 0xF1:
                ret = 0x9619;
                break;
            default:
                ret = 0x8300;
                break;
        }
        return ret;
    }
    D_000630D4 = (void (*)(s32, s32, u32)) cb1;
    D_000630D8 = (void (*)(s32, s32)) cb2;
    D_000630DC = (void (*)(s32)) cb3;
    func_0002D9D0(&D_000630EC, &D_000630E4, D_00061C6C, 0);
    switch ((u32) D_00061C64) {
        case 0:
            ret = 0;
            break;
        case 4:
            ret = 0x9624;
            break;
        case 0x11:
            ret = 0x9617;
            break;
        case 0x21:
            ret = 0x960E;
            break;
        case 0x51:
        case 0x61:
            ret = 0x9620;
            break;
        case 0xF1:
        default:
            ret = 0x8300;
            break;
    }
    func_0002DC98(&D_000630E4);
    return ret;
}

extern "C" s32 func_00042B60(void) {
    if (D_000630D0 == 0) {
        return 0x961D;
    }
    func_0002DC5C(&D_000630E4);
    s32 ret = 0x8300;
    s32 r = func_00053380((MusicMainObj *)(D_000630D0));
    if (r != 0) {
        func_0002DC98(&D_000630E4);
        if (r == 4) {
            ret = 0x9624;
        }
        return ret;
    }
    func_0002D9D0(&D_000630EC, &D_000630E4, D_00061C70, 0);
    switch ((u32) D_00061C64) {
        case 0:
            ret = 0;
            break;
        case 4:
            ret = 0x9624;
            break;
        case 0x11:
            ret = 0x9617;
            break;
        case 0x21:
            ret = 0x960E;
            break;
        case 0x51:
        case 0x61:
            ret = 0x9620;
            break;
        case 0xF1:
        default:
            ret = 0x8300;
            break;
    }
    func_0002DC98(&D_000630E4);
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" u32 func_0005349C(s32, s32);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00042C88(s32 arg0) {
    if (D_000630D0 == 0) return 0x961D;
    if (arg0 == 0) return 0x9619;
    u32 r = func_0005349C(D_000630D0, arg0);
    if (r == 0) return 0;
    s32 ret;
    switch (r) {
    case 4: ret = 0x9624; break;
    case 0x11: ret = 0x9617; break;
    case 0x21: ret = 0x960E; break;
    case 0x12:
    case 0x62: ret = 0x8300; break;
    case 0x51:
    case 0x61: ret = 0x9620; break;
    default: ret = 0x8300; break;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0005340C(s32, s32);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00042D34(s32 dir, s32 val) {
    if (D_000630D0 == 0) {
        return 0x961D;
    }
    if (val <= 0) {
        return 0x9619;
    }
    if (dir != 0) {
        if (dir != 1) {
            return 0x9619;
        }
        val = -val;
    }
    func_0002DC5C(&D_000630E4);
    s32 r = func_0005340C((MusicMainObj *)(D_000630D0), val);
    s32 ret;
    if (r != 0) {
        func_0002DC98(&D_000630E4);
        switch (r) {
            case 4:
                ret = 0x9624;
                break;
            case 0xF1:
                ret = 0x9619;
                break;
            default:
                ret = 0x8300;
                break;
        }
        return ret;
    }
    func_0002D9D0(&D_000630EC, &D_000630E4, D_00061C78, 0);
    switch ((u32) D_00061C64) {
        case 0:
            ret = 0;
            break;
        case 4:
            ret = 0x9624;
            break;
        case 0x11:
            ret = 0x9617;
            break;
        case 0x21:
            ret = 0x960E;
            break;
        case 0x51:
        case 0x61:
            ret = 0x9620;
            break;
        case 0xF1:
        default:
            ret = 0x8300;
            break;
    }
    func_0002DC98(&D_000630E4);
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000534E0(s32);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00042E88(s32 *out) {
    if (out == NULL) {
        return 0x9619;
    }
    if (D_000630D0 == 0) {
        return 0x961D;
    }
    func_0002DC5C(&D_000630E4);
    if (func_000534E0((s32) D_000630D0) != 0) {
        func_0002DC98(&D_000630E4);
        return 0x8300;
    }
    func_0002D9D0(&D_000630EC, &D_000630E4, D_00061C7C, 0);
    s32 v = D_00061C60;
    u32 st = (u32) D_00061C64;
    *out = v;
    s32 ret;
    switch (st) {
        case 0:
            ret = 0;
            break;
        case 4:
            ret = 0x9624;
            break;
        case 0x21:
            ret = 0x9614;
            break;
        case 0x11:
        case 0x51:
        case 0x61:
        case 0xF1:
        default:
            ret = 0x8300;
            break;
    }
    func_0002DC98(&D_000630E4);
    return ret;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0004669C(void) {
    s32 ret = 0x961D;
    if (D_000630D0 != 0) {
        ret = 0x961F;
    }
    return ret;
}

s32 func_000466B4(void) {
    return (D_000630D0 != 0) ? 0 : 0x961D;
}
#endif

#if FW_VERSION < 152
s32 func_00042F80(void) {
    return (D_000630D0 == 0) ? 0x961D : 0x961F;
}

s32 func_00042F9C(void) {
    return (-(D_000630D0 != 0) & 0xFFFF69E3) + 0x961D;
}
#endif

#if FW_VERSION < 201
s32 func_00042FC4(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F8E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F928);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F930);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F970);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F978);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F9B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F9C0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F9DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F9F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FA18);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FA38);
#endif

#if FW_VERSION < 201
void func_00042FD0(s32 init, s32 prio) {
    static const char kLock[24] = "MP3AudioApiEventLock";
    static const char kCondVar[32] = "MP3AudioApiEventCondVar";
    if ((prio == 0xFFFF) & (init == 1)) {
        new ((void *) &D_000630E4) Class_0005E098(kLock);
        new ((void *) &D_000630EC) Class_0005E088((void *) kCondVar);
        D_000630F4 = D_000630E0;
    }
    if ((prio == 0xFFFF) & (init == 0)) {
        D_000630EC.Class_0005E088::~Class_0005E088();
        D_000630E4.Class_0005E098::~Class_0005E098();
    }
}

void func_00043084(void) {
    func_00042FD0(1, 0xFFFF);
}

void func_000430A4(void) {
    func_00042FD0(0, 0xFFFF);
}

Class_0005FAC0::Class_0005FAC0() {
}

Class_0005FAC0::~Class_0005FAC0() {
}
#endif

#if FW_VERSION < 152
s32 *func_0004312C(void) {
    return (s32 *)&D_000630FC;
}
#endif

#if FW_VERSION == 152
M2C_UNK *func_0004312C(void) {
    return (M2C_UNK *)&D_000630FC;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00052EF8(void *);

struct BaseA43138 {
    virtual ~BaseA43138();
};

struct BaseI43138 {
    virtual ~BaseI43138();
    virtual void v8(void *);
    virtual s32 vC();
};

struct Base4_43138 {
    virtual ~Base4_43138();
};

struct ObjA43138 : public BaseA43138, public BaseI43138 {
    u8 pad8[0x5C];
    ObjA43138(s32);
};

struct ObjB43138 : public BaseA43138, public Base4_43138, public BaseI43138 {
    u8 padC[0x4128];
    ObjB43138(s32);
};

struct ObjC43138 : public BaseI43138 {
    u8 pad4[0x30];
    ObjC43138(s32, s32, ObjA43138 *, Base4_43138 *);
};

struct ObjD43138 : public BaseI43138, public Base4_43138 {
#if FW_VERSION < 150
    u8 pad8[0x12A8];
#else
    u8 pad8[0x12B0];
#endif
    ObjD43138(s32, s32, ObjB43138 *, s32);
};

struct ObjE43138 : public BaseA43138 {
    u8 pad4[0x154];
    ObjE43138(s32, ObjA43138 *, ObjC43138 *, ObjB43138 *, ObjD43138 *);
};
#endif

#if FW_VERSION < 201
extern "C" s32 func_00043138(s32 *arg0, s32 arg1) {
    /* the first argument is the thread priority */
#if FW_VERSION == 100
    ObjA43138 *a = new ObjA43138(0x1E);
    ObjB43138 *b = new ObjB43138(0x28);
#else
    ObjA43138 *a = new ObjA43138(0x19);
    ObjB43138 *b = new ObjB43138(0x14);
#endif
    ObjC43138 *c = new ObjC43138(0x5A1, 6, a, b);
#if FW_VERSION == 100
    ObjD43138 *d = new ObjD43138(0x1200, 6, b, arg1);
#else
    ObjD43138 *d = new ObjD43138(0x1200, 0x10, b, arg1);
#endif

    if (a != NULL) {
        func_0005090C((MusicMainObj *) a, (s32)c);
    }
    if (b != NULL) {
        func_000501CC((MusicMainObj *) b, (s32)c);
        func_000501D4((MusicMainObj *) b, (s32)(Base4_43138 *)d);
    }

#if FW_VERSION == 100
    ObjE43138 *e = new ObjE43138(0x14, a, c, b, d);
#else
    ObjE43138 *e = new ObjE43138(0x1E, a, c, b, d);
#endif

    if (e == NULL || a == NULL || b == NULL || d == NULL || c == NULL) {
        delete e;
        delete a;
        delete b;
        delete d;
        delete e;
        return 0;
    }

    if (!func_00052EF8(e)) {
        goto err;
    }
    if (a->vC() && b->vC() && d->vC() && c->vC()) {
        a->v8(e);
        b->v8(e);
        d->v8(e);
        return (s32)e;
    }

err:
    delete e;
    delete a;
    delete b;
    delete d;
    delete c;
    return 0;
}

extern "C" s32 func_00043470(void *arg0, MusicPluginVt **arg1) {
    s32 var_v0;
    MusicPluginVt **temp_v0;
    MusicPluginVt **temp_v0_2;
    MusicPluginVt **temp_v0_3;
    MusicPluginVt **temp_v0_4;

    var_v0 = 0xF1;
    if (arg1 != NULL) {
        temp_v0 = func_00052F7C((MusicMainObj *) arg1);
        if (temp_v0 != NULL) {
            ((M2C_UNK (*)(MusicPluginVt **))(*temp_v0)->fn04)(temp_v0);
        }
        temp_v0_2 = func_00052F84((MusicMainObj *) arg1);
        if (temp_v0_2 != NULL) {
            ((M2C_UNK (*)(MusicPluginVt **))(*temp_v0_2)->fn04)(temp_v0_2);
        }
        temp_v0_3 = func_00052F8C((MusicMainObj *) arg1);
        if (temp_v0_3 != NULL) {
            ((M2C_UNK (*)(MusicPluginVt **))(*temp_v0_3)->fn04)(temp_v0_3);
        }
        temp_v0_4 = func_00052F94((MusicMainObj *) arg1);
        if (temp_v0_4 != NULL) {
            ((M2C_UNK (*)(MusicPluginVt **))(*temp_v0_4)->fn04)(temp_v0_4);
        }
        ((M2C_UNK (*)(MusicPluginVt **))(*arg1)->fn04)(arg1);
        var_v0 = 0;
    }
    return var_v0;
}

extern "C" s32 func_0004352C(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF && arg0 == 1) {
        new (&D_000630FC) Class_0005FAC0();
    }
    if (arg1 == 0xFFFF && arg0 == 0) {
        D_000630FC.Class_0005FAC0::~Class_0005FAC0();
    }
}

void func_000435A8(void) {
    func_0004352C(1, 0xFFFF);
}

void func_000435C8(void) {
    func_0004352C(0, 0xFFFF);
}
#endif

