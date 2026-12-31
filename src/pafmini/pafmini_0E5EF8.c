/* compiler[152]: 1.6.1 */
/* cflags[152]: -O2 -frename-registers */
#include "common.h"

#if FW_VERSION == 152
typedef struct ScePspFVector4 {
    float x, y, z, w;
} ScePspFVector4;

typedef struct ScePspFMatrix4 {
    ScePspFVector4 x, y, z, w;
} ScePspFMatrix4;

typedef struct MATRIX_STACK {
    ScePspFMatrix4 *top;
    ScePspFMatrix4 *bottom;
    ScePspFMatrix4 *cur;
} MATRIX_STACK;

extern int D_00120EF0;
extern ScePspFMatrix4 *D_00120EF4;
extern MATRIX_STACK D_00120EF8_v152[4];
extern int D_00120F28[4];
void sceGuSetMatrix(int type, const ScePspFMatrix4 *matrix);

void __checkUpdate(void) {
    int i;

    for (i = 0; i < 4; i++) {
        if (D_00120F28[i]) {
            D_00120EF8_v152[D_00120EF0].cur = D_00120EF4;
            if (D_00120EF8_v152[i].cur != NULL)
                sceGuSetMatrix(i, D_00120EF8_v152[i].cur);
            D_00120F28[i] = 0;
        }
    }
}
#endif
