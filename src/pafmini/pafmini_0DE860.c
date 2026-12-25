/* compiler[100]: 1.5.1 */
/* cflags: -O0 -gstabs */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern u8 D_0013ABCC[];
extern void func_000DE860();

void func_000DE860() {
    u16 i;
    u8 last;
    u8 *p;
    u16 *tbl;
    s16 hdr;
    s16 len;
    u16 start;
    i = 0;
    last = 0xFF;
    p = (*(u8**)D_0013ABBC);
    tbl = (*(u16**)D_0013ABCC);
    if ((*(s32*)D_0013ABB8) != 0) {
        return;
    }
    ((void(*)(u16 *,s32,s32))func_000AF6B4)(tbl, 0x200, 0xFF);
    D_0013ABC4 = 0;
    while (i < (*(u32*)&D_0013ABC8)) {
        start = i;
        hdr = p[i++] & ~0x80;
        if (hdr <= 0) {
            break;
        }
        len = p[i++] & 0x1F;
        if (len < 0) {
            break;
        }
        if (len == 0) {
            goto next;
        }
        if (p[i] != last) {
            tbl[p[i]] = start;
            last = p[i];
        }
        D_0013ABC4++;
next:
        i = start + hdr + 1;
        continue;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DE860", func_000DE860);
#endif
