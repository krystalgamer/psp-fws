/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* compiler[150]: 1.5.1 */
/* cflags[152]: -O2 -fno-merge-constants */
/* cflags[151]: -O2 -fno-merge-constants */
/* cflags[150]: -O2 -fno-merge-constants */
/* cflags[100]: -O2 -fno-merge-constants */

#if FW_VERSION < 201
#define PAF_MALLOC_IMPL 1
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_STDIO_IMPL 1
#endif

#include "common.h"

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_LIBC_IMPL
#endif

#include "pafmini_decls.h"

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BB9C0);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BBCAC);

s32 func_000BBD08(s8 *arg0) {
    s32 var_a1;

    var_a1 = 0;
    if (*arg0 != 0) {
        do {
            var_a1 += 1;
        } while (*(arg0 + var_a1) != 0);
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BBD30);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BBD64);

u8 *func_000BBDD8(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_v1;
    u8 temp_v0;

    var_a1 = arg1;
    var_v1 = arg0;
    do {
        temp_v0 = *var_a1;
        var_a1 += 1;
        *var_v1 = temp_v0;
        var_v1 += 1;
    } while (temp_v0 != 0);
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BBDF8);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BBE20);

u32 func_000BBE64(struct Unk_func_000BBE64_0 *arg0) {
    u16 temp_a3;
    u16 temp_v1;
    u16 var_t0;
    u32 var_a1;
    u32 var_t1;
    void *var_a0;

    temp_a3 = arg0->unk3C60;
    var_t0 = 0;
    var_a0 = (u8 *)arg0 + 0x3C64;
    var_t1 = 0;
    var_a1 = 0;
    if (temp_a3 != 0) {
        do {
            temp_v1 = ((struct PafImeDictEntry *) var_a0)->unk82;
            var_a0 += 0x84;
            if (var_t0 < temp_v1) {
                var_t0 = temp_v1;
                var_t1 = var_a1;
            }
            var_a1 = (var_a1 + 1) & 0xFFFF;
        } while (var_a1 < temp_a3);
    }
    return var_t1;
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BBEB0);

s32 func_000BBEE8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1 >= 4) {
        var_v1 = func_000BBF90(arg0, arg1, arg2);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BBF1C);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BBF90);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BBFE4);

s32 func_000BC04C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1 == arg3) {
        var_v1 = func_000BBD64(arg0, arg2, arg1) == 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BC088);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BC19C);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BC558);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BC654);
#endif

void __cxa_pure_virtual(void) {
}

void *operator new(unsigned int n) {
    return (void *) sce_paf_private_malloc(n);
}

void *operator new[](unsigned int n) {
    return (void *) sce_paf_private_malloc(n);
}

void operator delete(void *p) {
    sce_paf_private_free(p);
}

void operator delete[](void *p) {
    sce_paf_private_free(p);
}

#if FW_VERSION < 201
extern int D_000E6038; extern char D_000DF580[];
extern "C" void func_000BC7F4();

extern "C" void func_000BC7F4() { int a[2]; func_000ED940(D_000E6038, a); sce_paf_private_printf(D_000DF580, a[0], a[1]); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BC7F4);
#endif

s32 func_000BC82C(void) {
    void *sp0;
    s32 sp4;
    s32 temp_v0;

    sce_paf_private_getheaparea1(&sp0, &sp4);
    temp_v0 = Heap_Create(0, sp4, sp0);
    D_000E6038 = temp_v0;
    return temp_v0;
}

#if FW_VERSION < 201
extern "C" void *func_000ED7AC(s32, s32, s32, s32);
extern "C" void *func_000BD0DC(s32, s32, s32, s32);
extern "C" const char D_000DF5AC[];

extern "C" M2C_UNK sce_paf_private_malloc(u32 size) {
    if (D_000E6038 == 0) {
        func_000BC82C();
    }
    void *p = (void *) Heap_Alloc((s32) D_000E6038, 0, (s32) size);
    if (p == 0) {
        sce_paf_private_printf(D_000DF5AC, size);
        ((void (*)(s32)) func_000BC7F4)(0);
    }
    return (M2C_UNK) p;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_malloc);
#endif

#if FW_VERSION < 201
extern "C" M2C_UNK sce_paf_private_memalign(s32 align, s32 size) {
    if (D_000E6038 == 0) {
        func_000BC82C();
    }
    void *p = func_000ED7AC((s32) D_000E6038, 0, align, size);
    if (p == 0) {
        sce_paf_private_printf(D_000DF5AC, size);
        ((void (*)(s32)) func_000BC7F4)(0);
    }
    return (M2C_UNK) p;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_memalign);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_realloc);
#endif

#if FW_VERSION < 201
extern "C" M2C_UNK func_000ECEB0(s32 align, s32 size) {
    if (D_000E6038 == 0) {
        func_000BC82C();
    }
    void *p = func_000BD0DC((s32) D_000E6038, 0, align, size);
    if (p == 0) {
        sce_paf_private_printf(D_000DF5AC, size);
        ((void (*)(s32)) func_000BC7F4)(0);
    }
    return (M2C_UNK) p;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000ECEB0);
#endif

#if FW_VERSION < 201
extern "C" M2C_UNK sce_paf_private_calloc(s32 nmemb, s32 size) {
    s32 total = size * nmemb;
    if (D_000E6038 == 0) {
        func_000BC82C();
    }
    void *p = (void *) Heap_Alloc((s32) D_000E6038, 0, total);
    if (p == 0) {
        sce_paf_private_printf(D_000DF5AC, total);
        ((void (*)(s32)) func_000BC7F4)(0);
    } else {
        sce_paf_private_memset(p, 0, total);
    }
    return (M2C_UNK) p;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_calloc);
#endif

#if FW_VERSION < 200
extern "C" void sce_paf_private_free(void *ptr) {
    Heap_Free((s32) D_000E6038, 0, (s32) ptr);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_free);
#endif

void sce_paf_private_mtrim(void) {
    if (D_000E6038 == 0) {
        func_000BC82C();
    }
    func_000BD378(D_000E6038);
}

#if FW_VERSION == 100
void func_000ED048(s32 arg0, s32 arg1) {
    if (D_000E6038 != 0) {

    } else {
        func_000BC82C();
    }
    func_000BD488(D_000E6038, arg0, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000D9E88(void) {
    return D_000E6038;
}

void func_000D9E94(s32 arg0, s32 arg1) {
    if (D_000E6038 != 0) {

    } else {
        func_000BC82C();
    }
    func_000BD488(D_000E6038, arg0, arg1);
}
#endif

#if FW_VERSION == 282
s32 func_000BCB14(void) {
    return D_000E6038;
}

void func_000BCB20(s32 arg0, s32 arg1) {
    if (D_000E6038 != 0) {

    } else {
        func_000BC82C();
    }
    func_000BD488(D_000E6038, arg0, arg1);
}
#endif

s32 sce_paf_private_check_leak(void) {
    return 0;
}

#if FW_VERSION < 201
extern int D_000E603C; extern char D_000DF580[];
extern "C" void func_000BCB88();

extern "C" void func_000BCB88() { int a[2]; func_000ED940(D_000E603C, a); sce_paf_private_printf(D_000DF580, a[0], a[1]); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BCB88);
#endif

s32 func_000BCBC0(void) {
    void *sp0;
    s32 sp4;
    s32 temp_v0;

    sce_paf_private_getheaparea2(&sp0, &sp4);
    temp_v0 = Heap_Create(0, sp4, sp0);
    D_000E603C = temp_v0;
    return temp_v0;
}

#if FW_VERSION < 201
extern "C" M2C_UNK sce_paf_private_malloc2(u32 size) {
    if (D_000E603C == 0) {
        func_000BCBC0();
    }
    void *p = (void *) Heap_Alloc((s32) D_000E603C, 0, (s32) size);
    if (p == 0) {
        sce_paf_private_printf(D_000DF5AC, size);
        ((void (*)(s32)) func_000BCB88)(0);
    }
    return (M2C_UNK) p;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_malloc2);
#endif

#if FW_VERSION < 201
extern "C" M2C_UNK sce_paf_private_memalign2(s32 align, s32 size) {
    if (D_000E603C == 0) {
        func_000BCBC0();
    }
    void *p = func_000ED7AC((s32) D_000E603C, 0, align, size);
    if (p == 0) {
        sce_paf_private_printf(D_000DF5AC, size);
        ((void (*)(s32)) func_000BCB88)(0);
    }
    return (M2C_UNK) p;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_memalign2);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000DA084);
#endif

#if FW_VERSION < 201
extern "C" M2C_UNK func_000ED238(s32 align, s32 size) {
    if (D_000E603C == 0) {
        func_000BCBC0();
    }
    void *p = func_000BD0DC((s32) D_000E603C, 0, align, size);
    if (p == 0) {
        sce_paf_private_printf(D_000DF5AC, size);
        ((void (*)(s32)) func_000BCB88)(0);
    }
    return (M2C_UNK) p;
}

extern "C" M2C_UNK func_000ED2CC(s32 nmemb, s32 size) {
    s32 total = size * nmemb;
    if (D_000E603C == 0) {
        func_000BCBC0();
    }
    void *p = (void *) Heap_Alloc((s32) D_000E603C, 0, total);
    if (p == 0) {
        sce_paf_private_printf(D_000DF5AC, total);
        ((void (*)(s32)) func_000BCB88)(0);
    } else {
        sce_paf_private_memset(p, 0, total);
    }
    return (M2C_UNK) p;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_realloc2);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000DA118);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BCDA4);
#endif

#if FW_VERSION < 200
extern "C" void sce_paf_private_free2(void *ptr) {
    Heap_Free((s32) D_000E603C, 0, (s32) ptr);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_free2);
#endif

void sce_paf_private_mtrim2(void) {
    if (D_000E603C == 0) {
        func_000BCBC0();
    }
    func_000BD378(D_000E603C);
}

#if FW_VERSION == 100
void func_000ED3D0(s32 arg0, s32 arg1) {
    if (D_000E603C != 0) {

    } else {
        func_000BCBC0();
    }
    func_000BD488(D_000E603C, arg0, arg1);
}
#elif FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000DA21C(void) {
    return D_000E603C;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000DA21C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000DA228(s32 arg0, s32 arg1) {
    if (D_000E603C != 0) {

    } else {
        func_000BCBC0();
    }
    func_000BD488(D_000E603C, arg0, arg1);
}
#endif

#if FW_VERSION == 282
void func_000BCEB4(s32 arg0, s32 arg1) {
    if (D_000E603C != 0) {

    } else {
        func_000BCBC0();
    }
    func_000BD488(D_000E603C, arg0, arg1);
}
#endif

s32 sce_paf_private_check_leak2(void) {
    return 0;
}

#if FW_VERSION < 201
extern "C" s32 func_000BD590(u32, u32 *, s32);
extern "C" void *func_000BDB9C(u32);
#endif

