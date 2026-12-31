/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* compiler[150]: 1.5.1 */
/* cflags[152]: -O2 -fno-merge-constants */
/* cflags[151]: -O2 -fno-merge-constants */
/* cflags[150]: -O2 -fno-merge-constants */
/* cflags[100]: -O2 -fno-merge-constants */

#if FW_VERSION < 200
#define PAF_MALLOC_IMPL 1
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_STDIO_IMPL 1
#endif

#include "common.h"

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_LIBC_IMPL
#endif

#include "paf_decls.h"

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014A044);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014A330);

s32 func_0014A38C(s8 *arg0) {
    s32 var_a1;

    var_a1 = 0;
    if (*arg0 != 0) {
        do {
            var_a1 += 1;
        } while (*(arg0 + var_a1) != 0);
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014A3B4);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014A3E8);

u8 *func_0014A45C(u8 *arg0, u8 *arg1) {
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

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014A47C);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014A4A4);

u32 func_0014A4E8(struct Unk_func_0014A4E8_0 *arg0) {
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

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014A534);

s32 func_0014A56C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1 >= 4) {
        var_v1 = func_0014A614(arg0, arg1, arg2);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014A5A0);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014A614);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014A668);

s32 func_0014A6D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1 == arg3) {
        var_v1 = func_0014A3E8(arg0, arg2, arg1) == 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014A70C);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014A820);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014ABDC);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014ACD8);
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

#if FW_VERSION < 200
extern "C" void func_0014AE78(void);

void func_0014AE78(void) {
    s32 v[2];
    func_001083F0(D_001ABCF8, v);
    sce_paf_private_printf(D_001A17D0, v[0], v[1]);
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014AE78);
#endif

s32 func_0014AEB0(void) {
    void *sp0;
    s32 sp4;
    s32 temp_v0;

    sce_paf_private_getheaparea1(&sp0, &sp4);
    temp_v0 = Heap_Create(0, sp4, sp0);
    D_001ABCF8 = temp_v0;
    return temp_v0;
}

#if FW_VERSION < 200
extern "C" void *func_0010825C(s32, s32, s32, s32);
extern "C" void *func_0014B760(s32, s32, s32, s32);
extern "C" const char D_001A17FC[];

extern "C" M2C_UNK sce_paf_private_malloc(u32 size) {
    if (D_001ABCF8 == 0) {
        func_0014AEB0();
    }
    void *p = (void *) Heap_Alloc((s32) D_001ABCF8, 0, (s32) size);
    if (p == 0) {
        sce_paf_private_printf(D_001A17FC, size);
        ((void (*)(s32)) func_0014AE78)(0);
    }
    return (M2C_UNK) p;
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_malloc);
#endif

#if FW_VERSION < 200
extern "C" M2C_UNK sce_paf_private_memalign(M2C_UNK align, s32 size) {
    if (D_001ABCF8 == 0) {
        func_0014AEB0();
    }
    void *p = func_0010825C((s32) D_001ABCF8, 0, (s32) align, size);
    if (p == 0) {
        sce_paf_private_printf(D_001A17FC, size);
        ((void (*)(s32)) func_0014AE78)(0);
    }
    return (M2C_UNK) p;
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_memalign);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_realloc);
#endif

