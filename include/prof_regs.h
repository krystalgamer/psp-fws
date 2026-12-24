#ifndef PROF_REGS_H
#define PROF_REGS_H

#include "common.h"

/* hardware profiler registers at 0xBC400000 */
typedef struct {
    u32 enable; /* 0x00 */
    u32 systemck; /* 0x04 */
    u32 cpuck; /* 0x08 */
    u32 internal; /* 0x0C */
    u32 memory; /* 0x10 */
    u32 copz; /* 0x14 */
    u32 vfpu; /* 0x18 */
    u32 sleep; /* 0x1C */
    u32 bus_access; /* 0x20 */
    u32 uncached_load; /* 0x24 */
    u32 uncached_store; /* 0x28 */
    u32 cached_load; /* 0x2C */
    u32 cached_store; /* 0x30 */
    u32 i_miss; /* 0x34 */
    u32 d_miss; /* 0x38 */
    u32 d_writeback; /* 0x3C */
    u32 cop0_inst; /* 0x40 */
    u32 fpu_inst; /* 0x44 */
    u32 vfpu_inst; /* 0x48 */
    u32 unk4C; /* 0x4C */
    u32 local_bus; /* 0x50 */
} SceProfRegs;

#endif