#if FW_VERSION < 201
extern "C" s32 Heap_Create(s32 unused, s32 size, s32 opt) {
    if (__builtin_expect((u32) size >= 0x400, 1)) {
#if FW_VERSION == 100
        D_0011390C = sceKernelSuspendDispatchThread();
#else
        s32 oldState = sceKernelSuspendDispatchThread();
#endif
        u32 alloc_sz;
        s32 heap = func_000BD590((u32) size & ~0x3FF, &alloc_sz, opt);
        if (__builtin_expect(heap != 0, 1)) {
            D_000E6040 = (PafMallocState *)heap;
            void *p = func_000BDB9C(alloc_sz);
            ((void (*)(void *)) func_000BE040)(p);
            D_000E6040 = 0;
            D_000E6048 = 0;
            D_000E6044 = 0;
        }
#if FW_VERSION == 100
        sceKernelResumeDispatchThread(D_0011390C);
#else
        sceKernelResumeDispatchThread(oldState);
#endif
        return heap;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", Heap_Create);
#endif

s32 Heap_Destroy(void *p) {
    if (p) func_000BD654(p);
    return 1;
}

#if FW_VERSION < 201
extern "C" void *func_000BDB9C(u32);
#endif

#if FW_VERSION < 201
s32 Heap_Alloc(s32 heap, s32 flags, s32 size) {
    void *p;
    if (heap != 0) {
#if FW_VERSION == 100
        D_0011390C = sceKernelSuspendDispatchThread();
#else
        s32 oldState = sceKernelSuspendDispatchThread();
#endif
        D_000E6040 = (PafMallocState *)heap;
        p = func_000BDB9C((u32)size);
        D_000E6040 = 0;
        D_000E6048 = 0;
        D_000E6044 = 0;
        if ((((u32)flags >> 1) & 1) & (p != NULL)) {
            sce_paf_private_memset(p, 0, (u32)size);
        }
#if FW_VERSION == 100
        ((void (*)(s32))sceKernelResumeDispatchThread)(D_0011390C);
#else
        ((void (*)(s32))sceKernelResumeDispatchThread)(oldState);
#endif
    } else {
        p = sce_paf_private_malloc((u32)size);
        if ((((u32)flags >> 1) & 1) & (p != NULL)) {
            sce_paf_private_memset(p, 0, (u32)size);
        }
    }
    return (s32)p;
}
#endif

#if FW_VERSION < 201
extern "C" void *func_000EE838(void *, u32);
#endif

#if FW_VERSION < 201
extern "C" void *func_000BD0DC(int heap, int flags, int oldp, int size) {
    if (heap != 0) {
#if FW_VERSION == 100
        D_0011390C = sceKernelSuspendDispatchThread();
#else
        s32 oldState = sceKernelSuspendDispatchThread();
#endif
        D_000E6040 = (PafMallocState *)heap;
        void *p = func_000EE838((void *)oldp, (u32)size);
        D_000E6040 = 0;
        D_000E6048 = 0;
        D_000E6044 = 0;
        if ((((u32)flags >> 1) & 1) & (p != NULL)) {
            sce_paf_private_memset(p, 0, (u32)size);
        }
#if FW_VERSION == 100
        ((void (*)(s32))sceKernelResumeDispatchThread)(D_0011390C);
#else
        ((void (*)(s32))sceKernelResumeDispatchThread)(oldState);
#endif
        return p;
    } else {
        void *p = (void *)func_000ECEB0(oldp, size);
        if ((((u32)flags >> 1) & 1) & (p != NULL)) {
            sce_paf_private_memset(p, 0, (u32)size);
        }
        return p;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", Heap_Alloc);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BD0DC);
#endif

#if FW_VERSION < 201
void Heap_Free(s32 heap, s32 unused, s32 ptr) {
    if (heap != 0) {
#if FW_VERSION == 100
        D_0011390C = sceKernelSuspendDispatchThread();
#else
        s32 oldState = sceKernelSuspendDispatchThread();
#endif
        D_000E6040 = (PafMallocState *)heap;
        ((void (*)(void *))func_000BE040)((void *)ptr);
        D_000E6040 = 0;
        D_000E6048 = 0;
        D_000E6044 = 0;
#if FW_VERSION == 100
        ((void (*)(s32))sceKernelResumeDispatchThread)(D_0011390C);
#else
        ((void (*)(s32))sceKernelResumeDispatchThread)(oldState);
#endif
    } else {
        sce_paf_private_free((void *)ptr);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", Heap_Free);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", Heap_MemAlign);
#else
extern "C" void *func_000BE4FC(u32, u32);
#endif

#if FW_VERSION < 201
extern "C" void *func_000ED7AC(int heap, int flags, int align, int size) {
    if (heap != 0) {
#if FW_VERSION == 100
        D_0011390C = sceKernelSuspendDispatchThread();
#else
        s32 oldState = sceKernelSuspendDispatchThread();
#endif
        D_000E6040 = (PafMallocState *)heap;
        void *p = func_000BE4FC((u32)align, (u32)size);
        D_000E6040 = 0;
        D_000E6048 = 0;
        D_000E6044 = 0;
        if ((((u32)flags >> 1) & 1) & (p != NULL)) {
            sce_paf_private_memset(p, 0, (u32)size);
        }
#if FW_VERSION == 100
        ((void (*)(s32))sceKernelResumeDispatchThread)(D_0011390C);
#else
        ((void (*)(s32))sceKernelResumeDispatchThread)(oldState);
#endif
        return p;
    } else {
        void *p = (void *)sce_paf_private_memalign(align, size);
        if ((((u32)flags >> 1) & 1) & (p != NULL)) {
            sce_paf_private_memset(p, 0, (u32)size);
        }
        return p;
    }
}
#endif

#if FW_VERSION < 201
void func_000BD378(s32 heap) {
    if (heap != 0) {
#if FW_VERSION == 100
        D_0011390C = sceKernelSuspendDispatchThread();
#else
        s32 oldState = sceKernelSuspendDispatchThread();
#endif
        D_000E6040 = (PafMallocState *)heap;
        ((void (*)(s32))func_000BEA5C)(0);
        D_000E6040 = 0;
        D_000E6048 = 0;
        D_000E6044 = 0;
#if FW_VERSION == 100
        ((void (*)(s32))sceKernelResumeDispatchThread)(D_0011390C);
#else
        ((void (*)(s32))sceKernelResumeDispatchThread)(oldState);
#endif
    } else {
        sce_paf_private_mtrim();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BD378);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", Heap_QueryInfo);
#else
struct MallInfo40 {
    s32 arena;
    s32 ordblks;
    s32 smblks;
    s32 hblks;
    s32 hblkhd;
    s32 usmblks;
    s32 fsmblks;
    s32 uordblks;
    s32 fordblks;
    s32 keepcost;
};
extern "C" MallInfo40 func_000EF08C(void);
#endif

#if FW_VERSION < 201
s32 func_000ED940(int heap, int *out) {
    MallInfo40 info;
    if (__builtin_expect(heap != 0, 1)) {
#if FW_VERSION == 100
        D_0011390C = sceKernelSuspendDispatchThread();
#else
        s32 oldState = sceKernelSuspendDispatchThread();
#endif
        D_000E6040 = (PafMallocState *)heap;
        ((void (*)(MallInfo40 *))func_000EF08C)(&info);
        D_000E6040 = 0;
        D_000E6048 = 0;
        D_000E6044 = 0;
#if FW_VERSION == 100
        ((void (*)(s32))sceKernelResumeDispatchThread)(D_0011390C);
#else
        ((void (*)(s32))sceKernelResumeDispatchThread)(oldState);
#endif
    }
    out[0] = info.fordblks;
    out[1] = info.ordblks + info.smblks;
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000BD65C(int, void *);
s32 func_000BD488(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = 0;
    if (__builtin_expect(arg0 != 0, 1)) {
#if FW_VERSION == 100
        D_0011390C = sceKernelSuspendDispatchThread();
#else
        s32 oldState = sceKernelSuspendDispatchThread();
#endif
        D_000E6040 = (PafMallocState *)arg0;
        r = func_000BD65C(arg1, (void *)arg2);
        D_000E6040 = 0;
        D_000E6048 = 0;
        D_000E6044 = 0;
#if FW_VERSION == 100
        sceKernelResumeDispatchThread(D_0011390C);
#else
        sceKernelResumeDispatchThread(oldState);
#endif
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BD488);
#endif

#if FW_VERSION == 100
s32 Heap_CheckMemoryBounds(void) {
    s32 temp_v0;

    temp_v0 = sceKernelSuspendDispatchThread();
    D_0011390C = temp_v0;
    sceKernelResumeDispatchThread(temp_v0);
    return 0;
}
#else
s32 Heap_CheckMemoryBounds(void) {
    sceKernelResumeDispatchThread(sceKernelSuspendDispatchThread());
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" u32 func_000BD54C(u32 sz) {
    u32 x = sz >> 8;
    if (x > 0xFFFF) {
        return 0x5F;
    }
    u32 lz;
    __asm__ volatile("clz %0, %1" : "=r"(lz) : "r"(x));
    lz = 31 - lz;
    return ((lz << 2) + ((sz >> (lz + 6)) & 3)) + 0x20;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BD54C);
#endif

#if FW_VERSION < 201
struct HeapSlot_BD590 {
    s8 used;
    u8 pad[0x37B];
};
extern HeapSlot_BD590 D_0011391C[16];

extern "C" s32 func_000BD590(u32 a0, u32 *a1, s32 a2) {
    HeapSlot_BD590 *found = 0;
    for (s32 i = 0; i < 16; i++) {
        if (D_0011391C[i].used == 0) {
            found = &D_0011391C[i];
            sce_paf_private_memset(found, 0, sizeof(HeapSlot_BD590));
            found->used = 1;
            break;
        }
    }
    if (found == 0)
        return 0;
    *(void **)&D_000E6048 = (void *)a2;
    *(u32 *)&D_000E6044 = a0;
    *a1 = ((a0 - 0x10) & ~7U) - 4;
    return (s32)found;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BD590);
#endif

void func_000BD654(s8 *arg0) {
    *arg0 = 0;
}

#if FW_VERSION < 201
typedef s32 (*WalkCb)(void *addr, u32 size, u32 count, void *arg);

extern "C" s32 func_000BD65C(s32 cb_s, void *arg) {
    WalkCb cb = (WalkCb)cb_s;
    PafMallocState *av = D_000E6040;
    if (av->top == 0) {
        func_000BE184(av);
    }
    s32 r = cb(av->top, av->top->size & ~3U, 1, arg);
    u32 total = 1;
    if (r == 0) {
        return total;
    }
    s32 i;
    for (i = 0; (u32)i < 10; i++) {
        PafMallocChunk *p = av->fastbins[i];
        while (p != 0) {
            u8 *start = (u8 *)p;
            u32 sz = p->size & ~3U;
            u8 *end = start + sz;
            u32 cnt = 1;
            PafMallocChunk *q = p->fd;
            while (q != 0) {
                u32 qsz = q->size & ~3U;
                u8 *qend = (u8 *)q + qsz;
                if (start == qend) {
                    start = (u8 *)q;
                } else if (end == (u8 *)q) {
                    end = qend;
                } else {
                    break;
                }
                sz += qsz;
                p = q;
                PafMallocChunk *next = p->fd;
                cnt++;
                q = next;
            }
            total += cnt;
            if (cb(start, sz, cnt, arg) == 0) {
                return total;
            }
            p = p->fd;
        }
    }
    for (i = 1; i < 96; i++) {
        PafMallocChunk *b = (PafMallocChunk *)((u8 *)&av->bins[i * 2 - 2]);
        for (PafMallocChunk *p = b->bk; p != b; p = p->bk) {
            total++;
            if (cb(p, p->size & ~3U, 1, arg) == 0) {
                return total;
            }
        }
    }
    return total;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BD65C);
#endif

s32 func_000BD7E4(s32 arg0) {
    s32 temp_v1;

    if (arg0 == 0) {
        return D_000E6048;
    }
    if ((D_000E6044 == 0) || (arg0 != D_000E6044)) {
        return -1;
    }
    temp_v1 = D_000E6048;
    D_000E6044 = 0;
    D_000E6048 = temp_v1 + arg0;
    return temp_v1;
}

#if FW_VERSION < 201
struct Chunk102 { u32 prev_foot; u32 head; Chunk102 *fd; Chunk102 *bk; };
struct MState102 {
    u32 w0;
    u32 flags;
    u8 pad8[0x28];
    void *bins_ptr;
    u32 w34;
    u32 smallbins[0xBF];
    u8 pad[0x14];
    u32 w348;
    u32 w34C;
    u32 w350;
    u32 w354;
    u32 w358;
    u32 w35C;
    u32 w360;
    u32 w364;
};

extern "C" void func_000BD82C(MState102 *m) {
    s32 i;
    for (i = 0; i <= 0x5E; i++) {
        Chunk102 *b = (Chunk102 *) &m->smallbins[i * 2];
        b->bk = b;
        b->fd = b;
    }
    m->w358 = 0;
    m->w360 = 0x400;
    m->w350 = 0x40000;
    m->w348 = 0x40000;
    m->w364 &= ~1;
    m->flags = (m->flags & 3) | 0x48;
    m->bins_ptr = &m->smallbins[0];
    m->w34C = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BD82C);
#endif

#if FW_VERSION < 151
extern "C" void *func_000BD890(u32 nb, PafMallocState *av) {
    PafMallocChunk *old_top;
    u32 old_size;
    char *old_end;
    s32 size;
    char *brk;
    s32 correction;
    char *snd_brk;
    u32 front_misalign;
    u32 end_misalign;
    char *aligned_brk;
    PafMallocChunk *p;
    PafMallocChunk *remainder;
    u32 remainder_size;
    u32 sum;
    u32 pagemask = av->pagesize - 1;

    if (av->max_fast & 2) {
        func_000BE184(av);
        return func_000BDB9C(nb - 7);
    }

    old_top = av->top;
    old_size = old_top->size & ~3;
    old_end = (char *)((u8 *) old_top + old_size);
    brk = snd_brk = (char *) -1;

    size = nb + av->top_pad + 16;
    if (av->flags & 1) {
        size -= old_size;
    }
    size = (size + pagemask) & ~pagemask;

    if (size > 0) {
        brk = (char *) func_000BD7E4(size);
    }

    if (brk != (char *) -1) {
        av->sbrked_mem += size;
        if (brk == old_end && snd_brk == (char *) -1) {
            old_top->size = (size + old_size) | 1;
        } else {
            front_misalign = 0;
            end_misalign = 0;
            correction = 0;
            aligned_brk = brk;

            if (((av->flags & 1) & (old_size != 0)) && brk < old_end) {
                av->flags &= ~1;
            }
            if (av->flags & 1) {
                if (old_size != 0) {
                    av->sbrked_mem += brk - old_end;
                }
                front_misalign = (u32) brk & 7;
                if (front_misalign > 0) {
                    correction = 8 - front_misalign;
                    aligned_brk += correction;
                }
                correction += old_size;
                end_misalign = (u32)(brk + size + correction);
                correction += ((end_misalign + pagemask) & ~pagemask) - end_misalign;
                snd_brk = (char *) func_000BD7E4(correction);
                if (snd_brk == (char *) -1) {
                    correction = 0;
                    snd_brk = (char *) func_000BD7E4(0);
                } else if (snd_brk < brk) {
                    snd_brk = brk + size;
                    correction = 0;
                    av->flags &= ~1;
                }
            } else {
                if (snd_brk == (char *) -1) {
                    snd_brk = (char *) func_000BD7E4(0);
                    av->sbrked_mem += snd_brk - brk - size;
                }
            }

            if (snd_brk != (char *) -1) {
                av->top = (PafMallocChunk *) aligned_brk;
                av->top->size = (snd_brk - aligned_brk + correction) | 1;
                av->sbrked_mem += correction;
                if (old_size != 0) {
                    old_size = (old_size - 12) & ~7;
                    old_top->size = old_size | 1;
                    ((PafMallocChunk *)((u8 *) old_top + old_size))->size = 5;
                    ((PafMallocChunk *)((u8 *) old_top + old_size + 4))->size = 5;
                    if (old_size >= 16) {
                        u32 saved = av->trim_threshold;
                        av->trim_threshold = (u32) -1;
                        func_000BE040((void *)((u8 *) old_top + 8));
                        av->trim_threshold = saved;
                    }
                }
            }
        }
        sum = av->sbrked_mem;
        if (sum > av->max_sbrked_mem) {
            av->max_sbrked_mem = sum;
        }
        sum += av->mmapped_mem;
        if (sum > av->max_total_mem) {
            av->max_total_mem = sum;
        }
        p = av->top;
        size = p->size & ~3;
        if ((u32) size >= nb + 16) {
            remainder_size = size - nb;
            remainder = (PafMallocChunk *)((u8 *) p + nb);
            av->top = remainder;
            p->size = nb | 1;
            remainder->size = remainder_size | 1;
            return (void *)((u8 *) p + 8);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BD890);
#endif

#if FW_VERSION < 201
#define MA_BIN_AT(av, i) ((PafMallocChunk *)((u8 *)&((av)->bins[(i) * 2]) - 8))
#define MA_UNSORTED(av) MA_BIN_AT(av, 1)
#define MA_CHUNK_AT(p, s) ((PafMallocChunk *)((u8 *)(p) + (s)))
#define MA_MARK_BIN(av, i) ((av)->binmap[(i) >> 5] |= (1U << ((i) & 31)))
#endif

#if FW_VERSION < 151
extern "C" void *func_000BDB9C(u32 bytes) {
    PafMallocState *av = D_000E6040;
    u32 nb;
    u32 idx;
    PafMallocChunk *bin;
    PafMallocChunk **fb;
    PafMallocChunk *victim;
    u32 size;
    s32 victim_index;
    PafMallocChunk *remainder;
    u32 remainder_size;
    u32 block;
    u32 bit;
    u32 map;
    PafMallocChunk *fwd;
    PafMallocChunk *bck;

    if (bytes >= (u32)-0x20) {
        return 0;
    }
    {
        u32 req = bytes + 11;
        nb = (req < 16) ? 16 : (req & ~7);
    }

    if ((av->max_fast & 1) == 0) {
        if (av->max_fast == 0) {
            func_000BE184(av);
        }
        goto use_top;
    }

    if (nb <= av->max_fast) {
        fb = &av->fastbins[(nb >> 3) - 2];
        if ((victim = *fb) != 0) {
            *fb = victim->fd;
            return (void *)((u8 *)victim + 8);
        }
    }

    if (nb < 0x100) {
        idx = nb >> 3;
        bin = MA_BIN_AT(av, idx);
        if ((victim = bin->bk) != bin) {
            bck = victim->bk;
            MA_CHUNK_AT(victim, nb)->size |= 1;
            bin->bk = bck;
            bck->fd = bin;
            return (void *)((u8 *)victim + 8);
        }
    } else {
        idx = func_000BD54C(nb);
        if (av->max_fast & 2) {
            func_000BE184(av);
        }
    }

    while ((victim = MA_UNSORTED(av)->bk) != MA_UNSORTED(av)) {
        bck = victim->bk;
        size = victim->size & ~3;

        if (nb < 0x100 &&
            bck == MA_UNSORTED(av) &&
            victim == av->last_remainder &&
            size > nb + 16) {
            remainder_size = size - nb;
            remainder = MA_CHUNK_AT(victim, nb);
            MA_UNSORTED(av)->bk = MA_UNSORTED(av)->fd = remainder;
            av->last_remainder = remainder;
            remainder->bk = remainder->fd = MA_UNSORTED(av);
            victim->size = nb | 1;
            remainder->size = remainder_size | 1;
            MA_CHUNK_AT(remainder, remainder_size)->prev_size = remainder_size;
            return (void *)((u8 *)victim + 8);
        }

        MA_UNSORTED(av)->bk = bck;
        bck->fd = MA_UNSORTED(av);

        if (size == nb) {
            MA_CHUNK_AT(victim, nb)->size |= 1;
            return (void *)((u8 *)victim + 8);
        }

        {
            s32 is_small = (size < 0x100);
            if (is_small) {
                victim_index = size >> 3;
                bck = MA_BIN_AT(av, victim_index);
                fwd = bck->fd;
            } else {
                victim_index = func_000BD54C(size);
                bck = MA_BIN_AT(av, victim_index);
                fwd = bck->fd;
                if (fwd != bck) {
                    if (size < bck->bk->size) {
                        fwd = bck;
                        bck = bck->bk;
                    } else if (!is_small) {
                        size |= 1;
                        while (size < fwd->size) {
                            fwd = fwd->fd;
                        }
                        bck = fwd->bk;
                    }
                }
            }
        }

        MA_MARK_BIN(av, victim_index);
        victim->bk = bck;
        victim->fd = fwd;
        fwd->bk = victim;
        bck->fd = victim;
    }

    if (nb >= 0x100) {
        bin = MA_BIN_AT(av, idx);
        for (victim = bin->bk; victim != bin; victim = victim->bk) {
            size = victim->size & ~3;
            if (size >= nb) {
                fwd = victim->fd;
                bck = victim->bk;
                fwd->bk = bck;
                bck->fd = fwd;
                remainder_size = size - nb;
                if (remainder_size < 16) {
                    MA_CHUNK_AT(victim, size)->size |= 1;
                    return (void *)((u8 *)victim + 8);
                } else {
                    remainder = MA_CHUNK_AT(victim, nb);
                    MA_UNSORTED(av)->bk = MA_UNSORTED(av)->fd = remainder;
                    remainder->bk = remainder->fd = MA_UNSORTED(av);
                    victim->size = nb | 1;
                    remainder->size = remainder_size | 1;
                    MA_CHUNK_AT(remainder, remainder_size)->prev_size = remainder_size;
                    return (void *)((u8 *)victim + 8);
                }
            }
        }
    }

    ++idx;
    bin = MA_BIN_AT(av, idx);
    block = idx >> 5;
    map = av->binmap[block];
    bit = 1U << (idx & 31);

    for (;;) {
        if (bit > map || bit == 0) {
            do {
                if (++block >= 3) {
                    goto use_top;
                }
            } while ((map = av->binmap[block]) == 0);
            bin = MA_BIN_AT(av, (block << 5));
            bit = 1;
        }

        while ((bit & map) == 0) {
            bin = (PafMallocChunk *)((u8 *)bin + 8);
            bit <<= 1;
        }

        victim = bin->bk;
        if (victim == bin) {
            av->binmap[block] = map &= ~bit;
            bin = (PafMallocChunk *)((u8 *)bin + 8);
            bit <<= 1;
        } else {
            size = victim->size & ~3;
            bck = victim->bk;
            bin->bk = bck;
            bck->fd = bin;

            remainder_size = size - nb;
            if (remainder_size >= 16) {
                remainder = MA_CHUNK_AT(victim, nb);
                MA_UNSORTED(av)->fd = remainder;
                MA_UNSORTED(av)->bk = remainder;
                remainder->fd = MA_UNSORTED(av);
                remainder->bk = MA_UNSORTED(av);
                if (nb < 0x100) {
                    av->last_remainder = remainder;
                }
                victim->size = nb | 1;
                remainder->size = remainder_size | 1;
                MA_CHUNK_AT(remainder, remainder_size)->prev_size = remainder_size;
                return (void *)((u8 *)victim + 8);
            } else {
                MA_CHUNK_AT(victim, size)->size |= 1;
                return (void *)((u8 *)victim + 8);
            }
        }
    }

use_top:
    victim = av->top;
    size = victim->size & ~3;
    if (size >= nb + 16) {
        remainder_size = size - nb;
        remainder = MA_CHUNK_AT(victim, nb);
        av->top = remainder;
        victim->size = nb | 1;
        remainder->size = remainder_size | 1;
        return (void *)((u8 *)victim + 8);
    }
    return func_000BD890(nb, av);
}
#endif

#if FW_VERSION < 201
#undef MA_BIN_AT
#undef MA_UNSORTED
#undef MA_CHUNK_AT
#undef MA_MARK_BIN
#endif

#if FW_VERSION >= 151
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BDB9C);
#endif

#if FW_VERSION < 201
extern "C" void func_000BE040(void *mem) {
    PafMallocState *av = D_000E6040;
    PafMallocChunk *p;
    u32 size;
    PafMallocChunk **fb;
    PafMallocChunk *nextchunk;
    u32 nextsize;
    s32 nextinuse;
    u32 prevsize;
    PafMallocChunk *bck;
    PafMallocChunk *fwd;

    if (mem != 0) {
        p = (PafMallocChunk *)((u8 *) mem - 8);
        size = p->size & ~3;
        if (size <= av->max_fast) {
            av->max_fast |= 3;
            fb = &av->fastbins[(size >> 3) - 2];
            p->fd = *fb;
            *fb = p;
        } else if ((p->size & 2) == 0) {
            av->max_fast |= 1;
            nextchunk = (PafMallocChunk *)((u8 *) p + size);
            nextsize = nextchunk->size & ~3;
            if ((p->size & 1) == 0) {
                prevsize = p->prev_size;
                size += prevsize;
                p = (PafMallocChunk *)((u8 *) p - prevsize);
                fwd = p->fd;
                bck = p->bk;
                fwd->bk = bck;
                bck->fd = fwd;
            }
            if (nextchunk != av->top) {
                nextinuse = ((PafMallocChunk *)((u8 *) nextchunk + nextsize))->size & 1;
                nextchunk->size = nextsize;
                if (!nextinuse) {
                    fwd = nextchunk->fd;
                    bck = nextchunk->bk;
                    fwd->bk = bck;
                    bck->fd = fwd;
                    size += nextsize;
                }
                bck = (PafMallocChunk *)((u8 *) av + 0x38);
                fwd = bck->fd;
                p->bk = bck;
                p->fd = fwd;
                bck->fd = p;
                fwd->bk = p;
                p->size = size | 1;
                ((PafMallocChunk *)((u8 *) p + size))->prev_size = size;
            } else {
                size += nextsize;
                p->size = size | 1;
                av->top = p;
            }
            if (size >= 0x20000) {
                if (av->max_fast & 2) {
                    func_000BE184(av);
                }
            }
        }
    }
}
#endif

#if FW_VERSION < 200
extern "C" void func_000BE184(PafMallocState *av) {
    PafMallocChunk **fb;
    PafMallocChunk **maxfb;
    PafMallocChunk *p;
    PafMallocChunk *nextp;
    PafMallocChunk *unsorted_bin;
    PafMallocChunk *first_unsorted;
    PafMallocChunk *nextchunk;
    u32 size;
    u32 nextsize;
    u32 prevsize;
    s32 nextinuse;
    PafMallocChunk *bck;
    PafMallocChunk *fwd;

    if (av->max_fast != 0) {
        av->max_fast &= ~2;
        unsorted_bin = (PafMallocChunk *)((u8 *) av + 0x38);
        maxfb = &av->fastbins[(av->max_fast >> 3) - 2];
        fb = &av->fastbins[0];
        do {
            if ((p = *fb) != 0) {
                *fb = 0;
                do {
                    nextp = p->fd;
                    u32 hd = p->size;
                    size = hd & ~1;
                    nextchunk = (PafMallocChunk *)((u8 *) p + size);
                    nextsize = nextchunk->size & ~3;
                    if ((hd & 1) == 0) {
                        prevsize = p->prev_size;
                        size += prevsize;
                        p = (PafMallocChunk *)((u8 *) p - prevsize);
                        fwd = p->fd;
                        bck = p->bk;
                        fwd->bk = bck;
                        bck->fd = fwd;
                    }
                    if (nextchunk != av->top) {
                        nextinuse = ((PafMallocChunk *)((u8 *) nextchunk + nextsize))->size & 1;
                        nextchunk->size = nextsize;
                        if (!nextinuse) {
                            size += nextsize;
                            fwd = nextchunk->fd;
                            bck = nextchunk->bk;
                            fwd->bk = bck;
                            bck->fd = fwd;
                        }
                        first_unsorted = unsorted_bin->fd;
                        unsorted_bin->fd = p;
                        first_unsorted->bk = p;
                        p->size = size | 1;
                        p->bk = unsorted_bin;
                        p->fd = first_unsorted;
                        ((PafMallocChunk *)((u8 *) p + size))->prev_size = size;
                    } else {
                        size += nextsize;
                        p->size = size | 1;
                        av->top = p;
                    }
                } while ((p = nextp) != 0);
            }
        } while (fb++ != maxfb);
    } else {
        func_000BD82C((MState102 *) av);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BE040);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BE184);
#endif

#if FW_VERSION < 201
extern "C" void *func_000EE838(void *oldmem, u32 bytes) {
    PafMallocState *av = D_000E6040;
    if (oldmem == 0) {
        return func_000BDB9C(bytes);
    }
    if (bytes >= (u32) -0x20) {
        return 0;
    }
    u32 req = bytes + 11;
    u32 nb = (req < 16) ? 16 : (req & ~7);
    PafMallocChunk *oldp = (PafMallocChunk *)((u8 *) oldmem - 8);
    u32 oldsize = oldp->size & ~3;
    if ((oldp->size & 2) == 0) {
        PafMallocChunk *newp;
        u32 newsize;
        if (oldsize >= nb) {
            newp = oldp;
            newsize = oldsize;
        } else {
            PafMallocChunk *next = (PafMallocChunk *)((u8 *) oldp + oldsize);
            if (next == av->top && (newsize = oldsize + (next->size & ~3)) >= nb + 16) {
                oldp->size = (oldp->size & 1) | nb;
                av->top = (PafMallocChunk *)((u8 *) oldp + nb);
                av->top->size = (newsize - nb) | 1;
                return oldmem;
            } else if (next != av->top && ((((PafMallocChunk *)((u8 *) next + (next->size & ~1)))->size & 1) == 0) && (newsize = oldsize + (next->size & ~3)) >= nb) {
                newp = oldp;
                PafMallocChunk *fwd = next->fd;
                PafMallocChunk *bck = next->bk;
                fwd->bk = bck;
                bck->fd = fwd;
            } else {
                void *newmem = func_000BDB9C(nb - 7);
                if (newmem == 0) {
                    return 0;
                }
                newp = (PafMallocChunk *)((u8 *) newmem - 8);
                newsize = newp->size & ~3;
                if (newp == next) {
                    newsize += oldsize;
                    newp = oldp;
                } else {
                    u32 copysize = oldsize - 4;
                    u32 ncopies = copysize >> 2;
                    if (ncopies <= 9) {
                        u32 *s = (u32 *) oldmem;
                        u32 *d = (u32 *) newmem;
                        d[0] = s[0];
                        d[1] = s[1];
                        d[2] = s[2];
                        if (ncopies > 4) {
                            d[3] = s[3];
                            d[4] = s[4];
                            if (ncopies > 6) {
                                d[5] = s[5];
                                d[6] = s[6];
                                if (ncopies > 8) {
                                    d[7] = s[7];
                                    d[8] = s[8];
                                }
                            }
                        }
                    } else {
                        sce_paf_private_memcpy(newmem, oldmem, copysize);
                    }
                    func_000BE040(oldmem);
                    return (void *)((u8 *) newp + 8);
                }
            }
        }
        u32 remainder_size = newsize - nb;
        if (remainder_size < 16) {
            newp->size = (newp->size & 1) | newsize;
            ((PafMallocChunk *)((u8 *) newp + newsize))->size |= 1;
        } else {
            PafMallocChunk *remainder = (PafMallocChunk *)((u8 *) newp + nb);
            newp->size = (newp->size & 1) | nb;
            remainder->size = remainder_size | 1;
            ((PafMallocChunk *)((u8 *) remainder + remainder_size))->size |= 1;
            func_000BE040((void *)((u8 *) remainder + 8));
        }
        return (void *)((u8 *) newp + 8);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000EE838);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BE29C);
#endif

#if FW_VERSION < 151
extern "C" void *func_000BE4FC(u32 alignment, u32 bytes) {
    if (alignment <= 8) {
        return func_000BDB9C(bytes);
    }
    if (alignment < 16) {
        alignment = 16;
    }
    if ((alignment & (alignment - 1)) != 0) {
        u32 a = 16;
        while (a < alignment) {
            a <<= 1;
        }
        alignment = a;
    }
    if (bytes >= (u32) -0x20) {
        return 0;
    }
    u32 req = bytes + 11;
    u32 nb = (req < 16) ? 16 : (req & ~7);
    void *m = func_000BDB9C(nb + alignment + 16);
    if (m == 0) {
        return 0;
    }
    PafMallocChunk *p = (PafMallocChunk *)((u8 *) m - 8);
    if (((u32) m % alignment) != 0) {
        u8 *brk = (u8 *)(((u32)((u8 *) m + alignment - 1)) & -(s32) alignment) - 8;
        if ((u32)(brk - (u8 *) p) < 16) {
            brk += alignment;
        }
        u32 leadsize = (u32)(brk - (u8 *) p);
        u32 newsize = (p->size & ~3) - leadsize;
        PafMallocChunk *newp = (PafMallocChunk *) brk;
        if (p->size & 2) {
            newp->prev_size = p->prev_size + leadsize;
            newp->size = newsize | 2;
            return (void *)((u8 *) newp + 8);
        }
        newp->size = newsize | 1;
        ((PafMallocChunk *)(brk + newsize))->size |= 1;
        p->size = (p->size & 1) | leadsize;
        func_000BE040(m);
        p = newp;
    }
    return (void *)((u8 *) p + 8);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BE4FC);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000D9C68);
#endif

#if FW_VERSION < 151
extern "C" void *func_000EEC10(u32 n_elements, u32 elem_size) {
    u32 *mem = (u32 *)func_000BDB9C(n_elements * elem_size);
    if (mem != 0) {
        PafMallocChunk *p = (PafMallocChunk *)((u8 *)mem - 8);
        u32 clearsize;
        if (!(p->size & 2)) {
            clearsize = (p->size & ~3) - 4;
            u32 nclears = clearsize / 4;
            if (nclears > 9) {
                sce_paf_private_memset(mem, 0, clearsize);
            } else {
                mem[0] = 0;
                mem[1] = 0;
                mem[2] = 0;
                if (nclears > 4) {
                    mem[3] = 0;
                    mem[4] = 0;
                    if (nclears > 6) {
                        mem[5] = 0;
                        mem[6] = 0;
                        if (nclears > 8) {
                            mem[7] = 0;
                            mem[8] = 0;
                        }
                    }
                }
            }
        } else {
            clearsize = (p->size & ~3) - 8;
            sce_paf_private_memset(mem, 0, clearsize);
        }
    }
    return mem;
}
#endif

#if FW_VERSION < 201
void func_000EECCC(void *p) {
    func_000BE040(p);
}

extern "C" void func_000BE738(int a, int b, int c);

extern "C" void func_000BE738(int a, int b, int c) {
    u32 t[4];
    t[0] = b;
    func_000BE784(a, t, 3, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BE738);
#endif

#if FW_VERSION < 201
void func_000BE764(s32 arg0, s32 arg1, s32 arg2) {
    func_000BE784(arg0, (u32 *)arg1, 0, arg2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BE764);
#endif

#if FW_VERSION < 201
#define req2sz_ia(req) (((u32)((req) + 11) < 16) ? 16U : (((u32)((req) + 11)) & ~7U))
#endif

#if FW_VERSION < 151
extern "C" s32 func_000BE784(s32 n_elements_s, u32 *sizes, s32 opts, s32 chunks_s) {
    u32 n_elements = (u32)n_elements_s;
    void **chunks = (void **)chunks_s;
    PafMallocState *av = D_000E6040;
    u32 element_size;
    u32 contents_size;
    u32 array_size;
    void *mem;
    PafMallocChunk *p;
    u32 remainder_size;
    void **marray;
    PafMallocChunk *array_chunk;
    s32 mmx;
    u32 size;

    if (av->max_fast == 0) {
        func_000BE184(av);
    }

    if (chunks != 0) {
        if (n_elements == 0) {
            return (s32)chunks;
        }
        marray = chunks;
        array_size = 0;
    } else {
        if (n_elements == 0) {
            return (s32)func_000BDB9C(0);
        }
        marray = 0;
        array_size = req2sz_ia(n_elements * sizeof(void *));
    }

    if (opts & 1) {
        element_size = req2sz_ia(*sizes);
        contents_size = n_elements * element_size;
    } else {
        element_size = 0;
        contents_size = 0;
        for (u32 i = 0; i != n_elements; ++i) {
            contents_size += req2sz_ia(sizes[i]);
        }
    }

    size = contents_size + array_size - 7;
    mmx = av->n_mmaps_max;
    av->n_mmaps_max = 0;
    mem = func_000BDB9C(size);
    av->n_mmaps_max = mmx;
    if (mem == 0) {
        return 0;
    }

    p = (PafMallocChunk *)((u8 *)mem - 8);
    remainder_size = p->size & ~3;

    if (opts & 2) {
        sce_paf_private_memset(mem, 0, remainder_size - array_size - 4);
    }

    if (marray == 0) {
        array_chunk = (PafMallocChunk *)((u8 *)p + contents_size);
        marray = (void **)((u8 *)array_chunk + 8);
        array_chunk->size = (remainder_size - contents_size) | 1;
        remainder_size = contents_size;
    }

    for (u32 i = 0; ; ++i) {
        marray[i] = (void *)((u8 *)p + 8);
        if (i != n_elements - 1) {
            if (element_size != 0) {
                size = element_size;
            } else {
                size = req2sz_ia(sizes[i]);
            }
            remainder_size -= size;
            p->size = size | 1;
            p = (PafMallocChunk *)((u8 *)p + size);
        } else {
            p->size = remainder_size | 1;
            break;
        }
    }

    return (s32)marray;
}
#endif

#if FW_VERSION < 201
#undef req2sz_ia
#endif

#if FW_VERSION >= 151
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BE784);
#endif

#if FW_VERSION < 201
extern "C" void func_000EEF64(s32 a);

void func_000EEF64(s32 a) {
    PafMallocState *p = D_000E6040;
    if (p->max_fast == 0) {
        func_000BE184(p);
    }
    func_000BE4FC(p->pagesize, a);
}

void func_000EEFBC(u32 sz) {
    PafMallocState *g = D_000E6040;
    if (g->max_fast == 0) {
        func_000BE184(g);
    }
    u32 ps = g->pagesize;
    func_000BE4FC(ps, (sz + ps - 1) & -ps);
}
#endif

s32 func_000BEA5C(void) {
    func_000BE184(D_000E6040);
    return 0;
}

#if FW_VERSION < 201
extern "C" u32 func_000EF044(s32 mem) {
    u32 *c;
    u32 sz;
    if (mem != 0) {
        c = (u32 *) (mem - 8);
        sz = c[1];
        if (sz & 2) return (sz & ~3U) - 8;
        if (((u32 *) ((s32) c + (sz & ~1U)))[1] & 1) return (sz & ~3U) - 4;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000EF044);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BEA80);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF104);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000F9AFC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF204);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF294);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF394);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF494);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF508);

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_0010C6B4);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_0010C6C0);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF580);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF5AC);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DBE4C);
#endif

