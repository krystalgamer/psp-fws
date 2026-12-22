#ifndef LFTV_COMMON_H
#define LFTV_COMMON_H

#include "common.h"

#ifdef __cplusplus
extern "C++" {
class LftvMwIf {
public:
    virtual s32 vslot00();
    virtual s32 vfunc04();
    virtual s32 vfunc08();
    virtual s32 vfunc0C();
    virtual s32 vfunc10();
    virtual s32 vfunc14();
    virtual s32 vfunc18();
    virtual s32 vfunc1C();
    virtual s32 vfunc20();
    virtual s32 vfunc24();
    virtual s32 vfunc28();
    virtual s32 vfunc2C();
    virtual s32 vfunc30();
    virtual s32 vfunc34();
    virtual s32 vfunc38();
    virtual s32 vfunc3C();
    virtual s32 vfunc40();
    virtual s32 vfunc44();
    virtual s32 vfunc48();
    virtual s32 vfunc4C();
    virtual s32 vfunc50();
    virtual s32 vfunc54();
    virtual s32 vfunc58();
    virtual s32 vfunc5C();
    virtual s32 vfunc60();
    virtual s32 vfunc64();
    virtual s32 vfunc68();
    virtual s32 vfunc6C();
    virtual s32 vfunc70();
    virtual s32 vfunc74();
    virtual s32 vfunc78();
    virtual s32 vfunc7C();
    virtual s32 vfunc80();
    virtual s32 vfunc84();
    virtual s32 vfunc88();
    virtual s32 vfunc8C();
    virtual s32 vfunc90();
    virtual s32 vfunc94();
    virtual s32 vfunc98();
    virtual s32 vfunc9C();
    virtual s32 vfuncA0();
    virtual s32 vfuncA4();
    virtual s32 vfuncA8();
    virtual s32 vfuncAC();
    virtual s32 vfuncB0();
    virtual s32 vfuncB4();
    virtual s32 vfuncB8();
    virtual s32 vfuncBC();
    virtual s32 vfuncC0();
    virtual s32 vfuncC4();
    virtual s32 vfuncC8();
    virtual s32 vfuncCC();
    virtual s32 vfuncD0();
    virtual s32 vfuncD4();
    virtual s32 vfuncD8();
    virtual s32 vfuncDC();
    virtual s32 vfuncE0();
    virtual s32 vfuncE4();
    virtual s32 vfuncE8();
    virtual s32 vfuncEC();
    virtual s32 vfuncF0();
    virtual s32 vfuncF4();
    virtual s32 vfuncF8();
    virtual s32 vfuncFC();
    virtual s32 vfunc100();
    virtual s32 vfunc104();
    virtual s32 vfunc108();
    virtual s32 vfunc10C();
    virtual s32 vfunc110();
};
}
#endif

typedef struct LftvMwConfig {
    M2C_UNK *vptr;
    s32 unk[0x1F]; /* 0x04..0x7C */
    s16 unk80;     /* 0x80 */
    s16 pad82;
    s32 unk84;     /* 0x84 */
    s32 unk88;     /* 0x88 */
} LftvMwConfig;

typedef struct LftvMwStream {
    s32 unk00;
    s32 unk04;
    s16 unk08;
    s16 pad0A;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s8 unk20;
    u8 pad21[3];
    s32 unk24;
    s16 unk28;
    s16 pad2A;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u8 pad40[0x10];
    s32 unk50;
    s32 unk54;
} LftvMwStream;

typedef struct LftvMwBuf {
    union {
        M2C_UNK *u;
        s32 *p;
        s32 s;
    } unk00;
    s8 unk04;
    u8 pad05[3];
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 *unk1C;
} LftvMwBuf;

typedef struct LftvMwSmall {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 pad2C[0x84];
    s32 unkB0;
} LftvMwSmall;

typedef struct LftvMwFlags {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s8 unk0C;
    u8 pad0D[0xB];
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    u8 pad21[0x3E];
    s8 unk5F;
} LftvMwFlags;

#endif /* LFTV_COMMON_H */