#if FW_VERSION < 200
extern "C" M2C_UNK func_00107960(s32 align, s32 size) {
    if (D_001ABCF8 == 0) {
        func_0014AEB0();
    }
    void *p = func_0014B760((s32) D_001ABCF8, 0, align, size);
    if (p == 0) {
        sce_paf_private_printf(D_001A17FC, size);
        ((void (*)(s32)) func_0014AE78)(0);
    }
    return (M2C_UNK) p;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_14A044", func_00107960);
#endif

#if FW_VERSION < 200
extern "C" M2C_UNK sce_paf_private_calloc(s32 nmemb, s32 size) {
    s32 total = size * nmemb;
    if (D_001ABCF8 == 0) {
        func_0014AEB0();
    }
    void *p = (void *) Heap_Alloc((s32) D_001ABCF8, 0, total);
    if (p == 0) {
        sce_paf_private_printf(D_001A17FC, total);
        ((void (*)(s32)) func_0014AE78)(0);
    } else {
        sce_paf_private_memset(p, 0, total);
    }
    return (M2C_UNK) p;
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_calloc);
#endif

#if FW_VERSION < 200
extern "C" void sce_paf_private_free(void *ptr) {
    Heap_Free((s32) D_001ABCF8, 0, (s32) ptr);
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_free);
#endif

void sce_paf_private_mtrim(void) {
    if (D_001ABCF8 == 0) {
        func_0014AEB0();
    }
    func_0014B9FC(D_001ABCF8);
}

#if FW_VERSION == 100
void func_00107AF8(s32 arg0, s32 arg1) {
    if (D_001ABCF8 != 0) {

    } else {
        func_0014AEB0();
    }
    func_0014BB0C(D_001ABCF8, arg0, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000F4B48(void) {
    return D_001ABCF8;
}

void func_000F4B54(s32 arg0, s32 arg1) {
    if (D_001ABCF8 != 0) {

    } else {
        func_0014AEB0();
    }
    func_0014BB0C(D_001ABCF8, arg0, arg1);
}
#endif

#if FW_VERSION == 282
s32 func_0014B198(void) {
    return D_001ABCF8;
}

void func_0014B1A4(s32 arg0, s32 arg1) {
    if (D_001ABCF8 != 0) {

    } else {
        func_0014AEB0();
    }
    func_0014BB0C(D_001ABCF8, arg0, arg1);
}
#endif

s32 sce_paf_private_check_leak(void) {
    return 0;
}

#if FW_VERSION < 200
extern "C" void func_0014B20C(void);

void func_0014B20C(void) {
    s32 v[2];
    func_001083F0(D_001ABCFC, v);
    sce_paf_private_printf(D_001A17D0, v[0], v[1]);
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014B20C);
#endif

s32 func_0014B244(void) {
    void *sp0;
    s32 sp4;
    s32 temp_v0;

    sce_paf_private_getheaparea2(&sp0, &sp4);
    temp_v0 = Heap_Create(0, sp4, sp0);
    D_001ABCFC = temp_v0;
    return temp_v0;
}

#if FW_VERSION < 200
extern "C" M2C_UNK sce_paf_private_malloc2(u32 size) {
    if (D_001ABCFC == 0) {
        func_0014B244();
    }
    void *p = (void *) Heap_Alloc((s32) D_001ABCFC, 0, (s32) size);
    if (p == 0) {
        sce_paf_private_printf(D_001A17FC, size);
        ((void (*)(s32)) func_0014B20C)(0);
    }
    return (M2C_UNK) p;
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_malloc2);
#endif

#if FW_VERSION < 200
extern "C" M2C_UNK sce_paf_private_memalign2(s32 align, s32 size) {
    if (D_001ABCFC == 0) {
        func_0014B244();
    }
    void *p = func_0010825C((s32) D_001ABCFC, 0, align, size);
    if (p == 0) {
        sce_paf_private_printf(D_001A17FC, size);
        ((void (*)(s32)) func_0014B20C)(0);
    }
    return (M2C_UNK) p;
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_memalign2);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_14A044", func_000F4D44);
#endif

#if FW_VERSION < 200
extern "C" M2C_UNK func_00107CE8(s32 align, s32 size) {
    if (D_001ABCFC == 0) {
        func_0014B244();
    }
    void *p = func_0014B760((s32) D_001ABCFC, 0, align, size);
    if (p == 0) {
        sce_paf_private_printf(D_001A17FC, size);
        ((void (*)(s32)) func_0014B20C)(0);
    }
    return (M2C_UNK) p;
}

extern "C" M2C_UNK func_00107D7C(s32 nmemb, s32 size) {
    s32 total = size * nmemb;
    if (D_001ABCFC == 0) {
        func_0014B244();
    }
    void *p = (void *) Heap_Alloc((s32) D_001ABCFC, 0, total);
    if (p == 0) {
        sce_paf_private_printf(D_001A17FC, total);
        ((void (*)(s32)) func_0014B20C)(0);
    } else {
        sce_paf_private_memset(p, 0, total);
    }
    return (M2C_UNK) p;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_realloc2);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_14A044", func_000F4DD8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014B428);
#endif

#if FW_VERSION < 200
extern "C" void sce_paf_private_free2(void *ptr) {
    Heap_Free((s32) D_001ABCFC, 0, (s32) ptr);
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_free2);
#endif

void sce_paf_private_mtrim2(void) {
    if (D_001ABCFC == 0) {
        func_0014B244();
    }
    func_0014B9FC(D_001ABCFC);
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000F4EDC_h(void) {
    return D_001ABCFC;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", func_000F4EDC_h);
#endif

#if FW_VERSION == 100
void func_00107E80(s32 arg0, s32 arg1) {
    if (D_001ABCFC != 0) {

    } else {
        func_0014B244();
    }
    func_0014BB0C(D_001ABCFC, arg0, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000F4EE8(s32 arg0, s32 arg1) {
    if (D_001ABCFC != 0) {

    } else {
        func_0014B244();
    }
    func_0014BB0C(D_001ABCFC, arg0, arg1);
}
#endif

#if FW_VERSION == 282
void func_0014B538(s32 arg0, s32 arg1) {
    if (D_001ABCFC != 0) {

    } else {
        func_0014B244();
    }
    func_0014BB0C(D_001ABCFC, arg0, arg1);
}
#endif

s32 sce_paf_private_check_leak2(void) {
    return 0;
}

#if FW_VERSION < 200
extern "C" s32 func_0014BC14(u32, u32 *, s32);
extern "C" void *func_0014C220(u32);
extern "C" void func_0014C6C4(void *);

extern "C" s32 Heap_Create(s32 unused, s32 size, s32 opt) {
    if (__builtin_expect((u32) size >= 0x400, 1)) {
#if FW_VERSION == 100
        D_0013F6FC = sceKernelSuspendDispatchThread();
#else
        s32 oldState = sceKernelSuspendDispatchThread();
#endif
        u32 alloc_sz;
        s32 heap = func_0014BC14((u32) size & ~0x3FF, &alloc_sz, opt);
        if (__builtin_expect(heap != 0, 1)) {
            D_001ABD00 = (PafMallocState *)heap;
            void *p = func_0014C220(alloc_sz);
            ((void (*)(void *)) func_0014C6C4)(p);
            D_001ABD00 = 0;
            D_001ABD08 = 0;
            D_001ABD04 = 0;
        }
#if FW_VERSION == 100
        sceKernelResumeDispatchThread(D_0013F6FC);
#else
        sceKernelResumeDispatchThread(oldState);
#endif
        return heap;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", Heap_Create);
#endif

#if FW_VERSION < 200
s32 Heap_Destroy(void *p) {
    if (p) func_0014BCD8(p);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", Heap_Destroy);
#endif

#if FW_VERSION < 200
extern "C" void *func_0014C220(u32);

s32 Heap_Alloc(s32 heap, s32 flags, s32 size) {
    void *p;
    if (heap != 0) {
#if FW_VERSION == 100
        D_0013F6FC = sceKernelSuspendDispatchThread();
#else
        s32 oldState = sceKernelSuspendDispatchThread();
#endif
        D_001ABD00 = (PafMallocState *)heap;
        p = func_0014C220((u32)size);
        D_001ABD00 = 0;
        D_001ABD08 = 0;
        D_001ABD04 = 0;
        if ((((u32)flags >> 1) & 1) & (p != NULL)) {
            sce_paf_private_memset(p, 0, (u32)size);
        }
#if FW_VERSION == 100
        ((void (*)(s32))sceKernelResumeDispatchThread)(D_0013F6FC);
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

extern "C" void *func_001092E8(void *, u32);

extern "C" void *func_0014B760(int heap, int flags, int oldp, int size) {
    if (heap != 0) {
#if FW_VERSION == 100
        D_0013F6FC = sceKernelSuspendDispatchThread();
#else
        s32 oldState = sceKernelSuspendDispatchThread();
#endif
        D_001ABD00 = (PafMallocState *)heap;
        void *p = func_001092E8((void *)oldp, (u32)size);
        D_001ABD00 = 0;
        D_001ABD08 = 0;
        D_001ABD04 = 0;
        if ((((u32)flags >> 1) & 1) & (p != NULL)) {
            sce_paf_private_memset(p, 0, (u32)size);
        }
#if FW_VERSION == 100
        ((void (*)(s32))sceKernelResumeDispatchThread)(D_0013F6FC);
#else
        ((void (*)(s32))sceKernelResumeDispatchThread)(oldState);
#endif
        return p;
    } else {
        void *p = (void *)func_00107960(oldp, size);
        if ((((u32)flags >> 1) & 1) & (p != NULL)) {
            sce_paf_private_memset(p, 0, (u32)size);
        }
        return p;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", Heap_Alloc);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014B760);
#endif

#if FW_VERSION < 200
void Heap_Free(s32 heap, s32 unused, s32 ptr) {
    if (heap != 0) {
#if FW_VERSION == 100
        D_0013F6FC = sceKernelSuspendDispatchThread();
#else
        s32 oldState = sceKernelSuspendDispatchThread();
#endif
        D_001ABD00 = (PafMallocState *)heap;
        func_0014C6C4((void *)ptr);
        D_001ABD00 = 0;
        D_001ABD08 = 0;
        D_001ABD04 = 0;
#if FW_VERSION == 100
        ((void (*)(s32))sceKernelResumeDispatchThread)(D_0013F6FC);
#else
        ((void (*)(s32))sceKernelResumeDispatchThread)(oldState);
#endif
    } else {
        sce_paf_private_free((void *)ptr);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", Heap_Free);

INCLUDE_ASM("nonmatchings/paf_14A044", Heap_MemAlign);
#endif

#if FW_VERSION < 200
extern "C" void *func_0014CB80(u32, u32);

extern "C" void *func_0010825C(int heap, int flags, int align, int size) {
    if (heap != 0) {
#if FW_VERSION == 100
        D_0013F6FC = sceKernelSuspendDispatchThread();
#else
        s32 oldState = sceKernelSuspendDispatchThread();
#endif
        D_001ABD00 = (PafMallocState *)heap;
        void *p = func_0014CB80((u32)align, (u32)size);
        D_001ABD00 = 0;
        D_001ABD08 = 0;
        D_001ABD04 = 0;
        if ((((u32)flags >> 1) & 1) & (p != NULL)) {
            sce_paf_private_memset(p, 0, (u32)size);
        }
#if FW_VERSION == 100
        ((void (*)(s32))sceKernelResumeDispatchThread)(D_0013F6FC);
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

void func_0014B9FC(s32 heap) {
    if (heap != 0) {
#if FW_VERSION == 100
        D_0013F6FC = sceKernelSuspendDispatchThread();
#else
        s32 oldState = sceKernelSuspendDispatchThread();
#endif
        D_001ABD00 = (PafMallocState *)heap;
        func_0014D0E0(0);
        D_001ABD00 = 0;
        D_001ABD08 = 0;
        D_001ABD04 = 0;
#if FW_VERSION == 100
        ((void (*)(s32))sceKernelResumeDispatchThread)(D_0013F6FC);
#else
        ((void (*)(s32))sceKernelResumeDispatchThread)(oldState);
#endif
    } else {
        sce_paf_private_mtrim();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014B9FC);

INCLUDE_ASM("nonmatchings/paf_14A044", Heap_QueryInfo);
#endif

#if FW_VERSION < 200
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
extern "C" MallInfo40 func_00109B3C(void);

s32 func_001083F0(s32 heap, s32 *out) {
    MallInfo40 info;
    if (__builtin_expect(heap != 0, 1)) {
#if FW_VERSION == 100
        D_0013F6FC = sceKernelSuspendDispatchThread();
#else
        s32 oldState = sceKernelSuspendDispatchThread();
#endif
        D_001ABD00 = (PafMallocState *)heap;
        ((void (*)(MallInfo40 *))func_00109B3C)(&info);
        D_001ABD00 = 0;
        D_001ABD08 = 0;
        D_001ABD04 = 0;
#if FW_VERSION == 100
        ((void (*)(s32))sceKernelResumeDispatchThread)(D_0013F6FC);
#else
        ((void (*)(s32))sceKernelResumeDispatchThread)(oldState);
#endif
    }
    out[0] = info.fordblks;
    out[1] = info.ordblks + info.smblks;
    return 1;
}

extern "C" s32 func_0014BCE0(int, void *);

s32 func_0014BB0C(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = 0;
    if (__builtin_expect(arg0 != 0, 1)) {
#if FW_VERSION == 100
        D_0013F6FC = sceKernelSuspendDispatchThread();
#else
        s32 oldState = sceKernelSuspendDispatchThread();
#endif
        D_001ABD00 = (PafMallocState *)arg0;
        r = func_0014BCE0(arg1, (void *)arg2);
        D_001ABD00 = 0;
        D_001ABD08 = 0;
        D_001ABD04 = 0;
#if FW_VERSION == 100
        sceKernelResumeDispatchThread(D_0013F6FC);
#else
        sceKernelResumeDispatchThread(oldState);
#endif
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014BB0C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_14A044", Heap_CheckMemoryBounds);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION == 282
s32 Heap_CheckMemoryBounds(void) {
    sceKernelResumeDispatchThread(sceKernelSuspendDispatchThread());
    return 0;
}
#endif

#if FW_VERSION == 100
s32 Heap_CheckMemoryBounds(void) {
    s32 temp_v0;

    temp_v0 = sceKernelSuspendDispatchThread();
    D_0013F6FC = temp_v0;
    sceKernelResumeDispatchThread(temp_v0);
    return 0;
}
#endif

#if FW_VERSION < 200
extern "C" u32 func_0014BBD0(u32 sz) {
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
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014BBD0);
#endif

#if FW_VERSION < 200
struct HeapSlot_14BC14 {
    s8 used;
    u8 pad[0x37B];
};
extern HeapSlot_14BC14 D_0013F70C[16];

extern "C" s32 func_0014BC14(u32 a0, u32 *a1, s32 a2) {
    HeapSlot_14BC14 *found = 0;
    for (s32 i = 0; i < 16; i++) {
        if (D_0013F70C[i].used == 0) {
            found = &D_0013F70C[i];
            sce_paf_private_memset(found, 0, sizeof(HeapSlot_14BC14));
            found->used = 1;
            break;
        }
    }
    if (found == 0)
        return 0;
    *(void **)&D_001ABD08 = (void *)a2;
    *(u32 *)&D_001ABD04 = a0;
    *a1 = ((a0 - 0x10) & ~7U) - 4;
    return (s32)found;
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014BC14);
#endif

extern "C" void func_0014BCD8(s8 *arg0) {
    *arg0 = 0;
}

#if FW_VERSION < 200
typedef s32 (*WalkCb)(void *addr, u32 size, u32 count, void *arg);

extern "C" s32 func_0014BCE0(s32 cb_s, void *arg) {
    WalkCb cb = (WalkCb)cb_s;
    PafMallocState *av = D_001ABD00;
    if (av->top == 0) {
        func_0014C808(av);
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
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014BCE0);
#endif

s32 func_0014BE68(s32 arg0) {
    s32 temp_v1;

    if (arg0 == 0) {
        return D_001ABD08;
    }
    if ((D_001ABD04 == 0) || (arg0 != D_001ABD04)) {
        return -1;
    }
    temp_v1 = D_001ABD08;
    D_001ABD04 = 0;
    D_001ABD08 = temp_v1 + arg0;
    return temp_v1;
}

#if FW_VERSION < 200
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

extern "C" void func_0014BEB0(MState102 *m) {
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
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014BEB0);
#endif

#if FW_VERSION < 200
extern "C" void *func_0014BF14(u32 nb, PafMallocState *av) {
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
        func_0014C808(av);
        return func_0014C220(nb - 7);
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
        brk = (char *) func_0014BE68(size);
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
                snd_brk = (char *) func_0014BE68(correction);
                if (snd_brk == (char *) -1) {
                    correction = 0;
                    snd_brk = (char *) func_0014BE68(0);
                } else if (snd_brk < brk) {
                    snd_brk = brk + size;
                    correction = 0;
                    av->flags &= ~1;
                }
            } else {
                if (snd_brk == (char *) -1) {
                    snd_brk = (char *) func_0014BE68(0);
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
                        func_0014C6C4((void *)((u8 *) old_top + 8));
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
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014BF14);
#endif

#if FW_VERSION < 200
#define MA_BIN_AT(av, i) ((PafMallocChunk *)((u8 *)&((av)->bins[(i) * 2]) - 8))
#define MA_UNSORTED(av) MA_BIN_AT(av, 1)
#define MA_CHUNK_AT(p, s) ((PafMallocChunk *)((u8 *)(p) + (s)))
#define MA_MARK_BIN(av, i) ((av)->binmap[(i) >> 5] |= (1U << ((i) & 31)))

extern "C" void *func_0014C220(u32 bytes) {
    PafMallocState *av = D_001ABD00;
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
            func_0014C808(av);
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
        idx = func_0014BBD0(nb);
        if (av->max_fast & 2) {
            func_0014C808(av);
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
                victim_index = func_0014BBD0(size);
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
    return func_0014BF14(nb, av);
}

#undef MA_BIN_AT
#undef MA_UNSORTED
#undef MA_CHUNK_AT
#undef MA_MARK_BIN
#else
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014C220);
#endif

#if FW_VERSION < 200
extern "C" void func_0014C6C4(void *mem) {
    PafMallocState *av = D_001ABD00;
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
                    func_0014C808(av);
                }
            }
        }
    }
}

extern "C" void func_0014C808(PafMallocState *av) {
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
        func_0014BEB0((MState102 *) av);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014C6C4);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014C808);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014B278);
#endif

#if FW_VERSION < 200
extern "C" void *func_001092E8(void *oldmem, u32 bytes) {
    PafMallocState *av = D_001ABD00;
    if (oldmem == 0) {
        return func_0014C220(bytes);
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
                void *newmem = func_0014C220(nb - 7);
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
                    func_0014C6C4(oldmem);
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
            func_0014C6C4((void *)((u8 *) remainder + 8));
        }
        return (void *)((u8 *) newp + 8);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_14A044", func_001092E8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014C920);
#endif

#if FW_VERSION < 200
extern "C" void *func_0014CB80(u32 alignment, u32 bytes) {
    if (alignment <= 8) {
        return func_0014C220(bytes);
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
    void *m = func_0014C220(nb + alignment + 16);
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
        func_0014C6C4(m);
        p = newp;
    }
    return (void *)((u8 *) p + 8);
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014CB80);
#endif

#if FW_VERSION < 200
extern "C" void *func_001096C0(u32 n_elements, u32 elem_size) {
    u32 *mem = (u32 *)func_0014C220(n_elements * elem_size);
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

#if FW_VERSION < 151
extern "C" void func_0010977C(void *p);
#endif

#if FW_VERSION < 200
void func_0010977C(void *p) { func_0014C6C4(p); }

extern "C" s32 func_0014CDBC(s32 a, s32 b, s32 c);

s32 func_0014CDBC(s32 a, s32 b, s32 c) {
    u32 t = b;
    return func_0014CE08(a, &t, 3, c);
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014CDBC);
#endif

#if FW_VERSION < 200
extern "C" void func_0014CDE8(s32 a, s32 b, s32 c);

void func_0014CDE8(s32 a, s32 b, s32 c) { func_0014CE08(a, (u32 *)b, 0, c); }
#else
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014CDE8);
#endif

#if FW_VERSION < 200
#define req2sz_ia(req) (((u32)((req) + 11) < 16) ? 16U : (((u32)((req) + 11)) & ~7U))

extern "C" s32 func_0014CE08(s32 n_elements_s, u32 *sizes, s32 opts, s32 chunks_s) {
    u32 n_elements = (u32)n_elements_s;
    void **chunks = (void **)chunks_s;
    PafMallocState *av = D_001ABD00;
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
        func_0014C808(av);
    }

    if (chunks != 0) {
        if (n_elements == 0) {
            return (s32)chunks;
        }
        marray = chunks;
        array_size = 0;
    } else {
        if (n_elements == 0) {
            return (s32)func_0014C220(0);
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
    mem = func_0014C220(size);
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

#undef req2sz_ia
#else
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014CE08);
#endif

#if FW_VERSION < 200
extern "C" void func_00109A14(s32 a);

void func_00109A14(s32 a) {
    PafMallocState *p = D_001ABD00;
    if (p->max_fast == 0) {
        func_0014C808(p);
    }
    func_0014CB80(p->pagesize, a);
}

void func_00109A6C(u32 sz) {
    PafMallocState *g = D_001ABD00;
    if (g->max_fast == 0) {
        func_0014C808(g);
    }
    u32 ps = g->pagesize;
    func_0014CB80(ps, (sz + ps - 1) & -ps);
}
#endif

s32 func_0014D0E0(s32 arg0) {
    func_0014C808(D_001ABD00);
    return 0;
}

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014BA5C);
#endif

#if FW_VERSION < 200
extern "C" u32 func_00109AF4(s32 mem) {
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

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_14A044", func_00109AF4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014D104);
#endif

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1354);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_14A044", D_00123364);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1454);
#endif

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A14E4);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A15E4);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A16E4);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1758);

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_14A044", D_00135D8C);
#endif

#if FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_14A044", D_00135DC0);
#endif

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A17D0);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A17FC);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_14A044", D_0019520C);
#endif

#if FW_VERSION < 200
extern "C" MallInfo40 func_00109B3C(void) {
    PafMallocState *av = D_001ABD00;
    if (av->top == 0) {
        func_0014C808(av);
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

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_14A044", func_00109B3C);
#endif

#if FW_VERSION < 200
extern "C" void func_00109CB4(void) {
    MallInfo40 mi = func_00109B3C();
    sce_paf_private_printf("max system bytes = %10lu\n", mi.usmblks);
    sce_paf_private_printf("system bytes     = %10lu\n", mi.arena + mi.hblkhd);
    sce_paf_private_printf("in use bytes     = %10lu\n", mi.uordblks + mi.hblkhd);
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A181C);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014D150);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0014D314(s32 param, s32 value) {
    PafMallocState *av = D_001ABD00;
    s32 res = 1;
    func_0014C808(av);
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
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014D314);
#endif

#if FW_VERSION < 200
extern "C" s32 sce_paf_private___assert(const char *file, s32 line, const char *func, const char *expr) {
    sce_paf_private_printf("%s:%d: %s: Assertion `%s' failed.\n", file, line, func, expr);
    __asm__ volatile("nop\n\tnop\n\tbreak 512, 0\n\tnop\n\tnop");
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private___assert);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_toupper);
#endif

#if FW_VERSION < 200
s8 sce_paf_private_toupper(s8 arg0) {
    s8 var_v0;

    var_v0 = arg0;
    if (sce_paf_private_look_ctype_table((s32) arg0) & 2) {
        var_v0 = arg0 - 0x20;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_tolower);
#endif

#if FW_VERSION < 200
s8 sce_paf_private_tolower(s8 arg0) {
    s8 var_v0;

    var_v0 = arg0;
    if (sce_paf_private_look_ctype_table((s32) arg0) & 1) {
        var_v0 = arg0 + 0x20;
    }
    return var_v0;
}

extern s8 D_001A4B70[];
extern "C" s32 sce_paf_private_look_ctype_table(s32 c);
#endif

#if FW_VERSION < 200
s32 sce_paf_private_look_ctype_table(s32 c) { return D_001A4B70[c + 1]; }
#else
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_look_ctype_table);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 *func_00109EEC(void) {
    return &D_00138CC5;
}
#endif

#if FW_VERSION == 100
M2C_UNK *func_00109EEC(void) {
    return &D_00138CC5;
}
#endif

#if FW_VERSION < 270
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

extern "C" double func_0014D504(float x) {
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
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014D504);
#endif

#if FW_VERSION < 270
/* __truncdfsf2: results too small for a normal float become 0, too large ones infinity */

extern "C" float func_0014D564(double x) {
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
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014D564);
#endif

float sce_paf_private_fabsf(float fparg0) {
    float var_f1;

    var_f1 = -fparg0;
    if (!(fparg0 < 0.0f)) {
        var_f1 = fparg0;
    }
    return var_f1;
}

#if FW_VERSION < 200
struct Kf { float v; };
extern "C" float func_0014D754(float x);
extern "C" const Kf D_00135F5C = {1.0f};
extern "C" const Kf D_00135F60 = {-1.570796371f};
extern "C" const Kf D_00135F64 = {1.570796371f};

extern "C" float func_0014D5DC(float x) {
    float d = D_00135F5C.v - x * x;
    if (d < 0.0f) return 0.0f;
    if (d == 0.0f) {
        if (x < 0.0f) return D_00135F60.v;
        return D_00135F64.v;
    }
    return func_0014D754(x / sce_paf_private_sqrtf(d));
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014D5DC);
#endif

#if FW_VERSION < 200
extern "C" const Kf D_00135F68 = {1.0f};
extern "C" const Kf D_00135F6C = {3.141592741f};
extern "C" const Kf D_00135F70 = {1.570796371f};

extern "C" float sce_paf_private_acosf(float x) {
    float d = D_00135F68.v - x * x;
    if (d < 0.0f) return 0.0f;
    if (d == 0.0f) return x < 0.0f ? D_00135F6C.v : 0.0f;
    return D_00135F70.v - func_0014D754(x / sce_paf_private_sqrtf(d));
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_acosf);
#endif

#if FW_VERSION < 200
extern "C" const Kf D_00135F74 = {1.0f};

extern "C" float func_0014D6FC(float x) {
    float xx = x * x;
    float t = 0.0f;
    int i;
    for (i = 10; i > 0; i--) {
        t = (float)(i * i) * xx / ((float)i + (float)i + D_00135F74.v + t);
    }
    t = x / (t + D_00135F74.v);
    return t;
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014D6FC);
#endif

#if FW_VERSION < 200
extern "C" const Kf D_00135F78 = {1.0f};
extern "C" const Kf D_00135F7C = {1.570796371f};
extern "C" const Kf D_00135F80 = {-1.0f};
extern "C" const Kf D_00135F84 = {-1.570796371f};

extern "C" float func_0014D754(float x) {
    if (x > D_00135F78.v) return D_00135F7C.v - func_0014D754(D_00135F78.v / x);
    if (x < D_00135F80.v) return D_00135F84.v - func_0014D754(D_00135F78.v / x);
    return func_0014D6FC(x);
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014D754);
#endif

#if FW_VERSION < 200
extern "C" const Kf D_00135F88 = {-1.570796371f};
extern "C" const Kf D_00135F8C = {1.570796371f};
extern "C" const Kf D_00135F90 = {3.141592741f};

extern "C" float sce_paf_private_atan2f(float y, float x) {
    if (x == 0.0f) {
        if (y < 0.0f) return D_00135F88.v;
        return D_00135F8C.v;
    }
    if (x < 0.0f) {
        if (y < 0.0f) return func_0014D754(y / x) - D_00135F90.v;
        return func_0014D754(y / x) + D_00135F90.v;
    }
    return func_0014D754(y / x);
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_atan2f);
#endif

#if FW_VERSION < 200
extern "C" float func_0014D870(float x) {
    float x2 = x * x;
    float x3 = x2 * x;
    float x5 = x3 * x * x;
    float x7 = x5 * x * x;
    float x9 = x7 * x * x;
    float x11 = x9 * x * x;
    return x - x3 * 0.1666666716f + x5 * 0.008333333768f - x7 * 0.0001984127011f + x9 * 2.755731884e-06f - x11 * 2.505210794e-08f;
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014D870);
#endif

#if FW_VERSION < 200
extern "C" const Kf D_00135FA8 = {3.141592741f};
extern "C" const Kf D_00135FAC = {6.283185482f};
extern "C" const Kf D_00135FB0 = {-3.141592741f};
extern "C" const Kf D_00135FB4 = {1.570796371f};
extern "C" const Kf D_00135FB8 = {1.0f};
extern "C" const Kf D_00135FBC = {-1.570796371f};
extern "C" const Kf D_00135FC0 = {-1.0f};

extern "C" float sce_paf_private_sinf(float x) {
    if (x > D_00135FA8.v) {
        do { x -= D_00135FAC.v; } while (x > D_00135FA8.v);
    }
    if (x < D_00135FB0.v) {
        do { x += D_00135FAC.v; } while (x < D_00135FB0.v);
    }
    if (x == 0.0f) return 0.0f;
    if (x == D_00135FB4.v) goto one;
    if (x == D_00135FBC.v) goto mone;
    if (sce_paf_private_fabsf(x) < D_00135FB4.v) return func_0014D870(x);
    {
        float b;
        if (x < 0.0f) b = D_00135FB0.v; else b = D_00135FA8.v;
        return func_0014D870(b - x);
    }
mone:
    return D_00135FC0.v;
one:
    return D_00135FB8.v;
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_sinf);
#endif

#if FW_VERSION < 200
extern "C" const Kf D_00135FC4 = {3.141592741f};
extern "C" const Kf D_00135FC8 = {6.283185482f};
extern "C" const Kf D_00135FCC = {-3.141592741f};
extern "C" const Kf D_00135FD0 = {1.0f};
extern "C" const Kf D_00135FD4 = {1.570796371f};
extern "C" const Kf D_00135FD8 = {-1.570796371f};

extern "C" float sce_paf_private_cosf(float x) {
    while (x > D_00135FC4.v) x -= D_00135FC8.v;
    while (x < D_00135FCC.v) x += D_00135FC8.v;
    if (x == 0.0f) goto one;
    if (x == D_00135FD4.v || x == D_00135FD8.v) return 0.0f;
    if (x < 0.0f) x = x + D_00135FD4.v; else x = D_00135FD4.v - x;
    return func_0014D870(x);
one:
    return D_00135FD0.v;
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_cosf);
#endif

#if FW_VERSION < 200
float sce_paf_private_tanf(float x) {
    return sce_paf_private_sinf(x) / sce_paf_private_cosf(x);
}
#else
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_tanf);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_sqrtf);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1980);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_logf);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_ceilf);
#endif

#if FW_VERSION == 151
extern "C" const Kf D_00121AB0 = {1.0f};

extern "C" float func_0010A634(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        if (x - t > 0.0f) r = t + D_00121AB0.v;
        else r = t;
    } else {
        r = t;
    }
    return r;
}
#endif

#if FW_VERSION == 150
extern "C" const Kf D_00123930 = {1.0f};

extern "C" float func_0010A634(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        if (x - t > 0.0f) r = t + D_00123930.v;
        else r = t;
    } else {
        r = t;
    }
    return r;
}
#endif

#if FW_VERSION == 152
extern "C" const Kf D_001242B0 = {1.0f};

extern "C" float func_0010A634(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        if (x - t > 0.0f) r = t + D_001242B0.v;
        else r = t;
    } else {
        r = t;
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" float func_0014DD34(float x) {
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

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014DD34);
#endif

#if FW_VERSION == 151
extern "C" const Kf D_00121AB8 = {1.0f};
extern "C" const Kf D_00121ABC = {2.718281746f};

extern "C" float func_0014DD80(float x) {
    if (x < 0.0f) return D_00121AB8.v / func_0014DD80(-x);
    if (x < D_00121AB8.v) return func_0014DD34(x);
    int n = (int)x;
    float r = D_00121AB8.v;
    for (int i = 0; i < n; i++) r *= D_00121ABC.v;
    return r * func_0014DD34(x - (float)n);
}
#endif

#if FW_VERSION == 150
extern "C" const Kf D_00123938 = {1.0f};
extern "C" const Kf D_0012393C = {2.718281746f};

extern "C" float func_0014DD80(float x) {
    if (x < 0.0f) return D_00123938.v / func_0014DD80(-x);
    if (x < D_00123938.v) return func_0014DD34(x);
    int n = (int)x;
    float r = D_00123938.v;
    for (int i = 0; i < n; i++) r *= D_0012393C.v;
    return r * func_0014DD34(x - (float)n);
}
#endif

#if FW_VERSION == 152
extern "C" const Kf D_001242B8 = {1.0f};
extern "C" const Kf D_001242BC = {2.718281746f};

extern "C" float func_0014DD80(float x) {
    if (x < 0.0f) return D_001242B8.v / func_0014DD80(-x);
    if (x < D_001242B8.v) return func_0014DD34(x);
    int n = (int)x;
    float r = D_001242B8.v;
    for (int i = 0; i < n; i++) r *= D_001242BC.v;
    return r * func_0014DD34(x - (float)n);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014DD80);
#endif

#if FW_VERSION == 151
extern "C" const Kf D_00121AC0 = {1.0f};

extern "C" float sce_paf_private_floorf(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        r = t;
    } else {
        if (x - t < 0.0f) r = t - D_00121AC0.v;
        else r = t;
    }
    return r;
}
#endif

#if FW_VERSION == 150
extern "C" const Kf D_00123940 = {1.0f};

extern "C" float sce_paf_private_floorf(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        r = t;
    } else {
        if (x - t < 0.0f) r = t - D_00123940.v;
        else r = t;
    }
    return r;
}
#endif

#if FW_VERSION == 152
extern "C" const Kf D_001242C0 = {1.0f};

extern "C" float sce_paf_private_floorf(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        r = t;
    } else {
        if (x - t < 0.0f) r = t - D_001242C0.v;
        else r = t;
    }
    return r;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_floorf);
#endif

#if FW_VERSION == 151
extern "C" const Kf D_00121AC4 = {0.5f};
extern "C" const Kf D_00121AC8 = {1.0f};
extern "C" const Kf D_00121ACC = {-0.5f};

extern "C" float func_0014DE90(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        if (x - t >= D_00121AC4.v) r = t + D_00121AC8.v;
        else r = t;
    } else {
        if (x - t <= D_00121ACC.v) r = t - D_00121AC8.v;
        else r = t;
    }
    return r;
}
#endif

#if FW_VERSION == 150
extern "C" const Kf D_00123944 = {0.5f};
extern "C" const Kf D_00123948 = {1.0f};
extern "C" const Kf D_0012394C = {-0.5f};

extern "C" float func_0014DE90(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        if (x - t >= D_00123944.v) r = t + D_00123948.v;
        else r = t;
    } else {
        if (x - t <= D_0012394C.v) r = t - D_00123948.v;
        else r = t;
    }
    return r;
}
#endif