#if FW_VERSION < 201
extern "C" MallInfo40 func_000EF08C(void) {
    PafMallocState *av = D_000E6040;
    if (av->top == 0) {
        func_000BE184(av);
    }
    PafMallocChunk *top = av->top;
    u32 avail = top->size & ~3U;
    u32 nblocks = 1;
    u32 nfastblocks = 0;
    u32 fastavail = 0;
    for (u32 i = 0; i < 10; i++) {
        for (PafMallocChunk *p = av->fastbins[i]; p != 0; p = p->fd) {
            nfastblocks++;
            fastavail += p->size & ~3U;
        }
    }
    avail += fastavail;
    for (s32 i = 1; i < 96; i++) {
        PafMallocChunk *b = (PafMallocChunk *)((u8 *)av + 0x30 + i * 8);
        for (PafMallocChunk *p = b->bk; p != b; p = p->bk) {
            nblocks++;
            avail += p->size & ~3U;
        }
    }
    struct { MallInfo40 mi; } w;
    w.mi.ordblks = nblocks;
    w.mi.smblks = nfastblocks;
    w.mi.fordblks = avail;
    w.mi.uordblks = av->sbrked_mem - avail;
    w.mi.arena = av->sbrked_mem;
    w.mi.hblks = av->hblks;
    w.mi.hblkhd = av->mmapped_mem;
    w.mi.fsmblks = fastavail;
    w.mi.keepcost = top->size & ~3U;
    w.mi.usmblks = av->max_total_mem;
    return w.mi;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000EF08C);
