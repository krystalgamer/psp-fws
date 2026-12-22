#ifndef VIDEO_COMMON_H
#define VIDEO_COMMON_H

#include "common.h"

typedef struct VideoPlayerVt {
    void *unk00[0x1C];
    s32 (*vfunc70)(void *);
    s32 (*vfunc74)(void *);
    void *unk78;
    s32 (*vfunc7C)(void *, s32);
    s32 (*vfunc80)(void *, s32);
    void *unk84;
    s32 (*vfunc88)(void *, s32, s32);
    s32 (*vfunc8C)(void *, s32, s32);
    s32 (*vfunc90)(void *);
    void *unk94;
    s32 (*vfunc98)(void *, s32, s32);
    s32 (*vfunc9C)(void *, s32, s32);
    s32 (*vfuncA0)(void *, s32, s32);
    s32 (*vfuncA4)(void *, s32);
    s32 (*vfuncA8)(void *, s32);
    s32 (*vfuncAC)(void *, s32);
    s32 (*vfuncB0)(void *, s32);
    s32 (*vfuncB4)(void *, s32);
    M2C_UNK (*lock)();
    M2C_UNK (*unlock)(void *);
} VideoPlayerVt;

#endif /* VIDEO_COMMON_H */
