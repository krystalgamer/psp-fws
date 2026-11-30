/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

INCLUDE_ASM("nonmatchings/paf_016744", func_00016744);

INCLUDE_ASM("nonmatchings/paf_016744", func_0001697C);

INCLUDE_ASM("nonmatchings/paf_016744", func_00016F5C);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_016744", func_00017270);
#else
void func_00017270(struct Unk_func_00017270_0 *arg0, struct Unk_func_00017270_1 *arg1, s32 arg2) {
    if (((u32) arg1->unk8 >> 8) & 0x80) {

    } else {
        ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4 + LAYOUT_282_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000173DC), (void*) (arg2), (void*) (arg0->unk1C), (void*) (0), (bool) 0);
    }
}
#endif

#if FW_VERSION < 200
void func_000172BC(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000174D4), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000172BC);
#endif

#if FW_VERSION < 200
void func_000172EC(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000175CC), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000172EC);
#endif

#if FW_VERSION < 200
void func_0001731C(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000176C4), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001731C);
#endif

#if FW_VERSION < 200
void func_0001734C(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000177BC), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001734C);
#endif

#if FW_VERSION < 200
void func_0001737C(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000178B4), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001737C);
#endif

#if FW_VERSION < 200
void func_000173AC(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000179AC), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000173AC);
#endif

INCLUDE_ASM("nonmatchings/paf_016744", func_000173DC);

INCLUDE_ASM("nonmatchings/paf_016744", func_000174D4);

INCLUDE_ASM("nonmatchings/paf_016744", func_000175CC);

INCLUDE_ASM("nonmatchings/paf_016744", func_000176C4);

INCLUDE_ASM("nonmatchings/paf_016744", func_000177BC);

INCLUDE_ASM("nonmatchings/paf_016744", func_000178B4);

INCLUDE_ASM("nonmatchings/paf_016744", func_000179AC);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F328);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F340);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F358);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F380);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F3B8);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F3E8);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F3F8);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F404);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F410);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F41C);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F42C);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F43C);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F44C);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F45C);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F470);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F484);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F498);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F4A8);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F4BC);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F4CC);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F4DC);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F4EC);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F500);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F514);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F528);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F538);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F548);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F55C);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F570);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F588);

INCLUDE_ASM("nonmatchings/paf_016744", func_00017AA4);

INCLUDE_ASM("nonmatchings/paf_016744", func_00017BD4);

INCLUDE_ASM("nonmatchings/paf_016744", func_00017D14);

INCLUDE_ASM("nonmatchings/paf_016744", func_00017E48);

INCLUDE_ASM("nonmatchings/paf_016744", func_00017F74);

INCLUDE_ASM("nonmatchings/paf_016744", func_000180C4);

INCLUDE_ASM("nonmatchings/paf_016744", func_000181F8);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_016744", func_00017A58);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_016744", func_00017B24);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_016744", func_00018328);
#endif

INCLUDE_ASM("nonmatchings/paf_016744", func_000183FC);

INCLUDE_ASM("nonmatchings/paf_016744", func_00018510);

INCLUDE_ASM("nonmatchings/paf_016744", func_000186B4);

INCLUDE_ASM("nonmatchings/paf_016744", func_00018830);

INCLUDE_ASM("nonmatchings/paf_016744", func_000189AC);

INCLUDE_ASM("nonmatchings/paf_016744", func_00018B4C);

INCLUDE_ASM("nonmatchings/paf_016744", func_00018CF4);

INCLUDE_ASM("nonmatchings/paf_016744", func_00018E88);

INCLUDE_ASM("nonmatchings/paf_016744", func_00018FDC);

INCLUDE_ASM("nonmatchings/paf_016744", func_00019130);

INCLUDE_ASM("nonmatchings/paf_016744", func_000192A0);

INCLUDE_ASM("nonmatchings/paf_016744", func_000193F4);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_016744", func_00019564);
#else
void func_00019564(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F6B8;
    if (temp_v1 == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(temp_v1);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_00013BB0((s32) (arg0 + 8));
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_016744", func_000195DC);
#else
void func_000195DC(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F6B8;
    if (temp_v1 == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(temp_v1);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_00013BB0((s32) (arg0 + 8));
    _ZN10PSJSObjectdlEPv(arg0);
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_016744", func_0001965C);
#else
void func_0001965C(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F680;
    if (temp_v1 == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(temp_v1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x28));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F6B8;
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x24));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_00013BB0((s32) (arg0 + 8));
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_016744", func_00019718);
#else
void func_00019718(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F680;
    if (temp_v1 == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(temp_v1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x28));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F6B8;
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x24));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_00013BB0((s32) (arg0 + 8));
    _ZN10PSJSObjectdlEPv(arg0);
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_016744", func_000197DC);
#else
void func_000197DC(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F6B8;
    if (temp_v1 == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(temp_v1);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_00013BB0((s32) (arg0 + 8));
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_016744", func_00019854);
#else
void func_00019854(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F6B8;
    if (temp_v1 == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(temp_v1);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_00013BB0((s32) (arg0 + 8));
    _ZN10PSJSObjectdlEPv(arg0);
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_016744", func_000198D4);
#else
void func_000198D4(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F610;
    if (temp_v1 == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(temp_v1);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F6B8;
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x24));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_00013BB0((s32) (arg0 + 8));
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_016744", func_00019974);
#else
void func_00019974(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F610;
    if (temp_v1 == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(temp_v1);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F6B8;
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x24));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_00013BB0((s32) (arg0 + 8));
    _ZN10PSJSObjectdlEPv(arg0);
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_016744", func_00019A1C);
#else
void func_00019A1C(void *arg0) {
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F5D8;
    if (temp_a0 == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(temp_a0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x40));
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x3C));
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x38));
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x34));
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x30));
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x2C));
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x28));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F6B8;
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {

    } else {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x24));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_00013BB0((s32) (arg0 + 8));
}
#endif

