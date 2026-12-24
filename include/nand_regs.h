#ifndef NAND_REGS_H
#define NAND_REGS_H

/* EMC_SM (NAND controller) registers */
#define NAND_CTRL      (*(volatile u32 *)0xBD101000) /* bit16: no auto user ECC, bit17: write user ECC */
#define NAND_STATUS    (*(volatile u32 *)0xBD101004) /* bit0: ready, bit7: write enable (not protected) */
#define NAND_CMD       (*(volatile u32 *)0xBD101008)
#define NAND_ADDR      (*(volatile u32 *)0xBD10100C)
#define NAND_RESET     (*(volatile u32 *)0xBD101014) /* end of command */
#define NAND_DMA_ADDR  (*(volatile u32 *)0xBD101020)
#define NAND_DMA_CTRL  (*(volatile u32 *)0xBD101024)
#define NAND_DMA_STAT  (*(volatile u32 *)0xBD101028)
#define NAND_INTR      (*(volatile u32 *)0xBD101038)
#define NAND_TIMING    (*(volatile u32 *)0xBD101200) /* 1.02+: 0x0B040205 */
#define NAND_DATA      (*(volatile u32 *)0xBD101300)
#define NAND_DMA_PAGE  ((volatile u32 *)0xBFF00000) /* page buffer, 0x200 bytes */
#define NAND_DMA_ECC   (*(volatile u32 *)0xBFF00800)
#define NAND_DMA_SPARE ((volatile u32 *)0xBFF00900) /* 3 words */

/* cache op on the 8 lines (0x200 bytes) of the cached DMA page buffer alias; 0x19 = hit invalidate D, 0x18 = create dirty exclusive, 0x1B = hit writeback D */
#define NAND_CACHE_PAGE(op, p) __asm__ volatile( \
    "cache " #op ", 0x0(%0)\n\tcache " #op ", 0x40(%0)\n\tcache " #op ", 0x80(%0)\n\tcache " #op ", 0xC0(%0)\n\t" \
    "cache " #op ", 0x100(%0)\n\tcache " #op ", 0x140(%0)\n\tcache " #op ", 0x180(%0)\n\tcache " #op ", 0x1C0(%0)" :: "r"(p))

#endif
