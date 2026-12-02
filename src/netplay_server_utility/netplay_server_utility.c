/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants -fno-thread-jumps */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000000);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000024);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000000AC);
#endif

s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_000004DC(*arg1);
    return 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 module_stop(void) {
    func_00003520();
    return 0;
}
#endif

#if FW_VERSION < 150
s32 module_stop(void) {
    func_00002F64();
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000015C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000001C4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000001F0);

s32 func_000001FC(void) {
    func_0000015C();
    return 0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000021C);
#endif

#if FW_VERSION >= 282
s32 module_stop(void) {
    func_00003A58();
    return 0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000015C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000001C4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000001F0);

s32 func_000001FC(void) {
    func_0000015C();
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003DDC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003DE0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003DF0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E04);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E1C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E28);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E38);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E50);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E68);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E7C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E9C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003EAC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003ED4);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003EDC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003F78);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003F7C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003FBC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003FCC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003FD0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003FE0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004018);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004068);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004078_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004078_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004078_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004078);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000407C);
#endif

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004080);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004094);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000040AC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000040C4);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000040E4);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004108);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000412C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000414C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004170);

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004194);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000036C8);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000036F0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003718);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003730);
#endif

#if FW_VERSION == 100
void func_0000015C(void) {
    D_00003D10->PageOpen("page_netplay_dialog", 0, 0);
    D_00003D10->PageActivate("page_netplay_dialog");
}

void func_000001AC(void) {
    D_00003D10->PageCloseAll();
    D_00003D0C->unk1C = 2;
    D_00003D14 = 0;
}

u8 func_000001E4(void) {
    return D_00003D14;
}

s32 func_000001F0(void) {
    ((paf::View *) (D_00003D10))->paf::View::PageOpen((char const*) ((s32) &D_0000375C), 0, 0);
    ((paf::View *) ((void *) D_00003D10))->paf::View::PageActivate((char const*) (&D_0000375C));
    ((paf::View *) (D_00003D10))->paf::View::PageOpen((char const*) ((s32) &D_00003770), 0, 0);
    ((paf::View *) ((void *) D_00003D10))->paf::View::PageActivate((char const*) (&D_00003770));
    return 0;
}

void func_0000021C(paf::View *view) {
    NsuViewHooks *hooks;

    D_00003D10 = view;
    func_000019A8(&D_0000459C, view);
    hooks = (NsuViewHooks *) D_0000459C.unk10;
    if (hooks != 0) {
        hooks->unk1C(view);
        hooks->unk20(view);
    }
    view->SetEventHandler((const paf::EventFunctionEntry *) &D_00003BD8);
    view->SetInterface(1, &D_00003C8C);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000021C);
#else
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000375C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000021C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000002B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00000430(void) {
    D_00004154 = 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003770);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000002F8);
#endif

#if FW_VERSION == 103
void func_00000388(void) {
    D_00003D14 = 0;
}
#endif

#if FW_VERSION == 100
void func_000003CC(void) {
    func_000019C4(&D_0000459C);
    D_00003D0C = 0;
    D_00003D14 = 0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000003CC);
#endif

#if FW_VERSION >= 282
void func_000004D0(void) {
    D_000045D4 = 0;
}
#endif

#if FW_VERSION < 350
void func_000004DC(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00004570));
}
#else
void func_000004DC(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00004588));
}
#endif

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000500);

#if FW_VERSION < 282
void func_000004AC(void) {
    func_00000500(1, 0xFFFF);
}

void func_000004CC(void) {
    func_00000500(0, 0xFFFF);
}
#else
void func_0000058C(void) {
    func_00000500(1, 0xFFFF);
}

void func_000005AC(void) {
    func_00000500(0, 0xFFFF);
}
#endif

Str_000005CC::~Str_000005CC() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", _ZN12Arr_00003514D1Ev);

#if FW_VERSION == 100
void func_00000678(s32 arg0, s32 arg1) {
    paf::View *v = D_00003CE0;

    v->PageClose((const char *) arg0);
    v->PageOpen((const char *) arg1, 0, 0);
    v->PageActivate((const char *) arg1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000678);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000005A4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000610);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000684);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000740);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000007FC);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000818);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000834);
#endif

