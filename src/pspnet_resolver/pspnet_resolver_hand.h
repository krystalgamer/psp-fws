#ifndef PSPNET_RESOLVER_HAND_H
#define PSPNET_RESOLVER_HAND_H
/* 1.00 names used by the hand-written functions */
extern u16 D_00001F7C;
extern u16 D_0000234C; /* 1.50+ name of D_00001F7C (resolver id seed) */
s32 func_000003FC(void *buf, u32 buflen, s32 *rid);
#endif