#if FW_VERSION == 152
extern "C" const Kf D_001242C4 = {0.5f};
extern "C" const Kf D_001242C8 = {1.0f};
extern "C" const Kf D_001242CC = {-0.5f};

extern "C" float func_0014DE90(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        if (x - t >= D_001242C4.v) r = t + D_001242C8.v;
        else r = t;
    } else {
        if (x - t <= D_001242CC.v) r = t - D_001242C8.v;
        else r = t;
    }
    return r;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014DE90);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_powf);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A15E0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A0450);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_14A044", D_0019F480);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_14A044", D_0019B900);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_14A044", D_00199DC0);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_memchr);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_14A044", D_00195D00);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_14A044", D_001953C0);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_14A044", D_001242D4);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_14A044", D_00121AD4);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_14A044", D_00123954);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void *func_0010A93C(const void *s, s32 c, s32 n) {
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
extern "C" s32 sce_paf_private_memcmp(const void *a, const void *b, s32 n) {
    const unsigned char *p = (const unsigned char *)a, *q = (const unsigned char *)b;
    for (; n > 0; n--, p++, q++) {
        int lt = *p < *q;
        if (*p != *q) return -lt | 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
extern "C" s32 sce_paf_private_memcmp(const void *a, const void *b, s32 n) {
    const unsigned char *p = (const unsigned char *)a, *q = (const unsigned char *)b;
    for (; n > 0; n--, p++, q++) {
        if (*p != *q) return (*p < *q) ? -1 : 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_memcmp);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void *func_00150844(void *d, const void *s, int n);

extern "C" void *sce_paf_private_memcpy(void *d, const void *s, int n) {
    void *r = 0;
    if (d) {
        if ((((int)d | (int)s | n) & 3) == 0) return func_00150844(d, s, n);
        char *p = d;
        const char *q = s;
        int i = n;
        while (i > 0) { i--; *p++ = *q++; }
        r = d;
    }
    return r;
}

extern "C" void *sce_paf_private_memmove(void *dst, const void *src, s32 n) {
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

extern "C" void *func_001508C0(void *d, int c, int n);

extern "C" void *sce_paf_private_memset(void *d, int c, int n) {
    if (d != 0) {
        if (c == 0 && (((int)d | n) & 3) == 0) return func_001508C0(d, c, n);
        char *p = d;
        int i = n;
        unsigned char uc = c;
        while (i > 0) { i--; *p++ = uc; }
    }
    return d;
}

extern "C" s32 func_0010AB00(const void *a, const void *b, s32 n) {
    return sce_paf_private_memcmp(a, b, n);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_memcpy);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_memmove);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_memset);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0010AB00);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_bcopy);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_0010AB1C(const void *src, void *dst, s32 n) {
    sce_paf_private_memmove(dst, src, n);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
void func_0010AB1C(s32 arg0, s32 arg1) {
    sce_paf_private_memmove(arg1, arg0);
}
#endif

#if FW_VERSION == 282
void sce_paf_private_bcopy(s32 arg0, M2C_UNK arg1) {
    sce_paf_private_memmove(arg1, arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void sce_paf_private_bzero(void *d, int n) {
    sce_paf_private_memset(d, 0, n);
}

void func_0014E290(char **pp, s32 c) {
    if (c < 256) {
        *(*pp)++ = c;
    } else {
        **pp = 0;
    }
}

typedef __builtin_va_list paf_va_list_14;
struct SnCtx_14 { int lim; int cnt; char *p; };
extern "C" void func_0014E2B4(SnCtx_14 *c, int ch);
extern "C" int func_00150920(void (*cb)(), void *ctx, const char *fmt, paf_va_list_14 ap);

extern "C" void func_0014E2B4(SnCtx_14 *c, int ch) {
    if (ch < 256 && c->cnt < c->lim) { *c->p++ = ch; c->cnt++; } else *c->p = 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_bzero);

void func_0014E290(char **pp, s32 c) {
    if (c < 256) {
        *(*pp)++ = c;
    } else {
        **pp = 0;
    }
}

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014E2B4);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_14A044", func_001459D4);
#endif

#if FW_VERSION == 282
void func_0014E2FC(struct Unk_func_0014E2FC_0 *arg0, s32 arg1) {
    if (arg1 < 0x100) {
        arg0->unk4 = (s32) (arg0->unk4 + 1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int sce_paf_private_sprintf(char *buf, const char *fmt, ...) {
    paf_va_list_14 ap;
    __builtin_va_start(ap, fmt);
    char *p = buf;
    return func_00150920((void (*)())((void (*)(char **, s32))func_0014E290), &p, fmt, ap);
}

extern "C" int sce_paf_private_snprintf(char *buf, int n, const char *fmt, ...) {
    paf_va_list_14 ap;
    __builtin_va_start(ap, fmt);
    SnCtx_14 c;
    c.lim = n - 1;
    c.cnt = 0;
    c.p = buf;
    return func_00150920((void (*)())func_0014E2B4, &c, fmt, ap);
}

extern "C" int sce_paf_private_vsprintf(char *buf, const char *fmt, paf_va_list_14 ap) {
    char *p = buf;
    return func_00150920((void (*)())((void (*)(char **, s32))func_0014E290), &p, fmt, ap);
}

extern "C" int func_0010AC9C(char *buf, int n, const char *fmt, paf_va_list_14 ap);

extern "C" int func_0010AC9C(char *buf, int n, const char *fmt, paf_va_list_14 ap) {
    SnCtx_14 c;
    c.lim = n - 1;
    c.cnt = 0;
    c.p = buf;
    return func_00150920((void (*)())func_0014E2B4, &c, fmt, ap);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_sprintf);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_snprintf);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_vsprintf);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_vsnprintf);
#endif

#if FW_VERSION >= 150
void func_0014E438(void) {
    sce_paf_private_memset(&D_001AF50C, 0, 0x2020);
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A19D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
    for (i = 0; i < 20; i++) {
        if ((D_001AF50C[i].flags & 0xFF) == 0) break;
    }
    if (i >= 20) {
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
    D_001AF50C[i].flags = fflags | 1;
    sceKernelResumeDispatchThread(oldState);
    D_001AF50C[i].err = 0;
    D_001AF50C[i].fd = sceIoOpen((void *)path, ioFlags, 0x180);
    D_001AF50C[i].ungot = -1;
    if (D_001AF50C[i].flags & 0x2000) sce_paf_private_fseek(&D_001AF50C[i], 0, 2);
    else sce_paf_private_fseek(&D_001AF50C[i], 0, 0);
    fp = &D_001AF50C[i];
    if (fp->fd < 0) {
        sce_paf_private_printf("fopen failed : %s - 0x%x\n", path, fp->fd);
        fp->flags = 0;
        return NULL;
    }
    return fp;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_fopen);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
extern "C" s32 func_000F6190(void) {
    return 0;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_000F7FDC(void) {
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_14A044", func_00145D78);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_fflush);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_0010AF44(void) {
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014E6A0);

s32 sce_paf_private_fflush(void) {
    return 0;
}

s32 func_0014E7FC(void) {
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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

extern "C" s32 sce_paf_private_printf(const char *fmt, ...) {
    return 0;
}

extern "C" s32 sce_paf_private_wprintf(const u16 *fmt, ...) {
    return 0;
}

extern "C" s32 sce_paf_private_fgetc(ScePafFile *fp) {
    char c;
    int r = -1;
    if (__builtin_expect(sce_paf_private_fread(&c, 1, 1, fp) == 1, 1)) {
        r = c;
    }
    return r;
}

extern "C" s32 func_0014EB5C(s32 c, ScePafFile *f) {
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_fread);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_fwrite);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_fclose);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_fseek);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_printf);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_wprintf);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_fgetc);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014EB5C);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_fputc);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_ftell);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
void func_000F65AC(struct PafStreamFlags *arg0) {
    if ((arg0 != NULL) && (arg0->unk0 != 0) && (arg0->unk4 >= 0)) {
        arg0->unk8 = 0;
    }
}
#endif