#if FW_VERSION >= 350
void func_00000678(s32 arg0, s32 arg1) {
    ((paf::View *) (D_000045F0))->paf::View::PageClose((char const*) (arg0));
    ((paf::View *) (D_000045F0))->paf::View::PageOpen((char const*) (arg1), 0, 0);
    ((paf::View *) (D_000045F0))->paf::View::PageActivate((char const*) (arg1));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000634);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000072C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003CC4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000037C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000007A0);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000898);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000008EC(void) {
    func_00000634(1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00000908(void) {
    func_00000634(3);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000914);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000AD0);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000B68);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000C98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000924);
#endif

#if FW_VERSION == 100
void func_000005F4(s32 arg0) {
    vsh::ShowButtonNavigation_Enter(0);
    vsh::ShowButtonNavigation_Back(0);
    if (func_00001E4C() != 0) {
        sce_paf_private_printf("Error : vshGameNetplayExitServer\n");
    }
    D_00003D18 = 4;
    vsh::Infobar_Close();
    D_00003D0C->unk4C = arg0;
    D_00003D10->PageCloseAll();
    D_00003D14 = 0;
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000678_v100);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000037C0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000037D0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003AEC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003CC4);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000037E4);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000037F8);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000381C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000008D4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000A94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000009C4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000B80);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000C18);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000C90);

void func_00000D4C(void) {
    D_00004174 = 0;
    func_000025AC((s32) &D_0000416C);
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000D74);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000E6C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003AE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003D30);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000006D4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000784);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000041CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003D70);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003D88);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003DAC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000423C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003DD0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003DE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E00);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000037C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E18);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E24);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E40);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000FD8);
#endif

#if FW_VERSION == 100
void func_0000073C(s32 arg0, paf::PhWidget *w) {
    s32 err;
    paf::PhScene *scene;

    w->KillTimerCB(2);
    err = func_00001EDC();
    if (err == 0) {
        func_000005F4(2);
        return;
    }
    scene = NSU_WIDGET_CAST(paf::PhScene, w);
    sce_paf_private_printf("vshGameNetplayAbortUpload error\n");
    func_00000C28(scene, err, 0);
}

void func_000007E8(void) {
    func_000005F4(1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000804);
#endif

#if FW_VERSION == 100
void func_00000804(void) {
    func_000005F4(-1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001054);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000106C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000010D4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000010E4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000010F4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001104);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000012A0);
#endif

#if FW_VERSION == 100
void func_00000820(paf::PhWidget *w) {
    if (D_00003D18 != 0) {
        w->KillTimerCB(1);
        if (D_00003D18 != 3) {
            Job_Start(0, (M2C_UNK *) func_00000B70, (s32) w, -1, -1, (M2C_UNK *) func_00000B90);
        }
    }
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000089C);

s32 func_00000A38(void) {
    s32 ret = 0;

    if (D_00003D18 == 0) {
        ret = func_00001B50();
        if (ret != 0) {
            sce_paf_private_printf("Error: failed initializing netplay client library\n");
        } else {
            ret = func_00002534(D_00003D0C->unk30, D_00003D0C->unk34, (s32) D_00003D0C->unk38);
            if (ret != 0) {
                sce_paf_private_printf("Error: failed to start client\n");
            }
        }
    }
    return ret;
}

void func_00000AB8(s32 arg0, paf::PhWidget *w, s32 arg2, s32 err) {
    vsh::ShowButtonNavigation_Back(1);
    if (err == 0) {
        D_00003D18 = 1;
        return;
    }
    if (D_00003D20 != 0) {
        D_00003D20->HideDelete();
        D_00003D20 = 0;
    }
    D_00003D18 = 3;
    func_00000C28(NSU_WIDGET_CAST(paf::PhScene, w), err, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000AB8);
#endif

#if FW_VERSION == 103
void func_00000B70(void) {
    D_0000409C = 0;
    func_000025AC((s32) &D_00004094_v103);
}
#endif

#if FW_VERSION < 103
void func_00000B70(void) {
    func_000025AC((s32) &D_00003D24);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000BC4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000CBC);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003C38);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003B58);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003B7C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003B94);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003BAC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003BD0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003BE8);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003C00);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003CFC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003C18);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003C34);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003C48);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000DFC);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000E44);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000E78);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000E90);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000EF8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000F08);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000F18_h);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000F28);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000F18);
#endif

#if FW_VERSION == 100
void func_00000B90(s32 arg0, paf::PhWidget *w, s32 arg2, s32 err) {
    if (err == (s32) 0x80410C0A) {
        return;
    }
    if (err == 0) {
        func_00000678((s32) D_0000381C, (s32) D_000041CC);
        return;
    }
    func_00000C28(NSU_WIDGET_CAST(paf::PhScene, w), err, 0);
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000C28);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000D3C);
#endif