#endif

#if FW_VERSION < 200
extern "C" void func_000EF204(void) {
    MallInfo40 mi = func_000EF08C();
    sce_paf_private_printf("max system bytes = %10lu\n", mi.usmblks);
    sce_paf_private_printf("system bytes     = %10lu\n", mi.arena + mi.hblkhd);
    sce_paf_private_printf("in use bytes     = %10lu\n", mi.uordblks + mi.hblkhd);
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000EF204);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF5CC);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BEACC);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000BEC90(s32 param, s32 value) {
    PafMallocState *av = D_000E6040;
    s32 res = 1;
    func_000BE184(av);
    switch (param) {
    case 1:
        if ((u32) value <= 80) {
            u32 flags = av->max_fast & 3;
            if (value == 0) {
                av->max_fast = 8 | flags;
            } else {
                u32 req = value + 11;
                av->max_fast = ((req < 16) ? 16 : (req & ~7)) | flags;
            }
            res = 1;
        } else {
            res = 0;
        }
        break;
    case -1:
        av->trim_threshold = value;
        res = 1;
        break;
    case -2:
        av->top_pad = value;
        res = 1;
        break;
    case -3:
        av->mmap_threshold = value;
        res = 1;
        break;
    case -4:
        if (value == 0) {
            av->n_mmaps_max = value;
            res = 1;
        } else {
            res = 0;
        }
        break;
    case 0:
        res = 0;
        break;
    default:
        res = 0;
        break;
    }
    return res;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BEC90);
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private___assert(const char *file, s32 line, const char *func, const char *expr) {
    sce_paf_private_printf("%s:%d: %s: Assertion `%s' failed.\n", file, line, func, expr);
    __asm__ volatile("nop\n\tnop\n\tbreak 512, 0\n\tnop\n\tnop");
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private___assert);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_toupper);
#endif