#if FW_VERSION == 282
void func_0014EC0C(struct Unk_func_0014EC0C_0 *arg0) {
    if ((arg0 != NULL) && (arg0->unk0 != 0) && (arg0->unk4 >= 0)) {
        arg0->unk8 = 0;
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_feof);
#endif

#if FW_VERSION == 282
s32 sce_paf_private_feof(struct Unk_scePaf_680513D9_0 *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if ((arg0 != NULL) && (arg0->unk0 != 0) && (arg0->unk4 >= 0)) {
        var_v1 = __builtin_allegrex_ext(arg0->unk8, 1, 1);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_ferror);
#endif

#if FW_VERSION == 282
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
extern "C" int func_0014EC94(int *p);
#endif

#if FW_VERSION == 151
extern "C" int func_0014EC94(int *p);
#endif

#if FW_VERSION == 152
extern "C" int func_0014EC94(int *p);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014EC94);

void sce_paf_private_atoi(s32 arg0) {
    sce_paf_private_strtol(arg0, 0, 0xA);
}

void sce_paf_private_atol(s32 arg0) {
    sce_paf_private_strtol(arg0, 0, 0xA);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_abs);
#endif

#if FW_VERSION == 282
s32 sce_paf_private_abs(s32 arg0) {
    return __builtin_allegrex_max(arg0, -arg0);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
s32 func_000F66A0(s32 arg0) {
    return __builtin_allegrex_max(arg0, -arg0);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_rand);

void sce_paf_private_srand(s32 arg0) {
    D_001A4BF4 = arg0;
}

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014ED3C);

void sce_paf_private_qsort(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((((arg0 == 0) | (arg3 == 0)) != 0) || (((arg1 == 0) | (arg2 == 0)) != 0)) {

    } else {
        func_0014ED3C(arg0, arg2, arg3, 0, arg1 - 1);
    }
}

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_bsearch);
#endif