#if FW_VERSION < 282
void func_00000F3C(void) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000014F0);
#endif

#if FW_VERSION == 100
void func_00000F44(paf::PhWidget *w, NsuEvent *e) {
    if (!((e->unk8 >> 8) & 0x80) && D_00003D18 == 1) {
        if (D_00003D20 != 0) {
            D_00003D20->HideDelete();
            D_00003D20 = 0;
        }
        w->KillTimerCB(1);
        func_000005F4(2);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000F44);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000FC8);

void func_0000116C(void) {

}

void func_00001174(void) {

}

void func_0000117C(void) {

}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000014C4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000015BC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00001790(s32 arg0) {
    void *sp0;
    D_00004160 = 4;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Cancel()))));
    ((Str_000017D0 *) (&sp0))->~Str_000017D0();
    vsh::ShowButtonNavigation_Enter((bool) 0);
    Job_Start(0, &func_00000E6C, arg0, -1, -1, &func_00000FD8);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00001790(s32 arg0) {
    void *sp0;
    D_00004160 = 4;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (scePaf_BB3CBD19(((s32) paf::View::Find((char const*) (&D_000037C0))), &D_000037E4, -1))));
    ((Str_000017D0 *) (&sp0))->~Str_000017D0();
    vsh::ShowButtonNavigation_Enter((bool) 0);
    Job_Start(0, &func_00000E6C, arg0, -1, -1, &func_00000FD8);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000181C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001184);
#endif

#if FW_VERSION < 103
void func_00001360(void) {

}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001368);

void func_00001430(void) {

}

void func_00001438(void) {

}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000007F8);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000008D4);

void func_00000928(void) {
    func_000006D4(3);
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000944);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000B00);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000B98);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000D34);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000041F4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000E38);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000421C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004244);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000425C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004274);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004298);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000042BC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000042D4);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000042EC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004304);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004314);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004320);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000433C);
#endif

#if FW_VERSION == 100
void func_00001440(paf::PhWidget *w) {
    w->vfunc50(vec4(1.0f, 0.0f, 0.0f, 1.0f));
    w->KillTimerCB(0x1000002);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001440);
#endif

#if FW_VERSION == 100
void func_0000149C(paf::PhWidget *w) {
    w->vfunc50(vec4(0.0f, 0.0f, 0.0f, 1.0f));
    w->KillTimerCB(0x1000002);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000149C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000F58);
#endif

#if FW_VERSION >= 350
s32 func_00001048(void) {
    paf::Sleep(0xC8);
    ((paf::View *) (D_000045F0))->paf::View::PageCloseAll();
    func_00002A38();
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_00001048(void) {
    paf::Sleep(0xC8);
    ((paf::View *) (D_000045D0))->paf::View::PageCloseAll();
    func_00002A38();
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000107C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001094);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000010FC);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000110C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000111C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000112C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000012F0);

void func_0000149C(void) {
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000014A4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001550);

void func_00001714(void) {
}

void func_0000171C(void) {
}

void func_00001724(void) {
}

void func_0000172C(s32 arg0) {
    void *sp0;
    D_000045E4 = 4;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Cancel()))));
    ((Str_000017D0 *) (&sp0))->~Str_000017D0();
    vsh::ShowButtonNavigation_Enter((bool) 0);
    Job_Start(0, &func_00000E38, arg0, -1, -1, &func_00000F58);
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000179C);
#endif

Str_000017D0::~Str_000017D0() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

#if FW_VERSION == 100
/* 1.00: -Os library code inside the -O2 unit (a separate object in the original): asm until split */

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001528);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00001528(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_wcslen(arg1);
    }
    func_000018EC(arg0, arg1, var_v0);
}
#endif

#if FW_VERSION >= 282
void func_00001800(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_wcslen(arg1);
    }
    func_000018EC(arg0, arg1, var_v0);
}
#endif

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001850);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000018EC);

#if FW_VERSION < 250
void func_000016C8(void) {
    D_00003D28 = 0;
}

void func_000016D4(void) {
    func_000016C8();
}
#endif

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000019A0);

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001770);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000019D0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001A44_v250);
#endif

