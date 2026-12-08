/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

INCLUDE_RODATA("nonmatchings/paf_0BF35C", D_001316E0);
#if FW_VERSION == 100
struct ThreadOpt_BF35C {
    s32 size;
    s32 mpid;
};
extern const char D_001316E0[];
extern "C" s32 sceKernelCreateThread(const char *, void *, s32, s32, u32, void *);
extern "C" void func_000BF35C(void **self, s32 priority, s32 stackSize, const char *name) {
    self[0] = (void *) &D_0019D238;
    if (name == 0) {
        name = D_001316E0;
    }
    ThreadOpt_BF35C opt;
    opt.size = 8;
    opt.mpid = ((s32 *(*)(void)) func_000103D4)()[1];
    self[1] = (void *) sceKernelCreateThread(name, (void *) func_0011896C, priority, stackSize, 8, &opt);
}
#else
INCLUDE_ASM("nonmatchings/paf_0BF35C", func_000BF35C);
#endif
