#ifndef K1_BUF_H
#define K1_BUF_H

#include "k1.h"

#ifndef M2CTX

/* User pointer checks: true for kernel callers and for addresses below 0x80000000. */
static inline int k1PtrOk(const void *p) {
    if (!k1IsUserMode()) {
        return 1;
    }
    return ((u32)p >> 31) ^ 1;
}

/* structure of a fixed size */
static inline int k1StaBufOk(const void *p, u32 size) {
    if (!k1IsUserMode()) {
        return 1;
    }
    return (((u32)p | ((u32)p + size)) >> 31) ^ 1;
}

/* buffer whose size comes from the caller */
static inline int k1DynBufOk(const void *p, u32 size) {
    if (!k1IsUserMode()) {
        return 1;
    }
    return (((u32)p | size | ((u32)p + size)) >> 31) ^ 1;
}

#endif /* M2CTX */

#endif