#if FW_VERSION == 100
void func_0000186C(u8 arg0, float arg1) {
    NsuCallbacks *cb = D_00003CEC;

    if (cb != 0) {
        cb->unk34(arg0);
        cb->unk2C(arg0, arg1);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000186C);
#endif

#if FW_VERSION < 250
void func_000018CC(void) {
    func_0000186C_1(0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001A20);
#endif

#if FW_VERSION == 100
void func_00001A78(u8 ok) {
    if (D_00003CF0 != 0) {
        if (ok) {
            D_00003CF0->unk18(10);
        } else {
            D_00003CF0->unk18(11);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001A78);
#endif

#if FW_VERSION == 100
void func_0000192C(void) {
    func_00001A78(0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001B30);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001E28);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000435C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001AFC);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001D78);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004358);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001AD8);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001D4C);
#endif

Class_00004490::Class_00004490(int n) : Class_00004490_2(n) {
}

#if FW_VERSION < 282
void func_000019A8(Class_00004490_2 *p, paf::View *view) {
    func_0000320C(p, view);
}

void func_000019C4(Class_00004490_2 *p) {
    func_000032A0(p);
}
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003A24);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003A3C);
#endif

#if FW_VERSION >= 282
void func_00001E34(Class_00004490_2 *p, paf::View *view) {
    func_0000320C(p, view);
}

void func_00001E50(Class_00004490_2 *p) {
    func_000032A0(p);
}
#endif

#if FW_VERSION == 100
s32 func_00001E6C(Class_00004490_2 *arg0) {
    paf::View *sys;
    NsuSysIface *iface;

    arg0->vfunc10();
    sys = (paf::View *) paf::View::Find("topmenu_plugin");
    if (sys != 0) {
        iface = (NsuSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            iface->unk0(2);
        }
    }
    return 0;
}

/* three unreferenced empty strings follow "topmenu_plugin" in .rodata */
__asm__(".section .rodata\n.space 12\n.previous");
#else
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001E6C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000043B8);
#endif

#if FW_VERSION < 282
s32 func_00001A3C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 func_00001A44(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_00001A4C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 func_00001A54(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 func_00001A5C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 func_00001A64(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

s32 func_00001A6C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}
#else
s32 func_00001EC8(struct Unk_func_00001EC8_0 *arg0) {
    return arg0->unk4;
}

s32 func_00001ED0(struct Unk_func_00001ED0_0 *arg0) {
    return arg0->unk8;
}

s32 func_00001ED8(struct Unk_func_00001ED8_0 *arg0) {
    return arg0->unkC;
}

s32 func_00001EE0(struct Unk_func_00001EE0_0 *arg0) {
    return arg0->unk10;
}

s32 func_00001EE8(struct Unk_func_00001EE8_0 *arg0) {
    return arg0->unk14;
}

s32 func_00001EF0(struct Unk_func_00001EF0_0 *arg0) {
    return arg0->unk18;
}

s32 func_00001EF8(struct Unk_func_00001EF8_0 *arg0) {
    return arg0->unk1C;
}
#endif

void func_00001F00(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageOpen((char const*) (arg1), 0, 0);
}

#if FW_VERSION < 282
void func_00001A98(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageActivate((char const*) (arg1));
}

void func_00001AB4(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageClose((char const*) (arg1));
}

void func_00001AD0(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageRoot((char const*) (arg1));
}
#else
void func_00001F24(struct Unk_func_00001F24_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageActivate((char const*) (arg1));
}

void func_00001F40(struct Unk_func_00001F40_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageClose((char const*) (arg1));
}

void func_00001F5C(struct Unk_func_00001F5C_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageRoot((char const*) (arg1));
}
#endif

Class_00004490::~Class_00004490() {
}

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000204C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002060);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000020A4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000021E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000043B8);
#endif

#if FW_VERSION == 100
s32 func_00001B50(void) {
    s32 ret;

    D_000046A0.unk0 = -1;
    sce_paf_private_memset(&D_00003E30, 0, 6);
    sce_paf_private_memset(D_00003E38, 0, 0x80);
    D_00003E2C = 0;
    sce_paf_private_memset(&D_000046A0, 0, 0x10);
    D_00003EB8 = 0;
    ret = func_00002110();
    if (__builtin_expect(ret == 0, 1)) {
        ret = sceNetAdhocDownloadInitServer(0x2000);
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001B50);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000021D4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001FDC);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001FF0);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002078);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000021C0);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002448);
#endif

