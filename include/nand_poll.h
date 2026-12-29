#ifndef NAND_POLL_H
#define NAND_POLL_H

#include "nand_regs.h"

/* page transfer state of the reboot NAND driver (it polls instead of using the interrupt) */
typedef struct {
    s32 state;   /* 0x00: 0 idle, 1/2 wait ready (read/write), 3 reading, 4 writing, -1 done */
    s32 error;   /* 0x04: bit0 ECC uncorrectable, bit1 ECC corrected / DMA error */
    s32 count;   /* 0x08: pages left */
    u32 ppn;     /* 0x0C */
    void *user;  /* 0x10 */
    void *spare; /* 0x14 */
    s32 mode;    /* 0x18 */
#if FW_VERSION >= 150
    s32 unk1C;   /* 0x1C */
    s32 unk20;   /* 0x20 */
#endif
} SceNandXfer;

static inline s32 nandIsReady(void) {
    if (NAND_STATUS & 1) {
        return 1;
    }
    return 0;
}

static inline void nandWait(void) {
    s32 i;

    while (!nandIsReady()) {
        for (i = 0; i < 1000; i++) {
        }
    }
}

/* returns 1 if the NAND is ready; otherwise the "ready" interrupt is armed */
static inline s32 nandWakeup(void) {
    if (nandIsReady()) {
        return 1;
    }
    NAND_INTR &= ~0x203;
    if (nandIsReady()) {
        NAND_INTR = (NAND_INTR & ~1) | 0x202;
        return 1;
    }
    return 0;
}

#endif