#if FW_VERSION == 151
extern "C" int func_0014F078(char c);
#endif

#if FW_VERSION == 152
extern "C" int func_0014F078(char c);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014F078);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_strcat);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_strchr);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_strcmp);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_strcasecmp);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_strcpy);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014F3A8);

INCLUDE_ASM("nonmatchings/paf_14A044", func_000F6D30);

char *func_0014F444(const char *s, char c) {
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

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_strlen);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_strncat);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_strncmp);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_strncasecmp);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_strncpy);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_strpbrk);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_14A044", func_0010BE38);
#endif

#if FW_VERSION >= 200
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

u32 func_0014F7AC(const char *s, const char *set) {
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

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_strstr);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_strtok);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_14A044", func_0010BFA8);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_strtok_r);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_strtol);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_strtoul);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_14A044", func_0010C25C);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_14A044", func_0014FD1C);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_wcschr);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_wcscmp);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_wcscasecmp);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_wcscpy);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0014FF8C);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_wcslen);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00150030);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_wcsncmp);

INCLUDE_ASM("nonmatchings/paf_14A044", func_000F799C);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_wcsncpy);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00150278);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_wcsrchr);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00150318);

INCLUDE_ASM("nonmatchings/paf_14A044", func_000F7BF0);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001503EC);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001504C0);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_swprintf);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00150554);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_setjmp);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001506B0);

