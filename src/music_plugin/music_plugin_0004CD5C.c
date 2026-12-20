/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_00060948::Class_00060948()
    : f4(0), f4048(-1), f404C(0), unk4050(), f405C(-1), f4060(-1) {}

Class_00060948::Class_00060948(const VStr &s)
    : f4(0), f4048(-1), f404C(-1), unk4050(s), f405C(-1), f4060(-1) {
    f4 = (void *)(((u32)buf + 0x3F) & ~0x3F);
}

Class_00060948::~Class_00060948() {
}
#endif