#if FW_VERSION < 201
s8 sce_paf_private_toupper(s8 arg0) {
    s8 var_v0;

    var_v0 = arg0;
    if (sce_paf_private_look_ctype_table((s32) arg0) & 2) {
        var_v0 = arg0 - 0x20;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_tolower);
#endif

#if FW_VERSION < 201
s8 sce_paf_private_tolower(s8 arg0) {
    s8 var_v0;

    var_v0 = arg0;
    if (sce_paf_private_look_ctype_table((s32) arg0) & 1) {
        var_v0 = arg0 + 0x20;
    }
    return var_v0;
}

extern const s8 D_000E14D0[];

s32 sce_paf_private_look_ctype_table(s32 c) {
    return D_000E14D0[c + 1];
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_look_ctype_table);
#endif

#if FW_VERSION == 100
s32 *func_000EF43C(void) {
    return &D_0010F091;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_000EF43C(void) {
    return &D_0010F091;
}
#endif

#if FW_VERSION < 282
union PafFloatBits {
    float f;
    u32 u;
    struct {
        u32 mant : 23;
        u32 exp : 8;
        u32 sign : 1;
    } b;
};

union PafDoubleBits {
    double d;
    struct {
        u32 lo;
        u32 hi;
    } p;
    struct {
        u32 mantLo;
        u32 mantHi : 20;
        u32 exp : 11;
        u32 sign : 1;
    } b;
};

extern "C" double func_000BEE80(float x) {
    PafDoubleBits out;
    if (x != x) {
        out.p.lo = 0;
        out.p.hi = 0x7FF80000;
        return out.d;
    }
    PafFloatBits in;
    in.f = x;
    if ((in.u & 0x7FFFFFFF) == 0) {
        return 0.0;
    }
    u32 exp = (in.b.exp + 0x380) << 20;
    u32 sign = (u32)in.b.sign << 31;
    s32 mant = in.b.mant;
    out.p.hi = sign | exp | (u32)(mant >> 3);
    out.p.lo = (u32)mant << 29;
    return out.d;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BEE80);
#endif

#if FW_VERSION < 282
/* __truncdfsf2: results too small for a normal float become 0, too large ones infinity */

extern "C" float func_000BEEE0(double x) {
    PafDoubleBits in;
    PafFloatBits out;
    in.d = x;
    s32 exp = in.b.exp - 1023 + 127;
    if (exp <= 0) {
        return 0.0f;
    }
    out.b.mant = (in.b.mantHi << 3) + (in.b.mantLo >> 29);
    out.b.sign = in.b.sign;
    if (exp >= 0x100) {
        out.b.mant = 0;
        exp = 0xFF;
    }
    out.b.exp = exp;
    return out.f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BEEE0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_fabsf);
#else
float sce_paf_private_fabsf(float fparg0) {
    float var_f1;

    var_f1 = -fparg0;
    if (!(fparg0 < 0.0f)) {
        var_f1 = fparg0;
    }
    return var_f1;
}

struct Kf { float v; };
extern "C" float func_000BF0D0(float x);
extern "C" const Kf D_0010C85C = {1.0f};
extern "C" const Kf D_0010C860 = {-1.570796371f};
extern "C" const Kf D_0010C864 = {1.570796371f};

extern "C" float func_000BEF58(float x) {
    float d = D_0010C85C.v - x * x;
    if (d < 0.0f) return 0.0f;
    if (d == 0.0f) {
        if (x < 0.0f) return D_0010C860.v;
        return D_0010C864.v;
    }
    return func_000BF0D0(x / sce_paf_private_sqrtf(d));
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BEF58);
#else
extern "C" const Kf D_0010C868 = {1.0f};
extern "C" const Kf D_0010C86C = {3.141592741f};
extern "C" const Kf D_0010C870 = {1.570796371f};

extern "C" float sce_paf_private_acosf(float x) {
    float d = D_0010C868.v - x * x;
    if (d < 0.0f) return 0.0f;
    if (d == 0.0f) return x < 0.0f ? D_0010C86C.v : 0.0f;
    return D_0010C870.v - func_000BF0D0(x / sce_paf_private_sqrtf(d));
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_acosf);
#else
extern "C" const Kf D_0010C874 = {1.0f};
extern "C" float func_000BF078(float x);

extern "C" float func_000BF078(float x) {
    float x2 = x * x;
    float t = 0.0f;
    for (s32 i = 10; i > 0; i--) {
        t = (float)(i * i) * x2 / ((float)i + (float)i + D_0010C874.v + t);
    }
    t = x / (t + D_0010C874.v);
    return t;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BF078);
#else
extern "C" const Kf D_0010C878 = {1.0f};
extern "C" const Kf D_0010C87C = {1.570796371f};
extern "C" const Kf D_0010C880 = {-1.0f};
extern "C" const Kf D_0010C884 = {-1.570796371f};

extern "C" float func_000BF0D0(float x) {
    if (x > D_0010C878.v) return D_0010C87C.v - func_000BF0D0(D_0010C878.v / x);
    if (x < D_0010C880.v) return D_0010C884.v - func_000BF0D0(D_0010C878.v / x);
    return func_000BF078(x);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BF0D0);
#else
extern "C" const Kf D_0010C888 = {-1.570796371f};
extern "C" const Kf D_0010C88C = {1.570796371f};
extern "C" const Kf D_0010C890 = {3.141592741f};

extern "C" float sce_paf_private_atan2f(float y, float x) {
    if (x == 0.0f) {
        if (y < 0.0f) return D_0010C888.v;
        return D_0010C88C.v;
    }
    if (x < 0.0f) {
        if (y < 0.0f) return func_000BF0D0(y / x) - D_0010C890.v;
        return func_000BF0D0(y / x) + D_0010C890.v;
    }
    return func_000BF0D0(y / x);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_atan2f);
#else
extern "C" float func_000BF1EC(float x);

extern "C" float func_000BF1EC(float x) {
    float x2 = x * x;
    float x3 = x2 * x;
    float x5 = x3 * x * x;
    float x7 = x5 * x * x;
    float x9 = x7 * x * x;
    float x11 = x9 * x * x;
    return x - x3 * 0.1666666716f + x5 * 0.008333333768f - x7 * 0.0001984127011f + x9 * 2.755731884e-06f - x11 * 2.505210794e-08f;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BF1EC);
#else
extern "C" const Kf D_0010C8A8 = {3.141592741f};
extern "C" const Kf D_0010C8AC = {6.283185482f};
extern "C" const Kf D_0010C8B0 = {-3.141592741f};
extern "C" const Kf D_0010C8B4 = {1.570796371f};
extern "C" const Kf D_0010C8B8 = {1.0f};
extern "C" const Kf D_0010C8BC = {-1.570796371f};
extern "C" const Kf D_0010C8C0 = {-1.0f};

extern "C" float sce_paf_private_sinf(float x) {
    if (x > D_0010C8A8.v) {
        do { x -= D_0010C8AC.v; } while (x > D_0010C8A8.v);
    }
    if (x < D_0010C8B0.v) {
        do { x += D_0010C8AC.v; } while (x < D_0010C8B0.v);
    }
    if (x == 0.0f) return 0.0f;
    if (x == D_0010C8B4.v) goto one;
    if (x == D_0010C8BC.v) goto mone;
    if (sce_paf_private_fabsf(x) < D_0010C8B4.v) return func_000BF1EC(x);
    {
        float b;
        if (x < 0.0f) b = D_0010C8B0.v; else b = D_0010C8A8.v;
        return func_000BF1EC(b - x);
    }
mone:
    return D_0010C8C0.v;
one:
    return D_0010C8B8.v;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_sinf);
#else
extern "C" const Kf D_0010C8C4 = {3.141592741f};
extern "C" const Kf D_0010C8C8 = {6.283185482f};
extern "C" const Kf D_0010C8CC = {-3.141592741f};
extern "C" const Kf D_0010C8D0 = {1.0f};
extern "C" const Kf D_0010C8D4 = {1.570796371f};
extern "C" const Kf D_0010C8D8 = {-1.570796371f};

extern "C" float sce_paf_private_cosf(float x) {
    while (x > D_0010C8C4.v) x -= D_0010C8C8.v;
    while (x < D_0010C8CC.v) x += D_0010C8C8.v;
    if (x == 0.0f) goto one;
    if (x == D_0010C8D4.v || x == D_0010C8D8.v) return 0.0f;
    if (x < 0.0f) x = x + D_0010C8D4.v; else x = D_0010C8D4.v - x;
    return func_000BF1EC(x);
one:
    return D_0010C8D0.v;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_cosf);
#else
float sce_paf_private_tanf(float x) {
    return sce_paf_private_sinf(x) / sce_paf_private_cosf(x);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_tanf);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_sqrtf);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF730);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_logf);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_ceilf);