#if FW_VERSION < 201
s32 func_00002534(s32 a, s32 b, s32 c) {
    s32 ret;

    if (D_00004600 < 0) {
        return D_00004600;
    }
    ret = sceNetAdhocDownloadCreateServer(b, a, c, func_00002C18, 0);
    if (ret >= 0) {
        ret = sceNetAdhocDownloadStartServer(0x40, 0x1000, 0x40, 0x1000);
        ret = (ret < 0) ? ret : 0;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002534);
#endif

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000025AC);

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00001F28(void) {
    D_00003E2C = 2;
    return 0;
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001F3C);
#endif

#if FW_VERSION == 102
s32 func_00001FB4(void) {
    return __builtin_allegrex_min(sceNetAdhocDownloadAbortReplySession(), 0);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001FB4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001FD8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000023A8(void) {
    D_00003E2C = 2;
    return 0;
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000023BC);

s32 func_00002468(void) {
    return __builtin_allegrex_min(sceNetAdhocDownloadAbortReplySession(), 0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002740);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002254);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000239C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000248C);
#endif

#if FW_VERSION == 100
s32 func_00001CC4(s32 arg0) {
    s32 ret;

    D_00003E2C = 0;
    if (D_00004600 < 0) {
        return D_00004600;
    }
    switch (arg0) {
    case 1:
        ret = sceNetAdhocDownloadReplySession(&D_00003E30, 1);
        ret = (ret < 0) ? ret : 0;
        break;
    case 2:
        ret = sceNetAdhocDownloadReplySession(&D_00003E30, 0);
        ret = (ret < 0) ? ret : 0;
        break;
    default:
        ret = 0x80108505;
        break;
    }
    return ret;
}

s32 func_00001D30(s32 arg0, s32 arg1, s32 arg2) {
    s32 err;
    s32 *args;
    s32 job;

    if (D_00004600 < 0) {
        return D_00004600;
    }
    err = 0x80108501;
    args = (s32 *) sce_paf_private_malloc(0xC);
    if (args == 0) {
        goto fail;
    }
    args[0] = arg0;
    args[1] = arg1;
    args[2] = arg2;
    err = 0x80108506;
    job = Job_Start(0, (M2C_UNK *) func_00002DB4, (s32) args, -1, -1, (M2C_UNK *) func_00002E64);
    if (job == 0) {
        goto fail;
    }
    D_00003EB8 = job;
    return 0;
fail:
    if (args != 0) {
        sce_paf_private_free((s32) args);
    }
    return err;
}

s32 func_00001E08(NsuInfo16 *out) {
    if (D_00004600 < 0) {
        return D_00004600;
    }
    *out = D_000046A0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001E08);
#endif

#if FW_VERSION == 100
s32 func_00001E4C(void) {
    D_000046A0.unk0 = -1;
    sce_paf_private_memset(&D_00003E30, 0, 6);
    sce_paf_private_memset(D_00003E38, 0, 0x80);
    D_00003E2C = 0;
    sce_paf_private_memset(&D_000046A0, 0, 0x10);
    D_00003EB8 = 0;
    sceNetAdhocDownloadStopServer();
    sceNetAdhocDownloadDeleteServer();
    sceNetAdhocDownloadTermServer();
    return func_00002248();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001E4C);
#endif

#if FW_VERSION == 100
s32 func_00001EDC(void) {
    s32 ret;

    D_00003E2C = 1;
    ret = sceNetAdhocDownloadAbortSend();
    if (ret >= 0) {
        while (D_000046A0.unk0 != 4) {
            paf::Sleep(1000);
        }
        ret = Job_Cancel(0, D_00003EB8) ? 0 : 0x80108507;
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001EDC);
#endif

#if FW_VERSION >= 282
s32 func_00002638(void) {
    D_00004608 = 2;
    return 0;
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000264C);

s32 func_000026F8(void) {
    return __builtin_allegrex_min(sceNetAdhocDownloadAbortReplySession(), 0);
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000271C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002874);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000029CC);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002A38);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002B78);
#endif

#if FW_VERSION == 100
/* 1.00: -Os library code inside the -O2 unit (a separate object in the original): asm until split */
#endif

#if FW_VERSION == 100 || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002C18);
#else
void func_00002C18(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        sce_paf_private_memcpy((s32) &D_00003E30, arg1, 6);
        sce_paf_private_memcpy((s32) &D_00003E38, arg2, 0x80);
        D_00003E2C = 1;
    }
}
#endif

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002C88);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002DB4);