INCLUDE_ASM("nonmatchings/paf_016744", func_00019B74);

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_016744", func_0001946C);
#endif

INCLUDE_ASM("nonmatchings/paf_016744", func_0001A3E4);

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_016744", func_0001A22C);
#endif

INCLUDE_ASM("nonmatchings/paf_016744", func_0001B198);

INCLUDE_ASM("nonmatchings/paf_016744", func_0001B83C);

INCLUDE_ASM("nonmatchings/paf_016744", func_0001B870);

INCLUDE_ASM("nonmatchings/paf_016744", func_0001BACC);

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_016744", func_0001B1CC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContextC1Ev);
#endif

#if FW_VERSION == 282
void _ZN11PSJSContextC1Ev(s32 *arg0) {
    *arg0 = 0;
}
#endif

#if FW_VERSION < 200
void func_0001B1D4(s32 *arg0) {
    *arg0 = 0;
}
#endif

void func_0001BB84(s32 **arg0, s32 **arg1) {
    s32 *temp_a1;

    temp_a1 = *arg1;
    *arg0 = temp_a1;
    if (temp_a1 != NULL) {
        *temp_a1 += 1;
    }
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContextC1ERKS_);
#endif

#if FW_VERSION == 282
void _ZN11PSJSContextC1ERKS_(s32 **arg0, s32 **arg1) {
    s32 *temp_a1;

    temp_a1 = *arg1;
    *arg0 = temp_a1;
    if (temp_a1 != NULL) {
        *temp_a1 += 1;
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContextaSERKS_);

INCLUDE_ASM("nonmatchings/paf_016744", func_0001B37C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContextD1Ev);
#endif

#if FW_VERSION == 282
void _ZN11PSJSContextD1Ev(s32 **arg0) {
    s32 *temp_s0;
    s32 temp_v0;

    temp_s0 = *arg0;
    if (temp_s0 != NULL) {
        temp_v0 = *temp_s0 - 1;
        *temp_s0 = temp_v0;
        if (temp_v0 > 0) {

        } else {
            func_0001B198(temp_s0);
            operator delete((void *) (temp_s0));
        }
    }
}
#endif

#if FW_VERSION < 200
void func_0001B1FC(s32 **arg0, s32 **arg1) {
    s32 *temp_a1;

    temp_a1 = *arg1;
    *arg0 = temp_a1;
    if (temp_a1 != NULL) {
        *temp_a1 += 1;
    }
}

INCLUDE_ASM("nonmatchings/paf_016744", func_0001B21C);

INCLUDE_ASM("nonmatchings/paf_016744", func_0001B2A4);

void func_0001B2F8(s32 **arg0) {
    s32 *temp_s0;
    s32 temp_v0;

    temp_s0 = *arg0;
    if (temp_s0 != NULL) {
        temp_v0 = *temp_s0 - 1;
        *temp_s0 = temp_v0;
        if (temp_v0 > 0) {

        } else {
            func_0001B198(temp_s0);
            operator delete((void *) (temp_s0));
        }
    }
}

INCLUDE_ASM("nonmatchings/paf_016744", func_0001B34C);
#else
INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContext4LoadEPK8PSJSFile);
#endif

INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContext12RegistGlobalEPKcP13PSJSValueImpl);

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContext12RegistGlobalEPKci);

INCLUDE_ASM("nonmatchings/paf_016744", _ZNK11PSJSContext10FindGlobalEPKc);

INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContext17RegistMethodToObjER9PSJSValuePK12PSJSAPIEntry);
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001B4DC);

INCLUDE_ASM("nonmatchings/paf_016744", scePaf_DBD69B7B);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_016744", _ZNK11PSJSContext11GetUserDataEv);
#endif

#if FW_VERSION < 200
s32 PSJSContext::GetUserData() const {
    void **arg0 = (void **) this;
    s32 var_v0;
    void *temp_a0;

    temp_a0 = *arg0;
    var_v0 = 0;
    if (temp_a0 != NULL) {
        var_v0 = M2C_FIELD(temp_a0, s32 *, 0x10C);
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
s32 PSJSContext::GetUserData() const {
    void **arg0 = (void **) this;
    s32 var_v0;
    struct Unk_scePaf_D8739C4C_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_v0 = 0;
    if (temp_a0 != NULL) {
        var_v0 = temp_a0->unk13C;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContext11SetUserDataEPv);
#endif

#if FW_VERSION < 200
s32 PSJSContext::SetUserData(void* cxxp1) {
    void **arg0 = (void **) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;
    void *temp_a0;

    temp_a0 = *arg0;
    var_v0 = 0;
    if (temp_a0 != NULL) {
        var_v0 = M2C_FIELD(temp_a0, s32 *, 0x10C);
        M2C_FIELD(temp_a0, s32 *, 0x10C) = arg1;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
s32 PSJSContext::SetUserData(void* cxxp1) {
    void **arg0 = (void **) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;
    struct Unk_scePaf_D7E925A1_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_v0 = 0;
    if (temp_a0 != NULL) {
        var_v0 = temp_a0->unk13C;
        temp_a0->unk13C = arg1;
    }
    return var_v0;
}
#endif
