/* cflags[201,250,260]: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[150]: -O2 -frename-registers */
/* cflags[100,102,103]: -O2 */
/* cflags[152]: -O2 -frename-registers */
#include "common.h"
#include "exceptionman_decls.h"

#if FW_VERSION <= 152
extern char excVecEnd[];
#endif

#if FW_VERSION < 150
#define DEFAULT_EXC_HDLR func_000006F8
#define EXC_INIT_POOL func_000004E8
#elif FW_VERSION == 150
#define DEFAULT_EXC_HDLR (&func_00000A28)
#define EXC_INIT_POOL func_000004E8
#define EXC_ALLOC func_000004AC
#define EXC_FREE func_00000570
#define EXC_REBUILD func_00000470
extern char func_00000A18[];
extern char excVec2End[];
#elif FW_VERSION == 152
#define DEFAULT_EXC_HDLR (&func_00000A28)
#define EXC_INIT_POOL func_0000052C
#define EXC_ALLOC func_000004F0
#define EXC_FREE func_00000514
#define EXC_REBUILD func_00000414
extern char func_00000A18[];
extern char excVec2End[];
extern void func_00000414(void);
extern void func_0000052C(void);
#endif

#if FW_VERSION <= 152
s32 module_bootstart(void) {
    s32 intr = func_00000A80();
    s32 i;
    u32 *src;
    u32 *end;
    u32 *dst;
    s32 v;

    for (i = 0; i < 32; i++)
        ExcepManCB.hdlr2[i] = NULL;
    ExcepManCB.defaultHdlr = NULL;
    EXC_INIT_POOL();
    asm volatile("ctc0 $0, $25");
    func_000005C0(&ExcepManCB);
#if FW_VERSION == 150 || FW_VERSION == 152
    dst = (u32 *)0xBFC01000;
    src = (u32 *)func_00000A18;
    end = (u32 *)excVec2End;
    for (; src < end; src++, dst++)
        *dst = *src;
#endif
    dst = (u32 *)0xBFC00000;
    asm volatile("mfc0 %0, $22" : "=r"(v));
    if (v == 1) {
        dst = (u32 *)((u8 *)dst + ((u32)excVecEnd - (u32)func_000006B8));
        src = (u32 *)func_000006C8;
        end = (u32 *)func_000006D8;
    } else {
        src = (u32 *)func_000006B8;
        end = (u32 *)excVecEnd;
    }
    for (; src < end; src++, dst++)
        *dst = *src;
    sceKernelRegisterDefaultExceptionHandler((SceExceptionHandler *)DEFAULT_EXC_HDLR);
    func_00000B20();
    func_00000AAC(intr);
    return 0;
}
#if FW_VERSION == 150 || FW_VERSION == 152
s32 sceKernelRegisterPriorityExceptionHandler(s32 n, s32 prio, SceExceptionHandler *func) {
    s32 intr = func_00000A80();
    SceExceptionHandler *ex;
    SceExceptionHandler *prev;
    SceExceptionHandler *cur;
    SceExceptionHandler *next;

    if (func->next != NULL) {
        func_00000AAC(intr);
        return 0x80020034;
    }
    if ((u32)n >= 32) {
        func_00000AAC(intr);
        return 0x80020032;
    }
    prio &= 3;
    ex = EXC_ALLOC();
    ex->cb = ((u32)func & ~3) | prio;
    prev = (SceExceptionHandler *)&ExcepManCB.hdlr2[n];
    cur = prev->next;
    if (cur == NULL)
        goto found;
    for (;;) {
        if ((s32)(cur->cb & 3) >= prio)
            goto found;
        next = cur->next;
        prev = cur;
        if (next == NULL)
            break;
        cur = next;
    }
    cur = NULL;
found:
    ex->next = cur;
    prev->next = ex;
    EXC_REBUILD();
    func_00000AAC(intr);
    return 0;
}

s32 sceKernelRegisterDefaultExceptionHandler(SceExceptionHandler *func) {
    s32 intr = func_00000A80();
    SceExceptions *cb;

    if (func->next != NULL) {
        func_00000AAC(intr);
        return 0x80020034;
    }
    if ((char *)func == (char *)DEFAULT_EXC_HDLR && (cb = &ExcepManCB, cb->defaultHdlr != NULL)) {
        func_00000AAC(intr);
        return 0x80020034;
    }
    cb = &ExcepManCB;
    func->next = cb->defaultHdlr;
    cb->defaultHdlr = (SceExceptionHandler *)((u8 *)func + 8);
    EXC_REBUILD();
    func_00000AAC(intr);
    return 0;
}

