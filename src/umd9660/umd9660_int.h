#ifndef UMD9660_INT_H
#define UMD9660_INT_H

/* SCE assert helpers, one per original source file: the inlined __FILE__/__FUNCTION__ arguments
   end up in callee-saved registers loaded in the prologue. */
static inline void umd9660Assert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_00005A70, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

static inline void umdifAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf("Assertion failed at %s:%s:%04d\n", file, func, line);
        sceKernelAssert(ok, 0);
    }
}

static inline void fordvdAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_00005C14, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

/* 2.01 moved the errno codes to the newlib numbering */

#if FW_VERSION >= 201
#define UMD9660_ENAMETOOLONG 0x8001005B
#else
#define UMD9660_ENAMETOOLONG 0x80010024
#endif

extern u8 D_00007B00[];

extern u8 D_00007300[];
#endif