#if FW_VERSION == 100
/* 1.00: -Os library code inside the -O2 unit (a separate object in the original): asm until split */

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002E64);
#else
void func_00002E64(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        sce_paf_private_free(arg1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000028AC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000043B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002960);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002E88);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000043B8);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002110);
#endif

#if FW_VERSION == 100
s32 func_00002248(void) {
    if (D_00003ED4 != 0) {
        sceNetAdhocctlDisconnect();
        func_000023E0();
        D_00003ED4 = 0;
    }
    sceNetAdhocMatchingTerm();
    if (D_00003ECC >= 0) {
        sceNetAdhocctlDelHandler(D_00003ECC);
        D_00003ECC = -1;
    }
    sceNetAdhocctlTerm();
    sceNetAdhocTerm();
    sceNetTerm();
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002248);
#endif

#if FW_VERSION == 100
void func_000022D4(void) {
    D_00003ED0 = 0;
    D_00004600 = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000022D4);
#endif

#if FW_VERSION == 100
void func_000022E8(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        D_00004600 = arg1;
        D_00003ED0 |= 1;
    } else if (arg0 == 1) {
        D_00004600 = 0;
        D_00003ED0 |= 2;
    } else if (arg0 == 2) {
        D_00004600 = 0;
        D_00003ED0 |= 4;
    } else if (arg0 == 3) {
        D_00004600 = 0;
        D_00003ED0 |= 8;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000022E8);
#endif

#if FW_VERSION == 100
s32 func_00002370(void) {
    s32 flags;

    for (;;) {
        flags = D_00003ED0;
        if (flags & 2) {
            break;
        }
        if (flags & 1) {
            D_00003ED0 = flags & ~1;
            break;
        }
        sceKernelDelayThread(1000000);
    }
    D_00003ED0 &= ~2;
    return D_00004600;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002370);
#endif

#if FW_VERSION == 100
s32 func_000023E0(void) {
    s32 flags;

    for (;;) {
        flags = D_00003ED0;
        if (flags & 4) {
            break;
        }
        if (flags & 1) {
            D_00003ED0 = flags & ~1;
            break;
        }
        sceKernelDelayThread(1000000);
    }
    D_00003ED0 &= ~4;
    return D_00004600;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000023E0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00003028);
#endif

Class_00004490_2::Class_00004490_2(int n)
    : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    arr.Reserve(n);
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000320C);

void func_000032A0(Class_00004490_2 *p) {
    p->unk4 = 0;
    p->unk8 = 0;
    p->unkC = 0;
    p->unk10 = 0;
    p->unk14 = 0;
    p->unk18 = 0;
    p->unk1C = 0;
}

#if FW_VERSION < 282
void func_000025E4(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_00003558(arg0 + 0x20);
}
#else
void func_000032C0(struct Unk_func_000032C0_0 *arg0) {
    ((paf::View *) (arg0->unk4))->paf::View::PageCloseAll();
    arg0->unk1C = 0;
    func_00003558((u8 *)arg0 + 0x20);
}
#endif

#if FW_VERSION == 100
s32 func_000032F8(Class_00004490_2 *p, s32 arg) {
    p->vfunc10();
    p->unk14->unk0(arg);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000032F8);
#endif

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00003344);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00003450);

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002838);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000297C);
#endif

Arr_00003514::Arr_00003514(const VAlloc &a) : data(NULL), count(0), capacity(0) {
}

#if FW_VERSION == 100
// symbol: func_00003524

void Arr_00003514::Reserve(int n) {
    if (capacity < n) {
        Grow(n);
    }
}
#else
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00003524);
#endif

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00003558);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000035E0);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00003674);

#if FW_VERSION == 100
/* 1.00: -Os library code inside the -O2 unit (a separate object in the original): asm until split */
#else
void func_000036E8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_strlen(arg1);
    }
    ((VStr *) arg0)->Assign((const char *) arg1, var_v0);
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00003738);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000385C);

/* Class_00004490's vtable is data (INCLUDE_RODATA D_000043B8 above) */
__asm__(".globl _ZTV14Class_00004490\n_ZTV14Class_00004490 = D_000043B8 - 8\n");
#endif

#if FW_VERSION == 100
/* Class_00004490's vtable is data (INCLUDE_RODATA D_000043B8 above) */
__asm__(".globl _ZTV14Class_00004490\n_ZTV14Class_00004490 = D_000043B8 - 8\n");
#endif