#endif

#if FW_VERSION == 151
extern "C" const Kf D_000F8330 = {1.0f};

extern "C" float func_000EFB84(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        if (x - t > 0.0f) r = t + D_000F8330.v;
        else r = t;
    } else {
        r = t;
    }
    return r;
}
#endif

#if FW_VERSION == 150
extern "C" const Kf D_000FA0B0 = {1.0f};

extern "C" float func_000EFB84(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        if (x - t > 0.0f) r = t + D_000FA0B0.v;
        else r = t;
    } else {
        r = t;
    }
    return r;
}
#endif

#if FW_VERSION == 152
extern "C" const Kf D_000FA0F0 = {1.0f};

extern "C" float func_000EFB84(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        if (x - t > 0.0f) r = t + D_000FA0F0.v;
        else r = t;
    } else {
        r = t;
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_000BF6B0(float x) {
    float sum = x + 1.0f;
    float p = x;
    float f = 1.0f;
    for (s32 i = 2; i < 15; i++) {
        p *= x;
        f *= (float) i;
        sum += (1.0f / f) * p;
    }
    return sum;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BF6B0);
#endif

#if FW_VERSION == 151
extern "C" const Kf D_000F8338 = {1.0f};
extern "C" const Kf D_000F833C = {2.718281746f};

extern "C" float func_000BF6FC(float x) {
    if (x < 0.0f) return D_000F8338.v / func_000BF6FC(-x);
    if (x < D_000F8338.v) return func_000BF6B0(x);
    int n = (int)x;
    float r = D_000F8338.v;
    for (int i = 0; i < n; i++) r *= D_000F833C.v;
    return r * func_000BF6B0(x - (float)n);
}
#endif

#if FW_VERSION == 150
extern "C" const Kf D_000FA0B8 = {1.0f};
extern "C" const Kf D_000FA0BC = {2.718281746f};

extern "C" float func_000BF6FC(float x) {
    if (x < 0.0f) return D_000FA0B8.v / func_000BF6FC(-x);
    if (x < D_000FA0B8.v) return func_000BF6B0(x);
    int n = (int)x;
    float r = D_000FA0B8.v;
    for (int i = 0; i < n; i++) r *= D_000FA0BC.v;
    return r * func_000BF6B0(x - (float)n);
}
#endif

#if FW_VERSION == 152
extern "C" const Kf D_000FA0F8 = {1.0f};
extern "C" const Kf D_000FA0FC = {2.718281746f};

extern "C" float func_000BF6FC(float x) {
    if (x < 0.0f) return D_000FA0F8.v / func_000BF6FC(-x);
    if (x < D_000FA0F8.v) return func_000BF6B0(x);
    int n = (int)x;
    float r = D_000FA0F8.v;
    for (int i = 0; i < n; i++) r *= D_000FA0FC.v;
    return r * func_000BF6B0(x - (float)n);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BF6FC);
#endif

#if FW_VERSION == 151
extern "C" const Kf D_000F8340 = {1.0f};

extern "C" float sce_paf_private_floorf(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        r = t;
    } else {
        if (x - t < 0.0f) r = t - D_000F8340.v;
        else r = t;
    }
    return r;
}
#endif

#if FW_VERSION == 150
extern "C" const Kf D_000FA0C0 = {1.0f};

extern "C" float sce_paf_private_floorf(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        r = t;
    } else {
        if (x - t < 0.0f) r = t - D_000FA0C0.v;
        else r = t;
    }
    return r;
}
#endif

#if FW_VERSION == 152
extern "C" const Kf D_000FA100 = {1.0f};

extern "C" float sce_paf_private_floorf(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        r = t;
    } else {
        if (x - t < 0.0f) r = t - D_000FA100.v;
        else r = t;
    }
    return r;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_floorf);
#endif

#if FW_VERSION == 151
extern "C" const Kf D_000F8344 = {0.5f};
extern "C" const Kf D_000F8348 = {1.0f};
extern "C" const Kf D_000F834C = {-0.5f};

extern "C" float func_000BF80C(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        if (x - t >= D_000F8344.v) r = t + D_000F8348.v;
        else r = t;
    } else {
        if (x - t <= D_000F834C.v) r = t - D_000F8348.v;
        else r = t;
    }
    return r;
}
#endif

#if FW_VERSION == 150
extern "C" const Kf D_000FA0C4 = {0.5f};
extern "C" const Kf D_000FA0C8 = {1.0f};
extern "C" const Kf D_000FA0CC = {-0.5f};

extern "C" float func_000BF80C(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        if (x - t >= D_000FA0C4.v) r = t + D_000FA0C8.v;
        else r = t;
    } else {
        if (x - t <= D_000FA0CC.v) r = t - D_000FA0C8.v;
        else r = t;
    }
    return r;
}
#endif

#if FW_VERSION == 152
extern "C" const Kf D_000FA104 = {0.5f};
extern "C" const Kf D_000FA108 = {1.0f};
extern "C" const Kf D_000FA10C = {-0.5f};

