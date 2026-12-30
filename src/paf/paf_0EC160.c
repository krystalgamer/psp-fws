/* compiler[100]: 1.5.1 */
/* cflags[100]: -O0 -g */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
typedef struct Q88S1 Q88S1; struct Q88S1 { u8 p[0x34]; s16 h34; s16 h36; };
typedef struct Q88R Q88R; struct Q88R { u8 p[10]; u8 b; u8 q[9]; s16 h14; };
extern Q88S1 *D_0017633C;
extern s16 D_0017630C;
extern u8 D_001763A8[];
#endif

#if FW_VERSION < 200
void func_000EC160(s16 a) {
    func_000EBFBC();
    if (D_0017618C == 1 && (s16)D_00176156 != 3) {
        D_00176156 = 3;
        goto end;
    }
    D_0017633C->h34 = (*(u16*)&D_0017618C);
    if ((s16)D_00176156 == 3) D_0017618A = -1;
    if (a != 0) {
        if (D_0017618A == 0) {
            if ((s16)D_00176156 == 7) {
                D_00176156 = 3;
                goto end;
            }
            D_0017618A = (*(u16*)&D_0017618C);
        } else if (D_0017618A == -1) {
            D_0017618A = (*(u16*)&D_0017618C);
        }
        D_0017618A = (*(u16*)&D_0017618A) - 1;
    } else {
        D_0017618A = (*(u16*)&D_0017618A) + 1;
    }
    if (D_0017618A >= D_0017618C || D_0017618C == 1) {
        D_0017618A = 0;
        if ((s16)D_00176156 != 3) {
            D_00176156 = 3;
            goto end;
        }
        D_00176156 = 2;
        goto end;
    }
    D_0017633C->h36 = (*(u16*)&D_0017618A);
    D_0017630C = ((Q88R *)(D_0017618A * 12 + (s32)&D_00177550))->b;
    ((void(*)(s32,void *,void *))func_000CA2D4)(D_0017630C, (void *)(((Q88R *)(D_0017618A * 12 + (s32)&D_00177550))->h14 + (s32)&D_00176D62), (void *)D_001763A8);
    D_00176156 = 7;
end:
    func_00141D4C();
}
#else
INCLUDE_ASM("nonmatchings/paf_0EC160", func_000EC160);
#endif
