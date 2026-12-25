/* compiler[100]: 1.5.1 */
/* cflags: -O0 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
typedef struct Q88V Q88V; struct Q88V { s16 p[5]; u16 a; };
typedef struct S_17633C S_17633C; struct S_17633C { u8 _0[4]; s16 f04; u8 _6[0x22]; s16 f28; u8 _2a[2]; void *f2C; u8 _30[4]; s16 f34; u16 f36; u8 _38[4]; u16 f3C; };
extern struct S_17633C *D_0017633C;
extern u8 D_00176199;
extern u16 D_00177CD0;
extern s16 D_00176158, D_0017614C, D_0017614A, D_0017810A, D_00176D5A;
extern s16 D_0017615C, D_0017616E, D_0017617A, D_00176152, D_00176154, D_0017810C, D_0017614E;
void func_000EA6B8(void) {
    s16 c;
    D_0017616C = 1;
    if (D_0017613A != 0 && D_0017613C != 0) {
        c = *(u16*)&D_00176B7A;
    } else {
        c = ((Q88V *)(func_000F0FCC((*(s16*)&D_0017613E)) * 2 + (s32)&D_00177CD0))->a;
    }
    if (D_0017613C > 0 && D_0017613A != 0) {
        D_0017613C = (*(u16*)&D_0017613C) - 1;
    } else if ((*(s16*)&D_0017613E) > 0) {
        func_000F0F10();
        if (c == (*(s16*)&D_0017810E) && D_0017810A == 0 && (c & 4) && func_000F0628()) {
            D_0017613C = (*(u16*)&D_0017613C) - 1;
        } else {
            (*(s16*)&D_0017613E) = func_000F0FCC((*(s16*)&D_0017613E));
        }
    }
    func_000FA4F4();
}
#endif
