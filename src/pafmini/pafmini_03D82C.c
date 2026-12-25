/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-if-conversion */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
class Loader9 {
public:
    virtual void vslot0();
    virtual s32 vLoad(void *, u32, s32, s32, s32);
    virtual void vslot2();
    virtual void vslot3();
    virtual void vslot4();
    virtual void vslot5();
    virtual s32 vLoadEx(s32, s32, s32, void *, u32, s32, s32);
};
extern "C" void *File_AllocLoad(void *, s32, s32, u32 *, s32);
extern "C" void func_000376A4(s32);
extern "C" s32 func_0003D82C(Loader9 *obj, void **path, s32 clamp, u32 max, s32 a, s32 b, s32 c) {
    u32 size;
    void *p = *path;
    void *buf = File_AllocLoad(p, clamp, 0, &size, 0);
    if (buf == 0) {
        func_000376A4(5);
        return 0;
    }
    if (clamp != 0) size = (max < size) ? max : size;
    s32 r = obj->vLoad(buf, size, a, b, c);
    Heap_Free(0, 0, (s32)buf);
    return r;
}

extern "C" s32 func_0003D91C(Loader9 *obj, s32 a1, s32 a2, s32 a3, void **path, s32 clamp, u32 max, s32 a7, s32 a8) {
    u32 size;
    void *p = *path;
    void *buf = File_AllocLoad(p, clamp, 0, &size, 0);
    if (buf == 0) {
        func_000376A4(5);
        return 0;
    }
    if (clamp != 0) size = (max < size) ? max : size;
    s32 r = obj->vLoadEx(a1, a2, a3, buf, size, a7, a8);
    Heap_Free(0, 0, (s32)buf);
    return r;
}
#endif