s32 sceKernelReleaseExceptionHandler(s32 n, SceExceptionHandler *func) {
    s32 intr = func_00000A80();
    SceExceptionHandler *prev;
    SceExceptionHandler *ex;
    SceExceptionHandler *h;
    SceExceptionHandler *next;

    if ((u32)n >= 32) {
        func_00000AAC(intr);
        return 0x80020032;
    }
    prev = (SceExceptionHandler *)&ExcepManCB.hdlr2[n];
    ex = prev->next;
    if (ex == NULL)
        goto notfound;
    for (;;) {
        h = (SceExceptionHandler *)(ex->cb & ~3);
        if (h == func)
            goto found;
        next = ex->next;
        prev = ex;
        if (next == NULL)
            goto notfound;
        ex = next;
    }
notfound:
    func_00000AAC(intr);
    return 0x80020033;
found:
    {
        SceExceptionHandler *next2 = ex->next;
        h->next = NULL;
        prev->next = next2;
    }
    EXC_FREE(ex);
    EXC_REBUILD();
    func_00000AAC(intr);
    return 0;
}

s32 sceKernelReleaseDefaultExceptionHandler(SceExceptionHandler *func) {
    s32 intr = func_00000A80();
    u8 *actual = (u8 *)func + 8;
    SceExceptionHandler *ex;

    if ((char *)func != (char *)DEFAULT_EXC_HDLR) {
        ex = (SceExceptionHandler *)&ExcepManCB.defaultHdlr;
        while (ex->next != NULL) {
            if ((u8 *)ex->next == actual)
                goto found;
            ex = (SceExceptionHandler *)((u8 *)ex->next - 8);
        }
    }
    func_00000AAC(intr);
    return 0x80020033;
found:
    ex->next = ((SceExceptionHandler *)(actual - 8))->next;
    ((SceExceptionHandler *)(actual - 8))->next = NULL;
    EXC_REBUILD();
    func_00000AAC(intr);
    return 0;
}
#endif
#else
INCLUDE_ASM("nonmatchings/exceptionman", module_bootstart);

INCLUDE_ASM("nonmatchings/exceptionman", sceKernelRegisterPriorityExceptionHandler);

INCLUDE_ASM("nonmatchings/exceptionman", sceKernelRegisterDefaultExceptionHandler);

INCLUDE_ASM("nonmatchings/exceptionman", sceKernelReleaseExceptionHandler);

INCLUDE_ASM("nonmatchings/exceptionman", sceKernelReleaseDefaultExceptionHandler);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/exceptionman", func_00000414);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/exceptionman", func_00000470);
#endif

#if FW_VERSION == 152
SceExceptionHandler *func_000004F0(void)
{
    SceExceptionHandler *ex = ExcepManCB.curPool;
    if (ex != NULL)
        ExcepManCB.curPool = ex->next;
    return ex;
}
#endif