INCLUDE_ASM("nonmatchings/paf_14A044", sce_paf_private_longjmp);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0015081C);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00150844);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001508C0);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00150920);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1A2C);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1644);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A04B4);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_14A044", D_0019F4E4);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_14A044", D_0019B964);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_14A044", D_00199E24);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_14A044", D_00195D64);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_14A044", D_00195424);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1A34);
#endif

#if FW_VERSION >= 200
INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1C18);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1C1C);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1C20);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1C24);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1C28);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1C4C);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001512CC);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00151B54);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00151B8C);

INCLUDE_ASM("nonmatchings/paf_14A044", func_000F9440);

INCLUDE_ASM("nonmatchings/paf_14A044", func_000F94B4);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00151CC0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_14A044", func_00151D28);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00151D6C);

INCLUDE_ASM("nonmatchings/paf_14A044", sceGmoModelSetPictureManager);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00151DB4);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00151DE8);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00151E1C);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00151E44);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00151E6C);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00151EA8);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1E54);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1E60);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1E70);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1E80);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00151EE4);

void func_00152108(struct Unk_func_00152108_0 *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (temp_v0 = arg0->unk10 - 1, arg0->unk10 = temp_v0, (temp_v0 != 0))) {

    } else {
        func_00152A7C();
        func_0015A118(arg0);
        func_00151E1C(arg0);
    }
}

