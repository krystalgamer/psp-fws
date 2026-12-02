/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-thread-jumps */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/netplay_server_utility_o2b", D_000043B8);

INCLUDE_ASM("nonmatchings/netplay_server_utility_o2b", func_00002110);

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

void func_000022D4(void) {
    D_00003ED0 = 0;
    D_00004600 = 0;
}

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

Class_00004490_2::Class_00004490_2(int n)
    : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    arr.Reserve(n);
}

INCLUDE_ASM("nonmatchings/netplay_server_utility_o2b", func_0000320C);

void func_000032A0(Class_00004490_2 *p) {
    p->unk4 = 0;
    p->unk8 = 0;
    p->unkC = 0;
    p->unk10 = 0;
    p->unk14 = 0;
    p->unk18 = 0;
    p->unk1C = 0;
}

void func_000025E4(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_00003558(arg0 + 0x20);
}

s32 func_000032F8(Class_00004490_2 *p, s32 arg) {
    p->vfunc10();
    p->unk14->unk0(arg);
    return 0;
}

INCLUDE_ASM("nonmatchings/netplay_server_utility_o2b", func_00003344);

INCLUDE_ASM("nonmatchings/netplay_server_utility_o2b", func_00003450);

INCLUDE_ASM("nonmatchings/netplay_server_utility_o2b", func_00002838);

INCLUDE_ASM("nonmatchings/netplay_server_utility_o2b", func_0000297C);

Arr_00003514::Arr_00003514(const VAlloc &a) : data(NULL), count(0), capacity(0) {
}

// symbol: func_00003524

void Arr_00003514::Reserve(int n) {
    if (capacity < n) {
        Grow(n);
    }
}

// symbol: func_00003558
void Arr_00003514::Clear() {
    if (data != NULL) {
        /* the free is written in both arms (the empty case reuses the loaded data pointer) */
        if (count <= 0) {
            sce_paf_private_free2(data);
        } else {
            for (s32 i = 0; i < count; i++) {
                data[i].~VArrElem();
            }
            sce_paf_private_free2(data);
        }
        data = NULL;
        count = 0;
        capacity = 0;
    }
}

// symbol: func_000035E0
void Arr_00003514::PushBack(const VArrElem &e) {
    if (capacity < count + 1) {
        Grow(capacity + 10);
    }
    /* a standard (throw()) placement new: NULL-checked; paf.h's operator new isn't */
    if (__builtin_expect(&data[count] != NULL, 1)) {
        new (&data[count]) VArrElem(e);
    }
    count++;
}

// symbol: func_00003674
void Arr_00003514::PopBack() {
    data[count - 1].~VArrElem();
    count--;
    if (count < capacity - 20) {
        Grow(capacity - 10);
    }
}


/* Class_00004490's vtable is data (INCLUDE_RODATA D_000043B8, first in this unit's .rodata) */
__asm__(".globl _ZTV14Class_00004490\n_ZTV14Class_00004490 = D_000043B8 - 8\n");
#endif
