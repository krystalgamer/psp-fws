/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-thread-jumps */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION == 100
Str_000005CC::~Str_000005CC() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

Arr_00003514::~Arr_00003514() {
    if (data != NULL) {
        s32 i = count - 1;

        if (i < 0) {
            sce_paf_private_free2(data);
        } else {
            for (i = count - 1; i >= 0; i--) {
                data[i].~VArrElem();
            }
            sce_paf_private_free2(data);
        }
    }
}

void func_00000678(s32 arg0, s32 arg1) {
    paf::View *v = D_00003CE0;

    v->PageClose((const char *) arg0);
    v->PageOpen((const char *) arg1, 0, 0);
    v->PageActivate((const char *) arg1);
}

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

INCLUDE_ASM("nonmatchings/netplay_server_utility_b", func_00000678_v100);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037C0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037D0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037E4);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037F8);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_0000381C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000041CC);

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

void func_00000804(void) {
    func_000005F4(-1);
}

void func_00000820(paf::PhWidget *w) {
    if (D_00003D18 != 0) {
        w->KillTimerCB(1);
        if (D_00003D18 != 3) {
            Job_Start(0, (M2C_UNK *) func_00000B70, (s32) w, -1, -1, (M2C_UNK *) func_00000B90);
        }
    }
}

INCLUDE_ASM("nonmatchings/netplay_server_utility_b", func_0000089C);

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

void func_00000B70(void) {
    func_000025AC((s32) &D_00003D24);
}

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

INCLUDE_ASM("nonmatchings/netplay_server_utility_b", func_00000C28);

INCLUDE_ASM("nonmatchings/netplay_server_utility_b", func_00000D3C);

void func_00000F3C(void) {

}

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

INCLUDE_ASM("nonmatchings/netplay_server_utility_b", func_00000FC8);

void func_0000116C(void) {

}

void func_00001174(void) {

}

void func_0000117C(void) {

}

INCLUDE_ASM("nonmatchings/netplay_server_utility_b", func_00001184);

void func_00001360(void) {

}

INCLUDE_ASM("nonmatchings/netplay_server_utility_b", func_00001368);

void func_00001430(void) {

}

void func_00001438(void) {

}

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00004320);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_0000433C);

void func_00001440(paf::PhWidget *w) {
    w->vfunc50(vec4(1.0f, 0.0f, 0.0f, 1.0f));
    w->KillTimerCB(0x1000002);
}

void func_0000149C(paf::PhWidget *w) {
    w->vfunc50(vec4(0.0f, 0.0f, 0.0f, 1.0f));
    w->KillTimerCB(0x1000002);
}

Str_000017D0::~Str_000017D0() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

/* 1.00: -Os library code inside the -O2 unit (a separate object in the original): asm until split */
#endif