INCLUDE_ASM("nonmatchings/paf_14A044", func_0015215C);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00152608);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001526A8);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00152A7C);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00152C00);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00152CB8);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00152D54);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00152E28);

s32 func_00152E80(s32 arg0) {
    return (arg0 == 0) ? 0 : (arg0 + 0x50);
}

INCLUDE_ASM("nonmatchings/paf_14A044", func_00152E8C);

s32 func_00152EC0(struct Unk_func_00152EC0_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk40;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_14A044", func_00152ED4);

s32 func_00152F40(struct Unk_func_00152F40_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((arg0->unk14 & 8) == 0) ? 0 : ((u8 *)arg0 + 0x100);
    }
    return var_v0;
}

void func_00152F64(struct Unk_func_00152F64_0 *arg0, s32 arg1, s32 arg2) {
    if (arg0 != NULL) {
        arg0->unk90 = (s32) ((arg0->unk90 & ~arg1) | (arg1 & arg2));
    }
}

s32 func_00152F88(struct Unk_func_00152F88_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk90;
    }
    return var_v0;
}

void func_00152F9C(struct Unk_func_00152F9C_0 *arg0, s32 arg1, s32 arg2) {
    if (arg0 != NULL) {
        arg0->unk94 = (s32) ((arg0->unk94 & ~arg1) | (arg1 & arg2));
    }
}