#if FW_VERSION == 150
SceExceptionHandler *func_000004AC(void)
{
    SceExceptionHandler *ex = ExcepManCB.curPool;
    if (ex != NULL)
        ExcepManCB.curPool = ex->next;
    return ex;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/exceptionman", func_000004F0);
#endif

#if FW_VERSION == 152
void func_00000514(SceExceptionHandler *ex)
{
    ex->next = ExcepManCB.curPool;
    ExcepManCB.curPool = ex;
}
#endif

#if FW_VERSION == 150
void func_00000570(SceExceptionHandler *ex)
{
    ex->next = ExcepManCB.curPool;
    ExcepManCB.curPool = ex;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/exceptionman", func_00000514);
#endif

#if FW_VERSION == 152
void func_0000052C(void) {
    SceExceptions *cb = &ExcepManCB;
    SceExceptionHandler *pool;
    s32 i;
    SceExceptionHandler *ex;

    pool = cb->curPool = cb->pool;
    ex = pool;
    for (i = 0; i < 31; i++) {
        ex->next = ex + 1;
        ex++;
    }
    pool[31].next = NULL;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/exceptionman", func_0000052C);
#endif

#if FW_VERSION == 150
void func_000004E8(void) {
    SceExceptions *cb = &ExcepManCB;
    SceExceptionHandler *pool;
    s32 i;
    SceExceptionHandler *ex;

    pool = cb->curPool = cb->pool;
    ex = pool;
    for (i = 0; i < 31; i++) {
        ex->next = ex + 1;
        ex++;
    }
    pool[31].next = NULL;
}
#endif

#if FW_VERSION < 282
s32 func_000000F4(void) {
    func_00000AAC(func_00000A80());
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000011C(void) {
    func_00000AAC(func_00000A80());
    module_bootstart();
}
#endif

#if FW_VERSION < 150
void func_0000011C(void) {
    func_000000F4();
    module_bootstart();
}
#endif

#if FW_VERSION < 282
void sceKernelRegisterExceptionHandler(s32 arg0, s32 arg1) {
    sceKernelRegisterPriorityExceptionHandler(arg0, 2, arg1);
}
#endif

#if FW_VERSION < 150
s32 sceKernelRegisterPriorityExceptionHandler(s32 n, s32 prio, SceExceptionHandler *func) {
    s32 intr = func_00000A80();
    SceExceptionHandler *ex;
    SceExceptionHandler *prev;
    SceExceptionHandler *cur;
    SceExceptionHandler *next;

    if (func->next != NULL) {
        func_00000AAC(intr);
        return 0x80020034;
    }
    if ((u32)n >= 32) {
        func_00000AAC(intr);
        return 0x80020032;
    }
    prio &= 3;
    ex = func_000004AC();
    ex->cb = ((u32)func & ~3) | prio;
    prev = (SceExceptionHandler *)&ExcepManCB.hdlr2[n];
    cur = prev->next;
    if (cur == NULL)
        goto found;
    for (;;) {
        if ((s32)(cur->cb & 3) >= prio)
            goto found;
        next = cur->next;
        prev = cur;
        if (next == NULL)
            break;
        cur = next;
    }
    cur = NULL;
found:
    ex->next = cur;
    prev->next = ex;
    func_00000470();
    func_00000AAC(intr);
    return 0;
}

s32 sceKernelRegisterDefaultExceptionHandler(SceExceptionHandler *func) {
    s32 intr = func_00000A80();
    SceExceptions *cb;

    if (func->next != NULL) {
        func_00000AAC(intr);
        return 0x80020034;
    }
    if ((char *)func == func_000006F8 && (cb = &ExcepManCB, cb->defaultHdlr != NULL)) {
        func_00000AAC(intr);
        return 0x80020034;
    }
    cb = &ExcepManCB;
    func->next = cb->defaultHdlr;
    cb->defaultHdlr = (SceExceptionHandler *)((u8 *)func + 8);
    func_00000470();
    func_00000AAC(intr);
    return 0;
}

s32 sceKernelReleaseExceptionHandler(s32 n, SceExceptionHandler *func) {
    s32 intr = func_00000A80();
    SceExceptionHandler *prev;
    SceExceptionHandler *ex;
    int v;
    SceExceptionHandler *h;
    SceExceptionHandler *next;

    if ((u32)n >= 32) {
        func_00000AAC(intr);
        return 0x80020032;
    }
    prev = (SceExceptionHandler *)&ExcepManCB.hdlr2[n];
    ex = prev->next;
    if (ex == NULL)
        goto notfound;
    for (;;) {
        v = ex->cb & ~3;
        /* permuter */
        if (ex || prev->next) {
            h = (SceExceptionHandler *)v;
            next = ex->next;
        } else {
            h = (SceExceptionHandler *)v;
            next = ex->next;
        }
        if (h == func)
            break;
        prev = ex;
        if (next == NULL)
            goto notfound;
        ex = next;
    }
    h->next = NULL;
    prev->next = next;
    func_00000570(ex);
    func_00000470();
    func_00000AAC(intr);
    return 0;
notfound:
    func_00000AAC(intr);
    return 0x80020033;
}

s32 sceKernelGetActiveDefaultExceptionHandler(void)
{
    if ((void *)ExcepManCB.defaultHdlr != (void *)func_000006F8)
        return (s32)ExcepManCB.defaultHdlr;
    return 0;
}
#endif

#if FW_VERSION == 152
s32 sceKernelGetActiveDefaultExceptionHandler(void) {
    return (((s32)ExcepManCB.defaultHdlr ^ (s32) &func_00000A28) == 0) ? 0 : (s32)ExcepManCB.defaultHdlr;
}
#endif

#if FW_VERSION < 150
s32 sceKernelReleaseDefaultExceptionHandler(SceExceptionHandler *func) {
    s32 intr = func_00000A80();
    u8 *actual = (u8 *)func + 8;
    SceExceptionHandler *ex;
    s32 found;

    if ((char *)func != func_000006F8) {
        ex = (SceExceptionHandler *)&ExcepManCB.defaultHdlr;
        if (ex->next != NULL) {
            do {
                found = (u8 *)ex->next == actual;
                if (found) {
                    ex->next = ((SceExceptionHandler *)(actual - 8))->next;
                    ((SceExceptionHandler *)(actual - 8))->next = NULL;
                    func_00000470();
                    func_00000AAC(intr);
                    return 0;
                }
                ex = (SceExceptionHandler *)((u8 *)ex->next - 8);
            } while (ex->next != NULL);
        }
    }
    func_00000AAC(intr);
    return 0x80020033;
}

INCLUDE_ASM("nonmatchings/exceptionman", func_00000470);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/exceptionman", func_000003D8);
#endif

#if FW_VERSION < 150
SceExceptionHandler *func_000004AC(void)
{
    SceExceptionHandler *ex = ExcepManCB.curPool;
    if (ex != NULL)
        ExcepManCB.curPool = ex->next;
    return ex;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/exceptionman", func_000004AC);
#endif

#if FW_VERSION < 150
void func_00000570(SceExceptionHandler *ex)
{
    ex->next = ExcepManCB.curPool;
    ExcepManCB.curPool = ex;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/exceptionman", func_000004D0);
#endif

#if FW_VERSION < 150
void func_000004E8(void) {
    SceExceptions *cb = &ExcepManCB;
    SceExceptionHandler *pool;
    s32 i;
    SceExceptionHandler *ex;

    pool = cb->curPool = cb->pool;
    ex = pool;
    for (i = 0; i < 31; i++) {
        ex->next = ex + 1;
        ex++;
    }
    pool[31].next = NULL;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/exceptionman", func_000004E8);
#endif

#if FW_VERSION == 282
s32 func_0000051C(void) {
    func_00000AAC(func_00000A80());
    return 0;
}

void func_00000544(void) {
    func_00000AAC(func_00000A80());
    module_bootstart();
}
#endif

#if FW_VERSION >= 282
void sceKernelRegisterExceptionHandler(s32 arg0, s32 arg1) {
    sceKernelRegisterPriorityExceptionHandler(arg0, 2, arg1);
}
#endif

#if FW_VERSION == 150
s32 sceKernelGetActiveDefaultExceptionHandler(void) {
    if ((void *)ExcepManCB.defaultHdlr != (void *)DEFAULT_EXC_HDLR)
        return (s32)ExcepManCB.defaultHdlr;
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/exceptionman", sceKernelGetActiveDefaultExceptionHandler);
#endif

INCLUDE_ASM("nonmatchings/exceptionman", func_000005C0);

INCLUDE_ASM("nonmatchings/exceptionman", func_00000600);

INCLUDE_ASM("nonmatchings/exceptionman", func_00000690);

INCLUDE_ASM("nonmatchings/exceptionman", func_000006B8);

INCLUDE_ASM("nonmatchings/exceptionman", func_000006C8);

INCLUDE_ASM("nonmatchings/exceptionman", func_000006D8);

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/exceptionman", ExceptionManagerForKernel_FC26C354);
#else
INCLUDE_ASM("nonmatchings/exceptionman", func_000006F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/exceptionman", func_00000A0C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/exceptionman", func_00000A18);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/exceptionman", func_00000A28);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/exceptionman", func_00000A48);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/exceptionman", func_00000A54);
#endif

INCLUDE_ASM("nonmatchings/exceptionman", func_00000A80);

INCLUDE_ASM("nonmatchings/exceptionman", func_00000AAC);

INCLUDE_ASM("nonmatchings/exceptionman", func_00000AD4);

#if FW_VERSION < 282
s32 func_00000744(s32 arg0) {
    return arg0 == 0;
}
#else
s32 func_00000B0C(s32 arg0) {
    return arg0 == 0;
}
#endif

INCLUDE_ASM("nonmatchings/exceptionman", func_00000B14);

#if FW_VERSION <= 152
s32 func_00000B20(void) {
    s32 intr = func_00000A80();
    s32 i;

    asm volatile("ctc0 $0, $18");
    for (i = 0; i < 10; i++)
        g_nmiHandlers[i] = NULL;
    func_00000C80();
    asm volatile("ctc0 %0, $18" : : "r"(g_nmiHandlers));
    sceKernelRegisterPriorityExceptionHandler(31, 1, (s32)func_00000CB0);
    func_00000AAC(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/exceptionman", func_00000B20);
#endif

#if FW_VERSION < 201
s32 sceKernelRegisterNmiHandler(u32 no, void *func) {
    s32 intr;

    if (no >= 10)
        return 0x89999999;
    intr = func_00000A80();
    g_nmiHandlers[no] = func;
    func_00000AAC(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/exceptionman", sceKernelRegisterNmiHandler);
#endif

#if FW_VERSION <= 152
s32 sceKernelReleaseNmiHandler(u32 nmino) {
    s32 ret = 0;
    s32 intr;

    if (nmino >= 10)
        return 0x89999999;
    intr = func_00000A80();
    if (g_nmiHandlers[nmino] != NULL)
        ret = 0x80020068;
    else
        g_nmiHandlers[nmino] = NULL;
    func_00000AAC(intr);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/exceptionman", sceKernelReleaseNmiHandler);
#endif

INCLUDE_ASM("nonmatchings/exceptionman", func_00000C80);

INCLUDE_ASM("nonmatchings/exceptionman", func_00000CB0);

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/exceptionman", D_00000DD4);

INCLUDE_RODATA("nonmatchings/exceptionman", D_00000DEC);

INCLUDE_RODATA("nonmatchings/exceptionman", D_00000E08);
#endif
