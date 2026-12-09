/* lang: c++ */
/* compiler[280-352]: 1.9.2 */

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
struct Dirent_40C6C {
    u32 attr;
    u8 pad04[0x54];
    char name[0x100];
    void *priv;
    u8 pad15C[4];
};
struct Obj_40C6C {
    s32 f00;
    const char *path;
    s32 f08;
    s32 f0C;
    u32 bits[32];
};
extern "C" s32 sceIoDopen(const char *);
extern "C" s32 sceIoDread(s32, Dirent_40C6C *);
extern "C" s32 sceIoDclose(s32);

extern "C" void func_00040C6C(Obj_40C6C *self) {
    s32 dfd = sceIoDopen(self->path);
    if (dfd < 0) return;
    Dirent_40C6C dir;
    u8 extra[0x110];
    dir.priv = extra;
    while (sceIoDread(dfd, &dir) > 0) {
        if (dir.attr & 0x1000) {
            s32 n = func_00040D1C((s32)self, (s32)dir.name);
            if (n != 0) {
                u32 idx = n - 100;
                self->bits[idx >> 5] |= (1 << (idx & 0x1F));
            }
        }
    }
    sceIoDclose(dfd);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00040C6C", func_00040C6C);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00049058);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00049100);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00065454);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_0006546C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_0004918C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00049194);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_000657B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_000657D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_000491AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_000491CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_000491E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_000491F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00049200);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_0004920C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_0004922C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00049234);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00049244);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00049250);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00040C6C", D_00049280);
#endif