s32 func_00152FC0(struct Unk_func_00152FC0_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk94;
    }
    return var_v0;
}

s32 func_00152FD4(struct Unk_func_00152FD4_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((arg0->unk14 & 1) == 0) ? 0 : ((u8 *)arg0 + 0x98);
    }
    return var_v0;
}

s32 func_00152FF8(struct Unk_func_00152FF8_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((arg0->unk14 & 2) == 0) ? 0 : ((u8 *)arg0 + 0xB0);
    }
    return var_v0;
}

s32 func_0015301C(struct Unk_func_0015301C_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((arg0->unk14 & 4) == 0) ? 0 : ((u8 *)arg0 + 0xF0);
    }
    return var_v0;
}

s32 func_00153040(struct Unk_func_00153040_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk2C;
    }
    return var_v0;
}

s32 func_00153054(struct Unk_func_00153054_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk30;
    }
    return var_v0;
}

s32 func_00153068(struct Unk_func_00153068_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk34;
    }
    return var_v0;
}

s32 func_0015307C(struct Unk_func_0015307C_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk38;
    }
    return var_v0;
}

s32 func_00153090(struct Unk_func_00153090_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk3C;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_14A044", func_001530A4);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001530D4);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00153104);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00153134);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00153164);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00153194);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0015322C);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001532C4);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0015335C);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001533F4);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0015348C);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1EDC);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1EE8);

INCLUDE_RODATA("nonmatchings/paf_14A044", D_001A1F24);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001535F8);

void func_0015383C(struct Unk_func_0015383C_0 *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (temp_v0 = arg0->unk14 - 1, arg0->unk14 = temp_v0, (temp_v0 != 0))) {

    } else {
        func_00153FA4();
        func_0015A118(arg0);
        func_00151E1C(arg0);
    }
}

INCLUDE_ASM("nonmatchings/paf_14A044", func_00153890);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00153B18);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00153FA4);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00154020);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0015406C);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001541D4);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0015432C);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00154564);

s32 func_00154584(struct Unk_func_00154584_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk8;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_14A044", func_00154598);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00154718);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001549BC);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00154AD0);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00154D0C);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00154D90);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00154E14);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00154EA4);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00154F30);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00154FF0);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001550C8);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00155100);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00155138);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001551DC);

INCLUDE_ASM("nonmatchings/paf_14A044", func_0015529C);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001553B0);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001554C0);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001556A4);

void func_0015573C(struct Unk_func_0015573C_0 *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (temp_v0 = arg0->unk14 - 1, arg0->unk14 = temp_v0, (temp_v0 != 0))) {

    } else {
        func_00155938();
        func_0015A118(arg0);
        func_00151E1C(arg0);
    }
}

void *func_00155790(struct Unk_func_00155790_0 *arg0) {
    void *var_v1;

    var_v1 = NULL;
    if (arg0 != NULL) {
        var_v1 = arg0;
        arg0->unk14 = (s32) (arg0->unk14 + 1);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/paf_14A044", func_001557B0);

INCLUDE_ASM("nonmatchings/paf_14A044", func_00155938);

INCLUDE_ASM("nonmatchings/paf_14A044", func_001559EC);
#endif
