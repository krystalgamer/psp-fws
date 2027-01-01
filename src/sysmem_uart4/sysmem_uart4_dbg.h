#ifndef SYSMEM_UART4_DBG_H
#define SYSMEM_UART4_DBG_H

#define SYSMEM_DBG_LED(val) do { \
    u32 _cpuId; \
    __asm__ __volatile__("mfc0 %0, $22" : "=r"(_cpuId)); \
    if (_cpuId == 0) { \
        *(volatile u32 *)0xB0000000 = (val); \
    } else { \
        *(volatile u32 *)0xBFC00400 = (val); \
    } \
} while (0)

#endif
