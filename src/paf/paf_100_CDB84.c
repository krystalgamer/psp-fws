/* compiler[100]: 1.5.1 */
/* cflags: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants -fno-if-conversion */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern s32 D_00138918; extern s32 D_0013891C;
extern void *D_001397E4;
extern "C" void func_000D5528(void *);

extern "C" void func_000CDB84(void) {
    func_0007B184();
    D_001397E8++;
    if ((u32) D_00138918 + D_0013891C < (u32) D_001397E8) D_001397E8 = 0;
    void *p = D_001397E4;
    if (__builtin_expect(p != 0, 0)) func_000D5528(p);
}

extern "C" void func_0007461C(s32 a, s32 b);
void func_0007461C(s32 a, s32 b) { D_00138918 = a; D_0013891C = b; }

#endif
