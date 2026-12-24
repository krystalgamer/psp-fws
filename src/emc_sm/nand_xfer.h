#ifndef NAND_XFER_H
#define NAND_XFER_H

/* Helpers that start a page transfer; used by the read/write entry points; the interrupt handler shares nandStartRead. */

/* returns nonzero if the NAND is ready; otherwise the "ready" interrupt is armed */
static inline s32 nandWakeup(void) {
    s32 ready;

    if (likely(nandIsReady())) {
        ready = 1;
    } else {
        NAND_INTR &= ~0x203;
        ready = nandIsReady();
        if (ready) {
            NAND_INTR = (NAND_INTR & ~1) | 0x202;
        }
    }
    return ready;
}

static inline void nandStartRead(s32 mode, u32 ppn) {
    g_nand.state = 3;
    if (mode & 0x10) {
        NAND_CTRL &= ~0x10000;
    } else {
        NAND_CTRL |= 0x10000;
    }
    NAND_DMA_ADDR = ppn << 10;
    NAND_INTR &= ~0x103;
    NAND_DMA_CTRL = 0x301;
}

#endif