extern "C" float func_000BF80C(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        if (x - t >= D_000FA104.v) r = t + D_000FA108.v;
        else r = t;
    } else {
        if (x - t <= D_000FA10C.v) r = t - D_000FA108.v;
        else r = t;
    }
    return r;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BF80C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_powf);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DDC40);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_memchr);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DC000);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000FA114);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000F8354);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000FA0D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void *func_000EFE8C(const void *s, s32 c, s32 n) {
    const u8 *p = s;
    u8 ch = c;
    if (p != NULL) {
        while (n > 0) {
            if (*p == ch) {
                return (void *)p;
            }
            p++;
            n--;
        }
    }
    return NULL;
}
#endif

#if FW_VERSION == 150
extern "C" int sce_paf_private_memcmp(const void *a, const void *b, int n) {
    const unsigned char *p = (const unsigned char *)a, *q = (const unsigned char *)b;
    for (; n > 0; n--, p++, q++) {
        int lt = *p < *q;
        if (*p != *q) return -lt | 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
extern "C" int sce_paf_private_memcmp(const void *a, const void *b, int n) {
    const unsigned char *p = (const unsigned char *)a, *q = (const unsigned char *)b;
    for (; n > 0; n--, p++, q++) {
        if (*p != *q) return (*p < *q) ? -1 : 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_memcmp);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void *func_000C2074(void *d, const void *s, int n);

extern "C" void *sce_paf_private_memcpy(void *d, const void *s, int n) {
    void *r = 0;
    if (d) {
        if ((((int)d | (int)s | n) & 3) == 0) return func_000C2074(d, s, n);
        char *p = d;
        const char *q = s;
        int i = n;
        while (i > 0) { i--; *p++ = *q++; }
        r = d;
    }
    return r;
}

void *sce_paf_private_memmove(void *dst, const void *src, s32 n) {
    u8 *d = dst;
    const u8 *s = src;

    if (dst == NULL) {
        return NULL;
    }
    if (d >= s) {
        while (--n >= 0) {
            d[n] = s[n];
        }
    } else {
        while (n > 0) {
            *d++ = *s++;
            n--;
        }
    }
    return dst;
}

extern "C" void *func_000C20F0(void *d, int c, int n);

extern "C" void *sce_paf_private_memset(void *d, int c, int n) {
    if (d != 0) {
        if (c == 0 && (((int)d | n) & 3) == 0) return func_000C20F0(d, c, n);
        char *p = d;
        int i = n;
        unsigned char uc = c;
        while (i > 0) { i--; *p++ = uc; }
    }
    return d;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_memcpy);

void *sce_paf_private_memmove(void *dst, const void *src, s32 n) {
    u8 *d = dst;
    const u8 *s = src;

    if (dst == NULL) {
        return NULL;
    }
    if (d >= s) {
        while (--n >= 0) {
            d[n] = s[n];
        }
    } else {
        while (n > 0) {
            *d++ = *s++;
            n--;
        }
    }
    return dst;
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_memset);
#endif

#if FW_VERSION >= 150
int func_000F0050(const void *a, const void *b, s32 n) {
    return sce_paf_private_memcmp(a, b, n);
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_bcopy);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_000F006C(const void *src, void *dst, s32 n) {
    sce_paf_private_memmove(dst, src, n);
}
#endif

#if FW_VERSION == 282
void sce_paf_private_bcopy(const void *src, void *dst, s32 n) {
    sce_paf_private_memmove(dst, src, n);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void sce_paf_private_bzero(void *d, int n) {
    sce_paf_private_memset(d, 0, n);
}

void func_000BFC0C(char **pp, s32 c) {
    if (c < 256) {
        *(*pp)++ = c;
    } else {
        **pp = 0;
    }
}

typedef __builtin_va_list pafm_va_list_bb;
struct SnCtx_bb { int lim; int cnt; char *p; };
extern "C" void func_000BFC30(SnCtx_bb *c, int ch);
extern "C" int func_000C2150(void (*cb)(), void *ctx, const char *fmt, pafm_va_list_bb ap);

extern "C" void func_000BFC30(SnCtx_bb *c, int ch) {
    if (ch < 256 && c->cnt < c->lim) { *c->p++ = ch; c->cnt++; } else *c->p = 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_bzero);

void func_000BFC0C(char **pp, s32 c) {
    if (c < 256) {
        *(*pp)++ = c;
    } else {
        **pp = 0;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BFC30);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BE094);
#endif

#if FW_VERSION == 282
void func_000BFC78(struct Unk_func_000BFC78_0 *arg0, s32 arg1) {
    if (arg1 < 0x100) {
        arg0->unk4 = (s32) (arg0->unk4 + 1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" int sce_paf_private_sprintf(char *buf, const char *fmt, ...) {
    pafm_va_list_bb ap;
    __builtin_va_start(ap, fmt);
    char *p = buf;
    return func_000C2150((void (*)())((void (*)(char **, s32))func_000BFC0C), &p, fmt, ap);
}

extern "C" int sce_paf_private_snprintf(char *buf, int n, const char *fmt, ...) {
    pafm_va_list_bb ap;
    __builtin_va_start(ap, fmt);
    SnCtx_bb c;
    c.lim = n - 1;
    c.cnt = 0;
    c.p = buf;
    return func_000C2150((void (*)())func_000BFC30, &c, fmt, ap);
}

extern "C" int sce_paf_private_vsprintf(char *buf, const char *fmt, pafm_va_list_bb ap) {
    char *p = buf;
    return func_000C2150((void (*)())((void (*)(char **, s32))func_000BFC0C), &p, fmt, ap);
}

extern "C" int func_000F01EC(char *buf, int n, const char *fmt, pafm_va_list_bb ap);

extern "C" int func_000F01EC(char *buf, int n, const char *fmt, pafm_va_list_bb ap) {
    SnCtx_bb c;
    c.lim = n - 1;
    c.cnt = 0;
    c.p = buf;
    return func_000C2150((void (*)())func_000BFC30, &c, fmt, ap);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_sprintf);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_snprintf);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_vsprintf);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_vsnprintf);
#endif

#if FW_VERSION >= 150
void func_000BFDB4(void) {
    sce_paf_private_memset(&D_000E984C, 0, 0x2020);
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF780);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" long long sceIoLseek(s32 fd, long long off, s32 whence);
extern "C" s32 sce_paf_private_fseek(ScePafFile *f, s32 off, s32 whence);
static inline s32 paf150_is_empty_mode(const char *mode) {
    return mode == NULL || *mode == '\0';
}
extern "C" void *sce_paf_private_fopen(const char *path, const char *mode) {
    s32 i, ioFlags, rw, fflags;
    ScePafFile *fp;
    if (path == NULL || mode == NULL) return NULL;
    s32 oldState = sceKernelSuspendDispatchThread();
    for (i = 0; i < 10; i++) {
        if ((D_000E984C[i].flags & 0xFF) == 0) break;
    }
    if (i >= 10) {
        sceKernelResumeDispatchThread(oldState);
        return NULL;
    }
    ioFlags = 0;
    if (paf150_is_empty_mode(mode)) {
        sceKernelResumeDispatchThread(oldState);
        return NULL;
    }
    while (sce_paf_private_tolower(*mode) == 'b') mode++;
    switch (sce_paf_private_tolower(*mode)) {
    case 'r': rw = 1; fflags = 0x8000; break;
    case 'w': rw = 2; ioFlags = 0x600; fflags = 0x4000; break;
    case 'a': rw = 2; ioFlags = 0x300; fflags = 0x6000; break;
    default: sceKernelResumeDispatchThread(oldState); return NULL;
    }
    mode++;
    while (sce_paf_private_tolower(*mode) == 'b') mode++;
    if (*mode == '+') { rw |= 3; fflags |= 0xC000; }
    if (rw == 3) ioFlags |= 3;
    else if (rw == 2) ioFlags |= 2;
    else ioFlags |= 1;
    D_000E984C[i].flags = fflags | 1;
    sceKernelResumeDispatchThread(oldState);
    D_000E984C[i].err = 0;
    D_000E984C[i].fd = sceIoOpen((void *)path, ioFlags, 0x180);
    D_000E984C[i].ungot = -1;
    if (D_000E984C[i].flags & 0x2000) sce_paf_private_fseek(&D_000E984C[i], 0, 2);
    else sce_paf_private_fseek(&D_000E984C[i], 0, 0);
    fp = &D_000E984C[i];
    if (fp->fd < 0) {
        sce_paf_private_printf("fopen failed : %s - 0x%x\n", path, fp->fd);
        fp->flags = 0;
        return NULL;
    }
    return fp;
}
#elif FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_fopen);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_000DB550(void) {
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_000DD31C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000BE438);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_fflush);
#endif

#if FW_VERSION >= 150
M2C_UNK func_000C001C(s32 arg0) {
    return 0;
}
#endif

#if FW_VERSION == 282
s32 sce_paf_private_fflush(void) {
    return 0;
}

s32 func_000C002C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 sce_paf_private_fread(char *buf, s32 size, s32 n, ScePafFile *f) {
    char *p = buf;
    if (!f || __builtin_expect(!f->flags, 1)) {
        return 0;
    }
    if (!(f->flags & 0x8000)) {
        f->err |= 1;
        return 0;
    }
    if (f->fd < 0 || f->err != 0) {
        return 0;
    }
    int total = size * n;
    if (total == 0) {
        return 0;
    }
    int got = 0;
    if (f->ungot != -1) {
        *p++ = f->ungot;
        total--;
        got++;
        f->ungot = -1;
    }
    if (total != 0) goto rd;
done:
    return got / size;
rd:
    {
        int r = sceIoRead(f->fd, p, total);
        int pos = sceIoLseek(f->fd, 0, 1);
        if (pos >= 0) f->pos = pos;
        if (r < 0) {
            f->err |= 1;
            return 0;
        }
        got += r;
        if (r < total) f->err |= 2;
    }
    goto done;
}

extern "C" s32 sce_paf_private_fwrite(void *buf, s32 size, s32 n, ScePafFile *f) {
    if (f == 0 || f->flags == 0) {
        return 0;
    }
    if (!(f->flags & 0x4000)) {
        f->err |= 1;
        return 0;
    }
    if (f->fd < 0) {
        return 0;
    }
    if (f->err != 0) {
        return 0;
    }
    s32 bytes = size * n;
    if (bytes == 0) {
        return 0;
    }
    s32 w = sceIoWrite(f->fd, buf, bytes);
    if (w < 0) {
        f->err |= 1;
        return 0;
    }
    return w / size;
}

extern "C" s32 sce_paf_private_fclose(ScePafFile *f) {
    int ret = -1;
    if (f && f->flags) {
        ret = 0;
        if ((f->flags & 0xFF) != 2) {
            int fd = f->fd;
            ret = -1;
            if (fd >= 0) {
                sceIoClose(fd);
                ret = 0;
                fd = -1;
                f->fd = fd;
            }
            f->flags = 0;
        }
    }
    return ret;
}

extern "C" s32 sce_paf_private_fseek(ScePafFile *f, s32 off, s32 whence) {
    if (__builtin_expect(!f || !f->flags || f->fd < 0, 0)) return -1;
    int fd = f->fd;
    f->ungot = -1;
    int p = sceIoLseek(fd, off, whence);
    int r2 = -1;
    if (p >= 0) { f->err &= ~2; f->pos = p; r2 = 0; }
    return r2;
}
#elif FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_fread);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_fwrite);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_fclose);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_fseek);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" int func_000F01EC(char *buf, int n, const char *fmt, __builtin_va_list ap);

extern "C" int sce_paf_private_wprintf(const char *fmt, ...);

extern "C" int sce_paf_private_printf(const char *fmt, ...) { char buf[0x400]; __builtin_va_list ap; __builtin_va_start(ap, fmt); int n = func_000F01EC(buf, 0x400, fmt, ap); if (n > 0) func_000F3954(buf, n); return n; }
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_printf);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" int sce_paf_private_wprintf(const char *fmt, ...) {
    unsigned short wb[0x400]; char b[0x400];
    __builtin_va_list ap; __builtin_va_start(ap, fmt);
    int n = ((int(*)(unsigned short *,int,const char *,__builtin_va_list))func_000C1D84)(wb, 0x400, fmt, ap);
    int i = 0;
    do { b[i] = wb[i]; i++; } while (i < 0x400);
    if (n > 0) func_000F3954(b, n);
    return n;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_wprintf);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 sce_paf_private_fgetc(ScePafFile *fp) {
    char c;
    int r = -1;
    if (__builtin_expect(sce_paf_private_fread(&c, 1, 1, fp) == 1, 1)) {
        r = c;
    }
    return r;
}

