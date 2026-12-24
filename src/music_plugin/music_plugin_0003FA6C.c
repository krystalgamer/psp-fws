/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_0003FA6C);

extern char D_0005F880[];
extern "C" void func_0004CD9C(void *);
extern "C" void func_0004CE58(void *, const void *);

static inline void init_3FF60_members(Class_0005F880 *obj) {
    new ((void *)((u8 *)obj + 0x406C)) Class_0005FDF0((s32)((u8 *)obj + 8));
    new ((void *)((u8 *)obj + 0x4078)) Class_0005FE00((s32)((u8 *)obj + 8), (s32)((u8 *)obj + 0x406C));
    new ((void *)((u8 *)obj + 0x4084)) Class_00060540_2((s32)((u8 *)obj + 8));
    new ((void *)((u8 *)obj + 0x40B0)) Class_00060530((s32)((u8 *)obj + 8), (s32)((u8 *)obj + 0x4084));
    new ((void *)((u8 *)obj + 0x40CC)) Class_00060588((s32)((u8 *)obj + 8), (s32)((u8 *)obj + 0x4084), (s32)((u8 *)obj + 0x40B0));
    new ((void *)((u8 *)obj + 0x40DC)) Class_00060578((s32)((u8 *)obj + 8), (s32)((u8 *)obj + 0x4084), (s32)((u8 *)obj + 0x40B0));
    func_0004BF4C((s32 *)((u8 *)obj + 0x40EC), (s32)((u8 *)obj + 8));
    new ((void *)((u8 *)obj + 0x40F0)) Class_000608F0((s32)((u8 *)obj + 8), (s32)((u8 *)obj + 0x4084), (s32)((u8 *)obj + 0x40EC));
    new ((void *)((u8 *)obj + 0x4110)) Class_00060938((s32)((u8 *)obj + 8), (s32)((u8 *)obj + 0x40F0));
    new ((void *)((u8 *)obj + 0x4148)) Class_00060928((s32)((u8 *)obj + 8), (s32)((u8 *)obj + 0x40F0));
    *(s32 *)((u8 *)obj + 0x4180) = -1;
}

Class_0005F880::Class_0005F880() {
    func_0004CD9C((u8 *)this + 8);
    init_3FF60_members(this);
}

Class_0005F880::Class_0005F880(const void *arg1) {
    func_0004CE58((u8 *)this + 8, arg1);
    init_3FF60_members(this);
}
#endif

/* linkonce: after music_plugin_00040640 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100

Class_0005F880::~Class_0005F880() {
    ((Class_00060928 *) ((char *) this + 0x4148))->Class_00060928::~Class_00060928();
    ((Class_00060938 *) ((char *) this + 0x4110))->Class_00060938::~Class_00060938();
    ((Class_000608F0 *) ((char *) this + 0x40F0))->Class_000608F0::~Class_000608F0();
    func_0004BF5C((s32) ((char *) this + 0x40EC));
    ((Class_00060578 *) ((char *) this + 0x40DC))->Class_00060578::~Class_00060578();
    ((Class_00060588 *) ((char *) this + 0x40CC))->Class_00060588::~Class_00060588();
    ((Class_00060530 *) ((char *) this + 0x40B0))->Class_00060530::~Class_00060530();
    ((Class_00060540_2 *) ((char *) this + 0x4084))->Class_00060540_2::~Class_00060540_2();
    ((Class_0005FE00 *) ((char *) this + 0x4078))->Class_0005FE00::~Class_0005FE00();
    ((Class_0005FDF0 *) ((char *) this + 0x406C))->Class_0005FDF0::~Class_0005FDF0();
    ((Class_00060948 *) ((char *) this + 8))->Class_00060948::~Class_00060948();
}

#endif

#if FW_VERSION == 100
void func_000405EC(s32 arg0) {
    func_0004D018(arg0 + 8);
}

s32 func_00040608(s32 arg0) {
    return func_0004CF60((struct IoFile4CF60 *)(arg0 + 8));
}

void func_00040624(s32 arg0) {
    func_0004CFC8((MusicIoBuf4000 *)(arg0 + 8));
}
#endif
