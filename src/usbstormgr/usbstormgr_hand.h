#ifndef USBSTORMGR_HAND_H
#define USBSTORMGR_HAND_H
/* 1.00 globals and imports used by the hand-written functions */
extern u8 D_00005130[];
extern s32 D_000051A0;
extern s32 D_000051A4;
s32 sceUsbstor_internal_2CAFEFF1(void *drv);
s32 sceUsbstor_internal_489E6BF1(void *drv);
void *memset(void *s, int c, unsigned int n);
s32 sceMgrMSEnd(void);
s32 sceMgrEnd(void);
s32 sceKernelDeleteFpl(s32 fpl);
s32 sceMgrGenerateICV(s32 a, s32 b, s32 c, s32 d, s32 e);
s32 func_000002F8(void *buf, s32 n);
s32 func_00000000(s32 err, u8 *sense);
s32 sceMgrMSReadSeqPage(s32 ms, MgSeqPage *page, s32 n);
s32 func_000005A0(s32 a, u8 *p, u8 *sense);
s32 sceMgrFreeKeyReg(s32 reg);
s32 sceMgrMSDeauth(s32 ms);
void func_00003610(void);
s32 sceMgrMSReadPoolPage(s32 ms, MgPoolEntry *pool, s32 n);
s32 sceMgrGetLeafID(void *leaf);
s32 sceMgrMSGetMediaID(s32 ms, void *id);
s32 sceMgrMSAuth(void *s);
s32 sceMgrMSGetMediaType(s32 ms);
s32 func_00003D88(s32 ms, MgSeqPage *seq, MgPoolEntry *pool, void *s);
s32 sceMgrAllocKeyReg(s32 a);
s32 sceMgrRandom(void *buf, s32 len);
s32 sceMgrDecryptKicv(s32 kr, void *buf, s32 a);
s32 sceMgrMSSetRd(s32 ms, void *rd);
extern s32 D_000051D0;
s32 func_000040A0(s32 ms, u32 *icv, MgSeqPage *seq, s32 a3, s32 n);
s32 func_00004984(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, s32 a3, s32 kicv, s32 rnd);
s32 func_00004A1C(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, s32 a3, s32 a4, s32 a5);
s32 sceMgr_driver_D1023CC2(s32 ms, void *a1, void *a2);
s32 sceMgrDecryptLocalEKB(s32 kr, void *ekb);
s32 sceMgrDecryptKc(s32 kr, void *kc, s32 keyreg);
s32 sceMgrEncryptKcWithKse(void *out, s32 kr);
s32 sceMgr_driver_3EE1140B(s32 ms, void *kse, void *enc);
s32 memcmp(const void *a, const void *b, u32 n);
#endif
