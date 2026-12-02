/* cflags[100]: -Os */
/* cflags: -Os -fno-sched-interblock */
/* compiler[340]: 1.9.2 */
#include "common.h"
#include "usbstormgr_decls.h"
#include "usbstormgr_hand.h"

#if FW_VERSION == 100
s32 func_00003D14(u32 p)
{
	s32 ret = 0;
	s32 i;

	for (i = 0; i < 8; i++) {
		if (*(u8 *)(i + p + 8) != 0) {
			ret = -1;
			goto out;
		}
	}
	for (i = 0; i < 0xFD8; i++) {
		if (*(u8 *)(i + p + 0x20) != 0) {
			ret = -1;
			goto out;
		}
	}
	for (i = 0; i < 4; i++) {
		if (*(u8 *)(i + p + 0xFF8) != 0) {
			ret = -1;
			goto out;
		}
	}
out:
	return ret;
}

INCLUDE_ASM("nonmatchings/usbstormgr_00003D14", func_00003D88);

INCLUDE_ASM("nonmatchings/usbstormgr_00003D14", func_000040A0);

s32 func_00004220(s32 a0, u8 *a1, u8 *buf, s32 len, s32 kicv, s32 rnd)
{
    s32 kr;
    s32 ret;
    s32 r;

    kr = sceMgrAllocKeyReg(0);
    if (kr < 0) {
        ret = kr;
        goto out;
    }
    if (rnd) {
        ret = sceMgrRandom(buf + 8, len);
        if (ret < 0)
            goto out;
        ret = sceMgrRandom(buf + 0x10, len);
        if (ret < 0)
            goto out;
    }
    ret = sceMgrDecryptKicv(kr, buf + 8, kicv);
    if (ret < 0)
        goto out;
    ret = sceMgrGenerateICV(a0, (s32)(a1 + 0x20), 0, 0xFE0, kr);
    if (ret > 0)
        ret = 0;
out:
    if (kr >= 0) {
        r = sceMgrFreeKeyReg(kr);
        if (r < 0) {
            if (ret >= 0)
                ret = r;
        }
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/usbstormgr_00003D14", func_00004338);

INCLUDE_ASM("nonmatchings/usbstormgr_00003D14", func_00004554);

INCLUDE_ASM("nonmatchings/usbstormgr_00003D14", func_000047EC);

INCLUDE_ASM("nonmatchings/usbstormgr_00003D14", func_00004984);

INCLUDE_ASM("nonmatchings/usbstormgr_00003D14", func_00004A1C);
#endif
