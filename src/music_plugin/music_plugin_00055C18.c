/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
typedef struct AudioPacketInfo {
    u8 pad0[0x28];
    u8 a[4];
    u8 b[4];
    s32 unk30;
    s32 unk34;
    s32 unk38;
} AudioPacketInfo;

extern "C" void func_00055C18(void *arg0, const u8 *src, s32 mode) {
    s32 i;
    ((AudioPacketInfo *) ((MusicMainObj *)arg0)->unk44)->unk30 = 0;
    ((AudioPacketInfo *) ((MusicMainObj *)arg0)->unk44)->unk38 = 0;
    for (i = 0; i < 4; i++) {
        ((AudioPacketInfo *) ((MusicMainObj *)arg0)->unk44)->a[i] = 0;
        ((AudioPacketInfo *) ((MusicMainObj *)arg0)->unk44)->b[i] = 0;
    }
    AudioPacketInfo *p = ((AudioPacketInfo *) ((MusicMainObj *)arg0)->unk44);
    u8 *q = p->a;
    if (mode == 2) {
        q[0] = src[0];
        q[1] = src[1];
        q[2] = 0;
        q[3] = 0;
    }
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00055C18", func_00055C18);
#endif