extern "C" s32 func_000C038C(s32 c, ScePafFile *f) {
    if (f->ungot != -1) {
        return -1;
    }
    f->ungot = c;
    return c;
}

extern "C" s32 sce_paf_private_fwrite(void *buf, s32 size, s32 n, ScePafFile *f);
extern "C" s32 sce_paf_private_fputc(s32 ch, ScePafFile *fp) {
    char c[2];
    c[0] = ch;
    int r = -1;
    if (__builtin_expect(sce_paf_private_fwrite(c, 1, 1, fp) == 1, 1)) {
        r = c[1];
    }
    return r;
}

extern "C" s32 sce_paf_private_ftell(ScePafFile *f) {
    s32 r = -1;
    if (f != 0 && f->flags != 0 && f->fd >= 0) {
        r = f->ungot;
        if (r != -1) {
            s32 p = f->pos;
            r = (p > 0) ? (p - 1) : 0;
        } else {
            r = f->pos;
        }
    }
    return r;
}
#elif FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_fgetc);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C038C);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_fputc);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_ftell);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000DBA10(struct PafStreamFlags *arg0) {
    if ((arg0 != NULL) && (arg0->unk0 != 0) && (arg0->unk4 >= 0)) {
        arg0->unk8 = 0;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_feof);
#endif

#if FW_VERSION == 282
void func_000C043C(struct Unk_func_000C043C_0 *arg0) {
    if ((arg0 != NULL) && (arg0->unk0 != 0) && (arg0->unk4 >= 0)) {
        arg0->unk8 = 0;
    }
}

s32 sce_paf_private_feof(struct Unk_scePaf_680513D9_0 *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if ((arg0 != NULL) && (arg0->unk0 != 0) && (arg0->unk4 >= 0)) {
        var_v1 = __builtin_allegrex_ext(arg0->unk8, 1, 1);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201
s32 sce_paf_private_ferror(struct Unk_scePaf_0B4C0DB6_0 *arg0) {
    s32 var_v1;

    var_v1 = 1;
    if ((arg0 != NULL) && (arg0->unk0 != 0) && (arg0->unk4 >= 0)) {
        var_v1 = arg0->unk8 & 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 150
extern "C" int func_000C04C4(int *p);
#endif

#if FW_VERSION == 151
extern "C" int func_000C04C4(int *p);
#endif

#if FW_VERSION == 152
extern "C" int func_000C04C4(int *p);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C04C4);

void sce_paf_private_atoi(s32 arg0) {
    sce_paf_private_strtol(arg0, 0, 0xA);
}

void sce_paf_private_atol(s32 arg0) {
    sce_paf_private_strtol(arg0, 0, 0xA);
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_abs);
#endif

#if FW_VERSION == 282
s32 sce_paf_private_abs(s32 arg0) {
    return __builtin_allegrex_max(arg0, -arg0);
}
#endif

#if FW_VERSION == 201
s32 func_000DBB04(s32 arg0) {
    return __builtin_allegrex_max(arg0, -arg0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_rand);

void sce_paf_private_srand(s32 arg0) {
    D_000E1554 = arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C056C);

void sce_paf_private_qsort(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((((arg0 == 0) | (arg3 == 0)) != 0) || (((arg1 == 0) | (arg2 == 0)) != 0)) {

    } else {
        func_000C056C(arg0, arg2, arg3, 0, arg1 - 1);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_bsearch);
#endif

#if FW_VERSION == 151
extern "C" int func_000C08A8(char c);
#endif

#if FW_VERSION == 152
extern "C" int func_000C08A8(char c);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C08A8);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_strcat);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_strchr);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_strcmp);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_strcasecmp);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_strcpy);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C0BD8);

char *func_000DC194(const char *s, int c) {
    c = (char)c;
    if (s == NULL) {
        return NULL;
    }
    do {
        if (*s == c) {
            return (char *)s;
        }
    } while (*s++ != '\0');
    return NULL;
}

char *func_000C0C74(const char *s, char c) {
    const char *p = s;

    if (s == NULL)
        return NULL;
    while (*p++ != '\0')
        ;
    p--;
    do {
        if (*p == c)
            return (char *)p;
    } while (s < p--);
    return NULL;
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_strlen);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_strncat);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_strncmp);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_strncasecmp);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_strncpy);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_strpbrk);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000F1388);
#endif

#if FW_VERSION >= 201
char *sce_paf_private_strrchr(const char *s, char c) {
    const char *p = s;

    if (s == NULL)
        return NULL;
    while (*p++ != '\0')
        ;
    p--;
    do {
        if (*p == c)
            return (char *)p;
    } while (s < p--);
    return NULL;
}

u32 func_000C0FDC(const char *s, const char *set) {
    const char *p = s;
    const char *q;

    for (; *p != '\0'; p++) {
        for (q = set; *q != '\0'; q++) {
            if (*q == *p)
                break;
        }
        if (*q == '\0')
            break;
    }
    return p - s;
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_strstr);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_strtok);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000F14F8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_strtok_r);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_strtol);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_strtoul);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000F17AC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C154C);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_wcschr);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_wcscmp);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_wcscasecmp);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_wcscpy);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C17BC);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_wcslen);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C1860);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_wcsncmp);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000DCE00);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_wcsncpy);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C1AA8);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_wcsrchr);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C1B48);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000DD054);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C1C1C);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C1CF0);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_swprintf);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C1D84);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_setjmp);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C1EE0);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sce_paf_private_longjmp);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C204C);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C2074);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C20F0);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C2150);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF7D4);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DDC9C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DC05C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF7DC);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF9C0);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF9C4);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF9C8);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF9CC);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF9D0);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000DF9F4);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C2AFC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_0010CD84);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C3384);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C33BC);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000DE8A4);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000DE918);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C34F0);
#endif

#if FW_VERSION == 201
void func_000DE9F8(u32 *arg0) {
    *arg0 = sceIoOpen(&D_0010CD84, 3, 0);
}

void func_000F38C4(u32 *arg0) {
    *arg0 = sceIoOpen(&D_0010CD84, 3, 0);
}

void func_000F38FC(s32 *arg0) {
    sceIoClose(*arg0);
    *arg0 = 0;
}

void func_000F3928(s32 *arg0) {
    sceIoClose(*arg0);
    *arg0 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000F3954);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000DEB00);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000F39EC);

void func_000F3A68(void) {
    func_000F39EC(1, 0xFFFF);
}

void func_000F3A88(void) {
    func_000F39EC(0, 0xFFFF);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", get_exp);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C3580);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", reset_static_value);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C3884);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C38B0);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuGetMemory);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", fonttex);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", initList);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000E0270);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000E0290);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000E02B0);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000E02D0);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000E0314);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuInit);

s32 sceGuTerm(void) {
    sceKernelDeleteEventFlag(D_000FDAEC);
    return 0;
}

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000E0340);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000E0380);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000E0394);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000E03EC);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000E0444);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuStart);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuSetDither);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuFinish);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuFinishId);

void sceGuCallMode(s32 arg0) {
    D_000FDB14 = arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C3FD0);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C407C);

void sceGuContinue(void) {
    sceGeContinue();
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuCallList);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C41F4);

s32 func_000C429C(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = D_000FDB04->unkC - (D_000FDB04->unk4 - D_000FDB04->unk0);
    }
    return D_000FDB04->unk4;
}

void func_000C42D0(s32 arg0) {
    D_000FDB04->unk4 = arg0;
}

s32 func_000C42E0(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_000FDB08 != 0) {

    } else {
        var_v0 = sceGeListUpdateStallAddr(D_000FDAB4, ((struct PafGeStall *) D_000FDB04)->stall);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuSync);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuEnable);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuDisable);

s32 sceGuGetAllStatus(void) {
    return __gu_status;
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C4998);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C49C8);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuSetMatrix);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuDrawArray);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuDrawArrayN);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuDrawBezier);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuDrawSpline);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C5328);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuDrawSprite);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuSpriteMode);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuCopyImage);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuClearColor);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuClearStencil);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuClearDepth);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuClear);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuDrawBuffer);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuDrawBufferList);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuDepthBuffer);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuDispBuffer);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuDisplay);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuSwapBuffers);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuViewport);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuDepthRange);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuDepthOffset);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuOffset);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuPatchDivide);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C6188);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuAmbient);

void sceGuColor(s32 arg0) {
    func_000C6288(7, arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C6260);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C6288);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C6324);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C6364);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C63C0);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuFrontFace);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuShadeModel);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuLight);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C6550);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C6578);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C65EC);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuLightColor);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C6798);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuTexMode);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuTexFilter);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuTexFunc);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuTexEnvColor);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuTexWrap);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C6954);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuTexMapMode);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuTexProjMapMode);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C6A80);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuTexImage);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuTexScale);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuTexOffset);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuTexFlush);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C6C40);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuClutMode);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuClutLoad);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C6D04);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C6D74);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuAlphaFunc);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuDepthFunc);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuDepthMask);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuPixelMask);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuScissor);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C6F3C);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C6F7C);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C6FA4);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuBlendFunc);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C7038);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C716C);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGuDebugPrint);

s32 sceGuSetCallback(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg0 != 1) {
        if (arg0 == 4) {
            var_a2 = D_000FDAC0.unk4;
            D_000FDAC0.unk4 = arg1;
        }
    } else {
        var_a2 = D_000FDAC0.unk0;
        D_000FDAC0.unk0 = arg1;
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGumSetMatrixStack);

INCLUDE_RODATA("nonmatchings/pafmini_0BB9C0", D_000E0468);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGumLoadIdentity);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C75A0);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C79CC);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", sceGumPerspective);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C8144);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C84E4);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C8B8C);

INCLUDE_ASM("nonmatchings/pafmini_0BB9C0", func_000C8F88);
#endif
